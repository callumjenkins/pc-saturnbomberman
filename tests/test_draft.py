import os
import sys

import pytest

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "decomp"))
sys.path.insert(0, os.path.join(ROOT, "saturn-recomp", "src"))
import draft  # noqa: E402

FIRST = "int f06010000(int r4)\n{\n    return r4;\n}\n"
SECOND = draft.NOTE + "void f06010010(void)\n{\n    int r0;\n\n    r0 = GCALL0(0x06010020);\n}\n"
THIRD = draft.NOTE + "int f06010020(void)\n{\n    return 1;\n}\n"


@pytest.fixture
def source(tmp_path, monkeypatch):
    path = tmp_path / "boot_0601.c"
    path.write_text(FIRST + "\n" + SECOND + "\n" + THIRD, encoding="utf-8")
    monkeypatch.setattr(draft.status, "sources", lambda folder=None: [str(path)])
    return path


def test_dropping_a_lifted_function_takes_its_note_with_it(source):
    assert draft.drop({0x06010010}) == 1
    assert source.read_text(encoding="utf-8") == FIRST + "\n" + THIRD


def test_dropping_a_function_with_no_note_leaves_the_others_as_they_were(source):
    assert draft.drop({0x06010000}) == 1
    assert source.read_text(encoding="utf-8") == "\n" + SECOND + "\n" + THIRD


def test_dropping_an_address_the_files_do_not_define_changes_nothing(source):
    before = source.read_text(encoding="utf-8")
    assert draft.drop({0x06010030}) == 0
    assert source.read_text(encoding="utf-8") == before


def test_a_function_a_task_can_park_in_is_lifted_parked(monkeypatch):
    rows = {("KRNL", 0x06006000): draft.status.Row("KRNL", 0x06006000, 5, 1, True, yields=True),
            ("KRNL", 0x06006010): draft.status.Row("KRNL", 0x06006010, 5, 1, True)}
    monkeypatch.setattr(draft.status, "image", lambda: None)
    monkeypatch.setattr(draft.status, "function_code", lambda: {})
    monkeypatch.setattr(draft.status, "previous", lambda: rows)
    monkeypatch.setattr(draft.lift, "lift", lambda image, address, code, functions, parked: "parked\n" if parked else "plain\n")
    out = draft.lift_all([0x06006000, 0x06006010])
    assert out == "#### 06006000 ok\nparked\n#### 06006010 ok\nplain\n"


def test_a_tail_the_plain_lift_refuses_is_lifted_parked(monkeypatch):
    def lifted(image, address, code, functions, parked):
        if not parked:
            raise draft.lift.Unsupported("returns with the stack 4 bytes off at 06006008: " + draft.TAIL)
        return "parked\n"
    monkeypatch.setattr(draft.lift, "lift", lifted)
    assert draft.lift_one(None, 0x06006000, {}, False) == "parked\n"


def test_a_function_with_a_call_that_returns_to_a_resume_point_resumes():
    # bsr to BASE + 12 returns to BASE + 4, an entry of its own; the second function makes no call
    words = (0xB004, 0x0009, 0x000B, 0x0009, 0x000B, 0x0009, 0x000B, 0x0009)
    image = draft.sh2.Image(b"".join(w.to_bytes(2, "big") for w in words), 0x06006000)
    code = {0x06006000: {0x06006000, 0x06006002, 0x06006004, 0x06006006}, 0x06006004: {0x06006004, 0x06006006},
            0x06006008: {0x06006008, 0x0600600A}}
    assert (draft.resumes(image, 0x06006000, code), draft.resumes(image, 0x06006008, code)) == (True, False)
