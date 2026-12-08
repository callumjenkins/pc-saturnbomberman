"""Runs each decompiled kernel function (src/) against the game's own code.

    python decomp/check.py [--trials N] [--seed S] [FUNCTION ...]

The original is the module's file (0KRNL.BIN unless DECOMP_MODULE names another), run by the SH-2 interpreter in saturn-recomp. The decompiled C is built
for the host with DECOMP_HOST and run on a copy of the same memory. Each trial gives both the same
random arguments and the same memory, random or dumped from a route, with the values cases.py plants.
It then compares the return value, if the function has one, and every byte of memory afterwards.
"""
import argparse
import ctypes
import json
import os
import random
import re
import resource
import runpy
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, "saturn-recomp", "src"))
sys.path.insert(0, HERE)
import cases  # noqa: E402
import gen  # noqa: E402
import machine  # noqa: E402
import modules  # noqa: E402
import registers  # noqa: E402
import status  # noqa: E402
from saturnrecomp import sh2, sh2emu  # noqa: E402

MODULE = modules.current()        # the module of game.toml the functions belong to: DECOMP_MODULE, or KRNL
BASE = MODULE.base
CALL_HOOK = ctypes.CFUNCTYPE(ctypes.c_uint32, ctypes.c_uint32, ctypes.POINTER(ctypes.c_uint32), ctypes.c_int)
# The game's code a function calls, in order. Memory alone cannot tell two calls apart when their
# stores do not overlap.
CALLS = {
    "f060A5EEC": [0x060A5F2E, 0x060A5F22],
}
CONDITIONAL = ("bt", "bf", "bt/s", "bf/s")
# How a parameter or result of each type crosses into the host build: at its own width, so a narrow
# parameter drops the upper bits of the register as the swap's wrapper does.
C_TYPES = {"int": ctypes.c_int32, "unsigned int": ctypes.c_uint32, "uint32_t": ctypes.c_uint32,
           "short": ctypes.c_int16, "unsigned short": ctypes.c_uint16, "char": ctypes.c_int8,
           "signed char": ctypes.c_int8, "unsigned char": ctypes.c_uint8}
# Values where a comparison, a width or a sign changes, which random numbers rarely land on.
EDGES = (0, 1, 2, 0x7F, 0x80, 0xFF, 0x100, 0x7FFF, 0x8000, 0xFFFF, 0x10000, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF,
         0xFFFFFFFE, 0xFFFFFF80, 0xFFFF8000)
IMAGE = MODULE.path
TABLE_MAX = 0x100                # bytes of a jump table code_runs keeps, at most
STACK_BELOW = 0x1000             # bytes below a function's entry r15 in which a read of what nothing wrote is the C's to disagree on
PROLOGUE = 16                    # instructions at the function's entry in which a push of r8 to r14 or pr is one of its saved registers
FRAME_MAX = 0x400                # bytes of a function's stack check.py compares at a call, at most
LONG_RUN_POLLS = 1_000_000        # polls after which a trial the game's code could not finish in the step limit is skipped, as one is when the host polled more than the game's code had by then: both are in a loop too long to compare
CALLS_MAX = 2000                # calls a trial makes, answered or run, before it gives up, since an endless loop of them would fill memory
MEMORY_GB = 6.0                 # address space a check may use, a little under the 8 GB farm run gives it; CHECK_MEM_GB overrides
STEP_LIMIT = int(os.environ.get("CHECK_STEPS", "10000000"))   # interpreter steps the game's code gets before a trial counts as one it cannot finish
STUBBED = 0.5                    # the share of trials in which the calls out of the function are answered without running them


class Counting(sh2emu.CPU):
    """The interpreter, also counting the SH2_POLLs the generated code would make, over the recompiler's
    own function boundaries."""
    _image = None
    _bodies: dict[int, set[int]] = {}
    _code: dict[int, set[int]] | None = None
    _jumps: set[int] | None = None
    _operators: dict[int, bool] = {}
    seen: set[tuple[int, bool]] | None = None     # (pc, taken) for each conditional branch of the called function's own code
    saved_slots: set[int] | frozenset[int] = frozenset()   # where the function pushed the registers it gives back, as it was entered
    under_test = True
    stub: list[int] | None = None                 # when set, a call out of the function's own code returns the next of these without running

    def call(self, entry: int, max_steps: int = STEP_LIMIT, under_test: bool = True, **regs: int) -> int:
        """Runs the function at `entry`. One the host build calls is not `under_test`: what it reads of its own saved
        registers and of the stack is its own business, as the C has nothing that stands for it."""
        self.code, self.outer = self._body(entry), []
        self.own = self.code
        self.entry_sp = regs.get("r15", self.r[15])
        self.under_test = under_test
        self.saved_slots = set()
        self.mem.stack_written = set() if under_test else None
        self.mem.stack_span = (self.entry_sp - STACK_BELOW, self.entry_sp)
        self._popping = False
        self.mem.saved_slots = self.saved_slots
        self.executed = 0
        self.calls: list[tuple[int, list[int], list[int]]] = []
        self.stubbed: list[tuple[int, list[int]]] = []
        try:
            return super().call(entry, max_steps, **regs)
        finally:
            self.saved_slots.clear()
            self.mem.stack_written = None

    @staticmethod
    def _saves_register(ins: sh2.Insn) -> bool:
        """The push of a register the function gives back, which the C keeps in no stack slot."""
        return ins.n == 15 and (ins.fmt == "sts.l pr,@-Rn" or ins.fmt == "mov.l Rm,@-Rn" and 8 <= ins.m <= 14)

    def frame(self, sp: int) -> list[int]:
        """The words of the stack from sp up to where the function was entered, none where sp is outside the memory the
        check models, as the host's call hook reads them."""
        try:
            return [self.mem.read(at, 4) for at in range(sp, min(self.entry_sp, sp + FRAME_MAX), 4)]
        except sh2emu.MemoryError_:
            return []

    _popping = False

    def rb(self, a: int) -> int:
        return super().rb(self._unsaved(a, 1))

    def rl(self, a: int) -> int:
        return super().rl(self._unsaved(a, 4))

    def rw(self, a: int) -> int:
        return super().rw(self._unsaved(a, 2))

    def _unsaved(self, a: int, size: int) -> int:
        """`a` unless the read is of what the C has no counterpart for: a slot where the function saved a register, which only a
        pop reads, or stack below the function's entry that nothing wrote in this call, which holds whatever an earlier call left."""
        if (a & ~3) in self.saved_slots and not self._popping:
            raise sh2emu.MemoryError_("the function read a register it saved at %08X" % a)
        written = getattr(self.mem, "stack_written", None)
        if written is not None and not self._popping and self.entry_sp - STACK_BELOW <= a < self.entry_sp and any(
                at not in written for at in range(a, a + size)):
            raise sh2emu.MemoryError_("the function read stack nothing wrote at %08X" % a)
        return a

    def step(self) -> None:
        pc = self.pc
        ins = self.fetch(pc)
        slot = self.fetch(pc + 2) if ins.delay else ins       # a branch executes its delay slot, a pop there included
        self._popping = ins.m == 15 and "@Rm+" in ins.fmt or slot.m == 15 and "@Rm+" in slot.fmt
        low = self.r[15]
        super().step()
        self.executed += 1
        if low < self.r[15] <= low + STACK_BELOW and self.mem.stack_written:     # what a returned call pushed is stale: a later read of it is of leftovers
            self.mem.stack_written.difference_update(range(low, self.r[15]))
        if self.executed <= PROLOGUE and self.code is self.own and self._saves_register(ins) and self.under_test:
            self.saved_slots.add(self.r[15])
        op = ins.op
        if self.seen is not None and op in CONDITIONAL and pc in self.own and self.code is self.own:
            self.seen.add((pc, self.pc != pc + (4 if ins.delay else 2)))
        if op in ("bsr", "jsr", "bsrf"):
            if self.code is self.own and pc in self.own and not self._operator(self.pc):
                self.calls.append((self.pr, self.r[8:16], self.frame(self.r[15])))
                if len(self.calls) > CALLS_MAX:
                    raise RuntimeError("more than %d calls" % CALLS_MAX)
                if self.stub is not None:
                    self.polls += 1
                    self.return_stub()
                    return
            self.polls += 1
            self.outer.append(self.code)
            self.code = self._body(self.pc)
        elif op in ("rts", "rte"):
            self.code = self.outer.pop() if self.outer else self.code
        elif op in ("ldc", "ldc.l") and ins.fmt.endswith("sr"):
            self.polls += 1
        elif op in ("braf", "jmp"):
            self.polls += pc in self._polling()
            if self.code is self.own and op == "jmp" and pc in self.own and pc not in status.jump_targets():
                # The C writes every jmp as a tail call, also where the recompile folded the target into this function,
                # except those through a jump table, which it writes as a switch.
                self.calls.append((self.pr, self.r[8:16], self.frame(self.r[15])))
                if len(self.calls) > CALLS_MAX:
                    raise RuntimeError("more than %d calls" % CALLS_MAX)
                if self.stub is not None:
                    self.return_stub(sh2emu.RETURN_SENTINEL)
                    return
                self.code = self._body(self.pc)
                return
            if self.pc not in self.code:
                if self.stub is not None and self.code is self.own:
                    self.return_stub(sh2emu.RETURN_SENTINEL)
                    return
                self.code = self._body(self.pc)
        elif op == "bra" or op in CONDITIONAL and self.pc != pc + (4 if ins.delay else 2):
            if self.pc not in self.code:
                if self.stub is not None and self.code is self.own:
                    self.return_stub(sh2emu.RETURN_SENTINEL)
                    return
                self.code = self._body(self.pc)
            elif self.pc <= pc:
                self.polls += 1

    def return_stub(self, to: int | None = None) -> None:
        """Answers the call just made without running the callee, or the jump out of the function, which returns to
        `to`: the caller, since a function that made a call of its own may have left pr at that call's return address."""
        self.stubbed.append((self.pc, self.r[4:8]))
        self.r[0] = self.stub[(len(self.stubbed) - 1) % len(self.stub)]
        self.pc = self.pr if to is None else to

    @classmethod
    def _body(cls, entry: int) -> set[int]:
        if cls._code is None:
            cls._code = status.function_code()
        if entry in cls._code:
            return cls._code[entry]
        if entry not in cls._bodies:
            if cls._image is None:
                cls._image = status.image()
            cls._bodies[entry] = {ins.pc for ins in status.body(cls._image, entry)}
        return cls._bodies[entry]

    @classmethod
    def _operator(cls, entry: int) -> bool:
        """Whether the C writes a call to this address as HELPER, a run of shifts it computes without calling out."""
        if entry not in cls._operators:
            found = registers.routine(status.image(), entry, status.function_code())
            cls._operators[entry] = found is not None and found[0].startswith("HELPER(")
        return cls._operators[entry]

    @classmethod
    def _polling(cls) -> set[int]:
        if cls._jumps is None:
            cls._jumps = status.polling_jumps()
        return cls._jumps


def branches(entry: int) -> list[int]:
    """The conditional branches of the function's own code."""
    image = status.image()
    return [at for at in Counting._body(entry) if image.contains(at) and image.insn(at).op in CONDITIONAL]


def build(sources: list[str] | None = None) -> ctypes.CDLL:
    with tempfile.TemporaryDirectory(prefix="decomp-") as where:
        out = os.path.join(where, "libdecomp.so")
        subprocess.check_call(["clang", "-std=gnu11", "-O1", "-Wall", "-shared", "-fPIC", "-fwrapv", "-DDECOMP_HOST",
                               "-I", HERE, "-o", out, *(sources or status.sources()), os.path.join(HERE, "host_mem.c")])
        return ctypes.CDLL(out)




# SHC's runtime library in KRNL. A literal that points into it names a table the routines read, or one of the routines.
LIBRARY = (0x06094100, 0x06094D80) if MODULE.name == modules.DEFAULT else (0, 0)


def code_runs() -> list[list[int]]:
    """The (start, end) offsets into the module's file of every function's instructions and the literals they load,
    which randomising the image must leave alone. Cached in build/decomp, as walking every function is slow."""
    cache = os.path.join(ROOT, "build", "decomp", "code-runs%s.json" % ("" if MODULE.name == modules.DEFAULT else "-" + MODULE.name))
    stamp = [os.path.getmtime(IMAGE), os.path.getmtime(status.TABLE), os.path.getmtime(__file__), TABLE_MAX, *LIBRARY]
    try:
        with open(cache, encoding="utf-8") as f:
            saved = json.load(f)
        if saved["stamp"] == stamp:
            return saved["runs"]
    except (OSError, ValueError, KeyError):
        pass
    image = status.image()
    used = set()
    tables = set()
    code = status.function_code()
    for row in status.previous().values():
        if row.module != MODULE.name:
            continue
        for ins in status.own(image, row.address, code.get(row.address)):
            used.update((ins.pc, ins.pc + 1))
            if ins.target is not None and ins.op in ("mov.w", "mov.l", "mova"):
                used.update(range(ins.target, ins.target + (2 if ins.op == "mov.w" else 4)))
            if ins.op == "mova":
                tables.add(ins.target)
            elif ins.op == "mov.l" and ins.target is not None and LIBRARY[0] <= image.u32(ins.target) < LIBRARY[1]:
                tables.add(image.u32(ins.target))
    used.update(range(*LIBRARY))    # the routines' tables sit between them, as SAR's byte table does
    for start in tables:            # a jump table runs on to the next instruction, as SHC places it
        end = start + 4
        while end - start < TABLE_MAX and end not in used:
            end += 1
        used.update(range(start, end))
    runs = []
    for at in sorted(a - BASE for a in used if a >= BASE):
        if runs and runs[-1][1] == at:
            runs[-1][1] = at + 1
        else:
            runs.append([at, at + 1])
    os.makedirs(os.path.dirname(cache), exist_ok=True)
    with open(cache, "w", encoding="utf-8") as f:
        json.dump({"stamp": stamp, "runs": runs}, f)
    return runs


def counting(cpu: sh2emu.CPU) -> Counting:
    cpu.__class__ = Counting
    cpu.polls = 0
    return cpu


def default_spec(sig: gen.Signature) -> tuple[list[tuple], bool, list[tuple]]:
    """Random arguments for each parameter of a definition: a pointer for a reference (uint32_t on the host),
    and for a number anything a register can hold, whatever the declared width, since a caller may leave the upper bits set."""
    unknown = [t for t in sig.params + [sig.returns] if t not in C_TYPES and t != "void"]
    if unknown:
        raise SystemExit("%s: no host type for %s; add it to C_TYPES" % (sig.name, ", ".join(unknown)))
    kinds = [cases.ptr(0x060C0000, 0x400) if t == "uint32_t" else ("address",) if i in sig.addressed else ("any",)
             for i, t in enumerate(sig.params)]
    return kinds, sig.returns != "void", []


def on_stack(address: int) -> bool:
    """Whether a returned address is in the stack, where a callee that returns the address of its own frame lies as deep as
    the frames above it, which the C does not have the game's depth of."""
    return machine.STACK - 0x1000 <= address & 0xFFFFFFFF < machine.STACK + 0x1000


def hook_for(cpu, state, junk: list[int], lib: ctypes.CDLL):
    """What the host build's g_call runs: the game's function on the interpreter that holds the host
    build's memory. Registers r8 to r15 and pr come back unchanged, as the runtime's swap does; sr, gbr and vbr go to the callee and back. r0 to r7
    that the call does not pass hold junk, except r0 to r3, which are the context's, so a callee that reads one
    the C did not pass disagrees with the game, whose registers hold something else."""
    @CALL_HOOK
    def hook(addr, args, n):
        if len(state.get("snaps", ())) > CALLS_MAX:
            state["error"] = "more than %d calls" % CALLS_MAX
            return 0
        regs = (ctypes.c_uint32 * 16).in_dll(lib, "g_regs")
        at = ctypes.c_uint32.in_dll(lib, "g_sp").value - 4 * max(n - 4, 0)         # r15 as the callee gets it
        try:
            frame = [cpu.rl(a) for a in range(at, min(state.get("entry_sp", at), at + FRAME_MAX), 4)]
        except sh2emu.MemoryError_:                 # r15 is outside the memory the check models, so a callee that runs faults
            frame = []
        state.setdefault("snaps", []).append(
            (list(regs[8:15]), at, frame, ctypes.c_uint32.in_dll(lib, "g_pr_value").value))
        if state.get("stub"):
            state["stubbed"].append((addr, list(args[:max(min(n, 4), 0)]), n))
            state["calls"].append(addr)
            return state["stub"][(len(state["stubbed"]) - 1) % len(state["stub"])]
        cpu.r[8:15] = regs[8:15]
        keep = (cpu.r[8:], cpu.pr)
        controls = (ctypes.c_uint32 * 3).in_dll(lib, "g_ctl")
        cpu.sr, cpu.gbr, cpu.vbr = controls[0] | cpu.t, controls[1], controls[2]
        sp = ctypes.c_uint32.in_dll(lib, "g_sp").value
        try:
            if n > 4:
                sp -= 4 * (n - 4)
                for i in range(4, n):
                    cpu.mem.write(sp + 4 * (i - 4), 4, args[i])
            cpu.r[15] = sp
            cpu.r[:8] = junk
            cpu.r[:4] = regs[:4]                                # r0 to r3 are what the C set in the context with SETIN
            if n < 0:
                return cpu.call(addr, under_test=False, **{"r%d" % i: args[i] for i in range(-n)})
            return cpu.call(addr, under_test=False, **{"r%d" % (4 + i): args[i] for i in range(min(n, 4))})
        except Exception as e:                      # an access outside the mapped memory, or no return
            state["error"] = str(e)
            return 0
        finally:
            regs[1:8] = cpu.r[1:8]                              # what the callee left, which R(n) reads
            if ctypes.c_int.in_dll(lib, "g_tail").value:        # a tail call: what it leaves is the function's own
                regs[8:15] = cpu.r[8:15]
                ctypes.c_uint32.in_dll(lib, "g_pr_value").value = cpu.pr
            cpu.r[8:], cpu.pr = keep
            controls[:] = [cpu.sr & ~1, cpu.gbr, cpu.vbr]
            state["calls"].append(addr)
    return hook


_READ_AFTER_CALL = re.compile(r"\bR\([1-7]\)")
_reading: set[str] | None = None


def reads_callee_registers() -> set[str]:
    """The functions of the module whose C reads a register r1 to r7 as its last callee left it, which an answered
    call does not set, so their trials run the callees."""
    global _reading
    if _reading is None:
        _reading = {name for name, text in status.definitions().items() if _READ_AFTER_CALL.search(text)}
    return _reading


def limit_memory() -> float:
    """Caps the address space at CHECK_MEM_GB (MEMORY_GB if unset), so a trial that grows fails with a MemoryError
    before the kernel kills the check, where the system limits address space. Returns the cap in GB."""
    gigabytes = float(os.environ.get("CHECK_MEM_GB", MEMORY_GB))
    hard = resource.getrlimit(resource.RLIMIT_AS)[1]
    try:
        resource.setrlimit(resource.RLIMIT_AS, (int(gigabytes * 2 ** 30), hard))
    except (ValueError, OSError):       # macOS does not limit address space
        pass
    return gigabytes


def run(lib: ctypes.CDLL, name: str, spec: tuple[list[tuple], bool, list[tuple]], trials: int, seed: int,
        sig: gen.Signature | None = None, seen: set[tuple[int, bool]] | None = None) -> tuple[list, int]:
    """The trials that differ, as (arguments, problems), and how many ran to the end, for one function.
    Without its signature, every parameter and the result pass as an int. `seen` becomes Counting.seen
    in every trial."""
    args, returns, plants = spec
    r = random.Random("%s:%d" % (name, seed))
    fails = []
    ran = 0
    limit = limit_memory()
    for _ in range(trials):
        try:
            vals, problems, skipped = trial(lib, name, args, returns, r, sig, seen, plants)
        except MemoryError:
            fails.append(([], ["ran past the %.1f GB a check may use" % limit]))
            continue
        ran += not skipped
        if problems:
            fails.append((vals, problems))
    return fails, ran


def spec_for(sig: gen.Signature) -> tuple[list[tuple], bool, list[tuple]]:
    """The case for the function, or random arguments. A case written for fewer parameters than the function now
    takes gets any value for the rest, as a caller leaves them."""
    cases.load()
    found = cases.SPEC.get(sig.name)
    if not found:
        return default_spec(sig)
    kinds, returns, plants = found
    return kinds + [("any",)] * (len(sig.params) - len(kinds)), returns, plants


def trial(lib: ctypes.CDLL, name: str, args: list[tuple], returns: bool, r: random.Random,
          sig: gen.Signature | None = None, seen: set[tuple[int, bool]] | None = None,
          plants: list[tuple] = ()) -> tuple[list[int], list[str], bool]:
    cpu = counting(machine.load(IMAGE, BASE))     # the game's own function
    cpu.seen = seen
    host = counting(machine.load(IMAGE, BASE))    # the memory the host build runs on, and its callees
    machine.fill(cpu, r, BASE, code_runs(), plants)
    machine.copy(cpu, host)
    machine.attach(cpu)
    machine.attach(host)
    ticks = cases.TICKS.get(name, ())
    for side in (cpu, host):
        side.mem.ticking = frozenset(ticks)
    ctypes.c_int.in_dll(lib, "g_ticks").value = len(ticks)
    (ctypes.c_uint32 * 4).in_dll(lib, "g_tick")[:len(ticks)] = ticks
    vals = [value(a, r) for a in args]
    sr, gbr, vbr = machine.controls(vals)
    for side in (cpu, host):
        side.sr, side.gbr, side.vbr = sr, gbr, vbr
    (ctypes.c_uint32 * 3).in_dll(lib, "g_ctl")[:] = [sr, gbr, vbr]

    saved_start = machine.callee_saved(vals)
    for side in (cpu, host):
        side.r[8:15] = saved_start
    (ctypes.c_uint32 * 16).in_dll(lib, "g_regs")[8:15] = saved_start
    ctypes.c_uint32.in_dll(lib, "g_regs_set").value = 0
    mach, macl = machine.mac_start(vals)
    cpu.mach, cpu.macl = host.mach, host.macl = mach, macl
    (ctypes.c_uint32 * 2).in_dll(lib, "g_mac_regs")[:] = [macl, mach]
    ctypes.c_uint32.in_dll(lib, "g_pr_value").value = sh2emu.RETURN_SENTINEL

    state = {"calls": [], "snaps": [], "entry_sp": host.r[15], "stubbed": []}
    ahead = random.Random()                     # a copy of r's state, so a trial with no arguments still varies and r's draws stay as they were
    ahead.setstate(r.getstate())
    salt = ahead.getrandbits(64)
    if name not in cases.UNSTUBBED and name not in reads_callee_registers() and random.Random("stub:%r:%d" % (vals, salt)).random() < STUBBED:
        answers = random.Random("answers:%r:%d" % (vals, salt))
        state["stub"] = cpu.stub = [value(("any",), answers) & 0xFFFFFFFF for _ in range(16)]
    keep = machine.point(lib, host)
    hook = hook_for(host, state, [value(("any",), r) & 0xFFFFFFFF for _ in range(8)], lib)
    regs = {"r%d" % i: value(("any",), r) for i in range(8)} | {"r%d" % (4 + i): v for i, v in enumerate(vals)}
    (ctypes.c_uint32 * 16).in_dll(lib, "g_regs")[:8] = [regs["r%d" % i] & 0xFFFFFFFF for i in range(8)]   # the context holds what the caller had
    ctypes.c_uint32.in_dll(lib, "g_sp").value = host.r[15]
    ctypes.c_void_p.in_dll(lib, "g_call_hook").value = ctypes.cast(hook, ctypes.c_void_p).value
    ctypes.c_int.in_dll(lib, "g_fault").value = 0
    ctypes.c_int.in_dll(lib, "g_polls").value = 0
    ctypes.c_uint32.in_dll(lib, "g_top").value = 0
    ctypes.c_int.in_dll(lib, "g_unprotected").value = 0
    fn = getattr(lib, name)
    returns_type = C_TYPES.get(sig.returns if sig else "int", ctypes.c_int32)
    param_types = [C_TYPES[t] for t in sig.params] if sig else [ctypes.c_int32] * len(vals)
    words = [t(v).value & 0xFFFFFFFFFFFFFFFF for t, v in zip(param_types, vals)]
    ctypes.c_int.in_dll(lib, "g_poll_limit").value = min(STEP_LIMIT, 3_000_000)
    lib.g_run.restype = ctypes.c_uint64
    lib.g_run.argtypes = [ctypes.c_void_p, ctypes.c_uint64 * 16]
    got = returns_type(lib.g_run(ctypes.cast(fn, ctypes.c_void_p), (ctypes.c_uint64 * 16)(*words))).value
    polls = ctypes.c_int.in_dll(lib, "g_polls").value + host.polls
    fault = ctypes.c_int.in_dll(lib, "g_fault").value or "error" in state
    if state.get("error", "").startswith("more than"):      # the host made more calls than a trial answers, which the game's code may still finish
        return vals, [], True

    original_fault = False
    want = 0
    try:
        want = cpu.call(int(name[1:], 16), **regs)
    except sh2emu.MemoryError_:                          # touched memory this check does not model
        return vals, [], True                            # so what the C does with these arguments is not the game's to compare
    except RuntimeError:                                 # ran past the interpreter's step limit
        original_fault = True
        if polls >= LONG_RUN_POLLS or polls > cpu.polls:      # the host went on past where the game's code stopped
            return vals, [], True
    del keep

    if fault and original_fault:
        return vals, [], True
    problems = []
    if fault != original_fault:
        problems.append("%s touched memory the check does not model; %s did not"
                        % (("the host build", "the game's code") if fault else ("the game's code", "the host build")))
    if polls != cpu.polls:
        problems.append("advanced time %d times, the game's code %d" % (polls, cpu.polls))
    if name in CALLS and state["calls"] != CALLS[name]:
        problems.append("called %s, expected %s" % ([hex(a) for a in state["calls"]],
                                                  [hex(a) for a in CALLS.get(name, [])]))
    if returns and (got & 0xFFFFFFFF) != want and not (on_stack(got) and on_stack(want)):
        problems.append("returned %08X, the game's code %08X" % (got & 0xFFFFFFFF, want))
    problems += machine.differences(host, cpu)
    problems += machine.control_differences(lib, cpu)
    problems += call_differences(state["snaps"], cpu.calls, sig is not None and sig.parked)
    exposed = ctypes.c_int.in_dll(lib, "g_unprotected").value
    if exposed:
        problems.append("%d safe points where r15 is above the function's own frame data: an interrupt there pushes over it" % exposed)
    if state.get("stub"):
        problems += stub_differences(state["stubbed"], cpu.stubbed)
    problems += register_differences(lib, cpu, machine.mac_start(vals))
    return vals, problems, False


def stub_differences(host: list[tuple[int, list[int], int]], game: list[tuple[int, list[int]]]) -> list[str]:
    """Where a trial answered the calls itself: whether both sides made the same calls, with the arguments the
    callee reads."""
    if len(host) != len(game):
        return ["made %d calls out of the function, the game's code %d" % (len(host), len(game))]
    image, code = status.image(), status.function_code()
    problems = []
    for i, ((addr, args, n), (target, regs)) in enumerate(zip(host, game)):
        if addr != target:
            problems.append("call %d goes to %08X, the game's code %08X" % (i + 1, addr, target))
            continue
        wanted = registers.reads(image, addr, code) if addr in code else frozenset(range(4, 8))
        for position, mine in enumerate(args):
            if 4 + position in wanted and mine != regs[position]:
                problems.append("call %d passes r%d = %08X, the game's code %08X" % (i + 1, 4 + position, mine, regs[position]))
    return problems


def call_differences(host: list[tuple[list[int], int, list[int], int]],
                     game: list[tuple[int, list[int], list[int]]], parked: bool) -> list[str]:
    """How the host build and the game's code stand at each call of a function that keeps its frame on the game's
    stack: r15 and the stack above it, which the callee's frame must not run into. At a call that can switch tasks,
    also the registers the code after it reads and pr, which is where the callee returns to. A function that does
    not keep them cannot make such a call."""
    image, code = status.image(), status.function_code()
    problems = []
    if not parked:
        resumes = [i + 1 for i, (after, _, _) in enumerate(game) if after in code]
        return ["call %d can switch tasks, so the C has to keep what a resumed task reads (ENTRY_SP)" % resumes[0]] if resumes else []
    for i, (after, theirs, frame) in enumerate(game):
        if i >= len(host):
            problems.append("made %d calls, the game's code at least %d" % (len(host), i + 1))
            break
        regs, sp, words, pr = host[i]
        resumes = after in code
        if resumes and pr != after:
            problems.append("call %d: pr is %08X, the game's code %08X" % (i + 1, pr, after))
        if sp != theirs[7]:
            problems.append("call %d: r15 is %08X, the game's code %08X" % (i + 1, sp, theirs[7]))
            continue
        for reg in sorted(registers.saved(image, after, code)) if resumes else []:
            if regs[reg - 8] != theirs[reg - 8]:
                problems.append("call %d: r%d is %08X, the game's code %08X" % (i + 1, reg, regs[reg - 8], theirs[reg - 8]))
        if words != frame:
            at = next(k for k in range(len(frame)) if words[k] != frame[k])
            problems.append("call %d: the stack at %08X holds %08X, the game's code %08X" % (i + 1, sp + 4 * at, words[at], frame[at]))
    return problems


def register_differences(lib: ctypes.CDLL, game: sh2emu.CPU, mac_start: tuple[int, int]) -> list[str]:
    """r8 to r14 and pr as the host build leaves them against the game's: a function gives its caller's back.
    MACH and MACL too where the game's code gives them back, as one that saves them does; one that leaves them changed
    does not promise them, and the C never sets them."""
    problems = []
    regs = (ctypes.c_uint32 * 16).in_dll(lib, "g_regs")
    given = ctypes.c_uint32.in_dll(lib, "g_regs_set").value
    for reg in [r for r in range(1, 8) if given >> r & 1] + list(range(8, 15)):
        if regs[reg] != game.r[reg]:
            problems.append("r%d is %08X, the game's code %08X" % (reg, regs[reg], game.r[reg]))
    macs = (ctypes.c_uint32 * 2).in_dll(lib, "g_mac_regs")
    for name, mine, theirs, start in (("macl", macs[0], game.macl, mac_start[1]), ("mach", macs[1], game.mach, mac_start[0])):
        if theirs == start and mine != theirs:
            problems.append("%s is %08X, the game's code %08X" % (name, mine, theirs))
    if ctypes.c_uint32.in_dll(lib, "g_pr_value").value != game.pr:
        problems.append("pr is %08X, the game's code %08X" % (ctypes.c_uint32.in_dll(lib, "g_pr_value").value, game.pr))
    return problems


def value(kind, r):
    if kind[0] == "any":
        # whatever a parameter might hold: a small count, a negative, a pointer into the data, anything
        return value(r.choice([("int", 0, 40), ("int", -40, 0), cases.ptr(0x060C0000, 0x400), cases.ptr(0x060B0000, 0x40000),
                               ("int", -(1 << 31), (1 << 31) - 1), ("pick", EDGES)]), r)
    if kind[0] == "address":
        # a parameter the function loads or stores through: a pointer into the data most of the time
        return value(r.choice([cases.ptr(0x060C0000, 0x400)] * 4 + [cases.ptr(0x060B0000, 0x40000)] * 4 + [("any",)]), r)
    if kind[0] == "pick":
        return r.choice(kind[1])
    if kind[0] == "int":
        return r.randint(kind[1], kind[2])
    lo, span, align = kind[1:]
    return lo + r.randrange(0, span // align) * align


def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--trials", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--source", nargs="+", help="C files to check in place of src/")
    ap.add_argument("--cases", nargs="+", default=[], help="files of case() calls to use as well as cases.py's")
    ap.add_argument("names", nargs="*")
    a = ap.parse_args()
    for path in a.cases:
        runpy.run_path(path)
    lib = build(a.source)
    sigs = gen.signatures(a.source)
    bad = 0
    for name in [n for n in (a.names or ["f%08X" % x for x in sorted(sigs)])]:
        spec = spec_for(sigs[int(name[1:], 16)])
        seen = set()
        fails, ran = run(lib, name, spec, a.trials, a.seed, sigs[int(name[1:], 16)], seen)
        status = ("ok" if ran == a.trials else "ok, %d of %d trials ran" % (ran, a.trials)) if not fails \
            else "%d of %d trials differ" % (len(fails), a.trials)
        outcomes = 2 * len(branches(int(name[1:], 16)))
        missed = "; %d of %d branch outcomes never reached" % (outcomes - len(seen), outcomes) if len(seen) < outcomes else ""
        print("%s  %s%s" % (name, status, missed))
        for vals, problems in fails[:2]:
            print("   args %s: %s" % ([hex(v) for v in vals], "; ".join(problems)))
        bad += bool(fails)
    sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
