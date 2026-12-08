import ctypes
import os
import shutil
import subprocess
import sys

import pytest

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "decomp"))
sys.path.insert(0, os.path.join(ROOT, "saturn-recomp", "src"))
import machine  # noqa: E402

pytestmark = pytest.mark.skipif(shutil.which("clang") is None, reason="needs clang")


@pytest.fixture
def mem(tmp_path):
    out = tmp_path / "host_mem.so"
    subprocess.check_call(["clang", "-shared", "-fPIC", "-o", str(out), os.path.join(ROOT, "decomp", "host_mem.c")])
    lib = ctypes.CDLL(str(out))
    lib.g_rd.restype = ctypes.c_uint32
    lib.g_rd.argtypes = [ctypes.c_uint32, ctypes.c_int]
    lib.g_wr.argtypes = [ctypes.c_uint32, ctypes.c_int, ctypes.c_uint32]
    regions = ((0x06000000, 0x100000), (0x00200000, 0x100000), (0x05D00000, 0x80000), (0xFFFFFE00, 0x200))
    buffers = [ctypes.create_string_buffer(size) for base, size in regions]
    for i, ((base, size), buf) in enumerate(zip(regions, buffers)):
        (ctypes.c_uint32 * 16).in_dll(lib, "g_region_base")[i] = base
        (ctypes.c_uint32 * 16).in_dll(lib, "g_region_size")[i] = size
        (ctypes.c_void_p * 16).in_dll(lib, "g_region")[i] = ctypes.addressof(buf)
    ctypes.c_int.in_dll(lib, "g_regions").value = len(regions)
    lib.buffers = buffers
    return lib


def fault(lib) -> int:
    return ctypes.c_int.in_dll(lib, "g_fault").value


@pytest.mark.parametrize("address", [
    pytest.param(0xFFFFFFFF, id="wraps past zero"),
    pytest.param(0x060FFFFF, id="runs off the end of work RAM"),
    pytest.param(0x002FFFFF, id="runs off the end of work RAM-L"),
    pytest.param(0x05D7FFFF, id="runs off the end of VDP1"),
    pytest.param(0x05CFFFFE, id="falls between two regions"),
])
def test_an_access_that_does_not_fit_faults_and_writes_nothing(mem, address):
    mem.g_wr(address, 2, 0xABCD)
    assert fault(mem) == 1
    assert all(not any(buf.raw) for buf in mem.buffers)


@pytest.mark.parametrize("address, buffer, offset", [
    pytest.param(0x06001234, 0, 0x1234, id="work RAM-H"),
    pytest.param(0x26001234, 0, 0x1234, id="its cache-through mirror"),
    pytest.param(0x00201234, 1, 0x1234, id="work RAM-L"),
    pytest.param(0x05D01234, 2, 0x1234, id="VDP1's registers"),
    pytest.param(0xFFFFFF00, 3, 0x100, id="the on-chip registers, at the top of the address space"),
])
def test_a_store_lands_big_endian_in_its_region(mem, address, buffer, offset):
    mem.g_wr(address, 4, 0x11223344)
    assert mem.buffers[buffer].raw[offset:offset + 4] == b"\x11\x22\x33\x44"
    assert mem.g_rd(address, 4) == 0x11223344 and fault(mem) == 0


@pytest.mark.parametrize("address", [
    pytest.param(0x060FFFFC, id="work RAM-H"),
    pytest.param(0x002FFFFC, id="work RAM-L"),
    pytest.param(0x05D7FFFC, id="VDP1's registers"),
    pytest.param(0xFFFFFFFC, id="the on-chip registers"),
])
def test_the_last_word_that_fits_does_not_fault(mem, address):
    mem.g_wr(address, 4, 0x11223344)
    assert fault(mem) == 0 and mem.g_rd(address, 4) == 0x11223344


def test_a_tail_jump_with_no_runtime_to_run_it_faults(mem):
    mem.g_jump.argtypes = [ctypes.c_uint32, ctypes.c_void_p, ctypes.c_int]
    mem.g_jump(0x06006000, None, 0)
    assert fault(mem) == 1


@pytest.mark.parametrize("size, lowered", [
    pytest.param(0, 0, id="nothing"),
    pytest.param(1, 4, id="a byte, rounded up to a word"),
    pytest.param(5, 8, id="five bytes, rounded up to two words"),
    pytest.param(8, 8, id="two words exactly"),
])
def test_a_frame_lowers_the_games_stack_by_its_size_rounded_up_to_a_word_and_returns_the_old_top(mem, size, lowered):
    sp = ctypes.c_uint32.in_dll(mem, "g_sp")
    sp.value = 0x060FFF00
    mem.g_frame.restype = ctypes.c_uint32
    mem.g_frame.argtypes = [ctypes.c_int]
    mem.g_unframe.argtypes = [ctypes.c_uint32]
    top = mem.g_frame(size)
    assert (top, sp.value) == (0x060FFF00, 0x060FFF00 - lowered)
    mem.g_unframe(top)
    assert sp.value == 0x060FFF00


def test_a_run_time_frame_sets_the_games_stack_to_its_base_less_its_size_wherever_the_stack_was(mem):
    sp = ctypes.c_uint32.in_dll(mem, "g_sp")
    sp.value = 0x060FFE00                       # lower than the base: the function's temporary pushes are below it
    mem.g_alloca.restype = ctypes.c_uint32
    mem.g_alloca.argtypes = [ctypes.c_uint32, ctypes.c_uint32]
    assert (mem.g_alloca(0x060FFF00, 0x24), sp.value) == (0x060FFEDC, 0x060FFEDC)


TOP = 0x060FFF00


def parked(mem) -> None:
    ctypes.c_uint32.in_dll(mem, "g_sp").value = TOP
    mem.g_entry_sp.restype = ctypes.c_uint32
    mem.g_entry_sp()
    mem.g_set_sp.argtypes = [ctypes.c_uint32]


def unprotected(mem) -> int:
    return ctypes.c_int.in_dll(mem, "g_unprotected").value


def test_a_safe_point_with_r15_at_its_entry_value_over_a_stored_frame_is_unprotected(mem):
    parked(mem)
    mem.g_wr(TOP - 4, 4, 1)
    mem.g_poll()
    assert unprotected(mem) == 1


def test_a_safe_point_with_r15_below_what_was_stored_is_protected(mem):
    parked(mem)
    mem.g_set_sp(TOP - 8)
    mem.g_wr(TOP - 4, 4, 1)
    mem.g_wr(TOP - 8, 4, 2)
    mem.g_poll()
    assert unprotected(mem) == 0


def test_a_safe_point_after_the_frame_is_popped_is_protected(mem):
    parked(mem)
    mem.g_set_sp(TOP - 8)
    mem.g_wr(TOP - 8, 4, 2)
    mem.g_set_sp(TOP)
    mem.g_poll()
    assert unprotected(mem) == 0


def test_a_function_that_never_read_its_entry_r15_has_no_frame_to_protect(mem):
    ctypes.c_uint32.in_dll(mem, "g_sp").value = TOP
    mem.g_wr(TOP - 4, 4, 1)
    mem.g_poll()
    assert unprotected(mem) == 0


@pytest.mark.parametrize("host_sr, game_sr, differs", [
    pytest.param(0x0F3, 0x0F2, False, id="T"),
    pytest.param(0x0F0, 0x3F0, False, id="M and Q, which a division sets"),
    pytest.param(0x0F0, 0x0D0, True, id="the interrupt mask"),
])
def test_the_status_register_compares_without_t_m_and_q(mem, host_sr, game_sr, differs):
    (ctypes.c_uint32 * 3).in_dll(mem, "g_ctl")[:] = [host_sr, 0, 0]
    game = type("Game", (), {"sr": game_sr, "gbr": 0, "vbr": 0})()
    assert bool(machine.control_differences(mem, game)) == differs


def test_a_register_set_as_an_input_is_not_one_the_function_gives_back(mem):
    mem.g_reg_in(3, 7)
    mem.g_reg_set(4, 9)
    assert ctypes.c_uint32.in_dll(mem, "g_regs_set").value == 1 << 4
    assert (ctypes.c_uint32 * 16).in_dll(mem, "g_regs")[3:5][:] == [7, 9]



def test_a_hook_in_the_cosim_leaves_the_value_as_the_game_s_code_without_hooks_does(mem):
    mem.g_hook.restype = ctypes.c_uint32
    assert mem.g_hook(0x0605E512, 3, 0x1228) == 0x1228 and ctypes.c_uint32.in_dll(mem, "g_regs_set").value == 0


@pytest.fixture
def run(tmp_path):
    source = tmp_path / "functions.c"
    source.write_text("#include <stdint.h>\nint g_poll(void);\n"
                      "uint64_t sum(uint64_t a, uint64_t b) { return a + b; }\n"
                      "uint64_t spin(uint64_t a) { for (;;) g_poll(); return a; }\n")
    out = tmp_path / "run.so"
    subprocess.check_call(["clang", "-shared", "-fPIC", "-o", str(out), str(source), os.path.join(ROOT, "decomp", "host_mem.c")])
    lib = ctypes.CDLL(str(out))
    lib.g_run.restype = ctypes.c_uint64
    lib.g_run.argtypes = [ctypes.c_void_p, ctypes.c_uint64 * 16]
    return lib


def test_g_run_returns_what_the_function_returns_from_the_words_it_is_given(run):
    words = (ctypes.c_uint64 * 16)(5, 0x100000000, 9)
    assert run.g_run(ctypes.cast(run.sum, ctypes.c_void_p), words) == 0x100000005


def test_g_run_leaves_a_loop_that_polls_past_the_limit_with_the_fault_set(run):
    ctypes.c_int.in_dll(run, "g_poll_limit").value = 100
    run.g_run(ctypes.cast(run.spin, ctypes.c_void_p), (ctypes.c_uint64 * 16)())
    assert fault(run) == 1
    assert ctypes.c_int.in_dll(run, "g_polls").value == 101


def test_a_poll_past_the_limit_outside_g_run_returns_to_its_caller(run):
    ctypes.c_int.in_dll(run, "g_poll_limit").value = 0
    assert run.g_poll() == 0
    assert fault(run) == 1


def test_a_word_that_ticks_reads_back_one_more_at_each_load(mem):
    ctypes.c_int.in_dll(mem, "g_ticks").value = 1
    (ctypes.c_uint32 * 4).in_dll(mem, "g_tick")[0] = 0x06000100
    mem.g_wr(0x06000100, 4, 7)
    assert [mem.g_rd(0x06000100, 4) for _ in range(3)] == [7, 8, 9]


def test_a_load_of_a_halfword_of_the_ticking_word_leaves_it_as_it_was(mem):
    ctypes.c_int.in_dll(mem, "g_ticks").value = 1
    (ctypes.c_uint32 * 4).in_dll(mem, "g_tick")[0] = 0x06000100
    mem.g_wr(0x06000100, 4, 7)
    mem.g_rd(0x06000102, 2)
    assert mem.g_rd(0x06000100, 2) == 0 and mem.g_rd(0x06000102, 2) == 7
