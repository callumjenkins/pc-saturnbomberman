#include "krnl.h"

void f0604021C(short n)
{
    REF(Task) t;
    int i = 0;
    gaddr obj;

    GCALL2(0x06022F1C, n, 0x06040336);
    TSET(h6, 0);
    ST16(LD32(TASK_OBJ) + 4, 70);
    ST16(LD32(TASK_OBJ) + 46, 0x380);
    t = TASK;
    SET(Task, t, h10, GCALL1(0x060691DA, 1));
    t = TASK;
    SET(Task, t, h12, GCALL1(0x060691DA, 1));
    do {
        if (i == 0)
            obj = OBJ(TGET(h10));
        else if (i >= 2)
            obj = LD32(TASK_OBJ);
        else
            obj = OBJ(TGET(h12));
        ST16(obj + 44, 1);
        GCALL2(0x0606AAC8, obj, 7);
        GCALL2(0x0606950C, obj, 2);
        GCALL1(0x0606AB4A, obj);
        i++;
        ST16(obj + 70, 0x100);
        ST16(obj + 68, 0x100);
    } while (AGAIN(i < 3));
    TSET(h14, 2);
    TSET(h18, 255);
    TSET(h20, 0);
}

int f06040336(void)
{
    int r0, r3, r4, r5, r6, r7, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 18);
    r0 = r0 & 0xFFFF;
    if (!(r0 >= 255)) {
        ST32((sp - 4), R(14));
        ST32((sp - 8), R(13));
        ST32((sp - 12), PR());
        r13 = 0x060D7E60;
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 18);
        r0 = r0 & 0xFFFF;
        if (!(r0 >= 255)) {
            r0 = LD16(r14 + 18);
            r5 = r0;
            r0 = LD16(r14 + 16);
            SETSP((sp - 12));
            r0 = GCALL2(0x06040890, r0, r5);
            r14 = r0;
            r3 = LD16(r14);
            if (r3 >= 0) {
                r0 = LD16(r14 + 6);
                r7 = r0;
                r0 = LD16(r14 + 4);
                r6 = r0;
                r0 = LD16(r14 + 2);
                r4 = LD16(r14);
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x06040388);
                r0 = GCALL4(0x0604039E, r4, r0, r6, r7);
                r0 = (short)r0;
                if (!((r0 & r0) == 0)) {
                    r3 = LD32(r13);
                    r0 = LD16(r3 + 18);
                    r0 = r0 + 1;
                    ST16(r3 + 18, r0);
                }
            } else {
                r3 = LD32(r13);
                r0 = 255;
                ST16(r3 + 18, 255);
            }
        }
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        return r0;
    }
}

int f0604039E(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 48);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    r9 = r7;
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST16(sp - 40, r4);
    ST16(sp - 48, r5);
    ST16(sp - 44, r6);
    r5 = LD16(sp - 48);
    r0 = LD16(sp - 40);
    r13 = 0;
    SETSP((sp - 48));
    r0 = GCALL2(0x0600CA32, r0, r5);
    r0 = LD16(sp - 44);
    r4 = LD16(0x060D7E88);
    r8 = 0x060D7E64;
    r10 = r4 + r0;
    r5 = 0x060D7E60;
    r4 = 8;
    r11 = LD16(0x060D7E8A);
    r1 = LD32(0x060D7E64);
    r6 = LD32(0x060D7E60);
    r0 = LD16(r1 + 16);
    r10 = r10 - r0;
    r12 = (short)r10;
    r0 = LD16(r1 + 18);
    ST32(sp - 48, r6);
    r11 = r11 - r0;
    r0 = LD16(r6 + 14);
    r6 = (int)((unsigned)(r0 & 0xFFFF) >> 8);
    r14 = (short)r11;
    if (r12 >= 0) {
        r1 = r12;
    } else {
        r1 = -r12;
    }
    if (r1 >= r4) {
        if (r12 >= 0) {
            if (r14 >= 0) {
                r2 = r14;
            } else {
                r2 = -r14;
            }
            if (r2 >= r4) {
                if (r14 >= 0) {
                    r4 = 96;
                } else {
                    r4 = 32;
                }
            } else {
                r4 = 64;
            }
        } else {
            if (r14 >= 0) {
                r3 = r14;
            } else {
                r3 = -r14;
            }
            if (r3 >= r4) {
                if (r14 >= 0) {
                    r4 = 160;
                } else {
                    r4 = 224;
                }
            } else {
                r4 = 192;
            }
        }
    } else {
        if (r14 >= 0) {
            r3 = r14;
        } else {
            r3 = -r14;
        }
        if (r3 >= r4) {
            if (r14 >= 0) {
                r4 = 128;
            } else {
                r4 = 0;
            }
        } else {
            r4 = r6;
        }
    }
    r7 = (short)r4;
    if (((short)r6) == r7) {
        r13 = r13 + 1;
    } else {
        r3 = LD32(sp - 48);
        r0 = LD16(r3 + 14);
        ST16(r3 + 14, (r0 & 255));
        r3 = LD32(r5);
        r0 = LD16(r3 + 14);
        ST16(r3 + 14, (r0 | (r7 << 8)));
    }
    r2 = LD32(r5);
    ST16(r2 + 20, r9);
    r4 = (short)r9;
    if (r12 >= 0) {
        r3 = r12;
    } else {
        r3 = -r12;
    }
    if (!(r3 > r4)) {
        r13 = r13 + 1;
    } else {
        if (((short)r10) >= 0) {
            r2 = 1;
        } else {
            r2 = -1;
        }
        r10 = (short)r2 * (short)r9;
    }
    if (r14 >= 0) {
        r3 = r14;
    } else {
        r3 = -r14;
    }
    if (!(r3 > r4)) {
        r13 = r13 + 1;
    } else {
        if (((short)r11) >= 0) {
            r2 = 1;
        } else {
            r2 = -1;
        }
        r11 = (short)r2 * (short)r9;
    }
    r3 = LD32(r8);
    r0 = LD16(r3 + 16);
    ST16(r3 + 16, (r0 + r10));
    r3 = LD32(r8);
    r0 = LD16(r3 + 18);
    ST16(r3 + 18, (r0 + r11));
    r4 = LD16(0x060D7B44);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 48));
    SETPR(0x06040518);
    r0 = GCALL1(0x0604055A, r4);
    r3 = LD32(r8);
    ST16(62 + r3, (((((((((((short)r10) + ((short)r11)) + 0) + (0 > (((short)r10) + ((short)r11)))) >> 1) + 1) << 2) << 2) << 2) + 128));
    if (!(((short)r13) == 3)) {
        r0 = 0;
    } else {
        r0 = -1;
    }
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f060407F2(unsigned short obj, unsigned short bits)
{
    int flags = OBJ(obj) + 46;

    ST16(flags, (LDU16(flags) & 0xFC00) | bits);
}

int f06040814(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST16(sp - 28, r4);
    ST16(sp - 32, r5);
    ST16(sp - 24, r7);
    r0 = LD16(sp - 28);
    r14 = ((short)((((r0 << 1) + r0) << 2) << 1)) + 0x060D7B48;
    r0 = LD16(r14 + 8);
    ST32(sp - 20, ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    ST16(r14 + 14, ((((short)r6) & 255) << 8));
    r0 = LD16(sp - 32);
    ST16(r14 + 16, r0);
    ST16(r14 + 18, 1);
    r4 = LD16(sp - 32);
    SETSP((sp - 32));
    r0 = GCALL2(0x06040890, r4, 0);
    r13 = r0;
    r0 = LD16(r13 + 2);
    r6 = r0;
    r5 = LD16(r13);
    r0 = LD16(r14 + 8);
    SETSP((sp - 32));
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r2 = LD32(sp - 20);
    r0 = LD16(r13 + 4);
    r3 = r0;
    r0 = LD16(r2 + 16);
    ST16(r2 + 16, (r0 + r3));
    r0 = LD16(sp - 24);
    r5 = r0;
    r0 = LD16(sp - 28);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x060408B2, r0, r5);
    return r0;
}

/* 0 and 1 pick a table; any other value is taken as the table's address. */
int f06040890(int table, short i)
{
    switch ((short)table) {
    case 0:
        table = 0x060B5F1C;
        break;
    case 1:
        table = 0x060B5FF8;
        break;
    }
    return table + i * 8;
}

int f060408F4(short n)
{
    REF(Slot24) s = BYTEOFF(Slot24, SLOTS, (short)(n * 24));

    return GET(Slot24, s, w18) != 0xFF;
}

int f06040918(short slot)
{
    return LD16(SLOT(slot) + 20);
}

int f06040AEE(void)
{
    int r0, r1, r2, r3, r4, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r3 = LD32(0x060D7E64);
    r13 = 0x060D7E60;
    r2 = LD16(42 + r3);
    ST16(42 + r3, (r2 | 0x400));
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 10);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r14 + 10);
        if (!((r0 & 0xFFFF) == 1)) {
            r0 = LD16(r14 + 16);
            if ((r0 & r0) == 0) {
                r0 = LD16(r14 + 12);
                if ((r0 & r0) == 0) {
                    r0 = 0;
                    ST16(r14 + 10, 0);
                }
            } else {
                r0 = LD16(r14 + 16);
                r0 = r0 - 1;
                ST16(r14 + 16, r0);
            }
        } else {
            r0 = LD16(r14 + 16);
            if ((r0 & r0) == 0) {
                r0 = LD16(r14 + 12);
                if ((r0 & r0) == 0) {
                    SETR(13, r13);
                    SETSP((sp - 12));
                    SETPR(0x06040B82);
                    r0 = GCALL0(0x06040C34);
                    r2 = LD32(r13);
                    ST16(r2 + 12, 1);
                }
            } else {
                r0 = LD16(r14 + 16);
                ST16(r14 + 16, (r0 - 1));
            }
            r0 = 60;
            r3 = LD32(0x060D7E64);
            r1 = LD16(60 + r3);
            if ((r1 & 0xFFFF) >= 0xFF00) {
                r1 = LD32(r13);
                ST16(r1 + 16, 0);
                r4 = LD32(r13);
                r0 = LD16(r4 + 8);
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x06040BAA);
                r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 99);
                r0 = 2;
                r3 = LD32(r13);
                ST16(r3 + 10, 2);
            }
        }
    } else {
        r0 = LD16(r14 + 14);
        SETSP((sp - 12));
        r0 = GCALL1(0x06040DEE, (r0 + 64));
        ST16(r14 + 18, r0);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            r4 = LD32(r13);
            r0 = LD16(r4 + 8);
            SETR(13, r13);
            SETSP((sp - 12));
            SETPR(0x06040B28);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 100);
            r2 = LD32(r13);
            ST16(r2 + 10, 1);
            r0 = 40;
            r3 = LD32(r13);
            ST16(r3 + 16, 40);
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06040BD4(short n, short x)
{
    GCALL2(0x06022F1C, n, 0x0603DDA6);
    ST16(LD32(TASK_OBJ) + 44, 1);
    ST16(LD32(TASK_OBJ) + 46, 0x380);
    GCALL2(0x0606AAC8, LD32(TASK_OBJ), 3);
    TSET(h16, x);
}

int f06040C34(void)
{
    int r0, r2, r4, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    r0 = GCALL1(0x0600996A, 56);
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 20);
    r5 = LD32(0x060D7E60);
    r14 = ((short)((((r0 << 1) + r0) << 2) << 1)) + 0x060D7B48;
    r0 = LD16(r14 + 8);
    r4 = r0;
    r0 = LD16(r5 + 14);
    r13 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    SETSP((sp - 20));
    r0 = GCALL2(0x0600D148, r4, r0);
    r0 = LD16(r14 + 8);
    SETR(12, 0x060D7E60);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x06040C80);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 101);
    ST16(r13 + 4, 0x1C2);
    ST16(r14 + 20, 1);
    ST16(r14 + 18, 0x100);
    ST16(r14 + 10, 0x1F0);
    ST16(r14 + 12, 16);
    r0 = LD16(r14 + 10);
    r0 = ((int)((unsigned)(r0 & 0xFFFF) >> 2)) + 128;
    ST16((70 + r13), r0);
    ST16((68 + r13), r0);
    r0 = LD16(r14 + 10);
    ST16((38 + r13), (-((int)((unsigned)((int)((unsigned)((int)((unsigned)(r0 & 0xFFFF) >> 2)) >> 2)) >> 1))));
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 20);
    r0 = (short)((((r0 << 1) + r0) << 2) << 1);
    ST32((0x060D7B48 + r0), 0x06040CE0);
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06040CE0(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    r13 = 0x060D7E64;
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 10);
    r12 = r0;
    r5 = LD32(0x060D7E64);
    if (!(((short)r12) > 0)) {
        r0 = 60;
        r2 = LD16(60 + r5);
        if ((r2 & 0xFFFF) >= 0xFF00) {
            r0 = LD16(r4 + 16);
            r0 = (short)((((r0 << 1) + r0) << 2) << 1);
            r2 = LD16(r0 + 0x060D7B54);
            ST16(r0 + 0x060D7B54, (r2 - 1));
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06040DDE);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
            r3 = LD32(r14);
            ST32(r3, 0x0603DDA6);
        }
    } else {
        r0 = LD16(r4 + 12);
        r6 = r0;
        r3 = ((((short)r12) >> 1) >> 1) + 128;
        r12 = r12 + r6;
        ST16(70 + r5, r3);
        ST16(68 + r5, r3);
        r4 = LD32(r13);
        r0 = LD16(r4 + 18);
        r1 = LD32(r14);
        r3 = r0 << 16;
        r0 = LD16(r4 + 14);
        r4 = r3;
        r3 = LD32(r13);
        r4 = r4 + (r0 & 0xFFFF);
        r0 = LD16(r1 + 18);
        r4 = r4 - ((r0 & 0xFFFF) << 8);
        ST16(r3 + 18, ((int)((unsigned)r4 >> 16)));
        r3 = LD32(r13);
        ST16(r3 + 14, r4);
        r3 = LD32(r13);
        ST16(38 + r3, (-(((((((short)r12) >> 1) >> 1) >> 1) >> 1) >> 1)));
        r3 = LD32(r14);
        ST16(r3 + 10, r12);
        r3 = LD32(r14);
        ST16(r3 + 12, (r6 - 1));
        SETSP((sp - 16));
        r0 = GCALL0(0x06040E4A);
        r4 = r0;
        r0 = (short)r0;
        if (!((r0 & r0) == 0)) {
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06040D6C);
            r0 = GCALL1(0x06040E7C, r4);
        }
        if (!(((short)r12) > 0)) {
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETR(13, r13);
            SETSP((sp - 16));
            SETPR(0x06040D7E);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 108);
            r0 = 15;
            r2 = LD32(r13);
            ST16(r2 + 4, 15);
        }
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06040DEE(unsigned short cell)
{
    int result = 0;
    gaddr a;

    if (!(LDU16(FLAGS_AT(cell)) & 7))
        return 0;
    a = 0x060D849C + GCALL1(0x06020F8C, cell) * 38;
    if ((unsigned int)LD8(a + 15) < (unsigned int)LD8(BOMBER_COUNT))
        result = SHL(1, LDU8(a + 15));
    if (LDU8(a + 15) >= 50)
        result = 3;
    return result;
}

int f06040E4A(void)
{
    unsigned short key = GCALL1(0x0600CA6A, TGET(h8));
    int i = 2;

    do {
        if (key == LDU16(0x060C1742 + (i - 1) * 2))
            break;
        i--;
    } while (AGAIN(i > 0));
    return i;
}

int f06040E7C(int r4)
{
    int r0, r2, r5, r6, r7, r12, r13, r14, c0;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    ST16(sp - 24, r4);
    SETSP((sp - 24));
    r0 = GCALL1(0x0600996A, 55);
    r14 = 0x060D7E60;
    r5 = LD16(sp - 24);
    r4 = LD16(0x060C1746 + ((r5 - 1) << 1));
    r6 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST16(r6 + 10, 1);
    r0 = LD16(r6 + 8);
    r2 = LD32(0x060D7E60);
    c0 = (r0 & 0xFFFF) * 84;
    r0 = LD16(r2 + 12);
    ST16(r2 + 12, (r0 + 8));
    r13 = (c0 & 0xFFFF) + 0x060C381C;
    if (!(r5 == 1)) {
        r12 = 100;
    } else {
        r12 = 0x1F4;
    }
    ST32((sp - 28), 32);
    r7 = LD32(r14);
    r0 = LD16(r7 + 20);
    r7 = r0;
    r2 = LD16(38 + r13);
    r0 = LD16(r13 + 18);
    r6 = r0;
    r0 = LD16(r13 + 16);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x06040F40);
    r0 = GCALL4(0x06035752, ((short)r12), r0, (r6 + r2), r7);
    r5 = LD32(r14);
    r0 = LD16(r5 + 16);
    r4 = LD32(r14);
    r5 = LD16(0x060D7B5A + ((short)((((r0 << 1) + r0) << 2) << 1)));
    r0 = LD16(r4 + 20);
    SETSP((sp - 28));
    r0 = GCALL2(0x0602168C, ((r0 & 0xFFFF) * ((short)r12)), (r5 & 0xFFFF));
    r2 = LD32(r14);
    r0 = LD16(r2 + 20);
    r0 = r0 + 1;
    ST16(r2 + 20, r0);
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06040F7C(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL2(0x06022F1C, 20, 0x06041002);
    r5 = r0;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 20, 128);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 18, 0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 18);
    ST16((0x060C1742 + ((r0 & 0xFFFF) << 1)), 0);
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 18);
    ST16((0x060C1746 + ((r0 & 0xFFFF) << 1)), r5);
    r2 = LD32(0x060D7E64);
    ST16(44 + r2, 1);
    r2 = LD32(0x060D7E64);
    ST16(46 + r2, 0x380);
    r2 = LD32(0x060D7E64);
    ST16(r2 + 4, 21);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 10, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 14, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 12, 0);
    r8 = LD32(0x060D7E60);
    SETSP((sp - 12));
    r0 = GCALL0(0x060413C6);
    ST16((r8 + 16), r0);
    r8 = LD32(0x060D7E60);
    SETSP((sp - 12));
    r0 = GCALL1(0x0604142A, 4);
    ST16((r8 + 12), r0);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETPR(LD32((sp - 12)));
    SETR(8, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 0);
    return r0;
}

int f06041128(void)
{
    int r0, r2, r3, r4, r8;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(8));
    ST32((sp - 20), PR());
    SETSP((sp - 24));
    r0 = GCALL2(0x06022F1C, 21, 0x060411C6);
    ST16(sp - 24, r0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 18, 1);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x380);
    r3 = LD32(0x060D7E64);
    ST16(r3 + 4, 20);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 10, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 14, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 12, 0);
    r8 = LD32(0x060D7E60);
    SETSP((sp - 24));
    r0 = GCALL0(0x060413C6);
    ST16((r8 + 16), r0);
    r8 = LD32(0x060D7E60);
    SETSP((sp - 24));
    r0 = GCALL1(0x0604142A, 3);
    ST16((r8 + 12), r0);
    r3 = LD32(0x060D7E64);
    ST16(38 + r3, 8);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(12, 0);
    SETR(14, 0x060D7E60);
    SETSP((sp - 24));
    SETPR(0x06041194);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 20, 64);
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 18);
    ST16((0x060C1742 + ((r0 & 0xFFFF) << 1)), 0);
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 18);
    r3 = LD16(sp - 24);
    r0 = (r0 & 0xFFFF) << 1;
    ST16((0x060C1746 + r0), r3);
    SETPR(LD32((sp - 20)));
    SETR(8, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06041264(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(8));
    ST32((sp - 28), PR());
    r14 = 0x060D7E60;
    r6 = LD32(0x060D7E60);
    r11 = 0x060D7E64;
    r0 = LD16(r6 + 18);
    r5 = LD32(0x060D7E64);
    r7 = ((((r0 & 0xFFFF) << 2) << 1) << 1) + 0x060B6090;
    r10 = r7 + 12;
    r1 = LD16(r10);
    r2 = LD16(50 + r5);
    r13 = 0;
    if ((r2 & 0xFFFF) == r1) {
        r0 = 60;
        r1 = LD16(60 + r5);
        if ((r1 & 0xFFFF) >= 0xFF00) {
            ST16(r6 + 14, r13);
            r8 = LD32(r14);
            SETSP((sp - 28));
            r0 = GCALL0(0x060413C6);
            ST16((r8 + 16), r0);
            r3 = LD32(r11);
            ST16(62 + r3, 0x100);
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0604135C);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
            r2 = LD32(r14);
            r0 = LD16(r2 + 18);
            if (!((r0 & r0) == 0)) {
                r8 = LD32(r14);
                SETSP((sp - 28));
                r0 = GCALL1(0x0604142A, 3);
                ST16((r8 + 12), r0);
                r0 = 64;
                r3 = LD32(r14);
                ST16(r3 + 20, 64);
                r3 = LD32(r14);
                ST32(r3, 0x060411C6);
            } else {
                r8 = LD32(r14);
                SETSP((sp - 28));
                r0 = GCALL1(0x0604142A, 4);
                ST16((r8 + 12), r0);
                r3 = LD32(r14);
                r0 = 128;
                ST16(r3 + 20, 128);
                r3 = LD32(r14);
                ST32(r3, 0x06041002);
            }
        }
    } else {
        r4 = r13;
        r0 = LD16(r7 + 8);
        r12 = 1;
        if ((r0 & r0) == 0) {
            ST16(62 + r5, r13);
            r2 = LD32(r14);
            r0 = LD16(r2 + 16);
            ST16(r2 + 16, (r0 - 1));
            r2 = LD32(r14);
            r0 = LD16(r2 + 16);
            if ((r0 & r0) == 0) {
                r4 = r12;
            }
        } else {
            r0 = LD16(r6 + 14);
            r0 = r0 & 0xFFFF;
            if (!(r0 == 3)) {
                r2 = LD16(50 + r5);
                r0 = LD16(r6 + 14);
                r1 = ((((r0 & 0xFFFF) - 1) << 1) << 1) + r7;
                r0 = LD16(r6 + 12);
                r0 = (r0 & 0xFFFF) << 1;
                r1 = LD16(r0 + r1);
                if (!((r2 & 0xFFFF) == r1)) {
                    r4 = r12;
                } else {
                    ST16(62 + r5, 0x400);
                    r0 = 60;
                    r2 = LD32(r11);
                    r1 = LD16(60 + r2);
                    if ((r1 & 0xFFFF) >= 0xFF00) {
                        r4 = r12;
                    }
                }
            } else {
                r4 = r12;
            }
        }
        if (!((((short)r4) & ((short)r4)) == 0)) {
            r4 = LD32(r14);
            r0 = LD16(r4 + 10);
            SETSP((sp - 28));
            r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
            r2 = LD32(r14);
            ST16(r2 + 10, r13);
            r5 = LD16(r10);
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETR(11, r11);
            SETSP((sp - 28));
            SETPR(0x06041324);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
            r2 = LD32(r11);
            r0 = 62;
            ST16(62 + r2, 0x100);
        }
    }
    SETPR(LD32((sp - 28)));
    SETR(8, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060413C6(void)
{
    return ((GCALL1(0x0600A0EC, 3) + 2) & 0xFFFF) * 60;
}

int f060413E2(void)
{
    int v = (short)TGET(h12);
    int key = GCALL1(0x0600CA6A, TGET(h8)) & 63;

    if (key == 26)
        return 0;
    if (key == 18)
        return 1;
    if ((unsigned)GCALL0(0x0600A0B8) < 16)
        v ^= 1;
    return v;
}

int f0604142A(short arg)
{
    int rnd = GCALL1(0x0600A0EC, 8) + 18;
    int flag;
    int kind;

    GCALL3(0x0600D0E4, (short)TGET(h8), rnd, arg);
    POLL();
    flag = (short)TGET(h12);
    kind = GCALL1(0x0600CA6A, TGET(h8)) & 63;
    if (kind == 26)
        flag = 0;
    else if (kind == 18)
        flag = 1;
    else if ((unsigned int)GCALL0(0x0600A0B8) < 16)
        flag ^= 1;
    return flag;
}

void f0604144E(void)
{
    int mode = TGET(h14);
    gaddr obj;
    int pos;

    if (mode != 2 && mode != 3)
        return;
    obj = LD32(TASK_OBJ);
    pos = (LD16(obj + 16) << 16) | LDU16(obj + 12);
    pos += (TGET(h20) << 8) * (TGET(h12) ? 1 : -1);
    ST16(LD32(TASK_OBJ) + 16, (unsigned)pos >> 16);
    ST16(LD32(TASK_OBJ) + 12, pos);
}

int f060417D0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060417DA);
    r0 = GCALL2(0x060234DE, 18, 57);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f06041AE4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06041AEE);
    r0 = GCALL2(0x060234DE, 35, 51);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f06041B92(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06041B9C);
    r0 = GCALL2(0x060234DE, 37, 40);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f06041C5E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06041C68);
    r0 = GCALL2(0x060234DE, 53, 31);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f06041D8C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06041D96);
    r0 = GCALL2(0x060234DE, 44, 18);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f06041E6A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06041E74);
    r0 = GCALL2(0x060234DE, 22, 4);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f06041F06(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x06041F14);
    r0 = GCALL0(0x06044B40);
    SETSP((sp - 4));
    SETPR(0x06041F1C);
    r0 = GCALL2(0x060446F8, 0, 10);
    SETSP((sp - 4));
    SETPR(0x06041F22);
    r0 = GCALL1(0x06044B54, 0);
    SETSP((sp - 4));
    r0 = GCALL0(0x06045106);
    r0 = LD8(0x060C02A6);
    SETPR(LD32((sp - 4)));
    if (!((r0 & r0) == 0)) {
        r4 = 4;
    } else {
        r4 = 0;
    }
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x060451CC, r4);
    return r0;
}

int f0604203E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06042048);
    r0 = GCALL2(0x060234DE, 13, 36);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f060420D0(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x060420DE);
    r0 = GCALL0(0x06044B40);
    SETSP((sp - 4));
    SETPR(0x060420E6);
    r0 = GCALL2(0x060446F8, 1, 10);
    SETSP((sp - 4));
    SETPR(0x060420EE);
    r0 = GCALL2(0x060446F8, 2, 17);
    SETSP((sp - 4));
    SETPR(0x060420F4);
    r0 = GCALL1(0x06044BB4, 0);
    r0 = LD8(0x060C02A6);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06042124(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0604212E);
    r0 = GCALL2(0x060234DE, 14, 10);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

int f06042402(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0604240A);
    r0 = GCALL0(0x06039FC4);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x06023688);
        return r0;
    }
}

void f0604271C(void)
{
    short ids[5];
    int phase = TGET(h18) & 1;
    int delta = LD16(TASK + 20) - LD32(0x060C02DC);
    int k;

    ids[0] = TGET(h8);
    ids[1] = TGET(h10);
    ids[2] = TGET(h12);
    ids[3] = TGET(h14);
    ids[4] = TGET(h16);
    k = 0;
    do {
        gaddr obj = OBJ(ids[k]);

        ST16(obj + 38, HELPER((int)((16 - k) * delta) >> 12));
        switch (k) {
        case 0:
            ST16(obj + 36, LD16(obj + 36) - (phase + 2));
            break;
        case 1:
            ST16(obj + 36, LD16(obj + 36) - 2);
            break;
        case 2:
            ST16(obj + 36, LD16(obj + 36) - (phase + 1));
            break;
        case 3:
            ST16(obj + 36, LD16(obj + 36) - 1);
            break;
        case 4:
            ST16(obj + 36, LD16(obj + 36) - phase);
            break;
        }
        if (LD16(obj + 36) < -464) {
            ST16(obj + 36, 0);
            GCALL1(0x0600A0EC, 48);
            ST16(obj + 18, k * 10);
        }
    } while (AGAIN(++k < 5));
    TSET(h18, TGET(h18) + 1);
    if (TGET(h18) == 6)
        TSET(h18, 0);
}

void f060429A8(void)
{
    SET(Slot24, ELEM(Slot24, SLOTS, 1), fn, 0x06042864);
}

int f060429B0(void)
{
    int r0, r2, r3, r4;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    SETSP((sp - 20));
    r0 = COPYB((sp - 20), 0x060B20C2, 6);
    SETSP((sp - 20));
    r0 = GCALL2(0x06022F1C, 2, 0x06042A9C);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 20));
        r0 = GCALL1(0x06008A96, 1);
        SETR(13, 0x060D7E60);
        SETSP((sp - 20));
        SETPR(0x060429E4);
        r0 = GCALL1(0x060689F8, (sp - 20));
        r3 = LD32(0x060D7E60);
        r0 = LD16(0x060C02DA);
        ST16(r3 + 10, r0);
        r3 = LD32(0x060D7E60);
        r0 = LD16(0x060C02DE);
        ST16(r3 + 12, r0);
        r3 = LD32(0x060D7E64);
        ST16(44 + r3, 1);
        r3 = LD32(0x060D7E64);
        ST16(46 + r3, 0x200);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 20));
        r0 = GCALL1(0x0606AB24, r4);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606AAC8, r4, 0);
        r3 = LD32(0x060D7E64);
        ST16(r3 + 4, 0x1CC);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606950C, r4, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(13, 0x060D7E60);
        SETR(14, 0x060D7E64);
        SETSP((sp - 20));
        SETPR(0x06042A2C);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 70);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 20));
        r0 = GCALL3(0x0600D0E4, r0, 30, 43);
        r2 = LD32(0x060D7E64);
        r0 = LD16(r2 + 16);
        ST16(r2 + 16, (r0 - 8));
        r3 = LD32(0x060D7E64);
        r0 = LD16(r3 + 18);
        r0 = r0 + 8;
        ST16(r3 + 18, r0);
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06042A9C(void)
{
    int y;

    ST16(LD32(TASK_OBJ) + 36, HELPER(((short)TGET(h10) - LD32(0x060C02D8)) >> 8));
    y = HELPER(((short)TGET(h12) - LD32(0x060C02DC)) >> 8);
    ST16(LD32(TASK_OBJ) + 38, y);
    return y;
}

int f06042AD0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r0 = LD16(0x060D7B80);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 71);
    return r0;
}

int f06042ADC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06022EDA, 2);
    SETSP((sp - 4));
    r0 = GCALL1(0x0600996A, 94);
    SETSP((sp - 4));
    SETPR(0x06042AF2);
    r0 = GCALL2(0x06042B3C, 3, 63);
    SETSP((sp - 4));
    SETPR(0x06042AF8);
    r0 = GCALL2(0x06042B3C, 4, 64);
    SETSP((sp - 4));
    SETPR(0x06042AFE);
    r0 = GCALL2(0x06042B3C, 5, 65);
    SETSP((sp - 4));
    SETPR(0x06042B04);
    r0 = GCALL2(0x06042B3C, 6, 66);
    SETSP((sp - 4));
    SETPR(0x06042B0A);
    r0 = GCALL2(0x06042B3C, 7, 67);
    SETSP((sp - 4));
    SETPR(0x06042B10);
    r0 = GCALL2(0x06042B3C, 8, 68);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06042B3C, 9, 69);
    return r0;
}

int f06042C8C(void)
{
    gaddr obj = LD32(TASK_OBJ);
    int y;

    ST16(obj + 36, LD16(obj + 36) + (short)TGET(h12));
    obj = LD32(TASK_OBJ);
    ST16(obj + 38, LD16(obj + 38) + (short)TGET(h14));
    TSET(h14, TGET(h14) + 1);
    TSET(h10, TGET(h10) + 3);
    ST16(LD32(TASK_OBJ) + 68, (short)TGET(h10) * 2 + 0x100);
    ST16(LD32(TASK_OBJ) + 70, (short)TGET(h10) * 2 + 0x100);
    obj = LD32(TASK_OBJ);
    y = LD16(obj + 18) + LD16(obj + 38);
    if (y <= 240)
        return y;
    return GJUMP0(0x06022F14);
}

int f06042CFE(void)
{
    gaddr mover;
    int d;
    int result;

    ST32(MOVER_PTR, OBJ(LDU16(LD32(CURRENT) + 22)));
    GCALL1(0x0606948A, LD16(LD32(CURRENT) + 22));
    mover = LD32(MOVER_PTR);
    ST16(mover + 38, GCALL0(0x060167DE));
    result = LDU16(LD32(CURRENT) + 82);
    if (result == 6) {
        d = 144 - LDU16(LD32(CURRENT) + 56);
        if ((unsigned int)d < 32) {
            result = 38;
            ST16(LD32(MOVER_PTR) + 38, LD16(LD32(MOVER_PTR) + 38) - LDU8(0x060B6400 + d));
        } else if ((unsigned int)d < 112) {
            result = LD32(MOVER_PTR);
            ST16(result + 38, LD16(result + 38) - 21);
        } else {
            result = 143;
            ST16(LD32(MOVER_PTR) + 38, LD16(LD32(MOVER_PTR) + 38) - LDU8(0x060B6400 + 143 - d));
        }
    }
    return result;
}

int f06042DC8(void)
{
    gaddr mover;
    int d;
    int result;

    ST32(MOVER_PTR, OBJ(LDU16(LD32(CURRENT) + 22)));
    GCALL1(0x0606948A, LD16(LD32(CURRENT) + 22));
    mover = LD32(MOVER_PTR);
    ST16(mover + 38, GCALL0(0x060167DE));
    result = LDU16(LD32(CURRENT) + 82);
    if (result == 4) {
        d = 144 - LDU16(LD32(CURRENT) + 56);
        if ((unsigned int)d < 64) {
            result = 38;
            ST16(LD32(MOVER_PTR) + 38, LD16(LD32(MOVER_PTR) + 38) - LDU8(0x060B6420 + d));
        } else if ((unsigned int)d < 80) {
            result = LD32(MOVER_PTR);
            ST16(result + 38, LD16(result + 38) - 30);
        } else {
            result = 143;
            ST16(LD32(MOVER_PTR) + 38, LD16(LD32(MOVER_PTR) + 38) - LDU8(0x060B6420 + 143 - d));
        }
    }
    return result;
}

int f06042E80(void)
{
    int r0, r1, r3, r4, r13, r14, c3;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    ST32((sp - 24), MACL());
    SETSP((sp - 32));
    r0 = COPYB((sp - 32), 0x060B20C8, 6);
    SETSP((sp - 32));
    r0 = GCALL2(0x06022F1C, 1, 0x0603DDA6);
    if (r0 >= 0) {
        SETSP((sp - 32));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETSP((sp - 32));
        SETPR(0x06042EB4);
        r0 = GCALL1(0x060689F8, (sp - 32));
        r13 = LD32(0x060D7E60);
        r14 = LD32(0x060D7E60);
        r0 = LD16(r13 + 8);
        r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 32));
        r0 = GCALL1(0x060691DA, 10);
        ST16(r14 + 10, r0);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        ST16(44 + r13, 1);
        ST16(r14 + 4, 10);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(11, 0x060C381C);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06042EF2);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 10);
        SETR(11, 0x060C381C);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06042EFE);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 39);
        SETSP((sp - 32));
        r0 = GCALL1(0x0606AB4A, r13);
        SETSP((sp - 32));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606AAC8, r13, 0);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        SETSP((sp - 32));
        r0 = GCALL2(0x0609C0B4, 0x200, 10);
        ST16(46 + r13, 0x380);
        ST16(46 + r14, 0x380);
        SETSP((sp - 32));
        r0 = GCALL2(0x060695B0, r14, 1);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606950C, r13, 1);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 32));
        r0 = GCALL3(0x0600D0E4, r0, 42, 39);
        r0 = LD16(r13 + 16);
        ST16(r14 + 16, r0);
        r0 = LD16(r13 + 18);
        ST16(r14 + 18, r0);
        ST16(36 + r13, 8);
        ST16(38 + r13, -29);
        ST16(36 + r14, 8);
        ST16(38 + r14, -8);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 8);
        c3 = (r0 & 0xFFFF) * 84;
        r0 = 42;
        r3 = (c3 & 0xFFFF) + 0x060C381C;
        r1 = LD16(42 + r3);
        ST16(42 + r3, (r1 | 0x400));
    }
    SETMACL(LD32((sp - 24)));
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06042F96(void)
{
    FRAME(sp, 16);

    COPYB(sp - 16, 0x060B20CE, 6);
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, sp - 16);
    if (LD16(SLOT(1) + 8) == 0)
        return 0;
    GCALL1(0x060692DC, LDU16(SLOT(1) + 10));
    return GCALL1(0x06022EDA, 1);
}

int f06043030(void)
{
    int r0, r1, r3, r4, r13, r14, c3;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    ST32((sp - 24), MACL());
    SETSP((sp - 32));
    r0 = COPYB((sp - 32), 0x060B20D4, 6);
    SETSP((sp - 32));
    r0 = GCALL2(0x06022F1C, 2, 0x0603DDA6);
    if (r0 >= 0) {
        SETSP((sp - 32));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETSP((sp - 32));
        SETPR(0x06043064);
        r0 = GCALL1(0x060689F8, (sp - 32));
        r13 = LD32(0x060D7E60);
        r14 = LD32(0x060D7E60);
        r0 = LD16(r13 + 8);
        r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 32));
        r0 = GCALL1(0x060691DA, 10);
        ST16(r14 + 10, r0);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        ST16(44 + r13, 1);
        ST16(r13 + 4, 0x1CC);
        ST16(r14 + 4, 10);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(11, 0x060C381C);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060430A6);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 46);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 10);
        SETR(11, 0x060C381C);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060430B2);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 40);
        SETSP((sp - 32));
        r0 = GCALL1(0x0606AB4A, r13);
        SETSP((sp - 32));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606AAC8, r13, 0);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        SETSP((sp - 32));
        r0 = GCALL2(0x0609C0B4, 0x200, 10);
        ST16(46 + r13, 0x200);
        ST16(46 + r14, 0x380);
        SETSP((sp - 32));
        r0 = GCALL2(0x060695B0, r14, 1);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606950C, r13, 1);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 32));
        r0 = GCALL3(0x0600D0E4, r0, 36, 20);
        r0 = LD16(r13 + 16);
        ST16(r14 + 16, r0);
        r0 = LD16(r13 + 18);
        ST16(r14 + 18, r0);
        ST16(36 + r13, 8);
        ST16(38 + r13, 6);
        ST16(36 + r14, 8);
        ST16(38 + r14, 4);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 8);
        c3 = (r0 & 0xFFFF) * 84;
        r0 = 42;
        r3 = (c3 & 0xFFFF) + 0x060C381C;
        r1 = LD16(42 + r3);
        ST16(42 + r3, (r1 | 0x400));
    }
    SETMACL(LD32((sp - 24)));
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043194(void)
{
    FRAME(sp, 16);

    COPYB(sp - 16, 0x060B20DA, 6);
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, sp - 16);
    if (LD16(SLOT(2) + 8) == 0)
        return 0;
    GCALL1(0x060692DC, LDU16(SLOT(2) + 10));
    return GCALL1(0x06022EDA, 2);
}

int f060431D2(void)
{
    int r0, r2, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    SETSP((sp - 28));
    r0 = COPYB((sp - 28), 0x060B20E0, 8);
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, 11, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 28));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETSP((sp - 28));
        SETPR(0x0604320E);
        r0 = GCALL1(0x060689F8, (sp - 28));
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06043230);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 42);
        SETSP((sp - 28));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 28));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(r14 + 4, 20);
        ST16(46 + r14, 0x380);
        SETSP((sp - 28));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 28));
        r0 = GCALL3(0x0600D0E4, r0, 11, 51);
        ST16(36 + r14, 0);
        r0 = 38;
        ST16(38 + r14, 0);
        r3 = LD32(0x060D7E60);
        ST32(r3, 0x0603DDA6);
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0604327A(void)
{
    FRAME(sp, 12);

    COPYB(sp - 12, 0x060B20E8, 8);
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, sp - 12);
    return GCALL1(0x06022EDA, 11);
}

int f06043342(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r0 = LD16(0x060D7C58);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 41);
    return r0;
}

int f060433AC(void)
{
    int r0, r2, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    SETSP((sp - 28));
    r0 = COPYB((sp - 28), 0x060B20F0, 8);
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, 10, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 28));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETSP((sp - 28));
        SETPR(0x060433E8);
        r0 = GCALL1(0x060689F8, (sp - 28));
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0604340A);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 44);
        SETSP((sp - 28));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 28));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(r14 + 4, 20);
        ST16(46 + r14, 0x380);
        SETSP((sp - 28));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 28));
        r0 = GCALL3(0x0600D0E4, r0, 22, 3);
        ST16(36 + r14, 0);
        r0 = 38;
        ST16(38 + r14, 0);
        r3 = LD32(0x060D7E60);
        ST32(r3, 0x0603DDA6);
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043454(void)
{
    FRAME(sp, 12);

    COPYB(sp - 12, 0x060B20F8, 8);
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, sp - 12);
    return GCALL1(0x06022EDA, 10);
}

int f06043480(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x0600996A, 80);
    r0 = LD16(0x060D7C40);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 45);
    return r0;
}

int f0604352C(void)
{
    int r0, r2, r4, r8, r10, r11, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 48);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 48));
    r0 = COPYB((sp - 48), 0x060B2100, 10);
    SETSP((sp - 48));
    r0 = GCALL2(0x06022F1C, 12, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 48));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(12, 0x060D7E60);
        SETSP((sp - 48));
        SETPR(0x06043572);
        r0 = GCALL1(0x060689F8, (sp - 48));
        r13 = LD32(0x060D7E60);
        r0 = LD16(r13 + 8);
        r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(r13 + 4, 30);
        r11 = LD32(0x060D7E60);
        SETSP((sp - 48));
        r0 = GCALL1(0x060691DA, 20);
        ST16(r11 + 10, r0);
        r14 = LD32(0x060D7E60);
        r11 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETR(9, 0x060691DA);
        SETR(10, 0x060C381C);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x060435A0);
        r0 = GCALL1(0x060691DA, 40);
        ST16(r14 + 12, r0);
        r8 = LD32(0x060D7E60);
        r8 = r8 + 14;
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETR(8, r8);
        SETR(10, 0x060C381C);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x060435B4);
        r0 = GCALL1(0x060691DA, 40);
        ST16(r8, r0);
        r10 = 0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF);
        ST16(44 + r13, 1);
        ST16(44 + r11, 1);
        ST16(44 + r14, 1);
        ST16(44 + r10, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(9, 0x06068A8E);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x060435D8);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 5);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 10);
        SETR(9, 0x06068A8E);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x060435E2);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 6);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 12);
        SETR(9, 0x06068A8E);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x060435EC);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 7);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 14);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x060435F6);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 15);
        SETSP((sp - 48));
        r0 = GCALL1(0x0606AB4A, r13);
        SETR(9, 0x0606AB4A);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06043600);
        r0 = GCALL1(0x0606AB4A, r11);
        SETR(9, 0x0606AB4A);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06043604);
        r0 = GCALL1(0x0606AB4A, r14);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06043608);
        r0 = GCALL1(0x0606AB4A, r10);
        SETSP((sp - 48));
        r0 = GCALL2(0x0606AAC8, r13, 7);
        SETR(9, 0x0606AAC8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06043616);
        r0 = GCALL2(0x0606AAC8, r11, 0);
        SETR(9, 0x0606AAC8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x0604361C);
        r0 = GCALL2(0x0606AAC8, r14, 1);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06043622);
        r0 = GCALL2(0x0606AAC8, r10, 0);
        ST16(46 + r10, 0x380);
        ST16(46 + r14, 0x380);
        ST16(46 + r11, 0x380);
        ST16(46 + r13, 0x380);
        SETSP((sp - 48));
        r0 = GCALL2(0x0606950C, r13, 0);
        SETR(9, 0x0606950C);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x0604363C);
        r0 = GCALL2(0x0606950C, r11, 0);
        SETR(9, 0x0606950C);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06043642);
        r0 = GCALL2(0x0606950C, r14, 0);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06043648);
        r0 = GCALL2(0x0606950C, r10, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 48));
        r0 = GCALL3(0x0600D0E4, r0, 21, 56);
        ST16(36 + r10, 2);
        ST16(36 + r14, 2);
        ST16(36 + r11, 2);
        ST16(36 + r13, 2);
        ST16(38 + r10, -2);
        ST16(38 + r14, -2);
        ST16(38 + r11, -2);
        ST16(38 + r13, -2);
        r0 = LD16(r13 + 16);
        ST16(r14 + 16, r0);
        ST16(r11 + 16, r0);
        ST16(r10 + 16, r0);
        r0 = LD16(r13 + 18);
        ST16(r14 + 18, r0);
        ST16(r11 + 18, r0);
        ST16(r10 + 18, r0);
        r0 = LD16(r14 + 16);
        ST16(r14 + 20, r0);
        r0 = LD16(r14 + 16);
        ST16(r14 + 24, (r0 + 23));
        ST8(78 + r13, 10);
        r0 = LD16(r14 + 18);
        ST16(r14 + 22, r0);
        r0 = LD16(r14 + 18);
        r0 = r0 + 29;
        ST16(r14 + 26, r0);
    }
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060436E8(void)
{
    FRAME(sp, 24);
    gaddr buf = sp - 24;
    int result;

    COPYB(buf, 0x060B210A, 10);
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, buf);
    result = LD16(0x060D7C70);
    if (result != 0) {
        GCALL1(0x060692DC, LDU16(0x060D7C68 + 10));
        GCALL1(0x060692DC, LDU16(0x060D7C68 + 12));
        GCALL1(0x060692DC, LDU16(0x060D7C68 + 14));
        result = GCALL1(0x06022EDA, 12);
    }
    return result;
}

int f06043736(void)
{
    int r0, r4;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    r0 = LD16(0x060D7C74);
    SETR(14, 0x060D7C68);
    SETSP((sp - 12));
    SETPR(0x06043748);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 7);
    r0 = LD16(0x060D7C76);
    SETR(14, 0x060D7C68);
    SETSP((sp - 12));
    SETPR(0x06043752);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 15);
    r0 = LD16(0x060D7C74);
    r4 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(r4 + 18);
    ST16(r4 + 22, r0);
    r0 = LD16(r4 + 18);
    ST16(r4 + 26, (r0 + 14));
    r0 = LD16(0x060D7C70);
    ST16((80 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0);
    r0 = LD16(0x060D7C70);
    ST16((82 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0);
    r0 = LD16(0x060D7C70);
    ST8(78 + (0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 242);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 78;
}

int f060437A6(int n)
{
    int obj = OBJ(LDU16(0x060D7C68 + 12));
    int top;

    ST8(OBJ(LDU16(0x060D7C68 + 8)) + 78, n >= 6 ? 10 : 242 + n);
    ST16(obj + 22, LD16(obj + 18));
    top = LD16(obj + 18) + (n >= 6 ? 29 : n + 14);
    ST16(obj + 26, top);
    return top;
}

int f0604380C(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), R(14));
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 18);
    if (((r0 & 0xFFFF) & 224) == 0) {
        r0 = LD16(r14 + 18);
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP1(0x060437A6, (31 & (r0 & 0xFFFF)));
        return r0;
    } else {
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x06043736);
        return r0;
    }
}

int f06043854(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r12, r13;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    ST16(sp - 32, r5);
    ST16(sp - 24, r6);
    ST16(sp - 28, r7);
    r12 = LD32(sp + 20);
    SETSP((sp - 32));
    r0 = GCALL2(0x06022F1C, r4, 0x0603DDA6);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 32));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(12, r12);
        SETR(14, 0x060D7E60);
        SETSP((sp - 32));
        SETPR(0x0604388E);
        r0 = GCALL1(0x060689F8, r12);
        r13 = LD32(0x060D7E60);
        r0 = LD16(r13 + 8);
        r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r13, 1);
        SETSP((sp - 32));
        r0 = GCALL1(0x0606AB4A, r13);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606AAC8, r13, 0);
        ST16(46 + r13, 0x380);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606950C, r13, 0);
        r0 = LD16(sp - 24);
        r6 = r0;
        r5 = LD16(sp - 32);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 32));
        r0 = GCALL3(0x0600D0E4, r0, r5, r6);
        r2 = LD16(38 + (sp - 32));
        ST16(36 + r13, r2);
        r3 = LD16(42 + (sp - 32));
        ST16(38 + r13, r3);
        r2 = LD32(0x060D7E60);
        r0 = LD16(sp - 28);
        r3 = (r0 & 0xFFFF) << 8;
        r0 = LD16((sp + 14));
        ST16(r2 + 16, ((r0 & 255) + r3));
        r2 = LD32(0x060D7E60);
        r0 = LD16(34 + (sp - 32));
        r3 = (r0 & 0xFFFF) << 8;
        r0 = LD16((sp + 18));
        ST16(r2 + 18, ((r0 & 255) + r3));
        r2 = LD32(0x060D7E60);
        r0 = LD16(r12);
        ST16(r2 + 10, r0);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r12 + 2);
        ST16(r3 + 12, r0);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r12 + 4);
        ST16(r3 + 14, r0);
        r5 = LD32(0x060D7E60);
        r0 = LD16(r5 + 10);
        r4 = LD32(0x060D7E60);
        r5 = r0 & 0xFFFF;
        r0 = LD16(r4 + 8);
        SETR(13, r13);
        SETR(14, 0x060D7E60);
        SETSP((sp - 32));
        SETPR(0x06043930);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
        r2 = LD32(0x060D7E60);
        ST16(r2 + 20, 255);
        r0 = 42;
        r2 = LD16(42 + r13);
        ST16(42 + r13, (r2 | 0x400));
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043A4E(void)
{
    int r0, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r13 = 0x060D7E60;
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 8);
    r2 = LD16((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C3858);
    r0 = 0xFF00;
    if ((r2 & 0xFFFF) >= 0xFF00) {
        r0 = LD16(r14 + 8);
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x06043A7A);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
        r2 = LD32(r13);
        ST32(r2, 0x0603DDA6);
        r2 = LD32(r13);
        r0 = 255;
        ST16(r2 + 20, 255);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043B06(void)
{
    int r0, r2, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r13 = 0x060D7E60;
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 8);
    r2 = LD16((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C3858);
    r0 = 0xFF00;
    if ((r2 & 0xFFFF) >= 0xFF00) {
        r0 = LD16(r14 + 10);
        r5 = r0 & 0xFFFF;
        r0 = LD16(r14 + 8);
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x06043B34);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
        r2 = LD32(r13);
        r0 = 255;
        ST32(r2, 0x0603DDA6);
        r2 = LD32(r13);
        ST16(r2 + 20, 255);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043B78(int n)
{
    FRAME(sp, 16);
    gaddr buf = sp - 16;
    gaddr slot = SLOT(n);

    ST16(buf, LD16(slot + 10));
    ST16(buf + 2, LD16(slot + 12));
    ST16(buf + 4, LD16(slot + 14));
    ST16(buf + 6, -1);
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, buf);
    return GCALL1(0x06022EDA, n);
}

int f06043BFC(int n)
{
    if (LD16(0x060D7B5C + (short)(n * 24)))
        return -1;
    return 0;
}

int f06043C7A(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), PR());
    SETSP((sp - 12));
    r0 = COPYB((sp - 12), 0x060B2114, 8);
    ST32((sp - 16), (sp - 12));
    ST32((sp - 20), 8);
    ST32((sp - 24), 0);
    ST32((sp - 28), 32);
    ST32((sp - 32), 0);
    ST32((sp - 36), 45);
    SETSP((sp - 36));
    SETPR(0x06043CA8);
    r0 = GCALL4(0x06043854, 6, 35, 48, 35);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06043CB0(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 16));
    r0 = COPYB((sp - 16), 0x060B211C, 8);
    ST32((sp - 20), (sp - 16));
    ST32((sp - 24), 0);
    ST32((sp - 28), -8);
    ST32((sp - 32), 0);
    ST32((sp - 36), 0);
    ST32((sp - 40), 37);
    SETSP((sp - 40));
    SETPR(0x06043CDE);
    r0 = GCALL4(0x06043854, 7, 37, 39, 48);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043D18(void)
{
    int r0, r4;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    SETSP((sp - 20));
    r0 = COPYB((sp - 16), 0x060B2124, 8);
    ST32((sp - 24), (sp - 16));
    ST32((sp - 28), -8);
    ST32((sp - 32), 4);
    ST32((sp - 36), -8);
    ST32((sp - 40), 4);
    ST32((sp - 44), 0);
    SETSP((sp - 44));
    SETPR(0x06043D4A);
    r0 = GCALL4(0x06043854, 3, 19, 57, 0);
    ST32(sp - 20, 0x060D7B90);
    r0 = LD16(0x060D7B98);
    ST16((0x060C384A + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 0x200);
    r4 = LD32(sp - 20);
    r0 = LD16(r4 + 8);
    SETSP((sp - 44));
    r0 = GCALL2(0x06069546, (r0 & 0xFFFF), 0);
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06043D76(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 16));
    r0 = COPYB((sp - 16), 0x060B212C, 8);
    ST32((sp - 20), (sp - 16));
    ST32((sp - 24), 8);
    ST32((sp - 28), 0);
    ST32((sp - 32), 0);
    ST32((sp - 36), 0);
    ST32((sp - 40), 25);
    SETSP((sp - 40));
    SETPR(0x06043DA4);
    r0 = GCALL4(0x06043854, 4, 53, 30, 53);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043DAC(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), PR());
    SETSP((sp - 12));
    r0 = COPYB((sp - 12), 0x060B2134, 8);
    ST32((sp - 16), (sp - 12));
    ST32((sp - 20), 0);
    ST32((sp - 24), -8);
    ST32((sp - 28), 0);
    ST32((sp - 32), -8);
    ST32((sp - 36), 18);
    SETSP((sp - 36));
    SETPR(0x06043DD8);
    r0 = GCALL4(0x06043854, 5, 43, 18, 30);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06043E00(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 56);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST16(sp - 48, r5);
    ST16(sp - 52, r6);
    SETSP((sp - 52));
    r0 = GCALL2(0x06022F1C, r4, 0x06043FAE);
    if (r0 >= 0) {
        r9 = 1;
        r13 = 0x060D7E60;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 1);
        SETSP((sp - 52));
        r0 = GCALL2(0x06008A6A, 8, 1);
        r0 = LD16(sp - 48);
        SETR(9, 1);
        SETR(13, 0x060D7E60);
        SETSP((sp - 52));
        SETPR(0x06043E42);
        r0 = GCALL1(0x06068BDC, (r0 & 0xFFFF));
        r4 = LD16(sp - 52);
        SETR(9, 1);
        SETR(13, 0x060D7E60);
        SETSP((sp - 52));
        SETPR(0x06043E4A);
        r0 = GCALL1(0x06068BDC, (r4 & 0xFFFF));
        r14 = (sp - 52) + 8;
        r11 = 0x1E0;
        r2 = LD32(0x060D7E60);
        r0 = LD16(sp - 48);
        ST16(r2 + 16, r0);
        r3 = LD32(0x060D7E60);
        r0 = LD16(sp - 52);
        ST16(r3 + 18, r0);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 8);
        ST16(r14, r0);
        r0 = LD32(0x060D7E60);
        ST32((sp - 56), (10 + r0));
        SETSP((sp - 56));
        r0 = GCALL1(0x060691DA, 0x1E0);
        r2 = LD32((sp - 56));
        ST16(r2, r0);
        ST16(r14 + 2, r0);
        r0 = LD32(0x060D7E60);
        ST32((sp - 56), (12 + r0));
        SETR(9, 1);
        SETR(11, 0x1E0);
        SETR(12, 0x060691DA);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x06043E82);
        r0 = GCALL1(0x060691DA, 0x1E0);
        r2 = LD32((sp - 56));
        ST16(r2, r0);
        ST16(r14 + 4, r0);
        r0 = LD32(0x060D7E60);
        ST32((sp - 56), (14 + r0));
        SETR(9, 1);
        SETR(11, 0x1E0);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x06043E94);
        r0 = GCALL1(0x060691DA, 0x1E0);
        r2 = LD32((sp - 56));
        r8 = 0;
        r12 = 0x0600A10E;
        ST16(r2, r0);
        r10 = 0 + r14;
        ST16(r14 + 6, r0);
        do {
            r2 = LD16(r10);
            r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(44 + r14, r9);
            ST16(r14 + 4, r11);
            SETSP((sp - 52));
            r0 = GCALL3(r12, 0x140, r5, r6);
            ST16(r14 + 16, r0);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x06043EC2);
            r0 = GCALL1(r12, 224);
            ST16(r14 + 18, r0);
            SETSP((sp - 52));
            r0 = GCALL1(0x0606AB4A, r14);
            SETSP((sp - 52));
            r0 = GCALL2(0x0606AAC8, r14, 0);
            r5 = 1;
            ST16(46 + r14, 0x380);
            SETSP((sp - 52));
            r0 = GCALL2(0x0606950C, r14, 1);
            r8 = r8 + 1;
            r10 = r10 + 2;
        } while (AGAIN(!((r8 & 0xFFFF) >= 4)));
        r1 = LD32(r13);
        ST32((sp - 56), (4 + r1));
        SETSP((sp - 56));
        SETPR(0x06043EF8);
        r0 = GCALL3(r12, 120, r5, r6);
        r2 = LD32((sp - 56));
        ST16(r2, r0);
    }
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06043F48(int n)
{
    gaddr slot = SLOT(n);

    if (LD16(slot + 8) == 0)
        return 0;
    GCALL1(0x060692DC, LDU16(slot + 10));
    GCALL1(0x060692DC, LDU16(slot + 12));
    GCALL1(0x060692DC, LDU16(slot + 14));
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068CC4, LDU16(slot + 16));
    GCALL1(0x06068CC4, LDU16(slot + 18));
    return GJUMP1(0x06022EDA, n);
}

int f06043FAE(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 104);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 100));
    r0 = COPYW(0x06094450, (sp - 68), 0x060B213C, 16);
    SETSP((sp - 100));
    r0 = COPYW(0x06094450, (sp - 84), 0x060B214C, 16);
    r12 = 0x060D7E60;
    r1 = LD32(0x060D7E60);
    r9 = (sp - 100) + 8;
    r0 = LD16(r1 + 8);
    r11 = (sp - 100) + 48;
    ST16(r9, r0);
    ST32(r11, ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 10);
    ST16(r9 + 2, r0);
    ST32(r11 + 4, ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 12);
    ST16(r9 + 4, r0);
    ST32(r11 + 8, ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    r0 = LD32(0x060D7E60);
    r14 = 0;
    r8 = 0x06068A8E;
    r13 = 1;
    r0 = LD16(r0 + 14);
    ST16(r9 + 6, r0);
    ST32(r11 + 12, (0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF)));
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 20);
    ST16(sp - 96, (((int)((unsigned)(r0 & 0xFFFF) >> 2)) & 3));
    while (1) {
        r0 = LD16(sp - 96);
        r0 = r0 & 0xFFFF;
        r4 = 0;
        if (r0 == 0) {
            r5 = r14 & 0xFFFF;
            if ((r5 & r5) == 0) {
                r4 = r13;
            } else {
                if (r5 == 3) {
                    r4 = r13;
                }
            }
        } else {
            if (r0 == 1) {
                r5 = r14 & 0xFFFF;
                if (r5 == 1) {
                    r4 = r13;
                } else {
                    if ((r5 & r5) == 0) {
                        r4 = r13;
                    }
                }
            } else {
                if (r0 == 2) {
                    r5 = r14 & 0xFFFF;
                    if (r5 == 2) {
                        r4 = r13;
                    } else {
                        if (r5 == 1) {
                            r4 = r13;
                        }
                    }
                } else {
                    if (r0 == 3) {
                        r5 = r14 & 0xFFFF;
                        if (r5 == 3) {
                            r4 = r13;
                        } else {
                            if (r5 == 2) {
                                r4 = r13;
                            }
                        }
                    }
                }
            }
        }
        ST32(sp - 100, (((r14 & 0xFFFF) << 1) + r9));
        if (((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0) {
            r5 = LD32(r12);
            r0 = LD16(r5 + 18);
            r4 = LD32(sp - 100);
            r4 = LD16(r4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 100));
            SETPR(0x0604414A);
            r0 = GCALL2(r8, (r4 & 0xFFFF), (r0 & 0xFFFF));
        } else {
            r5 = LD32(r12);
            r10 = (r14 & 0xFFFF) << 2;
            r4 = LD32(sp - 100);
            r0 = LD16(r5 + 16);
            r4 = LD16(r4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 100));
            SETPR(0x060440E4);
            r0 = GCALL2(r8, (r4 & 0xFFFF), (r0 & 0xFFFF));
            if (!((r0 & r0) == 0)) {
                r3 = r10 + r11;
                ST32(sp - 100, r3);
                r2 = LD32(r3);
                ST32((sp - 104), (16 + r2));
                SETSP((sp - 104));
                r0 = GCALL1(0x0600A10E, 0x140);
                r3 = LD32((sp - 104));
                ST16(r3, r0);
                r2 = LD32(sp - 100);
                r3 = LD32(r2);
                ST32((sp - 104), (18 + r3));
                SETSP((sp - 104));
                r0 = GCALL1(0x0600A10E, 224);
                r2 = LD32((sp - 104));
                ST16(r2, r0);
            }
            r4 = r10 + r11;
            r3 = LD32(r4);
            r0 = LD16(r3 + 16);
            r2 = LD32(((sp - 68) + r10));
            ST16(r3 + 16, (r0 + r2));
            r3 = LD32(r4);
            r0 = LD16(r3 + 18);
            r2 = LD32(((sp - 84) + r10));
            ST16(r3 + 18, (r0 + r2));
        }
        r14 = r14 + 1;
        if ((r14 & 0xFFFF) >= 4) {
            break;
        }
        POLL();
    }
    r1 = LD32(r12);
    r0 = LD16(r1 + 20);
    r0 = r0 + 1;
    ST16(r1 + 20, r0);
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06044176(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0604417E);
    r0 = GCALL2(0x060441AC, 13, 22);
    SETSP((sp - 4));
    SETPR(0x06044184);
    r0 = GCALL2(0x060441AC, 14, 23);
    SETSP((sp - 4));
    SETPR(0x0604418A);
    r0 = GCALL2(0x060441AC, 15, 24);
    SETSP((sp - 4));
    SETPR(0x06044190);
    r0 = GCALL2(0x060441AC, 16, 25);
    SETSP((sp - 4));
    SETPR(0x06044196);
    r0 = GCALL2(0x060441AC, 17, 26);
    SETSP((sp - 4));
    SETPR(0x0604419C);
    r0 = GCALL2(0x060441AC, 18, 27);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x060441AC, 19, 28);
    return r0;
}

void f060442A0(int n)
{
    gaddr slot = SLOT(n);

    ST32(TASK_PTR, slot);
    if (LD16(slot + 8) == 0)
        return;
    GCALL1(0x060692DC, LDU16(slot + 10));
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068CC4, LDU16(LD32(TASK_PTR) + 18));
    GJUMP1(0x06022EDA, n);
}

int f06044340(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 80);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r14 = 0x060D7E60;
    r10 = (sp - 76) + 28;
    r3 = (sp - 76) + 32;
    ST32(sp - 64, r3);
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 8);
    ST16(r10, r0);
    ST32(r3, ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 10);
    ST16(r10 + 2, r0);
    ST32(sp - 40, (0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF)));
    r13 = 0;
    r9 = (sp - 76) + 24;
    r3 = r9;
    ST32(sp - 60, r3);
    r11 = 0;
    r1 = LD32(0x060D7E60);
    r8 = 1;
    r0 = LD16(r1 + 12);
    ST16(r3, r0);
    r3 = r3 + 2;
    ST32(sp - 56, r3);
    r1 = LD32(0x060D7E60);
    r0 = LD16(r1 + 14);
    ST16(r3, r0);
    r3 = LD32(sp - 60);
    ST32(sp - 72, r3);
    r1 = LD32(sp - 64);
    ST32(sp - 76, r1);
    r3 = LD32(sp - 64);
    ST32(sp - 68, r3);
    do {
        r12 = (r11 & 0xFFFF) << 1;
        r3 = LD16(r9 + r12);
        if (((r3 & 0xFFFF) & (r3 & 0xFFFF)) == 0) {
            r5 = LD32(r14);
            r0 = LD16(r5 + 18);
            r4 = LD16(r10 + r12);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 76));
            SETPR(0x060443F2);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), (r0 & 0xFFFF));
            if (!((r0 & r0) == 0)) {
                r12 = LD32(sp - 68);
                r3 = LD32(r12);
                ST32((sp - 80), (16 + r3));
                SETSP((sp - 80));
                r0 = GCALL1(0x0600A10E, 0x140);
                r2 = LD32((sp - 80));
                ST16(r2, r0);
                r3 = LD32(r12);
                ST16(r3 + 18, r13);
            }
            r4 = LD32(sp - 76);
            r1 = LD32(r14);
            r0 = LD16(r1 + 16);
            r3 = LD32(r4);
            if (((r0 & 0xFFFF) & r8) == 0) {
                r2 = r8;
            } else {
                r2 = 0;
            }
            r0 = LD16(r3 + 18);
            ST16(r3 + 18, (r0 + r2));
            r3 = LD32(r4);
            r3 = r3 + 36;
            r0 = LD32(r14);
            r0 = LD16(r0 + 16);
            r2 = LD8(((r0 & 0xFFFF) & 31) + 0x060B6460);
            r0 = LD16(r3);
            ST16(r3, (r0 + r2));
            r3 = LD32(r4);
            r0 = LD16(r3 + 18);
            if (r0 > 240) {
                r0 = LD32(sp - 72);
                ST32((sp - 80), r0);
                SETSP((sp - 80));
                r0 = GCALL1(0x0600A10E, 30);
                r3 = LD32((sp - 80));
                ST16(r3, r0);
                r2 = LD32(r14);
                ST16(r2 + 16, r13);
            }
        } else {
            r4 = LD16(r10 + r12);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 76));
            SETPR(0x060443C8);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0);
            r1 = LD32((((r11 & 0xFFFF) << 2) + (sp - 44)));
            ST16(36 + r1, r13);
            r0 = r9;
            r2 = LD16(r0 + r12);
            ST16(r0 + r12, (r2 - 1));
        }
        r11 = r11 + 1;
        r3 = LD32(sp - 72);
        ST32(sp - 72, (r3 + 2));
        r2 = LD32(sp - 76);
        ST32(sp - 76, (r2 + 4));
        r1 = LD32(sp - 68);
        ST32(sp - 68, (r1 + 4));
    } while (AGAIN(!((r11 & 0xFFFF) >= 2)));
    r2 = LD32(r14);
    r0 = LD16(r2 + 16);
    ST16(r2 + 16, (r0 + 1));
    r3 = LD32(r14);
    r0 = LD32(sp - 60);
    r0 = LD16(r0);
    ST16(r3 + 12, r0);
    r3 = LD32(r14);
    r0 = LD32(sp - 56);
    r0 = LD16(r0);
    ST16(r3 + 14, r0);
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060444BC(int r4, int r5, int r6)
{
    int r0, r1, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST16(sp - 20, r5);
    ST16(sp - 24, r6);
    SETSP((sp - 24));
    r0 = GCALL2(0x06022F1C, r4, 0x060445DC);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 24));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(13, 0x060D7E60);
        SETR(14, 0x06068BDC);
        SETSP((sp - 24));
        SETPR(0x060444EE);
        r0 = GCALL1(0x06068BDC, 58);
        SETR(13, 0x060D7E60);
        SETR(14, 0x06068BDC);
        SETSP((sp - 24));
        SETPR(0x060444F2);
        r0 = GCALL1(0x06068BDC, 59);
        SETR(13, 0x060D7E60);
        SETSP((sp - 24));
        SETPR(0x060444F6);
        r0 = GCALL1(0x06068BDC, 60);
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        SETSP((sp - 24));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 24));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(46 + r14, 0x380);
        SETSP((sp - 24));
        r0 = GCALL2(0x0606950C, r14, 0);
        r6 = LD16(sp - 24);
        r0 = LD16(sp - 20);
        r4 = LD32(0x060D7E60);
        r5 = r0;
        r0 = LD16(r4 + 8);
        SETSP((sp - 24));
        r0 = GCALL3(0x0600D0E4, r0, r5, r6);
        ST16(38 + r14, 0);
        ST16(36 + r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(13, 0x060D7E60);
        SETSP((sp - 24));
        SETPR(0x0604454E);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 58);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 8);
        r3 = ((r0 & 0xFFFF) * 84) & 0xFFFF;
        r1 = LD16(0x060C3846 + r3);
        ST16(0x060C3846 + r3, (r1 | 0x400));
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 24));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        r3 = r0;
        r0 = 0x060EC8B0;
        r3 = r3 << 1;
        r1 = LD16(0x060EC8B0 + r3);
        ST16(0x060EC8B0 + r3, (r1 | 0x4380));
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060445DC(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 8));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r4 = LD16(((r0 - 1) << 1) + 0x060EC8B0);
    r4 = (r4 & 0xFFFF) & 7;
    r0 = (r0 + 1) << 1;
    r3 = LD16(r0 + 0x060EC8B0);
    r5 = (r3 & 0xFFFF) & 7;
    if (!((r4 & r4) == 0)) {
        r0 = r4;
        if (r0 == 4) {
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        } else {
            r0 = r4;
            if (r0 == 2) {
                SETPR(LD32((sp - 8)));
                SETR(14, LD32((sp - 4)));
                return r0;
            } else {
                r0 = r5;
                if (r0 == 4) {
                    SETPR(LD32((sp - 8)));
                    SETR(14, LD32((sp - 4)));
                    return r0;
                } else {
                    r0 = r5;
                    if (r0 == 2) {
                        SETPR(LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        return r0;
                    } else {
                        SETSP((sp - 8));
                        r0 = GCALL1(0x0600996A, 81);
                        r2 = LD32(r14);
                        ST32(r2, 0x06044654);
                        r2 = LD32(r14);
                        ST16(r2 + 10, 90);
                        r4 = LD32(r14);
                        r0 = LD16(r4 + 8);
                        SETPR(LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        UNFRAME(sp);
                        SETSP(sp);
                        r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 59);
                        return r0;
                    }
                }
            }
        }
    } else {
        if ((r5 & r5) == 0) {
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        } else {
            r0 = r4;
            if (r0 == 4) {
                SETPR(LD32((sp - 8)));
                SETR(14, LD32((sp - 4)));
                return r0;
            } else {
                r0 = r4;
                if (r0 == 2) {
                    SETPR(LD32((sp - 8)));
                    SETR(14, LD32((sp - 4)));
                    return r0;
                } else {
                    r0 = r5;
                    if (r0 == 4) {
                        SETPR(LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        return r0;
                    } else {
                        r0 = r5;
                        if (r0 == 2) {
                            SETPR(LD32((sp - 8)));
                            SETR(14, LD32((sp - 4)));
                            return r0;
                        } else {
                            SETSP((sp - 8));
                            r0 = GCALL1(0x0600996A, 81);
                            r2 = LD32(r14);
                            ST32(r2, 0x06044654);
                            r2 = LD32(r14);
                            ST16(r2 + 10, 90);
                            r4 = LD32(r14);
                            r0 = LD16(r4 + 8);
                            SETPR(LD32((sp - 8)));
                            SETR(14, LD32((sp - 4)));
                            UNFRAME(sp);
                            SETSP(sp);
                            r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 59);
                            return r0;
                        }
                    }
                }
            }
        }
    }
}

int f060446F8(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 48);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST16(sp - 40, r4);
    ST16(sp - 44, r5);
    r0 = LD16(sp - 40);
    r4 = LD16(sp - 44);
    r13 = (((((r0 & 0xFFFF) << 2) << 2) + (r0 & 0xFFFF)) << 1) + 0x060B64A0;
    SETSP((sp - 44));
    r0 = GCALL2(0x06022F1C, (r4 & 0xFFFF), 0x06044868);
    r14 = 0x060D7E60;
    r11 = 1;
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    r0 = LD32(0x060D7E60);
    ST16((10 + r0), 1);
    ST16(sp - 36, 1);
    r3 = LD32(0x060D7E60);
    r0 = LD16(sp - 40);
    ST16(r3 + 12, r0);
    r3 = LD32(0x060D7E60);
    ST32((sp - 48), (14 + r3));
    r0 = LD16(r13 + 2);
    r4 = LD16(r13);
    SETSP((sp - 48));
    r0 = GCALL2(0x0600C950, (r4 & 0xFFFF), (r0 & 0xFFFF));
    r10 = 1;
    r9 = 0x06068A8E;
    r1 = LD32((sp - 48));
    r12 = 0x060D7E64;
    ST16(r1, r0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(r13 + 4);
    ST16(r3 + 16, r0);
    r13 = r13 + 6;
    while (1) {
        r3 = LD16(r13);
        if ((r3 & r3) == 0) {
            break;
        } else {
            r4 = LD16(sp - 44);
            SETSP((sp - 44));
            r0 = GCALL2(0x06022F1C, ((r4 & 0xFFFF) + (r10 & 0xFFFF)), 0x0604490A);
            r3 = LD32(r12);
            ST16(44 + r3, r11);
            r8 = r13 + 2;
            r3 = LD32(r12);
            r1 = LD16(42 + r3);
            ST16(42 + r3, (r1 | 0x400));
            r3 = LD32(r14);
            r0 = LD16(sp - 44);
            ST16(r3 + 10, r0);
            r3 = LD32(r12);
            ST16(38 + r3, -2);
            r6 = LD16(r8);
            r5 = LD16(r13);
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETSP((sp - 44));
            r0 = GCALL3(0x0600D0E4, r0, r5, r6);
            r2 = LD32(r14);
            ST32((sp - 48), (14 + r2));
            r5 = LD16(r8);
            r4 = LD16(r13);
            SETSP((sp - 48));
            r0 = GCALL2(0x0600C950, (r4 & 0xFFFF), (r5 & 0xFFFF));
            r8 = r0;
            r3 = LD32((sp - 48));
            ST16(r3, r0);
            r2 = LD32(r14);
            ST16(r2 + 12, r11);
            r3 = LD32(r12);
            ST16(46 + r3, 0x200);
            r0 = LD16(sp - 36);
            if ((r0 & r0) == 0) {
                r4 = LD32(r14);
                r0 = LD16(r4 + 8);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x06044804);
                r0 = GCALL3(r9, (r0 & 0xFFFF), 0, r6);
                r0 = 0x060EC8B0;
                r3 = (r8 & 0xFFFF) << 1;
                r1 = LD16(0x060EC8B0 + r3);
                ST16(0x060EC8B0 + r3, (r1 & 0xBC7F));
            } else {
                r4 = LD32(r14);
                r0 = LD16(r4 + 8);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x060447EE);
                r0 = GCALL3(r9, (r0 & 0xFFFF), 82, r6);
                SETSP((sp - 44));
                r0 = GCALL2(0x0600CDC4, (r8 & 0xFFFF), 0x4380);
            }
            r10 = r10 + 1;
            r13 = r13 + 4;
            if (!((r10 & 0xFFFF) >= 8)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06044868(void)
{
    int flags;

    GCALL1(0x0600C4E0, 0);
    GCALL2(0x0600C7BE, LD16(LD32(TASK_PTR) + 16) + LD16(LD32(TASK_PTR) + 10), LD16(LD32(TASK_PTR) + 14));
    flags = LDU16(FLAGS_AT(LDU16(LD32(TASK_PTR) + 14)));
    if ((flags & 7) == 0)
        return flags;
    TSET(h18, 120);
    TSET(fn, 0x060448BC);
    return GJUMP1(0x0600996A, 86);
}

int f060448BC(void)
{
    gaddr task = LD32(TASK_PTR);
    int pos = LD16(task + 16);

    if (LD16(task + 18) == 0) {
        ST16(task + 10, LD16(task + 10) ^ 1);
        pos += LD16(LD32(TASK_PTR) + 10);
        TSET(fn, 0x06044868);
    } else {
        pos += (LDU16(task + 18) >> 1) & 1;
        ST16(task + 18, LD16(task + 18) - 1);
    }
    GCALL1(0x0600C4E0, 0);
    return GJUMP2(0x0600C7BE, pos, LD16(LD32(TASK_PTR) + 14));
}

int f06044A18(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    ST16(sp - 12, r4);
    ST16(sp - 16, r5);
    r0 = LD16(sp - 12);
    SETSP((sp - 16));
    r0 = GCALL1(0x06039FF0, r0);
    if ((r0 & r0) == 0) {
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD16(sp - 12);
        r2 = LD16(sp - 16);
        r5 = (r0 * 124) + 0x060D5F30;
        r0 = LD16(r5 + 20);
        if (!(r0 == r2)) {
            SETMACL(LD32((sp - 8)));
            SETPR(LD32((sp - 4)));
            return r0;
        } else {
            r4 = LD16(sp - 16);
            r0 = LD8(r5 + 6);
            r0 = r0 & 255;
            r4 = r4 & 0xFFFF;
            if (r0 == 1) {
                r6 = 2;
                SETMACL(LD32((sp - 8)));
                SETPR(LD32((sp - 4)));
                UNFRAME(sp);
                SETSP(sp);
                r0 = GJUMP3(0x060184AC, r4, 1, r6);
                return r0;
            } else {
                if (r0 == 2) {
                    r6 = 2;
                    SETMACL(LD32((sp - 8)));
                    SETPR(LD32((sp - 4)));
                    UNFRAME(sp);
                    SETSP(sp);
                    r0 = GJUMP3(0x060184AC, r4, 1, r6);
                    return r0;
                } else {
                    if (r0 == 3) {
                        r6 = 4;
                        SETMACL(LD32((sp - 8)));
                        SETPR(LD32((sp - 4)));
                        UNFRAME(sp);
                        SETSP(sp);
                        r0 = GJUMP3(0x060184AC, r4, 1, r6);
                        return r0;
                    } else {
                        if (r0 == 4) {
                            r6 = 4;
                            SETMACL(LD32((sp - 8)));
                            SETPR(LD32((sp - 4)));
                            UNFRAME(sp);
                            SETSP(sp);
                            r0 = GJUMP3(0x060184AC, r4, 1, r6);
                            return r0;
                        } else {
                            SETMACL(LD32((sp - 8)));
                            SETPR(LD32((sp - 4)));
                            return r0;
                        }
                    }
                }
            }
        }
    }
}

int f06044A7E(int arg)
{
    int who = GCALL1(0x06018DD6, arg);
    gaddr flags;

    ST16(0x060C062C, who);
    who &= 0xFFFF;
    if (who < LDU8(BOMBER_COUNT)) {
        flags = 0x060D5F34 + LDU16(0x060C062C) * 124;
        ST8(flags, LD8(flags) | 64);
        return 0x060D5F34;
    }
    return who;
}

int f06044B54(int r4)
{
    int r0, r2, r3, r5;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST16(sp - 16, r4);
    SETSP((sp - 16));
    r0 = GCALL2(0x06022F1C, 0, 0x06044C60);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL3(0x0600D0E4, r0, 13, 35);
    r5 = LD16(sp - 16);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(13, 0x060D7E64);
    SETR(14, 0x060D7E60);
    SETSP((sp - 16));
    SETPR(0x06044B94);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), (r5 + 84));
    r4 = LD32(0x060D7E64);
    SETSP((sp - 16));
    r0 = GCALL2(0x0606950C, r4, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x200);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 10, 0);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0;
}

int f06044BB4(int r4)
{
    int r0, r2, r3, r5;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST16(sp - 16, r4);
    SETSP((sp - 16));
    r0 = GCALL2(0x06022F1C, 1, 0x06044C60);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL3(0x0600D0E4, r0, 14, 9);
    r5 = LD16(sp - 16);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(13, 0x060D7E64);
    SETR(14, 0x060D7E60);
    SETSP((sp - 16));
    SETPR(0x06044BF4);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), (r5 + 84));
    r4 = LD32(0x060D7E64);
    SETSP((sp - 16));
    r0 = GCALL2(0x0606950C, r4, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x200);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 10, 0);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0;
}

int f06044C60(void)
{
    int r0, r1, r3, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r14 = LD32(0x060D7E64);
    r13 = LD32(0x060D7E60);
    r1 = LD16(50 + r14);
    r0 = LD16(r13 + 10);
    if (r1 == r0) {
        r0 = 60;
        r1 = LD16(60 + r14);
        if ((r1 & 0xFFFF) >= 0xFF00) {
            r5 = LD16(50 + r14);
            r0 = LD16(r13 + 8);
            SETSP((sp - 12));
            SETPR(0x06044C94);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), ((r5 & 0xFFFF) + 1));
            r3 = LD32(0x060D7E64);
            r0 = 60;
            ST16(60 + r3, 0);
            r3 = LD32(0x060D7E60);
            ST32(r3, 0x060143D8);
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06044CAE(void)
{
    int r0, r1, r2, r3, r6, r7, r14;
    ENTRY_SP(sp);
    SETSP(sp - 116);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    SETSP((sp - 116));
    r0 = COPYB((sp - 116), 0x060B215C, 86);
    SETSP((sp - 116));
    r0 = GCALL2(0x06022F1C, 20, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        r14 = (sp - 116) + 88;
        SETSP((sp - 116));
        r0 = GCALL2(0x0605EAF6, r14, 6);
        SETR(14, r14);
        SETSP((sp - 116));
        SETPR(0x06044CE8);
        r0 = GCALL2(0x0603FA30, r14, (sp - 116));
        r0 = LD16(r14 + 2);
        r6 = r14 + 8;
        ST16((4 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 15);
        r0 = LD16(r14 + 4);
        r7 = r14 + 10;
        ST16((4 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 15);
        r1 = LD16(r6);
        r3 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r0 = LD16(r3 + 18);
        ST16(r3 + 18, (r0 + 8));
        r2 = LD16(r7);
        r3 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r0 = LD16(r3 + 18);
        ST16(r3 + 18, (r0 + 8));
        r3 = LD16(r6);
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | 0x400));
        r3 = LD16(r7);
        r0 = 42;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | 0x400));
    }
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060451CC(int r4, int r5, int r6, int r7)
{
    int r0, r13;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r13 = ((((short)r4) << 1) << 1) + 0x060B65A4;
    r0 = LD16(0x060D7DA8);
    r5 = LD16(r13);
    SETR(13, r13);
    SETR(14, 0x060D7DA0);
    SETSP((sp - 12));
    SETPR(0x060451E8);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r0 = LD16(r13 + 2);
    r5 = r0;
    r0 = LD16(0x060D7DAA);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
    return r0;
}

void f06045208(unsigned short value)
{
    gaddr e = 0x060B65B8;
    int i = 0;

    do {
        GCALL3(0x060090A8, LDU16(e), LDU16(e + 2), value);
        i++;
        e += 4;
    } while (AGAIN(i < 4));
}

int f060452A0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL1(0x06008A96, 1);
    SETR(14, 0x06068BA4);
    SETSP((sp - 8));
    SETPR(0x060452B4);
    r0 = GCALL2(0x06068BA4, 0x14B, 0x151);
    SETR(14, 0x06068BA4);
    SETSP((sp - 8));
    SETPR(0x060452BC);
    r0 = GCALL2(0x06068BA4, 0x156, 0x15B);
    SETR(14, 0x06068BA4);
    SETSP((sp - 8));
    SETPR(0x060452C4);
    r0 = GCALL2(0x06068BA4, 0x15C, 0x161);
    SETSP((sp - 8));
    SETPR(0x060452CC);
    r0 = GCALL2(0x06068BA4, 0x16C, 0x186);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06008ECA, 27, 0x380);
    return r0;
}

int f06045358(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL2(0x06022F1C, 8, 0x0603DDA6);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    ST16(0x060DFE14, 0x380);
    r3 = LD32(0x060D7E60);
    ST32((sp - 12), (r3 + 8));
    ST32((sp - 16), 10);
    SETR(14, 0x060D7E60);
    SETSP((sp - 16));
    SETPR(0x06045388);
    r0 = GCALL4(0x0605895E, 0x172, 1, 0, 0);
    r4 = LD32(0x060D7E60);
    SETPR(LD32((sp - 8)));
    r0 = LD16(r4 + 8);
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP3(0x0600D0E4, r0, 32, 35);
    return r0;
}

int f0604539C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r0 = LD16(0x060D7C10);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 0x173);
    return r0;
}

int f060454F0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST16(sp - 12, r4);
    ST16(sp - 16, r5);
    r0 = LD16(sp - 12);
    SETSP((sp - 16));
    r0 = GCALL2(0x06022F1C, (r0 & 0xFFFF), 0x06045690);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 1);
    r3 = LD32(0x060D7E60);
    r0 = LD16(sp - 16);
    ST16(r3 + 4, r0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x380);
    r3 = LD32(0x060D7E64);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    r3 = LD32(0x060D7E60);
    ST16(r3 + 10, 0);
    SETR(14, 0x060D7E60);
    SETSP((sp - 16));
    SETPR(0x0604553E);
    r0 = GCALL0(0x06045552);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP3(0x0600D0E4, r0, 14, 20);
    return r0;
}

int f06045552(void)
{
    int r0, r3, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 10);
    r4 = LD32(0x060D7E60);
    r14 = (r0 & 0xFFFF) << 1;
    r0 = LD16(r4 + 8);
    r14 = (r14 << 1) + 0x060B665A;
    r5 = LD16(r14);
    SETR(13, 0x060D7E60);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x06045576);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), (r5 & 0xFFFF));
    r3 = LD32(0x060D7E60);
    r0 = LD16(r14 + 2);
    ST16(r3 + 12, r0);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060455C0(void)
{
    int r0, r1, r2, r3, r4, r5, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    r13 = 0x060D7E60;
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 10);
    ST16(r3 + 10, (r0 + 1));
    SETR(13, 0x060D7E60);
    SETSP((sp - 28));
    SETPR(0x060455DC);
    r0 = GCALL0(0x06045552);
    r2 = LD32(0x060D7E64);
    r0 = LD16(50 + r2);
    if ((r0 & r0) == 0) {
        r1 = LD32(r13);
        ST16(r1 + 10, 0);
        SETR(13, r13);
        SETSP((sp - 28));
        SETPR(0x060455F0);
        r0 = GCALL0(0x06045552);
        r3 = LD32(r13);
        ST16(r3 + 4, 120);
        r4 = LD32(r13);
        r0 = LD16(r4 + 8);
        SETSP((sp - 28));
        r0 = GCALL3(0x0600D0E4, r0, 14, 20);
    }
    r14 = 0x06068A8E;
    r12 = 0x060B6648;
    r0 = LD32(r13);
    r9 = 0x060C174E;
    r0 = LD16(r0 + 10);
    r11 = 0x060C1750;
    r0 = r0 & 0xFFFF;
    r10 = 0x060C1752;
    if (r0 == 1) {
        r5 = 0;
        r4 = LD16(r9);
        SETSP((sp - 28));
        SETPR(0x06045668);
        r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
    } else {
        if (r0 == 2) {
            r5 = LD16(r12);
            r5 = r5 & 0xFFFF;
            r4 = LD16(r9);
            SETSP((sp - 28));
            SETPR(0x06045668);
            r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
        } else {
            if (r0 == 3) {
                r5 = 0;
                r4 = LD16(r9);
                SETSP((sp - 28));
                SETPR(0x06045668);
                r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
            } else {
                if (r0 == 4) {
                    r5 = LD16(r12);
                    r5 = r5 & 0xFFFF;
                    r4 = LD16(r9);
                    SETSP((sp - 28));
                    SETPR(0x06045668);
                    r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
                } else {
                    if (r0 == 5) {
                        r0 = LD16(r12 + 6);
                        r5 = r0 & 0xFFFF;
                        r4 = LD16(r11);
                        SETSP((sp - 28));
                        SETPR(0x06045668);
                        r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
                    } else {
                        if (r0 == 6) {
                            r5 = 0;
                            r4 = LD16(r11);
                            SETSP((sp - 28));
                            SETPR(0x06045668);
                            r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
                        } else {
                            if (r0 == 9) {
                                r0 = LD16(r12 + 12);
                                r5 = r0 & 0xFFFF;
                                r4 = LD16(r10);
                                SETSP((sp - 28));
                                SETPR(0x06045668);
                                r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
                            } else {
                                if (r0 == 10) {
                                    r4 = LD16(r10);
                                    r5 = 0;
                                    SETSP((sp - 28));
                                    SETPR(0x06045668);
                                    r0 = GCALL2(r14, (r4 & 0xFFFF), r5);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    SETPR(LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06045690(void)
{
    int r0, r2, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060D7E60;
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 12);
    if ((r0 & r0) == 0) {
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x060456A2);
        r0 = GCALL0(0x060455C0);
    }
    r3 = LD32(r14);
    r0 = LD16(r3 + 12);
    r4 = LD32(0x060D7E64);
    if (!((r0 & 0xFFFF) == 255)) {
        r0 = LD16(r4 + 16);
        ST16(r4 + 16, (r0 + 1));
        r2 = LD32(r14);
        r0 = LD16(r2 + 12);
        r0 = r0 - 1;
        ST16(r2 + 12, r0);
    } else {
        r0 = LD16(60 + r4);
        r0 = r0 & 0xFFFF;
        if (r0 >= 0xFF00) {
            r0 = LD32(r14);
            ST16((12 + r0), 0);
        }
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060456DE(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST16(sp - 24, r4);
    ST16(sp - 28, r5);
    r0 = LD16(sp - 24);
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, r0, 0x06045760);
    r14 = LD16(sp - 28);
    r14 = (r14 << 1) + 0x060B6692;
    ST16(0x060DFE14, 0x380);
    r0 = LD32(0x060D7E60);
    ST32((sp - 32), (r0 + 8));
    ST32((sp - 36), 9);
    SETR(13, 0x060D7E60);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x0604571E);
    r0 = GCALL4(0x0605895E, 0, 1, 0, 0);
    r0 = LD8(r14 + 1);
    r5 = LD8(r14);
    r6 = r0 & 255;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 36));
    r0 = GCALL3(0x0600D0E4, r0, (r5 & 255), r6);
    r2 = LD32(0x060D7E64);
    r0 = LD16(r2 + 16);
    ST16(r2 + 16, (r0 + 10));
    r3 = LD32(0x060D7E64);
    r0 = LD16(r3 + 18);
    ST16(r3 + 18, (r0 + 4));
    r3 = LD32(0x060D7E60);
    ST16(r3 + 20, 0);
    SETSP((sp - 36));
    r0 = GCALL2(0x0609C0B4, 0x200, 7);
    r4 = LD32(0x060D7E64);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x060695B0, r4, 1);
    return r0;
}

int f06045760(void)
{
    int r0, r1, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    SETSP((sp - 20));
    r0 = GCALL2(0x0605EC1E, (sp - 20), 2);
    r13 = 0x060D7E60;
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 20);
    if (!((r0 & r0) == 0)) {
        r0 = 60;
        r2 = LD32(0x060D7E64);
        r1 = LD16(60 + r2);
        if ((r1 & 0xFFFF) >= 0xFF00) {
            r0 = LD16(r14 + 8);
            SETR(13, r13);
            SETSP((sp - 20));
            SETPR(0x060457A6);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x131);
            r2 = LD32(r13);
            ST32(r2, 0x0603DDA6);
        }
    } else {
        r0 = LD16(r14 + 8);
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x06045784);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x132);
        r2 = LD32(r13);
        r0 = 1;
        ST16(r2 + 20, 1);
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060457F8(void)
{
    int r0, r3, r4, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    SETSP((sp - 40));
    r0 = GCALL2(0x06022F1C, 5, 0x0603DDA6);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 40));
        r0 = GCALL1(0x06008A96, 1);
        r11 = sp - 40;
        SETSP((sp - 40));
        r0 = GCALL2(0x0605EAF6, r11, 4);
        SETR(11, r11);
        SETSP((sp - 40));
        SETPR(0x06045832);
        r0 = GCALL2(0x0603FA30, r11, 0x060B6698);
        r13 = 0;
        r10 = 0x060695EA;
        r12 = 4;
        r14 = 0 + r11;
        do {
            r4 = LD16(r14);
            SETSP((sp - 40));
            r0 = GCALL2(r10, r4, 1);
            r13 = r13 + 1;
            r14 = r14 + 2;
        } while (AGAIN(!(((short)r13) >= r12)));
    }
    SETPR(LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06045974(void)
{
    int result = 60;

    if (LDU16(LD32(TASK_OBJ) + 60) >= 0xFF00) {
        ST8(0x060C1754, LD8(0x060C1754) - 1);
        if (LD8(0x060C1754) == 0)
            result = GCALL1(0x06009A3A, 197);
        TSET(fn, 0x060459AA);
    }
    return result;
}

int f06045B46(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = LD32(0x060D7E60);
    if ((((short)r4) & ((short)r4)) == 0) {
        r14 = 0x14B;
    } else {
        r0 = LD16(r13 + 18);
        r14 = 0x14A + (r0 + (r4 << 1));
    }
    r0 = LD16(r13 + 8);
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), ((short)r14));
    return r0;
}

int f06045B98(int speed)
{
    int ax;
    int ay;
    int dx;
    int dy;
    gaddr obj;

    GCALL2(0x0600CA32, LDU16(LD32(TASK_PTR) + 16), LDU16(LD32(TASK_PTR) + 14));
    ax = (short)LD16(0x060D7E88);
    ay = (short)LD16(0x060D7E8A);
    obj = LD32(TASK_OBJ);
    if (ax > LD16(obj + 16))
        dx = speed;
    else if (ax >= LD16(obj + 16))
        dx = 0;
    else
        dx = -speed;
    if (ay > LD16(obj + 18))
        dy = speed;
    else if (ay >= LD16(obj + 18))
        dy = 0;
    else
        dy = -speed;
    ST16(0x060C1AA8, LD16(LD32(TASK_PTR) + 8));
    GCALL1(0x0600A28C, (short)dx);
    GCALL1(0x0600A306, (short)dy);
    return (short)dx == 0 && (short)dy == 0;
}

void f06045C70(unsigned short first)
{
    int i = 0;

    do {
        int flags = 0x060EC8B0 + (unsigned short)(first + i) * 2;

        ST16(flags, LDU16(flags) & ~0x80);
    } while (AGAIN(++i < 2));
}

int f06045CBC(short from, short to, short step)
{
    int count = (short)(DIVS(to - from, step) + 1);

    return (unsigned short)GCALL1(0x0600A0EC, count) * (unsigned short)step + from;
}

int f06045CFA(int r4)
{
    int r0, r3, r5, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    r14 = (((((short)r4) << 1) + ((short)r4)) << 2) + 0x060B66FA;
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    r12 = 6;
    ST8(0x060C1755, 0);
    r13 = 0;
    while (1) {
        r3 = LD8(r14);
        if ((r3 & r3) == 0) {
            break;
        } else {
            r0 = LD8(r14 + 1);
            r5 = LD8(r14);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06045D34);
            r0 = GCALL3(0x06045D46, (r13 + 10), (r5 & 255), (r0 & 255));
            r13 = r13 + 1;
            r14 = r14 + 2;
            if (!((unsigned)r13 >= (unsigned)r12)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06045E00(void)
{
    gaddr task;
    int result;

    ST8(0x060C1755, LD8(0x060C1755) - 1);
    if (LD8(0x060C1755) == 0)
        GCALL1(0x06009A3A, 194);
    task = LD32(TASK_PTR);
    if (LDU16(0x060D7E68) & 0x1052) {
        ST32(task, 0x0603DDA6);
        return 0x1052;
    }
    result = GCALL3(0x06045CBC, 150, 0x1C2, 150);
    ST16(task + 20, result);
    TSET(fn, 0x06045F4A);
    return result;
}

int f06045E48(void)
{
    int r0, r2, r3, r4;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(14, 0x060D7E60);
    SETSP((sp - 8));
    SETPR(0x06045E5A);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x15A);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 10);
    SETSP((sp - 8));
    r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
    r2 = LD32(0x060D7E60);
    ST16(r2 + 10, 0);
    r3 = LD32(0x060D7E60);
    ST32(r3, 0x06045EDC);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0;
}

int f06045EDC(void)
{
    int r0, r1, r2, r3, r4, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r13 = 0x060D7E60;
    r3 = LD32(0x060D7E64);
    r1 = LD16(60 + r3);
    if ((r1 & 0xFFFF) >= 0xFF00) {
        r4 = LD32(r13);
        r0 = LD16(r4 + 8);
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x06045F04);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x159);
    }
    r12 = 0x060C1AA8;
    r3 = LD32(r13);
    r0 = LD16(r3 + 10);
    ST16(0x060C1AA8, r0);
    r0 = r0 & 0xFFFF;
    if (!((r0 & r0) == 0)) {
        r0 = 0x060C3858;
        r14 = LD16(r12);
        r2 = LD16(0x060C3858 + (((r14 & 0xFFFF) * 84) & 0xFFFF));
        if ((r2 & 0xFFFF) >= 0xFF00) {
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 20));
            SETPR(0x06045F30);
            r0 = GCALL2(0x06068A8E, (r14 & 0xFFFF), 0);
            r4 = LD16(r12);
            SETSP((sp - 20));
            r0 = GCALL1(0x060692DC, (r4 & 0xFFFF));
            r2 = LD32(r13);
            r0 = 0;
            ST16(r2 + 10, 0);
        }
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06045F4A(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 20);
    if ((r0 & r0) == 0) {
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06045F66);
        r0 = GCALL4(0x060462A8, 1, 0, r6, r7);
        r3 = LD32(r14);
        ST32(r3, 0x06045F94);
    } else {
        r0 = LD16(r4 + 20);
        ST16(r4 + 20, (r0 - 1));
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 12));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST16(sp - 12, r0);
    r5 = LD16(sp - 12);
    SETSP((sp - 12));
    r0 = GCALL2(0x060647BA, 0, r5);
    r0 = (short)r0;
    if (!((r0 & r0) == 0)) {
        r3 = LD32(r14);
        ST32(r3, 0x06045E48);
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06045F94(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = 0x060D7E60;
    r13 = LD32(0x060D7E60);
    r0 = LD16(r13 + 10);
    r2 = LD16((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C3858);
    if (!((r2 & 0xFFFF) >= 0xFF00)) {
        r0 = LD16(r13 + 8);
        SETSP((sp - 20));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        ST16(sp - 20, r0);
        r5 = LD16(sp - 20);
        SETSP((sp - 20));
        r0 = GCALL2(0x060647BA, 0, r5);
        r0 = (short)r0;
        if (!((r0 & r0) == 0)) {
            r3 = LD32(r14);
            ST32(r3, 0x06045E48);
        }
    } else {
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06045FBC);
        r0 = GCALL4(0x060462A8, 2, 0, r6, r7);
        r3 = LD32(0x060D7E64);
        ST16(48 + r3, 180);
        r3 = LD8(0x060C1755);
        ST8(0x060C1755, (r3 + 1));
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 194);
        r3 = LD32(r14);
        ST32(r3, 0x0604604A);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0604604A(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E64);
    r0 = LD16(48 + r4);
    if ((r0 & r0) == 0) {
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x0604609C);
        r0 = GCALL4(0x060462A8, 3, 0, r6, r7);
        r3 = LD32(r14);
        ST32(r3, 0x060460E2);
    } else {
        r2 = LD16(48 + r4);
        ST16(48 + r4, (r2 - 1));
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 12));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        SETSP((sp - 12));
        r0 = GCALL1(0x060460AA, r0);
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 12));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        ST16(sp - 12, r0);
        r5 = LD16(sp - 12);
        SETSP((sp - 12));
        r0 = GCALL2(0x060647BA, 0, r5);
        r0 = (short)r0;
        if (!((r0 & r0) == 0)) {
            r3 = LD32(r14);
            ST32(r3, 0x06045E76);
        }
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f060460AA(int base)
{
    unsigned int i = 0;
    int p = base + 64;

    do {
        if ((unsigned short)p < 0x1000)
            GCALL1(0x06060038, p);
        i++;
        p += 64;
    } while (AGAIN(i < 5));
}

int f060460E2(void)
{
    int r0, r2, r3, r4, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = 0x060D7E60;
    r13 = LD32(0x060D7E60);
    r0 = LD16(r13 + 10);
    r2 = LD16((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C3858);
    if ((r2 & 0xFFFF) >= 0xFF00) {
        r0 = LD16(r13 + 10);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06046110);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
        r2 = LD32(r14);
        ST32(r2, 0x06045E00);
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 20));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST16(sp - 20, r0);
    r5 = LD16(sp - 20);
    SETSP((sp - 20));
    r0 = GCALL2(0x060647BA, 0, r5);
    r0 = (short)r0;
    if (!((r0 & r0) == 0)) {
        r3 = LD32(r14);
        ST32(r3, 0x06045E48);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06046174(void)
{
    short ids[6];
    gaddr obj = LD32(TASK_OBJ);
    int x = LD16(obj + 16);
    int y = LD16(obj + 18) + 32;
    int k = 1;

    do {
        gaddr seg;

        ids[k] = GCALL1(0x060691DA, 1);
        ST16(0x060C1AA8, ids[k]);
        seg = OBJ(LDU16(0x060C1AA8));
        ST16(seg + 44, 1);
        ST16(seg + 16, x);
        ST16(seg + 18, y);
        ST16(seg + 38, 0);
        ST16(seg + 46, 0x380);
        ST16(seg + 42, LD16(seg + 42) | 0x400);
        y += 16;
        k++;
    } while (AGAIN(k < 6));
    TSET(h12, ids[1]);
    TSET(h14, ids[2]);
    TSET(h16, ids[3]);
    TSET(h18, ids[4]);
    TSET(h20, ids[5]);
}

int f060462A8(int r4)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 48);

    ST32((sp - 4), R(14));
    r0 = r4 & 0xFFFF;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    if (!((r0 & r0) == 0)) {
        r11 = r4 & 0xFFFF;
        if (r11 == 2) {
            SETSP((sp - 48));
            r0 = GCALL0(0x06046174);
        }
        r14 = 0x060D7E60;
        r10 = 0;
        r9 = 0x06068A8E;
        r13 = sp - 48;
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 10);
        ST16(r13, r0);
        r0 = LD32(0x060D7E60);
        r0 = LD16(r0 + 12);
        ST16(r13 + 2, r0);
        r0 = LD32(0x060D7E60);
        r0 = LD16(r0 + 14);
        ST16(r13 + 4, r0);
        r0 = LD32(0x060D7E60);
        r0 = LD16(r0 + 16);
        ST16(r13 + 6, r0);
        r0 = LD32(0x060D7E60);
        r0 = LD16(r0 + 18);
        ST16(r13 + 8, r0);
        r0 = LD32(0x060D7E60);
        r0 = LD16(r0 + 20);
        ST16(r13 + 10, r0);
        r0 = r11;
        r12 = 6;
        if (r0 == 1) {
            r4 = LD16(r13);
            SETSP((sp - 48));
            SETPR(0x06046312);
            r0 = GCALL2(r9, r4, 0x156);
        } else {
            if (r0 == 2) {
                r11 = 0x15C;
                r4 = 0 + r13;
                r14 = r4;
                r13 = r4;
                do {
                    r0 = LD16(r13);
                    if (!((r0 & r0) == 0)) {
                        r4 = LD16(r14);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 48));
                        SETPR(0x0604632C);
                        r0 = GCALL2(r9, r4, r11);
                    }
                    r10 = r10 + 1;
                    r14 = r14 + 2;
                    r11 = r11 + 1;
                    r13 = r13 + 2;
                } while (AGAIN(!(((short)r10) >= r12)));
            } else {
                if (r0 == 3) {
                    r4 = LD16(r13);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 48));
                    SETPR(0x06046344);
                    r0 = GCALL2(r9, r4, 0x15B);
                    r8 = 0x060692DC;
                    r9 = 1;
                    r4 = 2 + r13;
                    r11 = r4;
                    r13 = r4;
                    do {
                        r0 = LD16(r13);
                        if (!((r0 & r0) == 0)) {
                            r4 = LD16(r11);
                            SETSP((sp - 48));
                            r0 = GCALL1(r8, r4);
                        }
                        r9 = r9 + 1;
                        r11 = r11 + 2;
                        r13 = r13 + 2;
                    } while (AGAIN(!(((short)r9) >= r12)));
                    r0 = r10;
                    r3 = LD32(r14);
                    ST16(r3 + 12, r0);
                    r3 = LD32(r14);
                    ST16(r3 + 14, r0);
                    r3 = LD32(r14);
                    ST16(r3 + 16, r0);
                    r3 = LD32(r14);
                    ST16(r3 + 18, r0);
                    r3 = LD32(r14);
                    ST16(r3 + 20, r0);
                }
            }
        }
    }
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0604655A(void)
{
    GCALL1(0x0600996A, 193);
    ST32(0x060D7BA8, 0x0604656E);
}

int f0604656E(void)
{
    int r0, r1, r2, r3, r4;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    r0 = 60;
    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r2 = LD32(0x060D7E64);
    r3 = LD16(60 + r2);
    if ((r3 & 0xFFFF) >= 0xFF00) {
        r1 = LD32(0x060D7E60);
        ST16(r1 + 12, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(14, 0x060D7E60);
        SETSP((sp - 8));
        SETPR(0x06046596);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x168);
        r0 = LD32(0x060D7E60);
        r2 = LD32(0x060D7E64);
        r0 = LD16(r0 + 14);
        ST16(r2 + 4, r0);
        r2 = LD32(0x060D7E60);
        ST32(r2, 0x0603DDA6);
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060465AC(void)
{
    REF(Slot24) s = ELEM(Slot24, SLOTS, 4);

    if (!GET(Slot24, s, w12))
        return 0;
    return LDU16(OBJS + 60 + (unsigned short)(GET(Slot24, s, obj) * 84)) >= 0xFF00;
}

int f06046624(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(9));
    ST32((sp - 20), R(8));
    ST32((sp - 24), PR());
    ST16(sp - 28, r4);
    ST16(sp - 36, r5);
    ST16(sp - 40, r6);
    ST16(sp - 32, r7);
    r0 = LD16(sp - 28);
    SETSP((sp - 40));
    r0 = GCALL2(0x06022F1C, r0, 0x06046712);
    r13 = 0x060D7E60;
    r14 = 0x060D7E64;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x380);
    r4 = LD32(0x060D7E64);
    SETSP((sp - 40));
    r0 = GCALL2(0x0606950C, r4, 1);
    r4 = LD32(0x060D7E64);
    SETSP((sp - 40));
    r0 = GCALL2(0x060695B0, r4, 1);
    SETSP((sp - 40));
    r0 = GCALL2(0x0609C0B4, 0x200, 7);
    r9 = LD32(0x060D7E60);
    r0 = LD32(0x060D7E60);
    r8 = r0;
    r5 = LD16(sp - 40);
    r0 = LD16(sp - 36);
    SETSP((sp - 40));
    r0 = GCALL2(0x0600C950, r0, r5);
    ST16((r8 + 10), r0);
    ST16((r9 + 14), r0);
    r6 = LD16(sp - 40);
    r0 = LD16(sp - 36);
    r4 = LD32(0x060D7E60);
    r5 = r0;
    r0 = LD16(r4 + 8);
    SETSP((sp - 40));
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r2 = LD32(0x060D7E64);
    ST16(r2 + 4, 0x1E0);
    r0 = LD16(sp - 32);
    r5 = 0x162 + r0;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(12, 0);
    SETR(13, 0x060D7E60);
    SETR(14, 0x060D7E64);
    SETSP((sp - 40));
    SETPR(0x060466BE);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 12, 0);
    r3 = LD32(0x060D7E64);
    ST16(70 + r3, 0);
    ST16(68 + r3, 0);
    r3 = LD32(0x060D7E64);
    ST16(74 + r3, 0);
    ST16(72 + r3, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 20, 0x384);
    SETSP((sp - 40));
    r0 = GCALL1(0x0600A0EC, 2);
    r5 = 3;
    if ((r0 & r0) == 0) {
        r2 = LD32(r13);
        ST16(r2 + 4, 0x708);
    } else {
        r3 = LD32(r13);
        ST16(r3 + 4, 0x384);
    }
    r4 = LD32(r14);
    SETPR(LD32((sp - 24)));
    SETR(8, LD32((sp - 20)));
    SETR(9, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x0606AAC8, r4, r5);
    return r0;
}

int f06046712(void)
{
    gaddr obj = LD32(TASK_OBJ);
    int v;
    int left;

    if (!TGET(h20)) {
        if (LDU16(obj + 68) > 0) {
            v = LD16(obj + 68) - 16;
            ST16(obj + 68, v);
            ST16(obj + 70, v);
            return 70;
        }
        TSET(h14, TGET(h10));
        GCALL1(0x0600C9AA, TGET(h10));
        GCALL3(0x0600D0E4, TGET(h8), LD16(0x060D7EB4), LD16(0x060D7EB6));
        obj = LD32(TASK_OBJ);
        ST16(obj + 68, 0);
        ST16(obj + 70, 0);
        TSET(h20, 0x384);
        TSET(h12, 0);
        if (!GCALL1(0x0600A0EC, 2)) {
            TSET(h4, 0x708);
            return 0x708;
        }
        TSET(h4, 0x384);
        return 0x384;
    }
    if (LD16(obj + 68) && LDU16(obj + 68) >= 0x100) {
        ST16(obj + 68, 0x100);
        ST16(obj + 70, 0x100);
        GCALL2(0x06046834, obj, 0x100);
    } else {
        v = LD16(obj + 68) + 16;
        ST16(obj + 68, v);
        ST16(obj + 70, v);
    }
    left = (short)TGET(h20) - 1;
    TSET(h20, left);
    return left;
}

void f06046834(void)
{
    unsigned short blocked[8];
    unsigned short open[8];
    int base;
    int facing;
    int mask;
    int dir;
    int n;
    int i;
    int result;

    if ((unsigned short)GCALL0(0x060469A4) == 0)
        return;
    base = TGET(h14);
    facing = TGET(h12) & 255;
    mask = (unsigned short)GCALL1(0x06046A5C, base);
    if (mask == 0) {
        TSET(h16, 0);
        result = facing;
    } else {
        i = 0;
        do {
            blocked[i] = 0;
            i++;
        } while (AGAIN(i < 8));
        dir = 0;
        do {
            if (SHL(1, dir) & mask) {
                blocked[(dir * 2 - 1) & 7] = 1;
                blocked[dir * 2] = 1;
                blocked[dir * 2 + 1] = 1;
            }
            dir++;
        } while (AGAIN(dir < 4));
        result = facing;
        if (TGET(h16) == 0 || blocked[facing] != 0) {
            blocked[facing ^ 4] = 1;
            if (TGET(h16) == 0) {
                TSET(h16, GCALL1(0x0600A0EC, 3) + 2);
            } else {
                i = 1;
                do {
                    i += 2;
                    blocked[i - 2] = 1;
                } while (AGAIN(i < 7));
            }
            n = 0;
            i = 0;
            if (i < 8) {
                do {
                    if (blocked[i] == 0) {
                        open[n] = i;
                        n++;
                    }
                    i++;
                } while (AGAIN(i < 8));
            }
            if (n == 0)
                result = 4 ^ facing;
            else
                result = open[GCALL1(0x0600A0EC, n)];
        }
        if (TGET(h16) != 0)
            TSET(h16, TGET(h16) - 1);
    }
    TSET(h12, result);
    TSET(h14, LD16(0x060B671A + (unsigned short)result * 2) + base);
}

int f060469A4(void)
{
    gaddr obj;
    int target;

    GCALL1(0x0600C9AA, (short)TGET(h14));
    GCALL2(0x0600CA32, LDU16(0x060D7EB4), LDU16(0x060D7EB6));
    obj = LD32(TASK_OBJ);
    target = LD16(0x060D7E88);
    if (LD16(obj + 16) >= target) {
        if (LD16(obj + 16) > target)
            ST16(obj + 16, LD16(obj + 16) - 1);
    } else {
        ST16(obj + 16, LD16(obj + 16) + 1);
    }
    target = LD16(0x060D7E8A);
    obj = LD32(TASK_OBJ);
    if (LD16(obj + 18) >= target) {
        if (LD16(LD32(TASK_OBJ) + 18) > target)
            ST16(LD32(TASK_OBJ) + 18, LD16(LD32(TASK_OBJ) + 18) - 1);
    } else {
        ST16(LD32(TASK_OBJ) + 18, LD16(LD32(TASK_OBJ) + 18) + 1);
    }
    return LD16(LD32(TASK_OBJ) + 18) == LD16(0x060D7E8A) && LD16(LD32(TASK_OBJ) + 16) == LD16(0x060D7E88);
}

int f06046A5C(unsigned short cell)
{
    gaddr flags = 0x060EE8B0 + cell * 2;
    int mask = 0;
    int i = 0;
    int kind;

    do {
        kind = LD16(flags + LD16(0x060B672A + i * 2) * 2) & 15;
        if (kind == 13 || kind == 14)
            mask |= SHL(1, DIVU(i, 3));
        i++;
    } while (AGAIN(i < 12));
    return mask;
}

int f06046C12(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST16(sp - 12, r4);
    SETSP((sp - 12));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 12));
    SETPR(0x06046C28);
    r0 = GCALL1(0x06068BDC, 0x155);
    SETSP((sp - 12));
    r0 = GCALL2(0x06022F1C, 4, 0x0603DDA6);
    r14 = LD16(sp - 12);
    r14 = ((r14 & 0xFFFF) << 1) + 0x060B678C;
    r0 = LD8(r14 + 1);
    r4 = LD8(r14);
    SETSP((sp - 12));
    r0 = GCALL2(0x0600CA32, (r4 & 255), (r0 & 255));
    ST16(0x060DFE14, 0x380);
    r3 = LD32(0x060D7E60);
    ST32((sp - 16), (r3 + 8));
    ST32((sp - 20), 0x1E1);
    r6 = LD16(0x060D7E88);
    r7 = LD16(0x060D7E8A);
    SETSP((sp - 20));
    SETPR(0x06046C68);
    r0 = GCALL4(0x0605895E, 0x155, 1, r6, r7);
    r4 = LD32(0x060D7E64);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x0606950C, r4, 7);
    return r0;
}

void f06046C7E(void)
{
    if (GCALL2(0x06022F1C, 0, 0x06046D50) < 0)
        return;
    TSET(h6, 0);
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 128);
    ST16(0x060FB8A6, LD16(0x060FB8A6) & 0xFFF3);
    GCALL2(0x0609BBC0, 8, 1);
    GCALL1(0x0609AFCC, 0x060B6790);
    TSET(h6, 0);
    GCALL1(0x06046CD8, 128);
    GCALL0(0x06046D50);
    TSET(h10, 0);
}

void f06046CD8(short value)
{
    ST16(SLOTS + 12, value);
}

int f06046D50(void)
{
    FRAME(sp, 12);
    int q;

    ST16(sp - 12, LD16(0x060C0348));
    ST16(sp - 10, LD16(0x060C034A));
    q = GCALL2(0x060980C8, 0x10000, LDU16(0x060D7B54) << 8);

    return GCALL4(0x06047884, 8, q, q, sp - 12);
}

int f0604719C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    SETSP((sp - 8));
    SETPR(0x060471A6);
    r0 = GCALL0(0x06045244);
    SETSP((sp - 8));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 8));
    SETPR(0x060471B4);
    r0 = GCALL2(0x060456DE, 2, 0);
    ST16(0x060FAA38, 0x100);
    SETSP((sp - 8));
    r0 = GCALL0(0x06046C7E);
    SETSP((sp - 8));
    SETPR(0x060471C4);
    r0 = GCALL2(0x0603F11E, 23, 0x060B6742);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 8));
        r0 = GCALL1(0x0603F380, 23);
    }
    SETSP((sp - 8));
    r0 = GCALL0(0x0604F1EE);
    r0 = r0 & 0xFFFF;
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP3(0x0606AE6C, 140, 240, 96);
        return r0;
    }
}

int f06047316(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0604731E);
    r0 = GCALL0(0x06045244);
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    r0 = GCALL1(0x06046CD8, 0x100);
    SETSP((sp - 4));
    SETPR(0x06047334);
    r0 = GCALL4(0x06046624, 20, 11, 13, 0);
    SETSP((sp - 4));
    SETPR(0x0604733C);
    r0 = GCALL2(0x0603F11E, 23, 0x060B674E);
    SETSP((sp - 4));
    r0 = GCALL1(0x0603F380, 23);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP1(0x060463A4, 1);
        return r0;
    }
}

int f0604745C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06047464);
    r0 = GCALL0(0x06045244);
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x06047474);
    r0 = GCALL4(0x06046624, 20, 51, 16, 0);
    SETSP((sp - 4));
    SETPR(0x0604747E);
    r0 = GCALL4(0x06046624, 21, 50, 7, 0);
    SETSP((sp - 4));
    SETPR(0x06047486);
    r0 = GCALL2(0x0603F11E, 23, 0x060B675A);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP1(0x0603F380, 23);
        return r0;
    }
}

int f060475CC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060475D4);
    r0 = GCALL0(0x06045244);
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x060475E2);
    r0 = GCALL2(0x060456DE, 2, 1);
    SETSP((sp - 4));
    SETPR(0x060475EA);
    r0 = GCALL2(0x060456DE, 1, 2);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETSP((sp - 4));
        SETPR(0x060475F6);
        r0 = GCALL1(0x06046C12, 1);
    }
    ST16(0x060FAA38, 0x100);
    SETSP((sp - 4));
    r0 = GCALL0(0x06046C7E);
    SETSP((sp - 4));
    r0 = GCALL0(0x0604F1EE);
    r0 = r0 & 0xFFFF;
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x06047614);
        r0 = GCALL3(0x0606AE6C, 140, 0x2F0, 96);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP3(0x0606AE6C, 140, 0x2F0, 0x100);
        return r0;
    }
}

int f06047884(int which, int x, int y, gaddr pos)
{
    int a = x & 0x0007FF00;
    int b = y & 0x0007FF00;
    int px = (LD16(pos) + 160) << 16;
    int py;

    px = (px - GCALL2(0x060980B4, a, 0x00A00000)) & 0x07FFFF00;
    py = (LD16(pos + 2) + 112) << 16;
    py = (py - GCALL2(0x060980B4, b, 0x00700000)) & 0x07FFFF00;
    if (which == 4) {
        ST32(0x060C0328, px);
        ST32(0x060C0328 + 4, py);
        ST32(0x060C0328 + 8, a);
        ST32(0x060C0328 + 12, b);
    } else if (which == 8) {
        ST32(0x060C0328 + 16, px);
        ST32(0x060C0328 + 20, py);
        ST32(0x060C0328 + 24, a);
        ST32(0x060C0328 + 28, b);
    }
    ST16(0x060BB8FC, 1);
    return which;
}

int f06047AA0(int r4)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 152);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = r4;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 72));
    r0 = COPYB((sp - 60), 0x060B226C, 12);
    r10 = 0x060C1044;
    r4 = LD8(0x060C1044);
    r11 = LD8(0x060C064A + r4);
    r11 = r11 & 255;
    r1 = LD32(0x060C1048);
    r8 = 0;
    if (!((r1 & 0xC00) == 0x400)) {
        r1 = LD8(0x060C0640 + r4);
        ST16(sp - 72, ((int)((unsigned)(r1 & 255) >> 2)));
    } else {
        ST16(sp - 72, r8);
    }
    SETSP((sp - 72));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 72));
    r0 = GCALL2(0x06008ECA, 75, 0x180);
    r14 = r8;
    r9 = 0x0605895E;
    ST16(0x060DFE14, 0x320);
    ST32((sp - 76), r13);
    ST32((sp - 80), 0x12C);
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 80));
    SETPR(0x06047B2E);
    r0 = GCALL4(0x0605895E, 210, 1, 80, 76);
    r14 = r14 + r0;
    ST32((sp - 84), ((((short)r14) << 1) + r13));
    ST32((sp - 88), 0x12C);
    r4 = LD8(r10);
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 88));
    SETPR(0x06047B4C);
    r0 = GCALL4(0x0605895E, (r4 + 228), 1, 108, 19);
    r12 = 0x136;
    r14 = r14 + r0;
    ST16(0x060DFE14, (((r11 << 2) << 2) + 0x200));
    r4 = (((short)r14) << 1) + r13;
    r0 = LD16(r4);
    ST16(0x060C385A + (((r0 & 0xFFFF) * 84) & 0xFFFF), r8);
    ST32((sp - 92), r4);
    ST32((sp - 96), 0x136);
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 96));
    SETPR(0x06047B90);
    r0 = GCALL4(0x0605895E, (((((r11 << 2) << 2) + r11) << 1) + 238), r8, 120, 36);
    r14 = r14 + r0;
    r0 = LD16(sp - 72);
    ST16(0x060DFE14, (((r0 << 2) << 2) + 0x180));
    ST32((sp - 100), ((((short)r14) << 1) + r13));
    ST32((sp - 104), 0x136);
    r4 = LD8((((short)r11) + (sp - 60)));
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 104));
    SETPR(0x06047BC4);
    r0 = GCALL4(0x0605895E, ((r4 & 255) + 0x188), 1, 88, 58);
    r11 = 212;
    ST16(0x060DFE14, 0x320);
    r14 = r14 + r0;
    ST32((sp - 108), ((((short)r14) << 1) + r13));
    ST32((sp - 112), 0x136);
    r1 = LD16(0x060C1256);
    ST32((sp - 116), (r1 & 0xFFFF));
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(11, 212);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 116));
    SETPR(0x06047BEC);
    r0 = GCALL4(0x0605874E, 212, 1, 116, 92);
    r3 = LD8(r10);
    r14 = r14 + r0;
    r2 = LD16(0x060C065E + (r3 << 1));
    ST16(44 + (sp - 116), r2);
    r0 = LD16(0x060C1258);
    ST16((sp - 68), r0);
    r0 = LD16(0x060C1256);
    r1 = LD16((sp - 68));
    ST16((sp - 64), ((r0 - r2) - r1));
    ST32((sp - 120), ((((short)r14) << 1) + r13));
    ST32((sp - 124), 0x136);
    ST32((sp - 128), r2);
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(11, 212);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 128));
    SETPR(0x06047C30);
    r0 = GCALL4(0x06058730, 212, 1, 112, 108);
    r14 = r14 + r0;
    ST32((sp - 132), ((((short)r14) << 1) + r13));
    ST32((sp - 136), 0x136);
    r0 = LD16(72 + (sp - 136));
    ST32((sp - 140), r0);
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(11, 212);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 140));
    SETPR(0x06047C4E);
    r0 = GCALL4(0x06058730, 212, 1, 112, 124);
    r14 = r14 + r0;
    ST32((sp - 144), ((((short)r14) << 1) + r13));
    ST32((sp - 148), 0x136);
    r0 = LD16(80 + (sp - 148));
    ST32((sp - 152), r0);
    SETR(8, r8);
    SETR(9, 0x0605895E);
    SETR(10, r10);
    SETR(11, 212);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 152));
    SETPR(0x06047C6C);
    r0 = GCALL4(0x06058730, 212, 1, 112, 140);
    r3 = 0x060C1256;
    r14 = r14 + r0;
    r0 = LD16(0x060C1256);
    if ((r0 & r0) == 0) {
        ST16(sp - 68, r8);
    } else {
        r1 = LD16(sp - 72);
        r0 = LD16(r3);
        r1 = r1 * 100;
        r0 = r0 & 0xFFFF;
        SETSP((sp - 72));
        r0 = DIVS(r1, r0);
        ST16(sp - 68, r0);
    }
    ST32((sp - 76), ((((short)r14) << 1) + r13));
    ST32((sp - 80), r12);
    r0 = LD16(sp - 68);
    ST32((sp - 84), r0);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06047CF0);
    r0 = GCALL4(0x06058730, r11, 1, 132, 156);
    r14 = r14 + r0;
    r4 = LD8(r10);
    SETSP((sp - 72));
    r0 = GCALL1(0x06034A8C, r4);
    r4 = (short)r0;
    if (!(r4 > -100)) {
        ST32((sp - 76), ((((short)r14) << 1) + r13));
        ST32((sp - 80), r12);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 80));
        SETPR(0x06047D38);
        r0 = GCALL4(r9, 225, 1, 128, 172);
    } else {
        ST32((sp - 76), ((((short)r14) << 1) + r13));
        ST32((sp - 80), r12);
        ST32((sp - 84), r4);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 84));
        SETPR(0x06047D1E);
        r0 = GCALL4(0x0605874E, r11, 1, 140, 172);
    }
    r14 = r14 + r0;
    SETSP((sp - 72));
    r0 = GCALL1(0x06034C3A, (sp - 48));
    r2 = LD8(r10);
    r1 = LD8((r2 + (sp - 48)));
    ST8(sp - 72, r1);
    ST32((sp - 76), ((((short)r14) << 1) + r13));
    ST32((sp - 80), r12);
    r0 = LD8(sp - 72);
    ST32((sp - 84), (r0 & 255));
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06047D70);
    r0 = GCALL4(0x0605874E, r11, 1, 140, 188);
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14 + r0;
}

int f06047DA8(int r4)
{
    int r0, r1, r2, r3, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 156);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = 0;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r11 = r4;
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    SETSP((sp - 84));
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    SETSP((sp - 84));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 84));
    r0 = GCALL2(0x06008ECA, 31, 0x1D0);
    SETSP((sp - 84));
    r0 = GCALL2(0x06008ECA, 36, 0x140);
    SETR(11, r11);
    SETR(13, 0);
    SETR(14, 0);
    SETSP((sp - 84));
    SETPR(0x06047DE4);
    r0 = GCALL1(0x060094DE, 14);
    SETR(11, r11);
    SETR(13, 0);
    SETR(14, 0);
    SETSP((sp - 84));
    SETPR(0x06047DEC);
    r0 = GCALL2(0x060095D6, 17, 8);
    ST32((sp - 88), 0x140);
    ST32((sp - 92), 28);
    SETSP((sp - 92));
    r0 = GCALL4(0x06035ACA, 8, 0, 0, 40);
    ST32((sp - 96), 28);
    ST32((sp - 100), 20);
    SETSP((sp - 100));
    r0 = GCALL4(0x06049478, 8, 0x1000, 0, 0);
    r0 = LD8(0x060FB8DC);
    r10 = 0x060DFE14;
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    r9 = 0x12C;
    ST16(0x060FB8B4, ((r0 & 255) | 0x200));
    r12 = 0x0605895E;
    ST32(0x060FAA20, ((int)0xFF000000));
    ST32(0x060FAA24, 0);
    ST16(0x060BB8FC, 1);
    ST16(0x060DFE14, 0x1D0);
    ST32((sp - 104), r11);
    ST32((sp - 108), 0x12C);
    SETR(10, 0x060DFE14);
    SETR(11, r11);
    SETR(12, 0x0605895E);
    SETR(13, 0);
    SETR(14, 0);
    SETSP((sp - 108));
    SETPR(0x06047E50);
    r0 = GCALL4(0x0605895E, 243, 1, 192, 16);
    r14 = 0 + r0;
    ST32((sp - 112), ((((short)r14) << 1) + r11));
    ST32((sp - 116), 0x12C);
    SETR(10, 0x060DFE14);
    SETR(11, r11);
    SETR(12, 0x0605895E);
    SETR(13, 0);
    SETR(14, r14);
    SETSP((sp - 116));
    SETPR(0x06047E68);
    r0 = GCALL4(0x0605895E, 244, 1, 192, 0x110);
    r14 = r14 + r0;
    r5 = 0;
    ST16(sp - 60, 0);
    r4 = ((short)0) + 0x060C0640;
    if (!(((short)0) >= 10)) {
        do {
            r0 = LD8(r4);
            r5 = r5 + 1;
            if (!(((r0 & 255) & 3) == 0)) {
                r0 = LD16(sp - 60);
                ST16(sp - 60, (r0 + 1));
            }
            r4 = r4 + 1;
        } while (AGAIN(!(((short)r5) >= 10)));
    }
    r8 = 224;
    ST16(sp - 76, r13);
    ST16(sp - 84, r13);
    r0 = LD16(sp - 60);
    ST16((sp - 40), (r0 + 0xFFFF));
    r2 = LD16(sp - 84);
    r13 = 0x136;
    if (!(r2 >= 10)) {
        while (1) {
            r0 = LD16(sp - 84);
            r0 = LD8(r0 + 0x060C0640);
            if (!(((r0 & 255) & 3) == 0)) {
                r5 = LD16(sp - 84);
                r4 = LD8(0x060C064A + ((short)r5));
                r4 = r4 & 255;
                ST16(40 + (sp - 84), (((r4 << 2) << 2) + 0x200));
                r1 = r4;
                r0 = r4 << 2;
                ST16(sp - 56, (((r0 << 2) + r1) << 1));
                ST32(sp - 48, ((((r5 << 2) + r5) << 2) & 255));
                ST32(sp - 52, (((short)r5) << 1));
                r3 = LD8(0x060C1044);
                if (!(r3 == ((short)r5))) {
                    r5 = LD16(44 + (sp - 84));
                    r0 = LD16(sp - 76);
                    SETSP((sp - 84));
                    r0 = GCALL2(0x060482A6, r0, r5);
                    ST16(sp - 72, r0);
                    r0 = LD16(sp - 76);
                    SETSP((sp - 84));
                    r0 = GCALL1(0x060482C4, r0);
                    ST16(sp - 64, r0);
                    r0 = LD16(sp - 60);
                    r5 = r0;
                    r0 = LD16(sp - 76);
                    SETSP((sp - 84));
                    r0 = GCALL2(0x060482A6, r0, r5);
                    ST16((sp - 36), r0);
                    ST16(r10, 0x320);
                    ST32((sp - 88), ((((short)r14) << 1) + r11));
                    ST32((sp - 92), r9);
                    r0 = LD16(sp - 64);
                    r0 = (r0 << 2) << 1;
                    ST16(sp - 80, r0);
                    r7 = r0;
                    r0 = LD16(sp - 72);
                    r0 = (r0 << 2) << 1;
                    ST16(sp - 68, r0);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 92));
                    SETPR(0x06048086);
                    r0 = GCALL4(r12, 211, 1, r0, r7);
                    r14 = r14 + r0;
                    ST32((sp - 96), ((((short)r14) << 1) + r11));
                    ST32((sp - 100), r9);
                    r0 = LD16(sp - 80);
                    r0 = r0 + 0x100;
                    r7 = r0;
                    ST16((sp - 64), r0);
                    r0 = LD16(64 + (sp - 100));
                    r0 = (r0 << 2) << 1;
                    ST16(sp - 72, r0);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 100));
                    SETPR(0x060480B2);
                    r0 = GCALL4(r12, 211, 1, r0, r7);
                    r14 = r14 + r0;
                    ST32((sp - 104), ((((short)r14) << 1) + r11));
                    ST32((sp - 108), r13);
                    r0 = LD16(sp - 80);
                    r6 = LD16(40 + (sp - 108));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 108));
                    SETPR(0x060480CE);
                    r0 = GCALL4(r12, r8, 1, (r6 + 16), r0);
                    r14 = r14 + r0;
                    ST32((sp - 112), ((((short)r14) << 1) + r11));
                    ST32((sp - 116), r13);
                    r2 = LD8(0x060C1044);
                    r3 = LD32(64 + (sp - 116));
                    r2 = LD16(((0x060E1AA2 + ((((r2 << 2) + r2) << 2) & 255)) + r3));
                    ST32((sp - 120), (r2 & 0xFFFF));
                    r7 = LD16(40 + (sp - 120));
                    r6 = LD16(52 + (sp - 120));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 120));
                    SETPR(0x0604810A);
                    r0 = GCALL4(0x0605874E, 212, 1, (r6 + 32), r7);
                    r14 = r14 + r0;
                    ST32((sp - 124), ((((short)r14) << 1) + r11));
                    ST32((sp - 128), r13);
                    r7 = LD16(64 + (sp - 128));
                    r6 = LD16(56 + (sp - 128));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 128));
                    SETPR(0x06048126);
                    r0 = GCALL4(r12, r8, 1, (r6 + 16), r7);
                    r14 = r14 + r0;
                    ST32((sp - 132), ((((short)r14) << 1) + r11));
                    ST32((sp - 136), r13);
                    r0 = LD32(88 + (sp - 136));
                    r2 = LD8(0x060C1044);
                    r0 = LD16((r0 + 0x060E1AA2) + (r2 << 1));
                    ST32((sp - 140), (r0 & 0xFFFF));
                    r7 = LD16(76 + (sp - 140));
                    r6 = LD16(68 + (sp - 140));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 140));
                    SETPR(0x06048158);
                    r0 = GCALL4(0x0605874E, 212, 1, (r6 + 32), r7);
                    r14 = r14 + r0;
                    r3 = LD16(96 + (sp - 140));
                    ST16(r10, r3);
                    ST32((sp - 144), ((((short)r14) << 1) + r11));
                    ST32((sp - 148), r13);
                    r7 = LD16(68 + (sp - 148));
                    r6 = LD16(80 + (sp - 148));
                    r4 = LD16(92 + (sp - 148));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 148));
                    SETPR(0x06048182);
                    r0 = GCALL4(r12, (r4 + 236), 0, (r6 + 8), (r7 + 16));
                    r14 = r14 + r0;
                    ST32((sp - 152), ((((short)r14) << 1) + r11));
                    ST32((sp - 156), r13);
                    r7 = LD16(76 + (sp - 156));
                    r6 = LD16(84 + (sp - 156));
                    r4 = LD16(100 + (sp - 156));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 156));
                    SETPR(0x060481A8);
                    r0 = GCALL4(r12, (r4 + 235), 0, (r6 + 8), (r7 + 0x110));
                    r14 = r14 + r0;
                    r0 = LD16(sp - 76);
                    ST16(sp - 76, (r0 + 1));
                } else {
                    ST16(r10, 0x370);
                    ST32((sp - 88), ((((short)r14) << 1) + r11));
                    ST32((sp - 92), r9);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 92));
                    SETPR(0x06047F86);
                    r0 = GCALL4(r12, 0x20D, 1, 204, 0x1A0);
                    r14 = r14 + r0;
                    ST16(r10, 0x320);
                    ST32((sp - 96), ((((short)r14) << 1) + r11));
                    ST32((sp - 100), r9);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 100));
                    SETPR(0x06047FA2);
                    r0 = GCALL4(r12, 211, 1, 208, 0x1B8);
                    r14 = r14 + r0;
                    ST32((sp - 104), ((((short)r14) << 1) + r11));
                    ST32((sp - 108), r13);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 108));
                    SETPR(0x06047FB8);
                    r0 = GCALL4(r12, r8, 1, r8, 0x1B8);
                    r14 = r14 + r0;
                    r3 = LD16(64 + (sp - 108));
                    ST16(r10, r3);
                    ST32((sp - 112), ((((short)r14) << 1) + r11));
                    ST32((sp - 116), r13);
                    r4 = LD16(60 + (sp - 116));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 116));
                    SETPR(0x06047FDC);
                    r0 = GCALL4(r12, (r4 + 236), 0, 216, 0x1C8);
                    r14 = r14 + r0;
                    ST16(r10, 0x320);
                    ST32((sp - 120), ((((short)r14) << 1) + r11));
                    ST32((sp - 124), r13);
                    r2 = LD32(76 + (sp - 124));
                    r1 = LD32(72 + (sp - 124));
                    r2 = LD16(((r2 + 0x060E1AA2) + r1));
                    ST32((sp - 128), (r2 & 0xFFFF));
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 128));
                    SETPR(0x0604800E);
                    r0 = GCALL4(0x0605874E, 212, 1, 240, 0x1B8);
                    r14 = r14 + r0;
                }
            }
            r3 = LD16(sp - 84);
            r3 = r3 + 1;
            ST16(sp - 84, r3);
            r3 = (short)r3;
            if (r3 >= 10) {
                break;
            }
            POLL();
        }
    }
    r0 = LD16(sp - 60);
    r5 = r0;
    r0 = LD16(sp - 76);
    SETSP((sp - 84));
    r0 = GCALL2(0x060482A6, r0, r5);
    ST16(sp - 68, r0);
    r0 = LD16(sp - 76);
    SETSP((sp - 84));
    r0 = GCALL1(0x060482C4, r0);
    ST16(sp - 76, r0);
    ST16(r10, 0x320);
    ST32((sp - 88), ((((short)r14) << 1) + r11));
    ST32((sp - 92), r9);
    r0 = LD16(sp - 76);
    r0 = ((r0 << 2) << 1) + 0x100;
    ST16(sp - 80, r0);
    r7 = r0;
    r0 = LD16(sp - 68);
    r6 = (r0 << 2) << 1;
    ST16(sp - 84, r6);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x06048228);
    r0 = GCALL4(r12, 211, 1, r6, r7);
    r14 = r14 + r0;
    ST32((sp - 96), ((((short)r14) << 1) + r11));
    ST32((sp - 100), r13);
    r0 = LD16(sp - 80);
    r7 = r0;
    r0 = LD16(sp - 84);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 100));
    SETPR(0x06048244);
    r0 = GCALL4(r12, r8, 1, (r0 + 16), r7);
    r14 = r14 + r0;
    ST32((sp - 104), ((((short)r14) << 1) + r11));
    ST32((sp - 108), r13);
    r2 = LD8(0x060C1044);
    r2 = LD16(0x060E1C32 + (r2 << 1));
    ST32((sp - 112), (r2 & 0xFFFF));
    r7 = LD16(32 + (sp - 112));
    r0 = LD16(sp - 84);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 112));
    SETPR(0x06048270);
    r0 = GCALL4(0x0605874E, 212, 1, (r0 + 32), r7);
    r14 = r14 + r0;
    ST16(r10, 0x1F0);
    ST32((sp - 116), ((((short)r14) << 1) + r11));
    ST32((sp - 120), r13);
    r7 = LD16(40 + (sp - 120));
    r6 = LD16(36 + (sp - 120));
    SETR(14, r14);
    SETSP((sp - 120));
    SETPR(0x0604828E);
    r0 = GCALL4(r12, 0x266, 1, r6, r7);
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14 + r0;
}

int f060482A6(unsigned short a, unsigned short b)
{
    if (b < 6)
        return 26;
    return a >= 5 ? 30 : 22;
}

int f060482C4(unsigned short n)
{
    return MODS(n, 5) * 3 + 5;
}

void f060483CC(gaddr ids)
{
    FRAME(sp, 44);
    gaddr pts = sp - 44;
    int i = 0;

    COPYB(sp - 36, 0x060B2278, 6);
    COPYB(pts, 0x060B227E, 8);
    GCALL2(0x06008A6A, 8, 1);
    do {
        gaddr obj = OBJ(LDU16(ids));

        ST16(obj + 16, LD16(pts));
        ST16(obj + 18, LD16(pts + 2));
        ST16(obj + 46, (LD16(obj + 46) & 0xFC00) | 0x340);
        ST16(obj + 4, 0x190);
        i++;
        pts += 4;
        ids += 2;
    } while (AGAIN((short)i < 2));
}

int f06048456(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 48);

    r0 = r5 & 0xFFFF;
    ST32((sp - 4), R(14));
    r14 = 0;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r8 = 0x11D;
    r10 = 0x340;
    r12 = 0x06068A8E;
    r9 = 0x11C;
    ST32(sp - 48, r4);
    ST32(sp - 44, r0);
    ST32(sp - 40, (r0 & 127));
    do {
        r3 = LD32(sp - 48);
        r1 = LD32(sp - 40);
        r13 = (((short)r14) << 1) + r3;
        if (!(((short)r14) == r1)) {
            r1 = LD16(r13);
            r11 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            if (!((((short)r14) & ((short)r14)) == 0)) {
                r5 = r9;
            } else {
                r5 = r8;
            }
            r4 = LD16(r13);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x060484B8);
            r0 = GCALL2(r12, r4, r5);
            r2 = LD16(46 + r11);
            ST16(46 + r11, (r2 & 0xFC00));
            r0 = LD32(sp - 44);
            if ((r0 & 128) == 0) {
                r0 = 46;
                r2 = LD16(46 + r11);
                ST16(46 + r11, (r2 | r10));
            } else {
                r0 = 46;
                r1 = LD16(46 + r11);
                ST16(46 + r11, (r1 | 0x350));
            }
        } else {
            r4 = LD16(r13);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x06048496);
            r0 = GCALL2(r12, r4, 0);
        }
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) >= 2)));
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060485DA(int r4)
{
    int r0, r1, r2, r3, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 92);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r12 = r4;
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    SETSP((sp - 52));
    r0 = GCALL1(0x06008A96, 1);
    r11 = 0x060DFE14;
    r10 = 0x12C;
    ST16(0x060DFE14, 0x370);
    ST32((sp - 56), r12);
    ST32((sp - 60), 0x12C);
    SETR(11, 0x060DFE14);
    SETR(12, r12);
    SETR(14, 0);
    SETSP((sp - 60));
    SETPR(0x06048610);
    r0 = GCALL4(0x0605895E, 155, 1, 88, 24);
    r14 = 0 + r0;
    r2 = LD32(0x060C1048);
    if (!((r2 & 0x3000) == 0x1000)) {
        r13 = 120;
        ST16(sp - 52, 96);
        ST16(sp - 48, 152);
        ST16(sp - 44, 120);
        ST16(sp - 36, 0);
    } else {
        ST16(sp - 52, 160);
        ST16(sp - 48, 136);
        ST16(sp - 44, 184);
        ST16(sp - 36, 8);
        r13 = 136;
    }
    ST32((sp - 56), ((((short)r14) << 1) + r12));
    ST32((sp - 60), r10);
    r0 = LD16(sp - 52);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x060486BC);
    r0 = GCALL4(0x0605895E, 153, 1, r13, r0);
    r14 = r14 + r0;
    ST32((sp - 64), ((((short)r14) << 1) + r12));
    ST32((sp - 68), r10);
    r0 = LD16(sp - 44);
    r7 = r0;
    r0 = LD16(sp - 48);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 68));
    SETPR(0x060486D8);
    r0 = GCALL4(0x0605895E, 154, 1, r0, r7);
    r8 = 162;
    r9 = 0x136;
    r14 = r14 + r0;
    ST32((sp - 72), ((((short)r14) << 1) + r12));
    ST32((sp - 76), 0x136);
    r3 = LD8(0x060C0683);
    r1 = LD16(0x060C1256);
    ST32((sp - 80), ((r3 & 255) - (r1 & 0xFFFF)));
    r0 = LD16(sp - 52);
    SETR(8, 162);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 80));
    SETPR(0x06048708);
    r0 = GCALL4(0x06058730, 162, 1, (r13 + 24), r0);
    r14 = r14 + r0;
    ST32((sp - 84), ((((short)r14) << 1) + r12));
    ST32((sp - 88), 0x136);
    r3 = LD8(0x060C0683);
    ST32((sp - 92), (r3 & 255));
    r7 = LD16(48 + (sp - 92));
    r6 = LD16(44 + (sp - 92));
    SETR(8, 162);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x0604872E);
    r0 = GCALL4(0x06058730, 162, 1, (r6 + 48), r7);
    r14 = r14 + r0;
    r13 = 0;
    r0 = LD16(sp - 36);
    ST32(sp - 40, r0);
    r0 = ((r0 + 0) + (0 > r0)) >> 1;
    ST32(sp - 52, r0);
    r3 = LD32(sp - 40);
    if (r3 > 0) {
        do {
            r3 = LD32(sp - 52);
            r4 = (short)r13;
            if (r4 >= r3) {
                r0 = 25;
            } else {
                r0 = 11;
            }
            ST16(sp - 48, ((r0 << 2) << 1));
            r0 = LD32(sp - 52);
            SETSP((sp - 52));
            r0 = MODS(r4, r0);
            ST16(sp - 44, (((((r0 << 1) + r0) + 8) << 2) << 1));
            ST16(r11, 0x3C0);
            ST32((sp - 56), ((((short)r14) << 1) + r12));
            ST32((sp - 60), r10);
            r0 = LD16(sp - 44);
            r7 = r0;
            r0 = LD16(sp - 48);
            SETR(8, r8);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x06048792);
            r0 = GCALL4(0x0605895E, (0x1D0 + r13), 1, r0, r7);
            r14 = r14 + r0;
            ST16(r11, 0x370);
            ST32((sp - 64), ((((short)r14) << 1) + r12));
            ST32((sp - 68), r9);
            r3 = LD8(0x060E1C4E + ((short)r13));
            ST32((sp - 72), (r3 & 255));
            r0 = LD16(sp - 44);
            r7 = r0;
            r0 = LD16(sp - 48);
            SETR(8, r8);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 72));
            SETPR(0x060487BE);
            r0 = GCALL4(0x06058730, r8, 1, (r0 + 76), r7);
            r3 = LD32(sp - 40);
            r14 = r14 + r0;
            r13 = r13 + 1;
        } while (AGAIN(!(((short)r13) >= r3)));
    }
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06048A68(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, ((r0 & 255) | 0x200));
    r0 = LD16(0x060FA9DA);
    ST16(0x060FA9DA, (r0 & 0xFFF3));
    r0 = LD16(0x060FA9DA);
    ST16(0x060FA9DA, (r0 | 4));
    r0 = LD16(0x060FAA70);
    ST16(0x060FAA70, (r0 & 0xF0FF));
    r0 = LD16(0x060FAA70);
    ST16(0x060FAA70, (r0 | 0x300));
    ST32(0x060FAA24, ((int)0xFFF00000));
    ST16(0x060BB8FC, 1);
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 4));
    SETPR(0x06048ABA);
    r0 = GCALL1(0x060094DE, 22);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06008ECA, 75, 0x180);
    return r0;
}

int f06048AC4(int r4)
{
    int r0, r2, r3, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 72);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r10 = r4;
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    SETR(10, r10);
    SETSP((sp - 56));
    SETPR(0x06048AE0);
    r0 = GCALL2(0x060095D6, 13, 8);
    SETR(10, r10);
    SETSP((sp - 56));
    SETPR(0x06048AE8);
    r0 = GCALL2(0x060095D6, 14, 8);
    r8 = (sp - 56) + 12;
    SETSP((sp - 56));
    r0 = GCALL1(0x06048C40, r8);
    r6 = 10;
    r9 = 0;
    r11 = 0;
    r4 = 0;
    r5 = ((short)0) + 0x060C0640;
    r7 = 3;
    if (!(((short)0) >= 10)) {
        do {
            r3 = LD8(r5);
            r4 = r4 + 1;
            if (!(((r3 & 255) & r7) == 0)) {
                r11 = r11 + 1;
            }
            r5 = r5 + 1;
        } while (AGAIN(!(((short)r4) >= r6)));
    }
    SETSP((sp - 56));
    r0 = GCALL1(0x06034C3A, (sp - 56));
    r12 = r9;
    r14 = r9;
    r9 = (short)r11;
    r13 = 2;
    if (r9 > 0) {
        do {
            r11 = LD8(((short)r14) + r8);
            r11 = r11 & 255;
            r7 = LD8((((short)r11) + (sp - 56)));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x06048B48);
            r0 = GCALL4(0x06048D6E, r11, r13, ((((short)r12) << 1) + r10), r7);
            r12 = r12 + r0;
            r14 = r14 + 1;
            r13 = r13 + 2;
        } while (AGAIN(!(((short)r14) >= r9)));
    }
    r14 = 0x180;
    r8 = 27;
    r2 = LD32(0x060C1048);
    r11 = 127;
    if (!((r2 & 0xC00) == 0x400)) {
        ST32((sp - 60), 1);
        ST32((sp - 64), r11);
        SETSP((sp - 64));
        r0 = GCALL4(0x06049516, 8, r14, 0, 0);
        ST32((sp - 68), r8);
        ST32((sp - 72), r11);
        SETSP((sp - 72));
        r0 = GCALL4(0x06049516, 8, r14, 0, r13);
        r9 = 0x199;
        r3 = (int)0xFF300000;
    } else {
        ST32((sp - 60), r8);
        ST32((sp - 64), r11);
        SETSP((sp - 64));
        r0 = GCALL4(0x06049516, 8, r14, 0, 0);
        r9 = 0x17C;
        r3 = (int)0xFF600000;
    }
    ST32(0x060FAA20, r3);
    ST32((sp - 60), r8);
    ST32((sp - 64), r11);
    SETSP((sp - 64));
    r0 = GCALL4(0x06049478, 8, 0x1000, 0, r13);
    ST16(0x060DFE14, r14);
    ST32((sp - 68), ((((short)r12) << 1) + r10));
    ST32((sp - 72), 89);
    SETR(10, r10);
    SETSP((sp - 72));
    SETPR(0x06048C22);
    r0 = GCALL4(0x0605895E, r9, 1, 80, 16);
    ST16(0x060BB8FC, 1);
    SETSP((sp - 72));
    r0 = GCALL1(0x06049310, r10);
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06048C40(gaddr out)
{
    FRAME(sp, 80);
    gaddr counts = sp - 64;
    gaddr groups = sp - 44;
    int i;

    if ((LD32(0x060C1048) & 0xC00) != 0x800) {
        GCALL1(0x06034C3A, groups);
        i = 0;
        do {
            ST16(counts + i * 2, i);
        } while (AGAIN(++i < 10));
        i = 0;
        do {
            if (LDU8(0x060C0640 + i) & 3) {
                gaddr slot = counts + (short)(LDU8(groups + i) - 1) * 2;

                ST8(LD16(slot) + out, i);
                ST16(slot, LD16(slot) + 1);
            }
        } while (AGAIN(++i < 10));
    } else {
        short total = 0;
        int k;
        int j;

        GCALL1(0x06034D20, groups);
        for (k = 0; k < 5; k++) {
            POLL();
            j = 0;
            do {
                if (LDU8(groups + j) == k + 1) {
                    ST16(counts + j * 2, total);
                    total += GCALL1(0x0602C430, j);
                }
            } while (AGAIN(++j < 5));
        }
        i = 0;
        do {
            if (LDU8(0x060C0640 + i) & 3) {
                gaddr slot = counts + (short)(LDU8(0x060C0640 + i) >> 2) * 2;

                ST8(LD16(slot) + out, i);
                ST16(slot, LD16(slot) + 1);
            }
        } while (AGAIN(++i < 10));
    }
}

int f06049310(gaddr ids)
{
    FRAME(sp, 40);
    gaddr pts = sp - 36;
    int i = 0;

    COPYB(pts, 0x060B2298, 8);
    GCALL2(0x06008A6A, 8, 1);
    do {
        gaddr obj = OBJ(LDU16(ids + i * 2 + 160));
        gaddr pt = pts + (short)(i * 4);

        ST16(obj + 4, 0x190);
        i++;
        ST16(obj + 44, 1);
        ST16(obj + 16, LD16(pt) * 8);
        ST16(obj + 18, LD16(pt + 2) * 8);
        ST16(obj + 38, 0);
        ST16(obj + 36, 0);
    } while (AGAIN((short)i < 2));
    return i;
}

void f06049478(int base, int fill, int x0, int y0)
{
    FRAME(sp, 0);
    int run0 = 64 - (63 & x0);
    int y = y0;

    while ((unsigned short)y <= LDU16(sp + 6)) {
        gaddr cell;
        int x = x0;
        int run = run0;

        POLL();
        cell = GCALL3(0x0600ABA4, base, x0, y);
        if (!((unsigned short)x > LDU16(sp + 2))) {
            do {
                if ((run & 0xFFFF) == 0)
                    cell = GCALL3(0x0600ABA4, base, x, y);
                x++;
                ST32(cell, fill);
                run--;
                cell += 4;
            } while (AGAIN(!((unsigned short)x > LDU16(sp + 2))));
        }
        y++;
    }
}

void f06049516(int base, int bits, short x0, int y0)
{
    FRAME(sp, 0);
    int attr = ((bits & 0xFFFF) << 12) & 0x007F0000;
    int run0 = 64 - (x0 & 63);
    int y = y0;

    while ((unsigned short)y <= LDU16(sp + 6)) {
        gaddr cell;
        int x = x0;
        int run = run0;

        POLL();
        cell = GCALL3(0x0600ABA4, base, x0, y);
        if (!((unsigned short)x > LDU16(sp + 2))) {
            do {
                if ((run & 0xFFFF) == 0) {
                    cell = GCALL3(0x0600ABA4, base, x, y);
                    run0 = 64 - (63 & x);
                }
                ST32(cell, (LD32(cell) & 0xFF80FFFF) | attr);
                x++;
                run--;
                cell += 4;
            } while (AGAIN(!((unsigned short)x > LDU16(sp + 2))));
        }
        y++;
    }
}

void f060495B6(short sel)
{
    int rows = (LD32(0x060C1048) & 0xC00) != 0x400 ? 18 : 12;
    int k = 0;
    gaddr p = 0x060C0640;
    gaddr rec;
    int handle;

    handle = GCALL7(0x06035CDA, 210, 0, 211, 0, 0, 0, sel) & 0xFFFF;
    rec = POINTS + (short)(handle * 24);
    ST32(rec + 12, LD32(rec + 12) | 0x10008000);
    do {
        if (LDU8(p) & 3) {
            handle = GCALL7(0x06035CDA, 211, k, 255, rows, k * 2 + 4, 0x06049694, sel) & 0xFFFF;
            if (k == (sel & 0xFFFF)) {
                rec = POINTS + (short)(handle * 24);
                ST32(rec + 12, LD32(rec + 12) | 64);
            }
            k++;
        }
        p++;
    } while (AGAIN(p < 0x060C064A));
}

void f06049694(unsigned char flag)
{
    if (flag)
        ST8(0x060C1044, LD8(POINTS + 3 + (unsigned char)LD8(0x060C122C) * 24));
    else
        ST8(0x060C1044, 10);
}

int f060496E4(void)
{
    unsigned char i = LD8(0x060C063F);

    if ((LD32(0x060C1048) & 0xC00) == 0x400)
        return LD32(0x060B68C0 + (unsigned char)LD8(0x060C064A + i) * 4);
    return LD32(0x060B68F0 + ((unsigned char)LD8(0x060C0640 + i) >> 2) * 4);
}

void f06049B38(gaddr p)
{
    ST16(OBJ(LDU16(p + 18)) + 4, LD32(TICK) & 1 ? 40 : 60);
}

int f06049B70(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = 0;
    ST32((sp - 16), R(11));
    r11 = 2;
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    r12 = 128;
    r10 = 0xFBFF;
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r8 = 0x200;
    ST32(sp - 44, r4);
    do {
        r3 = LD32(sp - 44);
        r9 = ((((short)r13) << 1) + r3) + 10;
        r1 = LD16(r9);
        r5 = (short)r13;
        r14 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r3 = LD16(40 + r14);
        ST16(40 + r14, (r3 & r10));
        ST16(r14 + 4, 50);
        r3 = LD16(42 + r14);
        ST16(42 + r14, (r3 | r8));
        r0 = r12;
        ST16(r14 + 16, r0);
        ST16(r14 + 18, r0);
        ST32(sp - 40, r5);
        if (r5 >= r11) {
            r5 = r11;
        } else {
            r5 = 0;
        }
        r2 = LD32(sp - 40);
        r4 = LD16(r9);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x06049BE6);
        r0 = GCALL2(0x06068A8E, r4, ((r5 + r2) + 0x164));
        r0 = 46;
        r13 = r13 + 1;
        ST16(46 + r14, 0x3C0);
    } while (AGAIN(!(((short)r13) >= 4)));
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06049E8C(gaddr p, unsigned char kind)
{
    gaddr a = OBJ(LDU16(p + 2));
    gaddr b = OBJ(LDU16(p + 70));
    gaddr q;
    int v;

    v = HELPER(GCALL1(0x0606CE8C, kind) >> 13);
    ST16(a + 38, v);
    ST16(b + 38, v);
    q = p + 20;
    do {
        ST16(OBJ(LDU16(q)) + 38, v);
        q += 2;
    } while (AGAIN(q < p + 38));
}

int f06049F1C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    r14 = r4 + 6;
    ST32(sp - 16, r14);
    r2 = LD16(r14);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    r1 = LD16(40 + r14);
    ST16(40 + r14, (r1 & 0xFBFF));
    ST16(r14 + 4, 20);
    r2 = LD16(42 + r14);
    ST16(42 + r14, (r2 | 0x200));
    ST16(r14 + 16, 0);
    ST16(r14 + 18, 50);
    ST16(36 + r14, 0x15E);
    ST16(38 + r14, 0);
    ST16(r14 + 4, 20);
    SETSP((sp - 16));
    r0 = GCALL2(0x0606AAC8, r14, 3);
    r4 = LD32(sp - 16);
    r4 = LD16(r4);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x06049F82);
    r0 = GCALL2(0x06068A8E, r4, 0x163);
    ST16(46 + r14, 0x3A0);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x0606950C, r14, 1);
    return r0;
}

void f06049F98(gaddr p)
{
    gaddr obj = OBJ(LD16(p + 6));
    int v;

    if (LD16(obj + 38) > 100) {
        if (LD16(obj + 36) < 350) {
            ST16(obj + 36, LD16(obj + 36) + 5);
            v = GCALL1(0x0609812C, LD32(0x060B9108 + ((LD16(obj + 36) / 2) & 255) * 4));
            ST16(obj + 38, DIVS(v, 0x2000) + 170);
            return;
        }
        ST16(obj + 16, 0);
        ST16(obj + 18, 50);
        ST16(obj + 36, 600);
        ST16(obj + 38, 0);
        ST16(obj + 4, 20);
        GCALL2(0x0606950C, obj, 1);
        GJUMP2(0x0606AAC8, obj, 3);
        return;
    }
    if (LD16(obj + 36) > -300) {
        ST16(obj + 36, LD16(obj + 36) - 1);
        v = GCALL1(0x0609812C, LD32(0x060B9108 + (LD16(obj + 36) & 255) * 4));
        ST16(obj + 38, DIVS(v, 0x2000));
        v = DIVS(v, 0x800) + 256;
        ST16(obj + 70, v);
        ST16(obj + 68, v);
        return;
    }
    ST16(obj + 38, 170);
    ST16(obj + 36, LD16(obj + 36) - 200);
    ST16(obj + 20, 399);
    ST16(obj + 24, 0);
    ST16(obj + 22, 0);
    ST16(obj + 26, 199);
    ST16(obj + 4, 495);
    GCALL2(0x0606950C, obj, 0);
    GJUMP2(0x0606AAC8, obj, 1);
}

int f0604A552(int r4)
{
    int r0, r1, r3, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 68);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST32(sp - 68, r4);
    SETSP((sp - 68));
    r0 = COPYB((sp - 56), 0x060B22AA, 20);
    r14 = 0x060C1760;
    r11 = 0;
    r4 = (short)0;
    r12 = 0x200;
    ST8(0x060C1760, 0);
    r10 = 0x060C064A + r4;
    r9 = 0x060C0640 + r4;
    if (!(((short)0) >= 10)) {
        while (1) {
            r0 = LD8(r9);
            r0 = r0 & 255;
            if (!((r0 & 3) == 0)) {
                r0 = LD8(r10);
                ST16(sp - 64, (r0 & 255));
                r8 = LD8(r14);
                r0 = LD8(r14);
                r8 = (((r8 & 255) << 2) << 2) + r12;
                r0 = LD16(((r0 & 255) << 1) + (sp - 56));
                ST16(sp - 60, r0);
                r0 = LD16(sp - 64);
                SETSP((sp - 68));
                r0 = GCALL2(0x06014F68, r0, r8);
                r13 = LD8(r14);
                r3 = LD32(sp - 68);
                r0 = LD16((((r13 & 255) << 1) + r3) + 20);
                r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                r3 = LD16(42 + r13);
                ST16(42 + r13, (r3 | r12));
                r1 = LD16(40 + r13);
                ST16(40 + r13, (r1 & 0xFBFF));
                ST16((44 + r13), 0);
                r0 = LD16(sp - 60);
                r4 = 1 & r0;
                if ((r4 & r4) == 0) {
                    r0 = 110;
                } else {
                    r0 = 100;
                }
                ST16(r13 + 4, r0);
                r0 = LD16(sp - 60);
                ST16(r13 + 16, (((((r0 << 1) + r0) << 2) << 1) + 44));
                if ((r4 & r4) == 0) {
                    r0 = 32;
                } else {
                    r0 = 56;
                }
                ST16(r13 + 18, (r0 + 136));
                r0 = LD16(sp - 64);
                r4 = LD8(r14);
                r3 = LD32(sp - 68);
                r5 = 244 + ((((r0 << 2) << 2) + r0) << 1);
                r0 = LD16((((r4 & 255) << 1) + r3) + 20);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 68));
                SETPR(0x0604A68A);
                r0 = GCALL2(0x06068A8E, r0, r5);
                r0 = 46;
                ST16(46 + r13, r8);
                r3 = LD8(r14);
                ST8(r14, (r3 + 1));
            }
            r11 = r11 + 1;
            r10 = r10 + 1;
            r9 = r9 + 1;
            if (((short)r11) >= 10) {
                break;
            }
            POLL();
        }
    }
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0604A6BC(int r4)
{
    int r0, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r11 = 0;
    r12 = 0x200;
    ST32((sp - 20), R(10));
    r14 = 0x060C1760;
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    r8 = r4;
    r4 = (short)0;
    r9 = 0x060C064A + r4;
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST8(0x060C1760, 0);
    r10 = 0x060C0640 + r4;
    if (!(((short)0) >= 10)) {
        do {
            r0 = LD8(r10);
            if (!(((r0 & 255) & 3) == 0)) {
                r3 = LD8(r9);
                ST16(sp - 40, (r3 & 255));
                r13 = LD8(r14);
                r0 = LD16((((r13 & 255) << 1) + r8) + 20);
                r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                SETSP((sp - 40));
                r0 = GCALL2(0x0606AAC8, r13, 2);
                r4 = LD8(r14);
                r0 = LD16((((r4 & 255) << 1) + r8) + 20);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0604A72A);
                r0 = GCALL2(0x06068A8E, r0, 0);
                ST16(44 + r13, 1);
                r3 = LD16(42 + r13);
                ST16(42 + r13, (r3 | r12));
                r2 = LD16(40 + r13);
                ST16(40 + r13, (r2 & 0xFBFF));
                r5 = LD16(sp - 40);
                r4 = LD8(r14);
                r0 = LD16((((r4 & 255) << 1) + r8) + 20);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0604A758);
                r0 = GCALL2(0x06068A8E, r0, (r5 + 0x1E3));
                r3 = LD8(r14);
                ST16(46 + r13, ((((r3 & 255) << 2) << 2) + r12));
                r2 = LD8(r14);
                ST8(r14, (r2 + 1));
            }
            r11 = r11 + 1;
            r9 = r9 + 1;
            r10 = r10 + 1;
        } while (AGAIN(!(((short)r11) >= 10)));
    }
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

void f0604A7B4(gaddr pair, short angle)
{
    int a = -GCALL2(0x060980B4, GCALL1(0x0606CE8C, angle), 192);
    int b = 128 + GCALL2(0x060980B4, GCALL1(0x0606CEB0, angle), 52);
    gaddr first = OBJ(LD16(pair));
    gaddr second;
    int height = LD16(first + 38);
    int a2;
    int b2;

    ST16(first + 20, -b);
    ST16(first + 24, b - 1);
    ST16(first + 28, 127);
    ST16(first + 32, -128);
    ST16(first + 26, a + 48);
    ST16(first + 22, a + 48);
    ST16(first + 34, (243 - height) / 2);
    ST16(first + 30, (243 - height) / 2);
    a2 = -GCALL2(0x060980B4, GCALL1(0x0606CE8C, angle + 64), 191);
    b2 = b + GCALL2(0x060980B4, GCALL1(0x0606CEB0, angle + 64), 52);
    second = OBJ(LD16(pair + 2));
    ST16(second + 20, -b2);
    ST16(second + 24, b2 - 1);
    ST16(second + 28, b - 1);
    ST16(second + 32, -b);
    ST16(second + 26, a2 + a + 48);
    ST16(second + 22, a2 + a + 48);
    ST16(second + 34, a + 48);
    ST16(second + 30, a + 48);
    ST16(second + 38, height);
}

void f0604A8B4(short width, short height, gaddr slots, unsigned short mode)
{
    FRAME(sp, 72);
    gaddr table = sp - 56;
    int scale;
    int ratio;
    short i = 0;
    int k = 0;
    gaddr obj;
    int t;
    int top;
    int bottom;
    int half_w;
    int half_h;
    int s;

    COPYB(table, 0x060B22BE, 20);
    scale = DIVS(width << 8, 128) - 256;
    ratio = DIVS(height << 8, 136);
    while (i < LDU8(0x060C1760)) {
        POLL();
        obj = OBJ(LDU16(slots + k + 20));
        t = LD16(table + k);
        top = t * 24 - 116;
        bottom = top + 20;
        top -= 12;
        half_w = (t & 1) ? 120 : 64;
        half_h = (t & 1) ? 72 : 16;
        if (mode == 64) {
            ST16(obj + 32, top);
            ST16(obj + 20, top);
            ST16(obj + 28, bottom);
            ST16(obj + 24, bottom);
            ST16(obj + 26, -half_w);
            ST16(obj + 22, -half_w);
            ST16(obj + 34, -half_h);
            ST16(obj + 30, -half_h);
        } else {
            s = scale * DIVS(half_w << 8, 136);
            ST16(obj + 20, (short)((unsigned int)(s * top) >> 16) + top);
            ST16(obj + 24, (short)((unsigned int)(s * bottom) >> 16) + bottom);
            s = scale * DIVS(half_h << 8, 136);
            ST16(obj + 32, (short)((unsigned int)(s * top) >> 16) + top);
            ST16(obj + 28, (short)((unsigned int)(s * bottom) >> 16) + bottom);
            ST16(obj + 26, HELPER((ratio * half_w) >> 8));
            ST16(obj + 22, LD16(obj + 26));
            ST16(obj + 34, HELPER((ratio * half_h) >> 8));
            ST16(obj + 30, LD16(obj + 34));
            ST16(obj + 36, 160);
            ST16(obj + 38, 160);
        }
        k += 2;
        ST16(obj + 24, LD16(obj + 24) - 1);
        ST16(obj + 28, LD16(obj + 28) - 1);
        ST16(obj + 30, LD16(obj + 30) - 1);
        ST16(obj + 34, LD16(obj + 34) - 1);
        i++;
    }
}

void f0604ABAC(short id, short px, short py, unsigned char turn)
{
    FRAME(sp, 44);
    int angle = LDU16(sp + 2) & 255;
    int x = px << 16;
    int y = py << 16;
    int west, east, sx, sy, north, south;
    int tx, ty;
    gaddr obj;

    if (angle & 127) {
        int t = LD32(0x060B9108 + angle * 4);
        int s = GCALL2(0x060980B4, GCALL1(0x0609812C, t), x);
        int c = GCALL2(0x060980B4, GCALL1(0x0609816C, t), x);

        sx = s;
        east = c;
        west = -c;
        sy = -s;
    } else {
        west = (angle & 128) ? x : -x;
        east = (angle & 128) ? -x : x;
        sx = 0;
        sy = 0;
    }
    if (turn & 127) {
        int t = LD32(0x060B9108 + turn * 4);
        int s = GCALL1(0x0609812C, t);
        int lift = -GCALL2(0x060980B4, GCALL1(0x0609816C, t), y);

        north = lift + GCALL2(0x060980B4, s, sx);
        south = lift + GCALL2(0x060980B4, s, sy);
    } else {
        north = (turn & 128) ? y : -y;
        south = north;
    }
    tx = (short)((unsigned)west >> 16);
    ty = (short)((unsigned)east >> 16);
    obj = OBJ(id);
    ST16(obj + 20, tx);
    ST16(obj + 24, ty - 1);
    ST16(obj + 28, -1 - tx);
    ST16(obj + 32, -ty);
    tx = (short)((unsigned)north >> 16);
    ty = (short)((unsigned)south >> 16);
    ST16(obj + 22, tx);
    ST16(obj + 26, ty);
    ST16(obj + 30, -1 - tx);
    ST16(obj + 34, -1 - ty);
}

int f0604AD66(int r4, int r5)
{
    int r0, r1, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = r5 + 4;
    ST32((sp - 12), R(12));
    r13 = r4;
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    ST32(sp - 24, r14);
    r2 = LD16(r14);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r12 = 0;
    if (!((r13 & r13) == 0)) {
        r4 = LD32(sp - 24);
        r4 = LD16(r4);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604AE1A);
        r0 = GCALL2(0x06068A8E, r4, 0x1F1);
        r4 = 0x100;
        ST16(38 + r14, ((r13 << 1) - 60));
        if ((unsigned)r13 >= (unsigned)20) {
            ST16(70 + r14, (((int)((unsigned)((60 - r13) << 8) >> 2)) + r4));
        } else {
            ST16(70 + r14, (((int)((unsigned)(r13 << 8) >> 1)) + r4));
        }
        r3 = LD16(38 + r14);
        if (r3 > 0) {
            ST16(38 + r14, r12);
        }
        if (!(r13 == 60)) {
            r0 = 62;
            ST16(62 + r14, r12);
        } else {
            r0 = 62;
            ST16(62 + r14, r4);
        }
    } else {
        SETSP((sp - 24));
        r0 = GCALL1(0x06008A96, 1);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604AD9C);
        r0 = GCALL1(0x06068BDC, 0x1F1);
        SETSP((sp - 24));
        r0 = GCALL2(0x0606AAC8, r14, 3);
        ST16(44 + r14, 1);
        r2 = LD16(40 + r14);
        ST16(40 + r14, (r2 & 0xFBFF));
        ST16(r14 + 16, 160);
        ST16(r14 + 18, 80);
        ST16(38 + r14, -60);
        ST16(r14 + 4, 0x1EA);
        r1 = LD16(42 + r14);
        ST16(42 + r14, (r1 | 0x200));
        ST16((46 + r14), 0x390);
        ST16(70 + r14, r12);
        r0 = 62;
        ST16(62 + r14, 64);
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0604AE72(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r8, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r8 = 0x060C381C;
    ST32(sp - 40, r4);
    ST32(sp - 44, r5);
    r1 = LD32(sp - 40);
    if ((r1 & r1) == 0) {
        r11 = 0;
        r10 = 0x1F0;
        r13 = 90;
        r12 = LD32(sp - 44);
        do {
            r2 = LD16(r12);
            r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r8;
            SETSP((sp - 44));
            r0 = GCALL2(0x0606AAC8, r14, 2);
            ST16(44 + r14, 1);
            r2 = LD16(40 + r14);
            ST16(40 + r14, (r2 & 0xFBFF));
            ST16(r14 + 4, r13);
            ST16(46 + r14, 0x380);
            r1 = LD16(42 + r14);
            ST16(42 + r14, (r1 | 0x200));
            ST16((36 + r14), 0x104);
            r4 = LD16(r12);
            SETR(8, r8);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 44));
            SETPR(0x0604AEE4);
            r0 = GCALL2(0x06068A8E, r4, r10);
            r11 = r11 + 1;
            r13 = r13 + 50;
            r12 = r12 + 2;
        } while (AGAIN(!(((short)r11) >= 2)));
        ST16(0x060C1762, 0x100);
    }
    r4 = LD32(sp - 40);
    r4 = ((r4 - 60) << 2) + (r4 - 60);
    if (((short)r4) > 0) {
        r4 = 0;
    }
    r2 = LD32(sp - 44);
    r2 = LD16(r2);
    ST16(38 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r8), (r4 + 243));
    r4 = LD32(sp - 44);
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x0604A7B4, r4, 0);
    return r0;
}

void f0604AF5C(int unused, gaddr p)
{
    gaddr obj = OBJ(LD16(p + 2));
    short y = LD16(obj + 22);
    int target = LD16(obj + 30) - 191;
    int step = target == y ? 0 : 32;

    if (target >= y) {
        ST16(VELOCITY, LD16(VELOCITY) + step);
        y += LD16(VELOCITY) >> 3;
        if (target < y)
            ST16(VELOCITY, LD16(VELOCITY) / 2);
    }
    if (target <= y) {
        ST16(VELOCITY, LD16(VELOCITY) - step);
        y += LD16(VELOCITY) >> 3;
        if (target > y)
            ST16(VELOCITY, LD16(VELOCITY) / 2);
    }
    ST16(obj + 26, y);
    ST16(obj + 22, y);
}

void f0604AFE2(unsigned int n, gaddr list)
{
    int value = (DIVU(n, 10) << 7) + 128;
    short i;

    list += 20;
    for (i = 0; i < (unsigned char)LD8(0x060C1760); i++, list += 2) {
        POLL();
        ST16(OBJ(LDU16(list)) + 62, value);
    }
}

int f0604B140(int r4, int r5)
{
    int r0, r2, r6, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = ((short)r5) << 1;
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r6 = r13 + r4;
    r14 = r6 + 60;
    ST32(sp - 24, r14);
    r2 = LD16(r14);
    r0 = LD16(r6 + 20);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r12 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    ST16(46 + r14, 0x3A0);
    r4 = LD32(sp - 24);
    r4 = LD16(r4);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0604B188);
    r0 = GCALL2(0x06068A8E, r4, 0x16D);
    ST16(r14 + 4, 0x12C);
    r0 = LD16(36 + r12);
    ST16(r14 + 16, r0);
    r0 = LD16(38 + r12);
    ST16(r14 + 18, r0);
    ST16(r12 + 4, 0x1E9);
    ST16(0x060C176E + r13, 0);
    ST16(0x060C1782 + r13, 0);
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0x060C1782;
}

void f0604B1B4(int r4)
{
    int r0, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = r4;
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    r11 = 0x060C1760;
    r12 = 0x060C1764;
    r14 = 0;
    while (1) {
        r2 = LD8(r11);
        if (!(((short)r14) >= (r2 & 255))) {
            POLL();
            r4 = ((short)r14) + r12;
            r3 = LD8(r4);
            if (r3 > 0) {
                r0 = LD8(r4);
                if (r0 == 1) {
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 20));
                    SETPR(0x0604B21A);
                    r0 = GCALL2(0x0604B23C, r14, r13);
                } else {
                    if (r0 == 2) {
                        SETSP((sp - 20));
                        r0 = GCALL2(0x0604B4CC, r14, r13);
                    }
                }
            }
            r14 = r14 + 1;
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

int f0604B3B8(int r4, int r5)
{
    int r0, r2, r10, r11, r12, r13, r14, c1;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    ST32((sp - 32), MACL());
    r10 = ((((short)r4) << 1) + r5) + 20;
    ST8(0x060C1764 + ((short)r4), 2);
    r2 = LD16(r10);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(50 + r14);
    ST16(sp - 40, (r0 + -483));
    SETSP((sp - 44));
    r0 = GCALL2(0x0606AAC8, r14, 0);
    r11 = 0x06068A8E;
    r2 = LD16(42 + r14);
    ST16(42 + r14, (r2 & 0xFDFF));
    r4 = LD16(r10);
    SETR(10, r10);
    SETR(11, 0x06068A8E);
    SETR(12, 0x060C381C);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0604B40C);
    r0 = GCALL2(0x06068A8E, r4, 0);
    r2 = LD16(42 + r14);
    ST16(42 + r14, (r2 | 0x200));
    ST16(44 + r14, 0);
    r0 = LD16(r14 + 4);
    SETSP((sp - 44));
    r0 = GCALL1(0x060691DA, (r0 + 1));
    ST16(sp - 36, r0);
    c1 = (r0 & 0xFFFF) * 84;
    r0 = LD16(r14 + 4);
    r13 = (c1 & 0xFFFF) + 0x060C381C;
    SETSP((sp - 44));
    r0 = GCALL1(0x060691DA, (r0 + 1));
    ST16(sp - 44, r0);
    r12 = 0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF);
    r0 = LD16(36 + r14);
    ST16(r14 + 16, r0);
    ST16(r13 + 16, r0);
    ST16(r12 + 16, r0);
    r0 = LD16(38 + r14);
    ST16(r14 + 18, r0);
    ST16(r13 + 18, r0);
    ST16(r12 + 18, r0);
    ST16(36 + r14, 0);
    ST16(38 + r14, 0);
    ST16(44 + r13, 0);
    ST16(44 + r12, 0);
    ST16(46 + r13, 0x3B0);
    ST16(46 + r12, 0x3B0);
    r0 = LD16(sp - 36);
    SETR(10, r10);
    SETR(11, 0x06068A8E);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0604B47A);
    r0 = GCALL2(0x06068A8E, r0, 34);
    r4 = LD16(sp - 44);
    SETR(10, r10);
    SETR(11, 0x06068A8E);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0604B480);
    r0 = GCALL2(0x06068A8E, r4, 34);
    ST16(42 + r13, 64);
    ST16(42 + r12, 64);
    ST16(38 + r13, 12);
    ST16(62 + r13, 0x200);
    r0 = LD16(sp - 40);
    r13 = (((r0 << 2) << 2) + r0) << 1;
    r0 = LD16(r14 + 16);
    if (!(r0 > 160)) {
        r5 = 239;
    } else {
        r5 = 237;
    }
    r4 = LD16(r10);
    SETSP((sp - 44));
    SETPR(0x0604B4B8);
    r0 = GCALL2(r11, r4, (r5 + r13));
    SETMACL(LD32((sp - 32)));
    SETPR(LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0604B4CC(short n, gaddr list)
{
    int obj = OBJ(LDU16(list + 20 + n * 2));
    int y = LD16(obj + 16);

    ST16(obj + 16, y > 160 ? y + 1 : y - 1);
    if (LD16(obj + 16) > 0x154)
        ST8(0x060C1764 + n, 0);
    y = LD16(obj + 16);
    if (y < -20) {
        ST8(0x060C1764 + n, 0);
        return n;
    }
    return y;
}

int f0604B53A(int delta, gaddr rec)
{
    gaddr obj = OBJ(LDU16(rec + 4));
    int result = LD16(rec + 4);

    if (delta == 0) {
        GCALL2(0x0606AAC8, obj, 7);
        ST8(obj + 78, 0);
        ST16(obj + 80, -64);
        ST16(obj + 82, -16);
        return 82;
    }
    if ((unsigned int)delta < 3) {
        ST8(obj + 78, LD8(obj + 78) + delta);
        result = 78;
    }
    return result;
}

int f0604B92C(int r4, int r5, int r6, int r7)
{
    int r0, r3, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    r14 = r5;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32(sp - 20, r4);
    SETSP((sp - 20));
    r0 = GCALL1(0x06008A96, 0);
    r5 = LD32(sp - 20);
    r5 = ((r5 << 2) << 2) + 96;
    r12 = ((r14 << 1) << 1) + 0x060B697E;
    ST16(0x060DFE14, r5);
    r3 = LD32(sp - 20);
    r13 = LD8((0x060C064A + r3));
    r13 = r13 & 255;
    SETSP((sp - 20));
    r0 = GCALL2(0x06014F68, r13, r5);
    r4 = ((((r13 << 2) << 2) + r13) << 1) + 242;
    ST32(sp - 20, r4);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x0604B97E);
    r0 = GCALL1(0x06068BDC, r4);
    r7 = 40;
    if (r14 == 9) {
        r14 = -1;
    }
    r0 = LD16(r12 + 2);
    r5 = LD16(r12);
    r4 = LD32(sp - 20);
    SETSP((sp - 20));
    SETPR(0x0604B998);
    r0 = GCALL4(0x060102E4, r4, (r5 & 0xFFFF), (r0 & 0xFFFF), (r7 - r14));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x0606AB32, r0);
    return r0;
}

int f0604B9F8(int r4, int r5, int r6)
{
    int r0, r2, r3, r7, r8, r11, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    r14 = r4;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(8));
    r11 = r5;
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    ST32(sp - 40, r6);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 0);
    r13 = 0x060C064A + r14;
    ST32(sp - 32, r13);
    r13 = LD8(r13);
    r13 = r13 & 255;
    r0 = ((r14 << 2) << 2) + 96;
    ST16(sp - 36, r0);
    SETSP((sp - 40));
    r0 = GCALL2(0x06014F68, r13, r0);
    SETR(11, r11);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0604BA44);
    r0 = GCALL1(0x06068BDC, (((((r13 << 2) << 2) + r13) << 1) + 232));
    SETSP((sp - 40));
    r0 = GCALL2(0x06022F1C, r14, 0x0604BB62);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    r0 = LD32(sp - 40);
    r2 = LD32(0x060D7E64);
    r11 = r11 + (r0 & 1);
    r4 = ((r11 << 1) << 1) + 0x060B69A6;
    r0 = LD16(r4);
    ST16(r2 + 16, r0);
    r2 = LD32(0x060D7E64);
    r0 = LD16(r4 + 2);
    ST16(r2 + 18, r0);
    r2 = LD32(0x060D7E64);
    r0 = LD16(sp - 36);
    ST16((46 + r2), r0);
    ST16(0x060DFE14, r0);
    r4 = LD32(0x060D7E64);
    SETSP((sp - 40));
    r0 = GCALL1(0x0606AB24, r4);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 10, r11);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 12, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 14, 2);
    r3 = LD32(0x060D7E64);
    ST16(r3 + 4, 23);
    r5 = LD32(sp - 32);
    r4 = LD32(0x060D7E60);
    r5 = LD8(r5);
    r0 = LD16(r4 + 8);
    SETR(12, 0);
    SETR(13, 0x060D7E64);
    SETR(14, 0x060D7E60);
    SETSP((sp - 40));
    SETPR(0x0604BABE);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), ((((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1) + 232));
    r6 = LD32(0x060D7E64);
    r8 = LD32(0x060D7E60);
    r0 = LD16(r6 + 18);
    r8 = r8 + 18;
    r5 = LD32(0x060D7E64);
    r6 = r0;
    r0 = LD16(r5 + 16);
    SETR(8, r8);
    SETR(12, 0);
    SETR(13, 0x060D7E64);
    SETR(14, 0x060D7E60);
    SETSP((sp - 40));
    SETPR(0x0604BAD6);
    r0 = GCALL4(0x060102E4, 33, r0, r6, 10);
    ST16(r8, r0);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 18);
    SETSP((sp - 40));
    r0 = GCALL1(0x0606AB32, (r0 & 0xFFFF));
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 18);
    ST16((38 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 16);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 18);
    ST16(46 + (0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 0x310);
    SETSP((sp - 40));
    r0 = GCALL2(0x06008A6A, 8, 1);
    ST16(0x060DFE14, 64);
    r8 = LD32(0x060D7E60);
    r8 = r8 + 16;
    r7 = LD32(0x060D7E64);
    r0 = LD16(r7 + 4);
    r6 = LD32(0x060D7E64);
    r5 = LD32(0x060D7E64);
    r7 = r0 - 1;
    r0 = LD16(r6 + 18);
    r6 = r0;
    r0 = LD16(r5 + 16);
    r4 = LD16(0x060B4EAA);
    SETR(8, r8);
    SETR(12, 0);
    SETR(14, 0x060D7E60);
    SETSP((sp - 40));
    SETPR(0x0604BB3E);
    r0 = GCALL4(0x060102E4, ((r4 & 0xFFFF) + 2), r0, r6, r7);
    ST16(r8, r0);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 16);
    SETSP((sp - 40));
    r0 = GCALL1(0x0606AB32, (r0 & 0xFFFF));
    r2 = LD32(0x060D7E60);
    ST16(r2 + 20, 0);
    SETMACL(LD32((sp - 28)));
    SETPR(LD32((sp - 24)));
    SETR(8, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0;
}

int f0604BD00(void)
{
    int r0, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 68);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    SETSP((sp - 68));
    r0 = GCALL1(0x06034B24, (sp - 52));
    r11 = (sp - 68) + 4;
    SETSP((sp - 68));
    r0 = GCALL1(0x06034C3A, r11);
    r7 = 0;
    r9 = 0x060C0640;
    r13 = 10;
    r4 = 0;
    r5 = (short)0;
    r6 = r5 + r11;
    r5 = r5 + 0x060C0640;
    r12 = 3;
    if (!(((short)0) >= 10)) {
        do {
            r3 = LD8(r5);
            if (!(((r3 & 255) & r12) == 0)) {
                r0 = LD8(r6);
                r0 = r0 & 255;
                if (!(r0 == 1)) {
                    r7 = r7 + 1;
                }
            }
            r4 = r4 + 1;
            r6 = r6 + 1;
            r5 = r5 + 1;
        } while (AGAIN(!(((short)r4) >= r13)));
    }
    r4 = 1;
    if ((((short)r7) & 1) == 0) {
        r2 = r4;
    } else {
        r2 = 0;
    }
    r10 = 0;
    ST16(sp - 68, r2);
    r14 = 0;
    r8 = 0;
    if (!(((short)0) >= r13)) {
        do {
            r0 = (short)r14;
            r3 = LD8(r0 + r9);
            if (!(((r3 & 255) & r12) == 0)) {
                r0 = LD8(((short)r14) + r11);
                if (!((r0 & 255) == 1)) {
                    r6 = LD16(sp - 68);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0604BD9E);
                    r0 = GCALL3(0x0604B9F8, ((short)r14), ((short)r10), r6);
                    r10 = r10 + 1;
                } else {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0604BD92);
                    r0 = GCALL2(0x0604B92C, ((short)r14), ((short)r8));
                    r8 = r8 + 1;
                }
            }
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r13)));
    }
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0604CBD2(void)
{
    int best = 0;
    int i = 0;

    do {
        int v = (short)GCALL1(0x0604CC00, i);

        i++;
        if (best < v)
            best = v;
    } while (AGAIN(i < 10));
    return best;
}

int f0604CC00(unsigned char who)
{
    int sum = 0;
    int i = 0;

    do {
        sum += LD16(0x060E1B6A + (unsigned char)(who * 20) + i * 2);
    } while (AGAIN(++i < 10));
    return sum;
}

int f0604CC38(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST16(sp - 20, r7);
    ST16(sp - 16, 176);
    ST16(sp - 12, (r6 + 12));
    r3 = LD16(sp - 20);
    ST32((sp - 24), r3);
    r0 = LD16(sp - 12);
    r7 = r0;
    r0 = LD16(sp - 16);
    SETR(14, 0);
    SETSP((sp - 24));
    SETPR(0x0604CC5A);
    r0 = GCALL4(0x0604CC66, r4, r5, r0, r7);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0 + r0;
}

/* Position from 1 of the pair in a table of halfword pairs that ends at a negative first half, 0 if absent. */
int f0604D47C(short a, short b)
{
    int p = 0x060B69CC;
    int n = 1;

    while (LD16(p) >= 0) {
        POLL();
        if (LD16(p) == a && LD16(p + 2) == b)
            break;
        n++;
        p += 4;
    }
    return LD16(p) < 0 ? 0 : n;
}

int f0604D4D4(int a, short limit)
{
    int count = 0;
    int i;

    if ((short)GCALL2(0x0604D47C, a, limit) != 0)
        return 0;
    if (limit >= 0) {
        i = 0;
        do {
            if ((short)GCALL2(0x0604D47C, a, i) == 0)
                count++;
            i++;
        } while (AGAIN((short)i <= limit));
    }
    return count;
}

int f0604D526(short a, short b)
{
    int i = 0;

    for (;;) {
        if (b == (short)GCALL2(0x0604D4D4, a, i))
            break;
        i++;
        if (i >= 10)
            break;
        POLL();
    }
    return i;
}

int f0604D55E(short i)
{
    return LD16(0x060B6A00 + i * 2);
}

void f0604D568(void)
{
    ST8(0x060C179A, 0);
    ST8(0x060C179B, 0);
    ST8(0x060C029E, 0);
    ST8(0x060C029F, 0);
    ST8(0x060C179C, 0);
    ST8(0x060C179D, 0);
}

void f0604D584(void)
{
    ST8(0x060C179C, 0);
    ST8(0x060C179D, 0);
}

int f0604D590(void)
{
    if (LDU16(0x060BF5EA))
        return 1;
    return ((unsigned char)LD8(0x060C179C) << 4) + (unsigned char)LD8(0x060C179D)
         > ((unsigned char)LD8(0x060C029C) << 4) + (unsigned char)LD8(0x060C029D);
}

int f0604D5D4(unsigned short x, unsigned short y, unsigned short x2, unsigned short y2)
{
    if (x2 != x || y2 != y + 1)
        return 1;
    POLL();
    if (LD16(0x060BF5EA))
        return 1;
    return (LD8(0x060C179C) & 255) * 16 + (LD8(0x060C179D) & 255) > x * 16 + y2;
}

void f0604D602(void)
{
    int next;

    if ((GCALL0(0x0604D590) & 0xFFFF) != 0)
        return;
    if (LD16(0x060BF5EA) != 0)
        return;
    next = GCALL2(0x0604D736, LD8(0x060C029C) & 255, LD8(0x060C029D) & 255) & 255;
    ST8(0x060C179C, LD8(0x060C029C));
    if (next == 0)
        ST8(0x060C179C, LD8(0x060C179C) + 1);
    ST8(0x060C179D, next);
}

int f0604D644(unsigned short a, unsigned short b)
{
    unsigned int hi = LD8(0x060C029E) & 255;

    if (hi > a)
        return 1;
    if (hi == a)
        return (LD8(0x060C029F) & 255) > b;
    return 0;
}

void f0604D66C(unsigned char a, unsigned char b)
{
    ST8(0x060C029E, a);
    ST8(0x060C179C, a);
    ST8(0x060C029F, b);
    ST8(0x060C179D, b);
}

int f0604D6AC(void)
{
    int a = LD8(0x060C029C);
    int b = LD8(0x060C029D);
    int c, d, best;
    int result = 0;

    if (b != (short)GCALL1(0x0604D55E, a)) {
        c = a;
        d = b + 1;
    } else {
        c = a + 1;
        d = 0;
    }
    best = LD8(0x060C179A) & 255;
    if (best >= c) {
        if (best == c && (LD8(0x060C179B) & 255) < d) {
            result = 1;
            ST8(0x060C179B, d);
        }
    } else {
        ST8(0x060C179A, c);
        ST8(0x060C179B, d);
        result = a == c ? 1 : 2;
    }
    return result;
}

int f0604D736(int a, unsigned int n)
{
    if (n < (unsigned int)(short)GCALL1(0x0604D55E, a))
        return n + 1;
    return 0;
}

void f0604D758(void)
{
    int a = LD8(0x060C029C);
    int b = LD8(0x060C029D);
    int best;

    GCALL2(0x0604D780, a, b);
    b = LD8(0x060C029D) & 255;
    a = LD8(0x060C029C) & 255;
    POLL();
    best = LD8(0x060C029E) & 255;
    if (best >= a) {
        if (best == a && (LD8(0x060C029F) & 255) < b)
            ST8(0x060C029F, b);
    } else {
        ST8(0x060C029E, a);
        ST8(0x060C029F, b);
    }
}

/* The same greater-pair rule as f060236DE, on 179A and 179B. */
void f0604D780(unsigned int a, unsigned int b)
{
    unsigned char best = LD8(0x060C179A);

    if (best >= a) {
        if (best == a && (unsigned char)LD8(0x060C179B) < b)
            ST8(0x060C179B, b);
    } else {
        ST8(0x060C179A, a);
        ST8(0x060C179B, b);
    }
}

int f0604D7A6(unsigned char a, unsigned char b)
{
    ST8(0x060C17A0, a);
    ST8(0x060C17A1, b);
    ST8(0x060C179F, 1);
    return 0x060C179F;
}

void f0604D7BE(void)
{
    ST8(0x060C179F, 0);
}

unsigned char f0604D7C6(void)
{
    return LD8(0x060C179F);
}

void f0604D7F4(void)
{
    ST16(0x060D7E68, 0x2000);
    ST8(0x060C17C4, 0);
    if ((GCALL0(0x0604D7C6) & 0xFFFF) == 0) {
        int mode = 7 & ((unsigned int)LD32(0x060C1040) >> 4);
        int v = LD16(0x060B6A0A + mode * 2);

        if (mode != 0)
            ST8(0x060C17C4, 1);
        if ((v & 0xFFFF) == 0)
            ST16(0x060D7E68, 0);
        ST8(0x060C17A0, v);
        ST8(0x060C179A, v);
        ST8(0x060C029C, v);
        ST8(0x060C029E, v);
        ST8(0x060C17A1, 0);
        ST8(0x060C179B, 0);
        ST8(0x060C029D, 0);
        ST8(0x060C029F, 0);
        ST8(0x060C179E, 0);
    } else {
        ST8(0x060C179A, LD8(0x060C17A0));
        ST8(0x060C029C, LD8(0x060C17A0));
        ST8(0x060C029E, LD8(0x060C17A0));
        ST8(0x060C179B, LD8(0x060C17A1));
        ST8(0x060C029D, LD8(0x060C17A1));
        ST8(0x060C029F, LD8(0x060C17A1));
        ST8(0x060C179E, 1);
    }
    GCALL2(0x0604D66C, LDU8(0x060C029C), LDU8(0x060C029D));
    GJUMP0(0x0602E674);
}

int f0604D898(void)
{
    return LD8(0x060C179A) || LD8(0x060C179B);
}

void f0604D8B2(void)
{
    POLL();
    ST8(0x060C17A0, LD8(0x060C179A));
    ST8(0x060C17A1, LD8(0x060C179B));
    ST8(0x060C179F, 1);
}

int f0604D8C4(int n)
{
    int best;

    if ((short)n >= (LD8(0x060C179A) & 255))
        best = LD8(0x060C179B) & 255;
    else
        best = GCALL1(0x0604D55E, n);
    return best + 1;
}

int f0604D922(short n)
{
    return n >= (unsigned char)LD8(0x060C179A) ? 0 : -1;
}

int f0604D9D0(int kind, int row, int col, gaddr out)
{
    int last = row == 4;
    short base = LD16(0x060B6A2A + row * 4);
    int x = kind;

    if (kind == 0) {
        x = !last ? col * 2 + base - 1 : (LD8(0x060B6A3E + col) + base) + 1;
    } else if (kind == 1) {
        x = !last ? col * 2 + base - 3 : (LD8(0x060B6A3E + col - 1) + base) + 1;
    } else if (kind == 2) {
        x = LD16(0x060B6A2A + (row * 2 + 1) * 2) + base;
    }
    if (row == 0)
        x--;
    ST16(out, (short)x >= base ? 1 : 0);
    return x;
}

int f0604DA96(int r4, int r5, int r6)
{
    int r0, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = r4;
    ST32((sp - 12), PR());
    ST16(sp - 20, r5);
    ST16(sp - 16, r6);
    SETSP((sp - 20));
    r0 = GCALL1(0x06008A96, 1);
    r13 = ((((short)r14) << 1) << 1) + 0x060B6A16;
    r0 = LD16(r13 + 2);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x0604DAC0);
    r0 = GCALL2(0x0606B4D0, r0, 1);
    ST16(0x060C1798, r0);
    r4 = LD16(r13);
    if ((((short)r14) & ((short)r14)) == 0) {
        r0 = LD16(sp - 16);
        if (!(r0 == 2)) {
            r4 = r4 + 1;
        }
    }
    if (((short)r14) == 3) {
        r2 = LD16(sp - 20);
        if (r2 > 5) {
            r4 = r4 + 1;
        }
    }
    if (((short)r14) == 4) {
        r2 = LD16(sp - 20);
        if (r2 > 9) {
            r4 = r4 + 1;
        }
    }
    SETR(14, 0x06068BDC);
    SETSP((sp - 20));
    SETPR(0x0604DAFA);
    r0 = GCALL1(0x06068BDC, r4);
    SETSP((sp - 20));
    r0 = GCALL1(0x06008A96, 0);
    SETR(13, 0x06068BA4);
    SETR(14, 0x06068BDC);
    SETSP((sp - 20));
    SETPR(0x0604DB0A);
    r0 = GCALL2(0x06068BA4, 0x16D, 0x182);
    SETR(13, 0x06068BA4);
    SETR(14, 0x06068BDC);
    SETSP((sp - 20));
    SETPR(0x0604DB12);
    r0 = GCALL2(0x06068BA4, 0x155, 0x159);
    SETR(13, 0x06068BA4);
    SETR(14, 0x06068BDC);
    SETSP((sp - 20));
    SETPR(0x0604DB18);
    r0 = GCALL1(0x06068BDC, 0x161);
    SETR(13, 0x06068BA4);
    SETR(14, 0x06068BDC);
    SETSP((sp - 20));
    SETPR(0x0604DB1E);
    r0 = GCALL1(0x06068BDC, 0x20F);
    SETR(13, 0x06068BA4);
    SETSP((sp - 20));
    SETPR(0x0604DB24);
    r0 = GCALL1(0x06068BDC, 0x166);
    SETSP((sp - 20));
    SETPR(0x0604DB2C);
    r0 = GCALL2(0x06068BA4, 0x19E, 0x1A2);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0604DB5C(int r4, int r5, int r6, int r7)
{
    int r0, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 0);
    r12 = 0x182;
    r14 = 0x06068CC4;
    r13 = 0x16D;
    do {
        SETSP((sp - 16));
        r0 = GCALL1(r14, ((short)r13));
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) >= r12)));
    r12 = 0x159;
    r13 = 0x155;
    do {
        SETSP((sp - 16));
        r0 = GCALL1(r14, ((short)r13));
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) >= r12)));
    SETSP((sp - 16));
    r0 = GCALL1(r14, 0x161);
    SETSP((sp - 16));
    r0 = GCALL1(r14, 0x166);
    SETSP((sp - 16));
    r0 = GCALL1(r14, 0x20F);
    SETPR(LD32((sp - 16)));
    r4 = LD16(0x060C1798);
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x0606B51C, (r4 & 0xFFFF));
    return r0;
}

int f0604DBB0(int r4, int r5, int r6, int r7)
{
    int r0, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r13 = 10;
    ST32(sp - 20, r4);
    r14 = LD16(0x060B6A16 + ((((short)r5) << 1) << 1));
    if ((((short)r5) & ((short)r5)) == 0) {
        if (!(((short)r7) == 2)) {
            r14 = r14 + 1;
        }
    }
    if (((short)r5) == 3) {
        if (((short)r6) > 5) {
            r14 = r14 + 1;
        }
    }
    if (((short)r5) == 4) {
        if (((short)r6) > 9) {
            r14 = r14 + 1;
        }
    }
    r2 = LD16(0x060C1798);
    ST16(0x060DFE14, r2);
    r0 = LD32(sp - 20);
    ST32((sp - 24), (r0 + 20));
    ST32((sp - 28), 0x1E5);
    SETR(13, r13);
    SETSP((sp - 28));
    SETPR(0x0604DC14);
    r0 = GCALL4(0x0605895E, r14, 1, 176, 160);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r13 + ((short)r0);
}

int f0604DE00(int r4, int r5, int r6)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 76);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = r4;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r10 = r5;
    r11 = 0x06068A8E;
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    r9 = r13 + 4;
    ST16(sp - 40, r6);
    r0 = LD16(sp - 40);
    ST32(sp - 44, r0);
    r8 = r13 + 6;
    if (r0 >= 0) {
        ST16(0x060DFE14, 0x320);
        r0 = LD16(sp - 40);
        SETSP((sp - 44));
        r0 = GCALL2(0x0604D47C, r10, r0);
        r12 = 0x1EA;
        r14 = 0x0605895E;
        ST32(sp - 36, (r13 + 2));
        if (!((((short)r0) & ((short)r0)) == 0)) {
            r2 = LD32(sp - 36);
            ST32((sp - 48), r2);
            ST32((sp - 52), r12);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0604DF20);
            r0 = GCALL4(r14, 0x166, 0, 112, 80);
            ST32((sp - 56), r13);
            ST32((sp - 60), r12);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x0604DF30);
            r0 = GCALL4(r14, 0x161, 0, 176, 80);
            ST32((sp - 64), r9);
            ST32((sp - 68), 1);
            SETR(14, r14);
            SETSP((sp - 68));
            SETPR(0x0604DF40);
            r0 = GCALL4(r14, 0, 0, 0, 0);
            ST32((sp - 72), r8);
            ST32((sp - 76), 1);
            SETSP((sp - 76));
            SETPR(0x0604DF50);
            r0 = GCALL4(r14, 0, 0, 0, 0);
        } else {
            if (!(((short)r10) == 4)) {
                ST32((sp - 48), r13);
                ST32((sp - 52), r12);
                SETR(10, r10);
                SETR(14, r14);
                SETSP((sp - 52));
                SETPR(0x0604DEA2);
                r0 = GCALL4(r14, 0x161, 0, 96, 80);
                r0 = LD16(sp - 40);
                SETSP((sp - 52));
                r0 = GCALL2(0x0604D4D4, r10, r0);
                ST16(sp - 44, (r0 + 0x178));
                r3 = LD32(sp - 36);
                ST32((sp - 56), r3);
                ST32((sp - 60), r12);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x0604DEC4);
                r0 = GCALL4(r14, (0x16E + r10), 0, 176, 80);
                ST32((sp - 64), r9);
                ST32((sp - 68), r12);
                SETR(14, r14);
                SETSP((sp - 68));
                SETPR(0x0604DED4);
                r0 = GCALL4(r14, 0x177, 0, 192, 80);
                ST32((sp - 72), r8);
                ST32((sp - 76), r12);
                r4 = LD16(32 + (sp - 76));
                SETSP((sp - 76));
                SETPR(0x0604DEE4);
                r0 = GCALL4(r14, r4, 0, 208, 80);
            } else {
                r2 = LD32(sp - 44);
                if (!(r2 >= 4)) {
                    ST32((sp - 48), r13);
                    ST32((sp - 52), r12);
                    SETR(10, r10);
                    SETR(14, r14);
                    SETSP((sp - 52));
                    SETPR(0x0604DEA2);
                    r0 = GCALL4(r14, 0x161, 0, 96, 80);
                    r0 = LD16(sp - 40);
                    SETSP((sp - 52));
                    r0 = GCALL2(0x0604D4D4, r10, r0);
                    ST16(sp - 44, (r0 + 0x178));
                    r3 = LD32(sp - 36);
                    ST32((sp - 56), r3);
                    ST32((sp - 60), r12);
                    SETR(14, r14);
                    SETSP((sp - 60));
                    SETPR(0x0604DEC4);
                    r0 = GCALL4(r14, (0x16E + r10), 0, 176, 80);
                    ST32((sp - 64), r9);
                    ST32((sp - 68), r12);
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0604DED4);
                    r0 = GCALL4(r14, 0x177, 0, 192, 80);
                    ST32((sp - 72), r8);
                    ST32((sp - 76), r12);
                    r4 = LD16(32 + (sp - 76));
                    SETSP((sp - 76));
                    SETPR(0x0604DEE4);
                    r0 = GCALL4(r14, r4, 0, 208, 80);
                } else {
                    r0 = LD32(sp - 44);
                    if (r0 > 7) {
                        ST32((sp - 48), r13);
                        ST32((sp - 52), r12);
                        SETR(10, r10);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x0604DEA2);
                        r0 = GCALL4(r14, 0x161, 0, 96, 80);
                        r0 = LD16(sp - 40);
                        SETSP((sp - 52));
                        r0 = GCALL2(0x0604D4D4, r10, r0);
                        ST16(sp - 44, (r0 + 0x178));
                        r3 = LD32(sp - 36);
                        ST32((sp - 56), r3);
                        ST32((sp - 60), r12);
                        SETR(14, r14);
                        SETSP((sp - 60));
                        SETPR(0x0604DEC4);
                        r0 = GCALL4(r14, (0x16E + r10), 0, 176, 80);
                        ST32((sp - 64), r9);
                        ST32((sp - 68), r12);
                        SETR(14, r14);
                        SETSP((sp - 68));
                        SETPR(0x0604DED4);
                        r0 = GCALL4(r14, 0x177, 0, 192, 80);
                        ST32((sp - 72), r8);
                        ST32((sp - 76), r12);
                        r4 = LD16(32 + (sp - 76));
                        SETSP((sp - 76));
                        SETPR(0x0604DEE4);
                        r0 = GCALL4(r14, r4, 0, 208, 80);
                    } else {
                        ST32((sp - 48), r13);
                        ST32((sp - 52), r12);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETSP((sp - 52));
                        SETPR(0x0604DE7A);
                        r0 = GCALL4(r14, 0x20F, 0, 112, 80);
                        r4 = LD32(sp - 36);
                        r4 = LD16(r4);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETSP((sp - 44));
                        SETPR(0x0604DE84);
                        r0 = GCALL2(r11, r4, 0);
                        r4 = LD16(r9);
                        SETR(8, r8);
                        SETR(11, r11);
                        SETSP((sp - 44));
                        SETPR(0x0604DE8A);
                        r0 = GCALL2(r11, r4, 0);
                        r4 = LD16(r8);
                        SETSP((sp - 44));
                        SETPR(0x0604DE90);
                        r0 = GCALL2(r11, r4, 0);
                    }
                }
            }
        }
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETSP((sp - 44));
        SETPR(0x0604DE32);
        r0 = GCALL2(0x0604EB84, r13, r10);
        r4 = LD16(r9);
        SETR(8, r8);
        SETR(11, r11);
        SETSP((sp - 44));
        SETPR(0x0604DE8A);
        r0 = GCALL2(r11, r4, 0);
        r4 = LD16(r8);
        SETSP((sp - 44));
        SETPR(0x0604DE90);
        r0 = GCALL2(r11, r4, 0);
    }
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0604DFFE(gaddr p)
{
    int obj = OBJ(LDU16(p + 10));
    int v = (LD16(0x2600603A) & 31) - 16;
    int d = v * v;

    ST16(obj + 70, 0x180 - (d > 192 ? 192 : d));
    ST16(obj + 68, 0x100 + (d > 96 ? d - 96 : 0));
}

int f0604E250(short mode, short cell, short limit, unsigned short buttons)
{
    short ids[3];
    int bits, mask, k;
    short index;
    int exact = 0, partial = 0;

    ids[0] = cell;
    ids[1] = cell - 1;
    ids[2] = cell + 1;
    if (mode == 4) {
        ids[1] = LD8(0x060B6AB8 + (cell + 1) * 2);
        ids[2] = LD8(0x060B6AB8 + (cell + 1) * 2 + 1);
    }
    index = cell >= 0 ? cell + 1 : 0;
    if (index > 10)
        index = 10;
    mask = LDU16(0x060B6A4A + (signed char)(mode * 22) + index * 2);
    bits = ((buttons & 0x8000) ? 2 : 0) | ((buttons & 0x4000) ? 1 : 0) | ((buttons & 0x1000) ? 4 : 0)
        | ((buttons & 0x2000) ? 8 : 0);
    for (k = 1; k < 3; k++) {
        POLL();
        if (k == 1 ? ids[1] >= -1 : ids[2] <= limit) {
            int want = mask & 15;
            int hit = bits & want;

            if (hit)
                partial = k;
            if (hit == want)
                exact = k;
        }
        mask >>= 4;
    }
    return ids[exact ? exact : partial];
}

int f0604E8D8(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r10 = r4 + 20;
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST16(sp - 44, r5);
    SETSP((sp - 44));
    r0 = GCALL1(0x06008A96, 0);
    r8 = 0x400;
    r9 = -8;
    r11 = 0x100;
    r13 = 0;
    r12 = 0;
    do {
        r0 = LD16((((short)r12) << 1) + 0x060B6ACE);
        ST16(sp - 40, r0);
        r2 = LD16(r10);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, r13);
        r1 = LD16(46 + r14);
        ST16(46 + r14, (r1 & 0xFC00));
        r2 = LD16(46 + r14);
        ST16(46 + r14, (r2 | 0x330));
        r2 = LD16(40 + r14);
        ST16(40 + r14, (r2 | r8));
        ST16(r14 + 4, 0x1E8);
        r0 = LD16(sp - 40);
        r4 = LD16(r10);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0604E946);
        r0 = GCALL2(0x06068A8E, r4, r0);
        ST16(r14 + 16, (((r12 << 2) << 2) + 120));
        ST16(r14 + 18, 168);
        ST16(38 + r14, r13);
        ST16(36 + r14, r13);
        SETSP((sp - 44));
        r0 = GCALL2(0x0606AAC8, r14, 3);
        ST16(74 + r14, 8);
        ST16(72 + r14, 8);
        r2 = LD16(sp - 44);
        if (((short)r12) > r2) {
            ST16(70 + r14, 128);
            ST16(68 + r14, 128);
            ST16(62 + r14, r13);
        } else {
            ST16(70 + r14, r11);
            ST16(68 + r14, r11);
            ST16(62 + r14, r11);
        }
        r0 = (short)r12;
        r12 = r12 + 1;
        if (r0 == 4) {
            ST16(38 + r14, r9);
            ST16(36 + r14, r9);
            r3 = LD16(70 + r14);
            r3 = (int)((unsigned)(r3 & 0xFFFF) >> 1);
            ST16(70 + r14, r3);
            ST16(68 + r14, r3);
            r3 = LD16(74 + r14);
            r3 = r3 << 1;
            ST16(74 + r14, r3);
            r0 = 72;
            ST16(72 + r14, r3);
        }
        r10 = r10 + 2;
    } while (AGAIN(!(((short)r12) >= 5)));
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0604EA00(gaddr list, int unused, short hot, short max)
{
    int i = 0;

    do {
        int obj = OBJ(LDU16(list + 20 + i * 2));
        int size;

        if (i == 4) {
            size = LD16(obj + 68) << 1;
            ST16(obj + 68, size);
            ST16(obj + 70, size);
        }
        if (hot != i) {
            if (i > max) {
                ST16(obj + 70, 128);
                ST16(obj + 68, 128);
            } else {
                if (LDU16(obj + 68) > 0x100)
                    ST16(obj + 68, LD16(obj + 68) - 32);
                ST16(obj + 70, LD16(obj + 68));
                ST16(obj + 4, 0x1E8);
            }
        } else {
            if (LDU16(obj + 68) < 0x200)
                ST16(obj + 68, LD16(obj + 68) + 32);
            ST16(obj + 70, LD16(obj + 68));
            ST16(obj + 4, 0x1E9);
        }
        if (i == 4) {
            size = LDU16(obj + 68) >> 1;
            ST16(obj + 68, size);
            ST16(obj + 70, size);
        }
    } while (AGAIN(++i < 5));
}

int f0604EAD8(int r4)
{
    int r0, r1, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = 0;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r11 = 0x18C;
    r12 = (0 + r4) + 36;
    ST32((sp - 24), R(9));
    r9 = 0;
    r10 = 144;
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    r8 = -8;
    ST32((sp - 36), MACL());
    do {
        ST32(sp - 40, r12);
        r2 = LD16(r12);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 40));
        r0 = GCALL2(0x0606AAC8, r14, 3);
        ST16(44 + r14, r13);
        r2 = LD16(46 + r14);
        ST16(46 + r14, (r2 & 0xFC00));
        r1 = LD16(46 + r14);
        ST16(46 + r14, (r1 | 0x330));
        ST16(r14 + 4, 0x1E6);
        ST16(r14 + 16, r10);
        ST16(r14 + 18, 168);
        ST16(36 + r14, r8);
        ST16(38 + r14, r13);
        r4 = LD32(sp - 40);
        r4 = LD16(r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0604EB48);
        r0 = GCALL2(0x06068A8E, r4, r11);
        ST16(74 + r14, 8);
        r9 = r9 + 1;
        r11 = r11 + 1;
        ST16(72 + r14, 8);
        r10 = r10 + 40;
        ST16(70 + r14, r13);
        r0 = 68;
        ST16(68 + r14, r13);
        r12 = r12 + 2;
    } while (AGAIN(!(((short)r9) >= 2)));
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0604EB80(void)
{
}

int f0604EB84(int r4, int r5)
{
    int r0, r1, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = r5;
    ST32((sp - 12), PR());
    ST32(sp - 16, r4);
    r4 = (short)r13;
    if (!(r4 > -1)) {
        r14 = 0;
    } else {
        if (r4 >= 5) {
            r14 = 0;
        } else {
            r14 = LD8(0x060B6AF4 + ((short)r13));
        }
    }
    ST16(0x060DFE14, 0x320);
    r1 = LD32(sp - 16);
    ST32((sp - 20), r1);
    ST32((sp - 24), 0x1EA);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0604EBC4);
    r0 = GCALL4(0x0605895E, 0x161, 0, (r14 + 72), 80);
    r3 = LD32(sp - 16);
    ST32((sp - 28), (r3 + 2));
    ST32((sp - 32), 0x1EA);
    SETSP((sp - 32));
    SETPR(0x0604EBE0);
    r0 = GCALL4(0x0605895E, (0x155 + r13), 0, (144 + r14), 80);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0604F07C(void)
{
    ST16(0x060DFE18, LD16(0x060FB8C2));
    ST16(0x060DFE1A, LD16(0x060FB8C4));
    ST16(0x060DFE1C, LD16(0x060FB8BA));
    ST16(0x060DFE1E, LD16(0x060FB8BC));
    ST16(0x060DFE20, LD16(0x060FB8AA));
    ST16(0x060DFE22, LD16(0x060FB8A8));
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 128);
}

void f0604F0A6(void)
{
    ST16(0x060FB8C2, LD16(0x060DFE18));
    ST16(0x060FB8C4, LD16(0x060DFE1A));
    ST16(0x060FB8BA, LD16(0x060DFE1C));
    ST16(0x060FB8BC, LD16(0x060DFE1E));
    ST16(0x060FB8AA, LD16(0x060DFE20));
    ST16(0x060FB8A8, LD16(0x060DFE22));
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 0x98);
}

unsigned short f0604F1EE(void)
{
    return (unsigned char)LD8(0x060C02A0) != 255;
}

int f0604F57C(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 0);
    SETSP((sp - 4));
    SETPR(0x0604F58C);
    r0 = GCALL1(0x060689F8, 0x060B6AFA);
    SETSP((sp - 4));
    SETPR(0x0604F596);
    r0 = GCALL2(0x06068BA4, 0x167, 0x16C);
    SETSP((sp - 4));
    SETPR(0x0604F5A0);
    r0 = GCALL2(0x06068BA4, 0x1F4, 0x208);
    SETSP((sp - 4));
    SETPR(0x0604F5A8);
    r0 = GCALL1(0x06068BDC, 0x20D);
    SETSP((sp - 4));
    r0 = GCALL2(0x06008ECA, 32, 0x320);
    SETSP((sp - 4));
    r0 = GCALL2(0x06008ECA, 29, 0x330);
    SETSP((sp - 4));
    SETPR(0x0604F5C0);
    r0 = GCALL2(0x0606B4D0, 36, 0);
    SETPR(LD32((sp - 4)));
    ST16(0x060C1798, r0);
    return r0;
}

int f0604F5C8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r4 = LD16(0x060C1798);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x0606B51C, (r4 & 0xFFFF));
    return r0;
}

int f0604F624(int r4)
{
    int r0, r2, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    r14 = 88;
    ST32((sp - 8), R(13));
    r13 = 0;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    ST32(sp - 32, r4);
    ST16(0x060DFE14, 0x330);
    r9 = 0x0605895E;
    r10 = 160;
    r11 = 0x1E5;
    r12 = 0x167;
    do {
        r2 = LD32(sp - 32);
        ST32((sp - 36), ((r13 << 1) + r2));
        ST32((sp - 40), r11);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0604F660);
        r0 = GCALL4(r9, r12, 0, 112, r14);
        r14 = r14 + 24;
        r13 = r13 + ((short)r0);
    } while (AGAIN(!(r14 >= r10)));
    SETPR(LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r13;
}

/* Folds the six bytes at 060C17A4 into four: their sum, OR, AND NOT and XOR. */
void f0604FC44(gaddr out)
{
    int i;

    ST8(out + 2, 0);
    ST8(out + 1, 0);
    ST8(out, 0);
    ST8(out + 3, 0xFF);
    i = 0;
    do {
        ST8(out, LD8(out) + LD8(0x060C17A4 + i));
        ST8(out + 1, LD8(out + 1) | LD8(0x060C17A4 + i));
        ST8(out + 2, LD8(out + 2) & ~LD8(0x060C17A4 + i));
        ST8(out + 3, LD8(out + 3) ^ LD8(0x060C17A4 + i));
    } while (AGAIN(++i < 6));
}

int f0604FC96(void)
{
    FRAME(sp, 12);
    gaddr buf = sp - 12;
    int i = 4;

    GCALL1(0x0604FC44, buf);
    do {
        if (LD8(0x060C17A9 + i) != LD8(buf + i - 1))
            break;
    } while (AGAIN(--i > 0));
    return i != 0 ? 7 : 0;
}

void f0604FCD4(void)
{
    int i = 0;

    do {
        ST8(0x060C17A4 + i * 2, 0xFF);
        ST8(0x060C17B0 + i * 2, 0xFF);
    } while (AGAIN(++i < 3));
    ST8(0x060C17AB, 0);
    ST8(0x060C17B7, 0);
}

void f0604FD0C(gaddr p)
{
    ST16(p, LD8(0x060C17AE) & 255);
    ST16(p + 2, LD8(0x060C17AF) & 255);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060401DE(void)
{
    int r0, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 23, 0x380);
    r13 = 0x06068BDC;
    r14 = 43;
    r12 = 51;
    do {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x060401FE);
        r0 = GCALL1(r13, r14);
        r14 = r14 + 1;
    } while (AGAIN(!(r14 > r12)));
    r12 = 0x193;
    r14 = 0x12C;
    do {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0604020C);
        r0 = GCALL1(r13, r14);
        r14 = r14 + 1;
    } while (AGAIN(!(r14 > r12)));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060408B2(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r7, r8, r9, r10, r11, r12, r13, r14, c28, c1011;
    ENTRY_SP(sp);

    r6 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    r0 = LD16(r6 + 14);
    ST16(r6 + 14, (r0 & 0xFF00));
    r0 = LD16(r6 + 14);
    ST16(r6 + 14, (r0 | r5));
    POLL();
    r7 = 255;
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 0x060B6062;
    r0 = LD16((((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48) + 14);
    r5 = ((int)((unsigned)(r0 & 0xFFFF) >> 8)) & 255;
    while (1) {
        r0 = LD16(r14);
        if (!((r0 & r0) == 0)) {
            POLL();
            r2 = LD16(r14);
            if (!((unsigned)r5 >= (unsigned)(r2 & 0xFFFF))) {
                break;
            } else {
                r14 = r14 + 6;
                continue;
            }
        } else {
            break;
        }
    }
    r0 = LD16(r14 + 2);
    r13 = r5 - (r0 & 0xFFFF);
    r0 = LD16(r14 + 4);
    r13 = r13 & r7;
    r6 = r13;
    r5 = r0;
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r14);
    ST32((sp - 8), r13);
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r4 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 88));
    ST32(sp - 64, r6);
    r10 = (sp - 88) + 44;
    r3 = r10;
    ST32(sp - 84, r3);
    r0 = LD16(r4 + 8);
    r9 = r3 + 2;
    ST16(r3, r0);
    r3 = r3 + 4;
    r0 = LD16(r4 + 10);
    ST16(r9, r0);
    ST32(sp - 88, r3);
    r14 = 0;
    r0 = LD16(r4 + 12);
    ST16(r3, r0);
    r0 = LD16(14 + r4);
    r13 = r0 & 255;
    ST16(sp - 72, 0);
    r3 = (short)r13;
    ST32(sp - 76, r3);
    r12 = r5;
    if (!(r3 >= 2)) {
        SETSP((sp - 88));
        r0 = GCALL1(0x0601B308, ((short)r13));
        ST16(sp - 60, r0);
        if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
            r0 = LD16(((((short)r13) * 124) + 0x060D5F30) + 36);
            r0 = LD16((((r0 & 0xFFFF) * 124) + 0x060D5F30) + 52);
            ST16(sp - 72, (r0 + 1));
        }
        r1 = LD32(sp - 76);
        r13 = r13 << 2;
        if (!((r1 & r1) == 0)) {
            r4 = 0x174;
            c1011 = 0;
        } else {
            r4 = 0x154;
            c1011 = 1;
        }
        ST16(40 + (sp - 88), ((r13 << 2) + 96));
    }
    r11 = r14;
    r8 = 0x060C381C;
    ST32(sp - 52, ((((short)r12) << 1) + 0x060B6086));
    r1 = (short)r12;
    r0 = LD16(sp - 72);
    ST32(sp - 68, r1);
    ST32(sp - 56, ((((((r0 & 0xFFFF) << 2) << 1) + (r4 & 0xFFFF)) + r1) - 1));
    r0 = LD16(sp - 72);
    r0 = ((((r0 - 1) << 2) << 1) + r12) + 0x13B;
    r12 = 0x06068A8E;
    ST16(sp - 80, r0);
    do {
        r2 = LD32(sp - 64);
        r13 = LD16((((short)r11) << 1) + r10);
        r13 = (((r13 & 0xFFFF) * 84) & 0xFFFF) + r8;
        ST8(78 + r13, r2);
        if (!((((short)r11) & ((short)r11)) == 0)) {
            r4 = LD32(sp - 84);
            r5 = LD16((((short)r11) << 1) + r10);
            r4 = LD16(r4);
            SETSP((sp - 88));
            r0 = GCALL2(0x0600A3D8, r4, r5);
            ST16(38 + r13, 4);
            ST16(82 + r13, -2);
            r0 = (short)r11;
            if (!(r0 == 1)) {
                r0 = LD16(sp - 72);
                if ((r0 & r0) == 0) {
                    r4 = LD32(sp - 88);
                    r4 = LD16(r4);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x06040778);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, 0);
                } else {
                    r0 = LD16(sp - 80);
                    r4 = LD32(sp - 88);
                    r4 = LD16(r4);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x06040760);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, r0);
                    r0 = LD16(sp - 60);
                    r5 = r0;
                    r4 = LD32(sp - 88);
                    r4 = LD16(r4);
                    SETSP((sp - 88));
                    r0 = GCALL2(0x060407F2, r4, r5);
                }
            } else {
                r3 = LD32(sp - 76);
                if (r3 >= 2) {
                    r4 = LD16(r9);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x0604074C);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, 0);
                } else {
                    r5 = LD32(sp - 56);
                    r4 = LD16(r9);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x0604073E);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, r5);
                    r5 = LD16(40 + (sp - 88));
                    r4 = LD16(r9);
                    SETSP((sp - 88));
                    r0 = GCALL2(0x060407F2, r4, r5);
                }
            }
        } else {
            r0 = LD32(sp - 68);
            if (r0 == 1) {
                ST8(77 + r13, 128);
                r0 = 78;
                ST8(r0 + r13, r14);
                r0 = 38;
                ST16(38 + r13, r14);
            } else {
                if (r0 == 2) {
                    ST8(77 + r13, r14);
                    r0 = 38;
                    ST16(38 + r13, -8);
                } else {
                    if (r0 == 3) {
                        r0 = 77;
                        ST8(r0 + r13, r14);
                        r0 = 38;
                        ST16(38 + r13, r14);
                    } else {
                        if (r0 == 4) {
                            ST8(77 + r13, r14);
                            r0 = 38;
                            ST16(38 + r13, -8);
                        }
                    }
                }
            }
            r5 = LD32(sp - 52);
            r4 = LD32(sp - 84);
            r5 = LD16(r5);
            r4 = LD16(r4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 88));
            SETPR(0x0604070C);
            SETIN(0, r0);
            r0 = GCALL2(r12, r4, r5);
        }
        r11 = r11 + 1;
    } while (AGAIN(!(((short)r11) >= 3)));
    r2 = LD16(r9);
    ST32((sp - 92), (4 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r8)));
    r0 = LD32(sp - 84);
    r1 = LD16(r0);
    r3 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4);
    r0 = LD32(sp - 68);
    c28 = r0 == 2;
    r0 = r3;
    if (!(c28)) {
        r1 = 3;
    } else {
        r1 = 1;
    }
    r0 = r0 + r1;
    r1 = LD32((sp - 92));
    ST16(r1, r0);
    r3 = LD32(sp - 88);
    r3 = LD16(r3);
    r0 = LD32(sp - 84);
    r1 = LD16(r0);
    r0 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4);
    r0 = r0 + 2;
    ST16(((((r3 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4, r0);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604092C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r5 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    r0 = LD16(r5 + 18);
    r0 = r0 & 0xFFFF;
    if (r0 >= 255) {
        return r0;
    } else {
        r0 = LD16(r5 + 18);
        ST16(r5 + 18, (r0 + 1));
        UNFRAME(sp);
        r0 = GJUMP1(0x06006D36, 2);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06040958(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06040962);
    r0 = GCALL1(0x06006D36, 2);
    r0 = GCALL0(0x0600942E);
    GCALL0(0x06068DE0);
    r0 = GCALL2(0x0600A8F4, 4, 0x1000);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    r0 = GCALL2(0x0600A8F4, 16, 0x2000);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL0(0x06021822);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06040996);
    r0 = GCALL2(0x0600BC16, 0, 1);
    r0 = GCALL0(0x06022DFA);
    r0 = GCALL2(0x0600CFC6, 31, 14);
    r0 = GCALL0(0x0600C8FA);
    r0 = GCALL2(0x0609C0B4, 8, 7);
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 23, 0x380);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060409C4);
    r0 = GCALL0(0x0603FC0C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060409C8);
    r0 = GCALL0(0x0603FD30);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060409CE);
    r0 = GCALL0(0x0603F4C4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060409D4);
    r0 = GCALL0(0x0603F6AE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060409DA);
    r0 = GCALL0(0x0603E390);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060409E0);
    r0 = GCALL0(0x0603E46E);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041002(void)
{
    int r0, r1, r2, r3, r4, r8, r13, r14, c1006;
    ENTRY_SP(sp);

    r8 = R(8);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 10);
    if ((r0 & r0) == 0) {
        r0 = LD16(r4 + 14);
        if ((r0 & 0xFFFF) == 3) {
            r2 = LD32(r14);
            r0 = LD16(r2 + 20);
            if (!((r0 & 0xFFFF) > 32)) {
                r3 = 0;
                c1006 = 0;
            } else {
                r3 = 1;
                c1006 = 1;
            }
            r0 = LD16(r2 + 20);
            ST16(r2 + 20, (r0 - r3));
        }
        SETSP((sp - 16));
        r0 = GCALL0(0x0604144E);
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        SETSP((sp - 16));
        r0 = GCALL2(0x0600CA32, ((short)(63 & r0)), ((short)((int)((unsigned)((int)((unsigned)((int)((unsigned)r0 >> 2)) >> 2)) >> 2))));
        r13 = 0x060D7E64;
        r2 = LD32(0x060D7E64);
        r0 = LD16(r2 + 16);
        r3 = LD16(0x060D7E88);
        if (r0 == r3) {
            r1 = LD32(r14);
            r0 = LD16(r1 + 20);
            if (!((r0 & 0xFFFF) >= 40)) {
                r0 = LD32(r14);
                ST16((20 + r0), 128);
            }
            r3 = LD32(r14);
            r0 = LD16(r3 + 14);
            if ((r0 & 0xFFFF) > 1) {
                r8 = LD32(r14);
                SETSP((sp - 16));
                r0 = GCALL0(0x060413E2);
                ST16((r8 + 12), r0);
            }
        }
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x060410CC);
        r0 = GCALL0(0x060414E6);
        r0 = (short)r0;
        if (!((r0 & r0) == 0)) {
            r0 = LD32(r14);
            r0 = LD16(r0 + 14);
            if (!((r0 & 0xFFFF) == 2)) {
                r0 = LD32(r14);
                r0 = LD16(r0 + 14);
                r0 = r0 & 0xFFFF;
                if (r0 == 3) {
                    r2 = LD32(r14);
                    ST16(r2 + 20, 128);
                    r0 = 62;
                    r3 = LD32(r13);
                    ST16(62 + r3, 0x100);
                }
            } else {
                r2 = LD32(r14);
                ST16(r2 + 20, 64);
                r0 = 62;
                r3 = LD32(r13);
                ST16(62 + r3, 0x180);
            }
        }
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(8, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(8, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        ST32((sp - 4), r14);
        ST32((sp - 8), r8);
        ST32((sp - 12), PR());
        SETSP((sp - 12));
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 18);
        ST16((0x060C1742 + ((r0 & 0xFFFF) << 1)), 0);
        r8 = LD32(0x060D7E60);
        r4 = LD32(0x060D7E64);
        r0 = LD16(r4 + 4);
        r0 = GCALL1(0x060691DA, (r0 + 1));
        ST16((r8 + 10), r0);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 16, 30);
        r3 = LD32(0x060D7E60);
        ST32(r3, 0x06041264);
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(8, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return 30;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060411C6(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r12, r13, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r8 = R(8);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r14 = 0x060D7E60;
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 10);
    if ((r0 & r0) == 0) {
        SETSP((sp - 16));
        r0 = GCALL0(0x0604144E);
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        r13 = r0;
        SETSP((sp - 16));
        r0 = GCALL2(0x0600CA32, ((short)(63 & r13)), ((short)((int)((unsigned)((int)((unsigned)((int)((unsigned)r0 >> 2)) >> 2)) >> 2))));
        r2 = LD32(0x060D7E64);
        r0 = LD16(r2 + 16);
        r2 = LD16(0x060D7E88);
        if (r0 == r2) {
            r0 = LD32(r14);
            ST16((20 + r0), 64);
            r0 = LD32(r14);
            r0 = LD16(r0 + 14);
            if ((r0 & 0xFFFF) == 2) {
                r8 = LD32(r14);
                SETSP((sp - 16));
                r0 = GCALL0(0x060413E2);
                ST16((r8 + 12), r0);
            }
        }
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(8, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        ST32((sp - 4), r14);
        ST32((sp - 8), r13);
        ST32((sp - 12), R(12));
        SETSP((sp - 12));
        ST32((sp - 16), PR());
        SETSP((sp - 16));
        SETSP((sp - 24));
        r14 = 0x060D7E60;
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        r0 = GCALL2(0x0600CA32, ((63 & r0) & 0xFFFF), (((int)((unsigned)((int)((unsigned)((int)((unsigned)(r0 & 0xFFFF) >> 2)) >> 2)) >> 2)) & 0xFFFF));
        r13 = 0x060D7E64;
        r2 = LD32(0x060D7E64);
        r0 = LD16(0x060D7E8A);
        ST16(r2 + 18, r0);
        r2 = LD32(0x060D7E60);
        r0 = LD16(r2 + 18);
        r4 = 0xFF00;
        ST32(sp - 24, (((((r0 & 0xFFFF) << 2) << 1) << 1) + 0x060B6090));
        r0 = LD32(0x060D7E60);
        r0 = LD16(r0 + 14);
        ST16(sp - 20, r0);
        if (r0 == 0) {
            r3 = LD32(r14);
            r0 = LD16(r3 + 16);
            if ((r0 & r0) == 0) {
                r1 = LD32(r14);
                ST16(r1 + 14, 1);
            } else {
                r1 = LD32(r14);
                r0 = LD16(r1 + 16);
                ST16(r1 + 16, (r0 - 1));
            }
        } else {
            if (r0 == 1) {
                r1 = LD32(r13);
                r3 = LD16(60 + r1);
                if ((r3 & 0xFFFF) >= r4) {
                    r1 = LD32(r14);
                    ST16(r1 + 14, 2);
                }
            } else {
                if (r0 == 2) {
                    r1 = LD32(r13);
                    r3 = LD16(60 + r1);
                    if ((r3 & 0xFFFF) >= r4) {
                        r1 = LD32(r14);
                        ST16(r1 + 14, 3);
                    }
                } else {
                    if (r0 == 3) {
                        r1 = LD32(r13);
                        r0 = LD16(r1 + 16);
                        r3 = LD16(0x060D7E88);
                        if (r0 == r3) {
                            SETSP((sp - 24));
                            r0 = GCALL0(0x0600A0B8);
                            if ((r0 & 7) == 0) {
                                r3 = LD32(r14);
                                ST16(r3 + 14, 2);
                            }
                        }
                    }
                }
            }
        }
        r2 = LD32(r14);
        r0 = LD16(r2 + 14);
        r13 = 0;
        if ((r0 & r0) == 0) {
            r12 = r13;
        } else {
            r12 = LD32(r14);
            r3 = LD32(sp - 24);
            r0 = LD16(r12 + 12);
            r12 = (r0 & 0xFFFF) << 1;
            r0 = LD32(r14);
            r0 = LD16(r0 + 14);
            r12 = LD16((((((r0 & 0xFFFF) - 1) << 1) << 1) + r3) + r12);
        }
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060415DC);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), ((short)r12));
        r0 = LD32(r14);
        r0 = LD16(r0 + 14);
        if (!((r0 & 0xFFFF) == 2)) {
            r4 = r13;
        } else {
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETSP((sp - 24));
            r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
            r4 = r0;
        }
        r3 = LD32(r14);
        r0 = LD16(r3 + 18);
        ST16((0x060C1742 + ((r0 & 0xFFFF) << 1)), r4);
        r0 = LD16(sp - 20);
        r5 = LD32(r14);
        r5 = LD16((14 + r5));
        r5 = r5 & 0xFFFF;
        r4 = r13;
        if (!(r0 == r5)) {
            if (!(r5 >= 4)) {
                r4 = -1;
            }
        }
        SETSP((sp - 16));
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r4;
    } else {
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(8, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        ST32((sp - 4), r14);
        ST32((sp - 8), r8);
        ST32((sp - 12), PR());
        SETSP((sp - 12));
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 18);
        ST16((0x060C1742 + ((r0 & 0xFFFF) << 1)), 0);
        r8 = LD32(0x060D7E60);
        r4 = LD32(0x060D7E64);
        r0 = LD16(r4 + 4);
        r0 = GCALL1(0x060691DA, (r0 + 1));
        ST16((r8 + 10), r0);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 16, 30);
        r3 = LD32(0x060D7E60);
        ST32(r3, 0x06041264);
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(8, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        SETR(12, r12);
        return 30;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604166C(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    r13 = 116;
    r12 = 0x06068BDC;
    r14 = 86;
    do {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06041684);
        SETIN(0, r0);
        r0 = GCALL1(r12, r14);
        r14 = r14 + 1;
    } while (AGAIN(!(r14 > r13)));
    SETSP((sp - 16));
    r0 = GCALL2(0x06008ECA, 21, 0x380);
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r13);
    ST32((sp - 8), r12);
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETSP((sp - 20));
    r0 = GCALL2(0x06022F1C, 24, 0x0603DDA6);
    r13 = sp - 20;
    r0 = GCALL2(0x0605EAF6, r13, 2);
    SETR(13, r13);
    SETPR(0x060416C0);
    r0 = GCALL2(0x0603FA30, r13, 0x060B60B0);
    SETR(13, r13);
    SETPR(0x060416C8);
    r0 = GCALL2(0x0606B4D0, 15, 1);
    r5 = 0x060C381C;
    r12 = r0;
    r6 = 0;
    r1 = 2;
    r7 = 9;
    r4 = 0 + r13;
    do {
        r2 = LD16(r4);
        r6 = r6 + 1;
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r5) + 4, r7);
        r3 = LD16(r4);
        r0 = 46;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r5;
        r2 = LD16(46 + r3);
        ST16(46 + r3, (r2 | r12));
        r4 = r4 + 2;
    } while (AGAIN(!(((short)r6) >= r1)));
    SETSP((sp - 16));
    SETMACL(LD32((sp - 16)));
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(12, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(13, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041740(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETPR(0x0604174E);
    r0 = GCALL0(0x06044AE4);
    SETPR(0x06041754);
    r0 = GCALL0(0x06043D18);
    SETPR(0x0604175A);
    r0 = GCALL0(0x060431D2);
    SETPR(0x06041760);
    r0 = GCALL0(0x0604352C);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 4));
        SETPR(0x0604176E);
        r0 = GCALL0(0x06043342);
    }
    SETSP((sp - 4));
    r0 = GCALL0(0x0604F1EE);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        SETSP((sp - 4));
        SETPR(0x06041784);
        r0 = GCALL3(0x06043E00, 13, 33, 34);
        SETSP((sp - 4));
        SETPR(0x0604178E);
        r0 = GCALL3(0x06043E00, 14, 35, 36);
        SETSP((sp - 4));
        SETPR(0x06041798);
        r0 = GCALL3(0x06043E00, 15, 37, 38);
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP3(0x060444BC, 8, 9, 57);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060417A4(int r4, int r5, int r6, int r7)
{
    int r0, r12, r13, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x060417B6);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B60D0);
        SETSP((sp - 4));
        SETPR(0x060417BE);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B60EE);
        SETSP((sp - 4));
        SETPR(0x060417C4);
        r0 = GCALL1(0x060234A6, 1);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x060432F4);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060417EA(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    r0 = GCALL1(0x06009A3A, 85);
    SETPR(0x060417FC);
    r0 = GCALL1(0x0604E380, 1);
    ST16(sp - 8, r0);
    r5 = LD16(sp - 8);
    r4 = LD8(0x060C029C);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604180E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETPR(0x0604181C);
    r0 = GCALL0(0x06044AE4);
    SETPR(0x06041822);
    r0 = GCALL0(0x0604352C);
    SETPR(0x06041828);
    r0 = GCALL0(0x06043C7A);
    SETPR(0x0604182E);
    r0 = GCALL0(0x06043D18);
    SETPR(0x06041838);
    r0 = GCALL3(0x06043E00, 13, 29, 32);
    SETPR(0x06041842);
    r0 = GCALL3(0x06043E00, 14, 30, 32);
    SETPR(0x0604184C);
    r0 = GCALL3(0x06043E00, 15, 31, 32);
    SETPR(0x06041852);
    r0 = GCALL0(0x060431D2);
    SETPR(0x06041858);
    r0 = GCALL0(0x06043342);
    SETPR(0x06041862);
    r0 = GCALL3(0x060444BC, 20, 29, 61);
    SETPR(0x0604186C);
    r0 = GCALL3(0x060444BC, 21, 37, 59);
    SETPR(0x06041876);
    r0 = GCALL3(0x060444BC, 22, 33, 55);
    SETPR(0x06041880);
    r0 = GCALL3(0x060444BC, 23, 38, 53);
    SETPR(0x0604188A);
    r0 = GCALL3(0x060444BC, 24, 44, 51);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP4(0x06021980, 24, 46, 51, 10);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041AFE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    r0 = GCALL1(0x06009A3A, 85);
    SETPR(0x06041B10);
    r0 = GCALL1(0x0604E380, 1);
    ST16(sp - 8, r0);
    r5 = LD16(sp - 8);
    r4 = LD8(0x060C029C);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041B22(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETPR(0x06041B30);
    r0 = GCALL0(0x06044AE4);
    SETPR(0x06041B36);
    r0 = GCALL0(0x06043C7A);
    SETPR(0x06041B3C);
    r0 = GCALL0(0x06043CB0);
    SETPR(0x06041B46);
    r0 = GCALL3(0x06043E00, 13, 29, 32);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x06043BC2, 6, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041B5E(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(13, r13);
        SETR(14, r14);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x06041B6E);
        r0 = GCALL1(0x06043C1A, 6);
        SETSP((sp - 4));
        SETPR(0x06041B76);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6154);
        SETSP((sp - 4));
        SETPR(0x06041B7E);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6172);
        SETSP((sp - 4));
        SETPR(0x06041B84);
        r0 = GCALL1(0x060234A6, 2);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06043C4A, 6);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041BAC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    r0 = GCALL1(0x06009A3A, 85);
    SETPR(0x06041BBE);
    r0 = GCALL1(0x0604E380, 1);
    ST16(sp - 8, r0);
    r5 = LD16(sp - 8);
    r4 = LD8(0x060C029C);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041BD0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETPR(0x06041BDE);
    r0 = GCALL0(0x06044AE4);
    SETPR(0x06041BE4);
    r0 = GCALL0(0x06043D76);
    SETPR(0x06041BEA);
    r0 = GCALL0(0x06043CB0);
    SETPR(0x06041BF0);
    r0 = GCALL0(0x06044176);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x06043BC2, 7, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041C08(int r4, int r5, int r6, int r7)
{
    int r0, r13;
    ENTRY_SP(sp);

    r13 = R(13);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        SETR(13, r13);
        return r0;
    } else {
        SETSP((sp - 8));
        SETPR(0x06041C1A);
        r0 = GCALL1(0x06043C1A, 7);
        SETSP((sp - 8));
        SETPR(0x06041C22);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6196);
        SETSP((sp - 8));
        SETPR(0x06041C2A);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B61CC);
        SETSP((sp - 8));
        r0 = GCALL2(0x0601A394, 0, 0x06042CFE);
        SETR(14, 0x0601A394);
        SETSP((sp - 8));
        SETPR(0x06041C38);
        r0 = GCALL2(0x0601A394, 1, 0x06042CFE);
        SETR(14, 0x0601A394);
        SETSP((sp - 8));
        SETPR(0x06041C42);
        r0 = GCALL3(0x06023472, 64, 0, -1);
        SETR(14, 0x0601A394);
        SETSP((sp - 8));
        SETPR(0x06041C48);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 8));
        SETPR(0x06041C4E);
        r0 = GCALL2(0x0601A394, 0, 0);
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06043C4A, 7);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041CFC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    r0 = GCALL1(0x06009A3A, 85);
    SETPR(0x06041D0E);
    r0 = GCALL1(0x0604E380, 1);
    ST16(sp - 8, r0);
    r5 = LD16(sp - 8);
    r4 = LD8(0x060C029C);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041D20(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETPR(0x06041D2E);
    r0 = GCALL0(0x06044AE4);
    SETPR(0x06041D34);
    r0 = GCALL0(0x06043DAC);
    SETPR(0x06041D3A);
    r0 = GCALL0(0x06043D76);
    SETPR(0x06041D40);
    r0 = GCALL0(0x06044176);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x06043BC2, 4, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041D58(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(13, r13);
        SETR(14, r14);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x06041D68);
        r0 = GCALL1(0x06043C1A, 4);
        SETSP((sp - 4));
        SETPR(0x06041D70);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B61FE);
        SETSP((sp - 4));
        SETPR(0x06041D78);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B621C);
        SETSP((sp - 4));
        SETPR(0x06041D7E);
        r0 = GCALL1(0x060234A6, 1);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06043C4A, 4);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041DA6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    r0 = GCALL1(0x06009A3A, 85);
    SETPR(0x06041DB8);
    r0 = GCALL1(0x0604E380, 1);
    ST16(sp - 8, r0);
    r5 = LD16(sp - 8);
    r4 = LD8(0x060C029C);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041DCA(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETPR(0x06041DD8);
    r0 = GCALL0(0x06044AE4);
    SETPR(0x06041DDE);
    r0 = GCALL0(0x060433AC);
    SETPR(0x06041DE4);
    r0 = GCALL0(0x06043DAC);
    r0 = GCALL1(0x060442A0, 13);
    r0 = GCALL1(0x060442A0, 14);
    r0 = GCALL1(0x060442A0, 15);
    r0 = GCALL1(0x060442A0, 16);
    r0 = GCALL1(0x060442A0, 17);
    r0 = GCALL1(0x060442A0, 18);
    r0 = GCALL1(0x060442A0, 19);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x06043BC2, 5, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041E26(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(13, r13);
        SETR(14, r14);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x06041E36);
        r0 = GCALL1(0x06043C1A, 5);
        SETSP((sp - 4));
        SETPR(0x06041E3E);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6240);
        SETSP((sp - 4));
        SETPR(0x06041E46);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B626C);
        SETSP((sp - 4));
        r0 = GCALL2(0x0601A394, 0, 0x06042DC8);
        SETSP((sp - 4));
        r0 = GCALL2(0x0601A394, 1, 0x06042DC8);
        SETSP((sp - 4));
        SETPR(0x06041E5C);
        r0 = GCALL1(0x060234A6, 1);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06043C4A, 5);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041FD8(void)
{
    int r0, r4, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x06041FF0);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B62BA);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x06041FF8);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B62D8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x06041FFE);
        r0 = GCALL1(0x060451CC, 1);
        ST32(sp - 16, 79);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, 79);
        SETR(13, 0x0600996A);
        SETR(14, 0x06006D36);
        SETSP((sp - 16));
        SETPR(0x0604200E);
        r0 = GCALL1(0x06006D36, 30);
        SETR(13, 0x0600996A);
        SETR(14, 0x06006D36);
        SETSP((sp - 16));
        SETPR(0x06042014);
        r0 = GCALL1(0x060234A6, 1);
        r4 = LD32(sp - 16);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, r4);
        SETR(13, 0x0600996A);
        SETR(14, 0x06006D36);
        SETSP((sp - 16));
        SETPR(0x06042020);
        r0 = GCALL1(0x060451CC, 2);
        SETR(13, 0x0600996A);
        SETR(14, 0x06006D36);
        SETSP((sp - 16));
        SETPR(0x06042024);
        r0 = GCALL1(0x06006D36, 30);
        SETR(13, 0x0600996A);
        SETR(14, 0x06006D36);
        SETSP((sp - 16));
        SETPR(0x0604202A);
        r0 = GCALL1(0x060451CC, 3);
        SETR(13, 0x0600996A);
        SETSP((sp - 16));
        SETPR(0x0604202E);
        r0 = GCALL1(0x06006D36, 45);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, 80);
    }
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06042058(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 20));
    r13 = 0x060C029C;
    r3 = LD8(0x060C029C);
    ST16(sp - 20, (r3 & 255));
    r0 = LD8(0x060C029D);
    ST16(sp - 16, (r0 & 255));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060C029C);
    SETPR(0x06042076);
    r0 = GCALL1(0x0604E380, 1);
    r14 = r0;
    r6 = LD8(0x060C029C);
    r7 = r0;
    r4 = LD16(sp - 20);
    r0 = LD16(sp - 16);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r7);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06042094);
        r0 = GCALL1(0x06044B54, 1);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604209A);
        r0 = GCALL1(0x06006D36, 21);
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 84);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060420A8);
        r0 = GCALL1(0x06006D36, 71);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060420B0);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B62FC);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060420B8);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6308);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060420BE);
        r0 = GCALL0(0x06023450);
    }
    r4 = LD8(r13);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r14));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060420FE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x06042110);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B631A);
        SETSP((sp - 4));
        SETPR(0x06042118);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6334);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x06023450);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604213E(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = 0x060C029C;
    SETSP((sp - 20));
    r3 = LD8(0x060C029C);
    ST16(sp - 20, (r3 & 255));
    r0 = LD8(0x060C029D);
    ST16(sp - 16, (r0 & 255));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060C029C);
    SETPR(0x0604215C);
    r0 = GCALL1(0x0604E380, 1);
    r6 = LD8(0x060C029C);
    r14 = r0;
    r4 = LD16(sp - 20);
    r7 = r0;
    r0 = LD16(sp - 16);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r7);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604217A);
        r0 = GCALL1(0x06044BB4, 1);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06042180);
        r0 = GCALL1(0x06006D36, 21);
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 84);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604218E);
        r0 = GCALL1(0x06006D36, 71);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06042196);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B62FC);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604219E);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6308);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060421A4);
        r0 = GCALL0(0x06023450);
    }
    r4 = LD8(r13);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r14));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06042228(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL0(0x06039F54);
    r14 = 0x0609BBC0;
    r0 = GCALL2(0x0609BBC0, 32, 2);
    GCALL3(0x0600D026, 2, 128, 128);
    SETR(14, 0x0609BBC0);
    SETPR(0x0604224A);
    r0 = GCALL0(0x0603A0E6);
    r1 = LD16(0x060C034E);
    ST16(0x060C034E, (r1 + 0xFFD0));
    r0 = GCALL3(0x0609B960, 6, 0, 0);
    r0 = GCALL1(0x0609D730, 24);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFF3F));
    SETR(14, 0x0609BBC0);
    SETPR(0x0604227C);
    r0 = GCALL2(0x0609BBC0, 32, 1);
    SETPR(0x06042282);
    r0 = GCALL2(0x0609BBC0, 0x400, 1);
    SETPR(0x06042286);
    r0 = GCALL0(0x060429B0);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 8));
        r0 = GCALL0(0x0604F1EE);
        r0 = r0 & 0xFFFF;
        if ((r0 & r0) == 0) {
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            return r0;
        } else {
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP3(0x0606AE6C, 53, 0x1F0, 0x1B0);
            return r0;
        }
    } else {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        ST32((sp - 4), r14);
        ST32((sp - 8), R(13));
        SETSP((sp - 8));
        ST32((sp - 12), R(12));
        SETSP((sp - 12));
        ST32((sp - 16), R(11));
        SETSP((sp - 16));
        ST32((sp - 20), R(10));
        SETSP((sp - 20));
        ST32((sp - 24), R(9));
        SETSP((sp - 24));
        ST32((sp - 28), R(8));
        SETSP((sp - 28));
        ST32((sp - 32), PR());
        SETSP((sp - 32));
        ST32((sp - 36), MACL());
        SETSP((sp - 36));
        SETSP((sp - 72));
        r9 = (sp - 72) + 8;
        r0 = COPYB((sp - 64), 0x060B20B4, 14);
        r0 = GCALL2(0x06022F1C, 1, 0x0604271C);
        if (r0 >= 0) {
            r2 = LD32(0x060D7E60);
            ST16(r2 + 6, 0);
            SETSP((sp - 72));
            r0 = GCALL1(0x06008A96, 1);
            SETR(9, r9);
            SETR(14, 0x060D7E60);
            SETSP((sp - 72));
            SETPR(0x060425E8);
            r0 = GCALL1(0x060689F8, r9);
            r3 = LD32(0x060D7E60);
            r13 = (sp - 72) + 24;
            r0 = LD16(0x060C02DE);
            ST16(r3 + 20, r0);
            r3 = LD32(0x060D7E60);
            r0 = LD16(r3 + 8);
            ST16(r13, r0);
            r0 = LD32(0x060D7E60);
            ST32((sp - 76), (10 + r0));
            SETSP((sp - 76));
            r0 = GCALL1(0x060691DA, 1);
            r2 = LD32((sp - 76));
            ST16(r2, r0);
            ST16(r13 + 2, r0);
            r0 = LD32(0x060D7E60);
            ST32((sp - 76), (12 + r0));
            SETR(9, r9);
            SETR(12, 0x060691DA);
            SETR(13, r13);
            SETR(14, 0x060D7E60);
            SETSP((sp - 76));
            SETPR(0x0604261A);
            r0 = GCALL1(0x060691DA, 1);
            r2 = LD32((sp - 76));
            ST16(r2, r0);
            ST16(r13 + 4, r0);
            r0 = LD32(0x060D7E60);
            ST32((sp - 76), (14 + r0));
            SETR(9, r9);
            SETR(12, 0x060691DA);
            SETR(13, r13);
            SETR(14, 0x060D7E60);
            SETSP((sp - 76));
            SETPR(0x0604262C);
            r0 = GCALL1(0x060691DA, 1);
            r2 = LD32((sp - 76));
            ST16(r2, r0);
            ST16(r13 + 6, r0);
            r0 = LD32(0x060D7E60);
            ST32((sp - 76), (16 + r0));
            SETR(9, r9);
            SETR(13, r13);
            SETSP((sp - 76));
            SETPR(0x0604263E);
            r0 = GCALL1(0x060691DA, 1);
            r10 = 0;
            r8 = 0x200;
            r12 = 0;
            r2 = LD32((sp - 76));
            r11 = 10;
            ST16(r2, r0);
            ST16(r13 + 8, r0);
            do {
                ST32(sp - 72, r12);
                r14 = r12 + r13;
                ST32(sp - 68, r14);
                r2 = LD16(r14);
                r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                ST16(44 + r14, 1);
                ST16(46 + r14, r8);
                SETSP((sp - 72));
                r0 = GCALL1(0x0606AB24, r14);
                SETSP((sp - 72));
                r0 = GCALL2(0x0606AAC8, r14, 0);
                ST16(r14 + 4, r11);
                SETSP((sp - 72));
                r0 = GCALL2(0x0606950C, r14, 2);
                SETSP((sp - 72));
                r0 = GCALL2(0x060695B0, r14, 1);
                r5 = LD32(sp - 72);
                r4 = LD32(sp - 68);
                r5 = LD16((r5 + r9));
                r4 = LD16(r4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 72));
                SETPR(0x0604269C);
                r0 = GCALL2(0x06068A8E, r4, r5);
                ST16(r14 + 16, 0x190);
                SETSP((sp - 72));
                r0 = GCALL1(0x0600A0EC, 48);
                r10 = r10 + 1;
                ST16(r14 + 18, r0);
                r11 = r11 - 1;
                r12 = r12 + 2;
            } while (AGAIN(!(((short)r10) >= 5)));
            SETSP((sp - 72));
            r0 = GCALL2(0x0609C0B4, r8, 20);
        }
        SETSP((sp - 36));
        SETMACL(LD32((sp - 36)));
        SETSP((sp - 32));
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06042864(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 60));
    r12 = 0x060D7E60;
    r3 = LD32(0x060D7E60);
    r14 = (sp - 60) + 12;
    r0 = LD16(r3 + 8);
    ST16(r14, r0);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 10);
    ST16(r14 + 2, r0);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 12);
    ST16(r14 + 4, r0);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 14);
    ST16(r14 + 6, r0);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 16);
    ST16(r14 + 8, r0);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 18);
    r11 = r0 & 1;
    r3 = LD32(0x060D7E60);
    r9 = 0;
    r10 = -464;
    r8 = 5;
    r0 = LD16(r3 + 20);
    r13 = 0;
    r2 = LD32(0x060C02DC);
    ST32(sp - 56, (r0 - r2));
    ST16(sp - 52, (r11 + 2));
    ST16(sp - 60, (r11 + 1));
    do {
        r5 = (short)r13;
        r4 = LD16((((short)r13) << 1) + r14);
        r3 = LD32(sp - 56);
        r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 60));
        r0 = HELPER((int)(((-r5) + 16) * r3) >> 12);
        ST16((38 + r4), r0);
        r0 = r5;
        if (r0 == 0) {
            r3 = 36 + r4;
            r0 = LD16(sp - 52);
            r1 = LD16(r3);
            ST16(r3, (r1 - r0));
        } else {
            if (r0 == 1) {
                r0 = 36;
                r1 = LD16(36 + r4);
                r1 = r1 - 2;
                ST16(r0 + r4, r1);
            } else {
                if (r0 == 2) {
                    r3 = LD16(sp - 60);
                    r0 = 36;
                    r1 = LD16(36 + r4);
                    r1 = r1 - r3;
                    ST16(r0 + r4, r1);
                } else {
                    if (r0 == 3) {
                        r0 = 36;
                        r3 = LD16(36 + r4);
                        r3 = r3 - 1;
                        ST16(r0 + r4, r3);
                    } else {
                        if (r0 == 4) {
                            r0 = 36;
                            r3 = LD16(36 + r4);
                            r3 = r3 - r11;
                            ST16(r0 + r4, r3);
                        }
                    }
                }
            }
        }
        r2 = LD16(36 + r4);
        if (!(r2 >= r10)) {
            r4 = LD16((((short)r13) << 1) + r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x06042964);
            r0 = GCALL2(0x06068A8E, r4, 0);
            r9 = r9 + 1;
        }
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) >= r8)));
    r2 = LD32(r12);
    r0 = LD16(r2 + 18);
    ST16(r2 + 18, (r0 + 1));
    r0 = LD32(r12);
    r0 = LD16(r0 + 18);
    if ((r0 & 0xFFFF) == 6) {
        r2 = LD32(r12);
        ST16(r2 + 18, 0);
    }
    r0 = (short)r9;
    if (r0 == 5) {
        SETSP((sp - 60));
        r0 = GCALL0(0x06022F14);
    }
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06043BC2(int r4, int r5)
{
    int r0, r1, r2, r6, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    r0 = r5 & 0xFFFF;
    if (r0 == 0) {
        r0 = 0x060D7B48;
        ST32(0x060D7B48 + ((short)((((r4 << 1) + r4) << 2) << 1)), 0x0603DDA6);
        return r0;
    } else {
        if (r0 == 1) {
            POLL();
            ST32((sp - 4), R(14));
            SETSP((sp - 4));
            ST32((sp - 8), PR());
            SETSP((sp - 8));
            ST32((sp - 12), MACL());
            SETSP((sp - 12));
            r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
            r0 = LD16(r14 + 10);
            r5 = r0 & 0xFFFF;
            r0 = LD16(r14 + 8);
            SETR(14, r14);
            SETPR(0x06043972);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
            r0 = LD16(r14 + 18);
            r6 = r0 & 0xFFFF;
            r0 = LD16(r14 + 16);
            r5 = (int)((unsigned)(r0 & 0xFFFF) >> 8);
            r0 = LD16(r14 + 8);
            r0 = GCALL3(0x0600D0E4, r0, r5, ((int)((unsigned)r6 >> 8)));
            r0 = LD16(r14 + 8);
            r2 = LD16((16 + r14));
            ST16((36 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), ((signed char)r2));
            r0 = LD16(r14 + 8);
            r4 = 0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF);
            r0 = LD16(r14 + 18);
            ST16(38 + r4, ((signed char)r0));
            ST32(r14, 0x0603DDA6);
            ST16(r14 + 20, 255);
            SETMACL(LD32((sp - 12)));
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return 255;
        } else {
            if (r0 == 2) {
                POLL();
                ST32((sp - 4), r14);
                ST32((sp - 8), PR());
                SETSP((sp - 8));
                ST32((sp - 12), MACL());
                SETSP((sp - 12));
                SETSP((sp - 16));
                r14 = (short)((((r4 << 1) + r4) << 2) << 1);
                ST32(sp - 16, r14);
                r14 = r14 + 0x060D7B48;
                r0 = LD16(r14 + 8);
                r0 = ((r0 & 0xFFFF) * 84) & 0xFFFF;
                r1 = LD16(r0 + 0x060C3826);
                if (!((r1 & r1) == 0)) {
                    r0 = LD16(r14 + 12);
                    r5 = r0 & 0xFFFF;
                    r0 = LD16(r14 + 8);
                    SETR(14, r14);
                    SETSP((sp - 16));
                    SETPR(0x06043A36);
                    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
                    r0 = 0;
                    r2 = LD32(sp - 16);
                    ST32((r2 + 0x060D7B48), 0x06043A4E);
                    ST16(r14 + 20, 0);
                }
                SETSP((sp - 12));
                SETMACL(LD32((sp - 12)));
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r0;
            } else {
                if (r0 == 3) {
                    POLL();
                    ST32((sp - 4), r14);
                    ST32((sp - 8), PR());
                    SETSP((sp - 8));
                    ST32((sp - 12), MACL());
                    SETSP((sp - 12));
                    r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
                    r0 = LD16(r14 + 14);
                    r5 = r0 & 0xFFFF;
                    r0 = LD16(r14 + 8);
                    SETR(14, r14);
                    SETPR(0x06043AB4);
                    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
                    r0 = LD16(r14 + 18);
                    r6 = r0 & 0xFFFF;
                    r0 = LD16(r14 + 16);
                    r5 = r0 & 0xFFFF;
                    r0 = LD16(r14 + 8);
                    r0 = GCALL3(0x0600D0E4, r0, ((int)((unsigned)r5 >> 8)), ((int)((unsigned)r6 >> 8)));
                    r0 = LD16(r14 + 8);
                    r2 = LD16((16 + r14));
                    ST16((36 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), ((signed char)r2));
                    r0 = LD16(r14 + 8);
                    r4 = 0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF);
                    r0 = LD16(r14 + 18);
                    ST16(38 + r4, ((signed char)r0));
                    ST32(r14, 0x06043B06);
                    ST16(r14 + 20, 0);
                    SETMACL(LD32((sp - 12)));
                    SETSP((sp - 8));
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    return 0;
                } else {
                    return r0;
                }
            }
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06044654(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = 0x060D7E60;
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 10);
    if ((r0 & r0) == 0) {
        r0 = LD16(r14 + 8);
        SETR(13, r13);
        SETSP((sp - 12));
        SETPR(0x06044676);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 60);
        r2 = LD32(0x060D7E64);
        r1 = LD16(60 + r2);
        if ((r1 & 0xFFFF) >= 0xFF00) {
            r1 = LD32(r13);
            ST32(r1, 0x060445DC);
        }
    } else {
        r0 = LD16(r14 + 10);
        ST16(r14 + 10, (r0 - 1));
    }
    r4 = LD32(r13);
    r0 = LD16(r4 + 8);
    SETSP((sp - 12));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r14 = r0;
    r0 = LD16(0x060D7E68);
    r0 = r0 & 0xFFFF;
    if (!((r0 & 83) == 0)) {
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x060446AE);
        r0 = GCALL3(0x060184AC, (r14 - 1), 5, 1);
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP3(0x060184AC, (r14 + 1), 5, 3);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604490A(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r14 = LD32(0x060D7E60);
    r5 = LD32(0x060D7E64);
    r0 = LD16(r14 + 14);
    r13 = 0x06068A8E;
    r12 = r0;
    r4 = LD16(50 + r5);
    r0 = LD16(r14 + 10);
    r1 = LD16(((short)((((r0 << 1) + r0) << 2) << 1)) + 0x060D7B52);
    r0 = LD16(r14 + 12);
    if (!(r1 == r0)) {
        if ((((short)r4) & ((short)r4)) == 0) {
            SETPR(LD32((sp - 16)));
            SETSP((sp - 12));
            SETR(12, LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(13, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            r3 = LD16(60 + r5);
            if (!((r3 & 0xFFFF) >= 0xFF00)) {
                r0 = LD16(r14 + 8);
                SETSP((sp - 16));
                SETPR(0x060449FC);
                SETIN(0, r0);
                r0 = GCALL4(r13, (r0 & 0xFFFF), 83, r6, r7);
                if ((r0 & r0) == 0) {
                    SETPR(LD32((sp - 16)));
                    SETSP((sp - 12));
                    SETR(12, LD32((sp - 12)));
                    SETSP((sp - 8));
                    SETR(13, LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    return r0;
                } else {
                    SETPR(LD32((sp - 16)));
                    SETSP((sp - 12));
                    SETR(12, LD32((sp - 12)));
                    SETSP((sp - 8));
                    SETR(13, LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    UNFRAME(sp);
                    r0 = GJUMP1(0x0600996A, 86);
                    return r0;
                }
            } else {
                r0 = LD16(r14 + 8);
                SETR(12, r12);
                SETSP((sp - 16));
                SETPR(0x060449E2);
                SETIN(0, r0);
                r0 = GCALL4(r13, (r0 & 0xFFFF), 0, r6, r7);
                r0 = 0x060EC8B0;
                r3 = (r12 & 0xFFFF) << 1;
                r1 = LD16(0x060EC8B0 + r3);
                ST16(0x060EC8B0 + r3, (r1 & 0xBC7F));
                SETPR(LD32((sp - 16)));
                SETSP((sp - 12));
                SETR(12, LD32((sp - 12)));
                SETSP((sp - 8));
                SETR(13, LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r0;
            }
        }
    } else {
        if (!(((short)r4) == 82)) {
            r0 = LD16(r14 + 8);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 16));
            SETPR(0x0604494A);
            SETIN(0, r0);
            r0 = GCALL4(r13, (r0 & 0xFFFF), 81, r6, r7);
            if (!((r0 & r0) == 0)) {
                SETSP((sp - 16));
                r0 = GCALL1(0x0600996A, 87);
            }
            r2 = LD32(0x060D7E64);
            r1 = LD16(60 + r2);
            if ((r1 & 0xFFFF) >= 0xFF00) {
                r4 = LD32(0x060D7E60);
                r0 = LD16(r4 + 8);
                SETR(12, r12);
                SETSP((sp - 16));
                SETPR(0x06044972);
                SETIN(0, r0);
                r0 = GCALL2(r13, (r0 & 0xFFFF), 82);
                SETSP((sp - 16));
                r0 = GCALL2(0x0600CDC4, (r12 & 0xFFFF), 0x4380);
            }
        }
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0605FFF0, r12);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06044AE4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 18, 0x380);
    r0 = GCALL2(0x0609BBC0, 60, 2);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFFFC));
    r0 = GCALL2(0x0609C0B4, 4, 20);
    SETPR(0x06044B1A);
    r0 = GCALL0(0x06044CAE);
    SETPR(0x06044B1E);
    r0 = GCALL0(0x06044DA0);
    SETPR(0x06044B22);
    r0 = GCALL0(0x06044EDC);
    SETPR(0x06044B26);
    r0 = GCALL0(0x06044F82);
    r0 = GCALL0(0x0604F1EE);
    r0 = r0 & 0xFFFF;
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0600996A, 85);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06044B40(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r12, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 1);
    SETPR(0x06044B50);
    r0 = GCALL2(0x06068BA4, 81, 99);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(12));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETSP((sp - 36));
    r0 = GCALL2(0x06022F1C, 24, 0x0603DDA6);
    r14 = (sp - 36) + 4;
    r0 = GCALL2(0x0605EAF6, r14, 7);
    SETR(14, r14);
    SETPR(0x0604508A);
    r0 = GCALL2(0x0603FA30, r14, 0x060B6540);
    SETR(14, r14);
    SETPR(0x06045092);
    r0 = GCALL2(0x0606B4D0, 12, 1);
    r12 = r0;
    r1 = 0xFC00;
    r7 = 2;
    r4 = 0x060C381C;
    r6 = 0;
    r5 = r14;
    ST32(sp - 36, r5);
    do {
        r3 = LD16(r5);
        r6 = r6 + 1;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r4;
        r2 = LD16(46 + r3);
        ST16(46 + r3, (r2 & r1));
        r3 = LD16(r5);
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r4;
        r2 = LD16(46 + r3);
        ST16(46 + r3, (r2 | r12));
        r5 = r5 + 2;
    } while (AGAIN(!(((short)r6) >= r7)));
    r5 = LD32(sp - 36);
    r14 = 7;
    r7 = 0x400;
    r6 = 0;
    do {
        r3 = LD16(r5);
        r6 = r6 + 1;
        r0 = 42;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r4;
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | r7));
        r5 = r5 + 2;
    } while (AGAIN(!(((short)r6) >= r14)));
    SETSP((sp - 16));
    SETMACL(LD32((sp - 16)));
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(12, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06044DA0(void)
{
    int r0, r1, r2, r3, r4, r14, c5;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETSP((sp - 128));
    r0 = COPYB((sp - 120), 0x060B21B2, 86);
    r0 = GCALL2(0x06022F1C, 21, 0x0603DDA6);
    if (r0 >= 0) {
        SETSP((sp - 128));
        r0 = GCALL1(0x0609D730, 60);
        r14 = (sp - 128) + 96;
        r0 = LD8(0x060FB8DC);
        ST8(0x060FB8DC, (r0 | 128));
        r0 = LD16(0x060FB89E);
        ST16(0x060FB89E, ((r0 & 0xFEFF) | 0x100));
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 128));
        r0 = GCALL2(0x0605EAF6, r14, 6);
        SETR(14, r14);
        SETSP((sp - 128));
        SETPR(0x06044DFC);
        r0 = GCALL2(0x0603FA30, r14, (sp - 120));
        r0 = LD16(r14 + 2);
        ST16((4 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 16);
        r1 = r14 + 4;
        ST32(sp - 124, r1);
        r2 = LD16(r1);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4, 15);
        r0 = LD16(r14 + 8);
        r14 = r14 + 10;
        ST16((4 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 16);
        ST32(sp - 128, r14);
        r2 = LD16(r14);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4, 15);
        SETSP((sp - 128));
        r0 = GCALL2(0x0609C0B4, 0x200, 3);
        r4 = LD32(sp - 124);
        r4 = LD16(r4);
        SETSP((sp - 128));
        r0 = GCALL2(0x060695EA, r4, 1);
        r4 = LD32(sp - 128);
        r4 = LD16(r4);
        SETSP((sp - 128));
        r0 = GCALL2(0x060695EA, r4, 1);
        r3 = LD32(0x060D7E64);
        r1 = LD16(42 + r3);
        ST16(42 + r3, (r1 | 0x400));
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 14);
        c5 = (r0 & 0xFFFF) * 84;
        r0 = 42;
        r3 = (c5 & 0xFFFF) + 0x060C381C;
        r1 = LD16(42 + r3);
        ST16(42 + r3, (r1 | 0x400));
        SETIN(4, 0x400);
    }
    SETSP((sp - 16));
    SETMACL(LD32((sp - 16)));
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    r4 = R(4);
    SETR(4, r4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06044EDC(void)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 152));
    r0 = COPYB((sp - 152), 0x060B2208, 100);
    r0 = GCALL2(0x06022F1C, 22, 0x0603DDA6);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    r9 = (sp - 152) + 100;
    r0 = GCALL2(0x0605EAF6, r9, 7);
    SETR(9, r9);
    SETPR(0x06044F1E);
    r0 = GCALL2(0x0603FA30, r9, (sp - 152));
    r12 = 0;
    r11 = 0x400;
    r13 = 0x060C381C;
    r8 = 7;
    r10 = 128;
    r14 = 0 + r9;
    do {
        r2 = LD16(r14);
        ST32((sp - 156), (62 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r13)));
        SETSP((sp - 156));
        r0 = GCALL0(0x0600A0B8);
        r2 = LD32((sp - 156));
        r12 = r12 + 1;
        ST16(r2, ((r0 << 1) + r10));
        r3 = LD16(r14);
        r0 = 42;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r13;
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | r11));
        r14 = r14 + 2;
    } while (AGAIN(!(((short)r12) >= r8)));
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06044F82(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r10, r11, r12, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(12));
    SETSP((sp - 8));
    ST32((sp - 12), R(11));
    SETSP((sp - 12));
    ST32((sp - 16), R(10));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    SETSP((sp - 40));
    r0 = GCALL2(0x06022F1C, 23, 0x0603DDA6);
    r2 = LD32(0x060D7E60);
    r11 = sp - 40;
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 16, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 18, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 20, 0);
    r0 = GCALL2(0x0605EAF6, r11, 4);
    SETR(11, r11);
    SETR(14, 0);
    SETPR(0x06044FC0);
    r0 = GCALL2(0x0603FA30, r11, 0x060B6506);
    SETR(11, r11);
    SETR(14, 0);
    SETPR(0x06044FC8);
    r0 = GCALL2(0x0606B4D0, 12, 1);
    r1 = 0xFC00;
    r4 = 0x060C381C;
    r10 = r0;
    r7 = 0;
    r12 = 4;
    r14 = 0x400;
    r5 = 0 + r11;
    do {
        r3 = LD16(r5);
        r6 = r5;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r4;
        r2 = LD16(46 + r3);
        ST16(46 + r3, (r2 & r1));
        r3 = LD16(r6);
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r4;
        r2 = LD16(46 + r3);
        ST16(46 + r3, (r2 | r10));
        r3 = LD16(r6);
        r0 = 42;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r4;
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | r14));
        r7 = r7 + 1;
        r5 = r5 + 2;
    } while (AGAIN(!(((short)r7) >= r12)));
    SETSP((sp - 24));
    SETMACL(LD32((sp - 24)));
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(10, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(11, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(12, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045106(void)
{
    int r0, r4, r8, r9, r10, r11, r12, r13, r14;
    FRAME(sp, 40);

    r0 = GCALL2(0x06022F1C, 25, 0x0603DDA6);
    r12 = sp - 40;
    r0 = GCALL2(0x0605EAF6, r12, 2);
    r11 = 0x200;
    r13 = 0;
    r8 = 19;
    r9 = 1;
    r10 = 2;
    do {
        r14 = LD16((((short)r13) << 1) + r12);
        r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, r9);
        ST16(46 + r14, r11);
        r0 = GCALL2(0x0606950C, r14, 1);
        if ((((short)r13) & ((short)r13)) == 0) {
            r0 = r8;
        } else {
            r0 = 0x1E0;
        }
        r13 = r13 + 1;
        ST16(r14 + 4, r0);
    } while (AGAIN(!(((short)r13) >= r10)));
    r4 = LD16(r12);
    r0 = GCALL3(0x0600D0E4, r4, 13, 45);
    r0 = LD16(r12 + 2);
    r0 = GCALL3(0x0600D0E4, r0, 13, 44);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045244(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL1(0x06008A96, 1);
    SETR(14, 0x06068BA4);
    SETPR(0x06045258);
    r0 = GCALL2(0x06068BA4, 0x167, 0x169);
    SETR(14, 0x06068BA4);
    SETPR(0x06045260);
    r0 = GCALL2(0x06068BA4, 0x131, 0x133);
    SETR(14, 0x06068BA4);
    SETPR(0x06045268);
    r0 = GCALL2(0x06068BA4, 0x162, 0x163);
    SETPR(0x06045270);
    r0 = GCALL2(0x06068BA4, 0x164, 0x166);
    r0 = GCALL2(0x06008ECA, 25, 0x380);
    r0 = GCALL1(0x060092D4, 8);
    r4 = LD8(0x060C029D);
    r4 = r4 & 255;
    if ((r4 & r4) == 0) {
        SETSP((sp - 8));
        SETPR(0x06045292);
        r0 = GCALL0(0x060457F8);
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06045208, 128);
        return r0;
    } else {
        r0 = r4;
        if (!(r0 == 3)) {
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETSP((sp - 8));
            SETPR(0x06045292);
            r0 = GCALL0(0x060457F8);
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP1(0x06045208, 128);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060452D8(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x0600996A, 193);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060452EA);
    r0 = GCALL2(0x0605CF66, 1, 2);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 61);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060452F2(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060452FC);
    r0 = GCALL2(0x0605CF66, 2, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06045302);
    r0 = GCALL1(0x06006D36, 31);
    r0 = GCALL1(0x0600996A, 191);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 61);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060453A8(void)
{
    int r0, r1, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    r0 = LD16(0x060D7C10);
    r14 = r0;
    r3 = ((r14 & 0xFFFF) * 84) & 0xFFFF;
    r1 = LD16(0x060C3846 + r3);
    ST16(0x060C3846 + r3, (r1 | 0x400));
    SETR(14, r14);
    SETPR(0x060453D4);
    r0 = GCALL2(0x06068A8E, ((short)r14), 0x174);
    r11 = 0x06006D36;
    r13 = 0xFF00;
    r12 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    while (1) {
        r0 = 60;
        r3 = LD16(60 + r12);
        if (!((r3 & 0xFFFF) >= r13)) {
            POLL();
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 24));
            SETPR(0x060453EA);
            SETIN(0, r0);
            r0 = GCALL1(r11, 2);
            continue;
        } else {
            break;
        }
    }
    SETMACL(LD32((sp - 24)));
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604585C(int r4)
{
    int r0, r2, r3, r5, r6, r8, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(8));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST8(0x060C1754, 0);
    r13 = ((((short)r4) << 2) + ((short)r4)) + 0x060B66D2;
    r4 = LD8(r13);
    r0 = GCALL2(0x06022F1C, (r4 & 255), 0x060459AA);
    r14 = 0x060D7E60;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 1);
    r4 = r13 + 2;
    r3 = LD32(0x060D7E60);
    r5 = r13 + 3;
    r0 = LD8(r4);
    ST16(r3 + 10, (r0 & 255));
    r3 = LD32(0x060D7E60);
    r0 = LD8(r5);
    ST16(r3 + 12, (r0 & 255));
    r3 = LD32(0x060D7E60);
    r0 = LD8(r13 + 4);
    ST16(r3 + 14, (r0 & 255));
    r3 = LD32(0x060D7E60);
    r0 = LD8(r13 + 1);
    r0 = r0 & 255;
    ST16(r3 + 18, r0);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        r2 = LD32(r14);
        r0 = LD8(r5);
        ST16(r2 + 16, (r0 & 255));
        r13 = LD8(r4);
    } else {
        r3 = LD32(r14);
        r0 = LD8(r4);
        ST16(r3 + 16, (r0 & 255));
        r13 = LD8(r5);
    }
    r13 = r13 & 255;
    r8 = LD32(r14);
    SETSP((sp - 20));
    r0 = GCALL3(0x06045CBC, 150, 0x1C2, 150);
    ST16((r8 + 20), r0);
    r12 = 0x060D7E64;
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x380);
    r6 = LD32(r14);
    r4 = LD32(r14);
    r0 = LD16(r6 + 14);
    r6 = r0;
    r0 = LD16(r4 + 8);
    SETSP((sp - 20));
    r0 = GCALL3(0x0600D0E4, r0, r13, r6);
    SETR(12, 0x060D7E64);
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x06045906);
    r0 = GCALL1(0x06045B46, 0);
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 20));
    r0 = GCALL1(0x0606948A, r0);
    r2 = LD32(0x060D7E64);
    ST16(36 + r2, 10);
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 20));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r4 = r0;
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(8, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r14);
    r14 = r4;
    ST32((sp - 8), r13);
    r13 = 0;
    ST32((sp - 12), r12);
    r12 = 2;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r10 = 0x060EC8B0;
    r11 = 0x0605FFF0;
    do {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06045C4E);
        SETIN(0, r0);
        r0 = GCALL1(r11, r14);
        r13 = r13 + 1;
        r0 = (r14 & 0xFFFF) << 1;
        r2 = LD16(r0 + r10);
        ST16(r0 + r10, (r2 | 128));
        r14 = r14 + 1;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)r12)));
    SETPR(LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060459AA(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    r14 = 0x060D7E60;
    r3 = LD16(0x060D7E68);
    r4 = LD32(0x060D7E60);
    if (((r3 & 0xFFFF) & 0x1052) == 0) {
        r0 = LD16(r4 + 20);
        if ((r0 & r0) == 0) {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x060459D8);
            r0 = GCALL1(0x06045B46, 1);
            r2 = LD32(r14);
            ST16(r2 + 20, 60);
            SETSP((sp - 12));
            r0 = GCALL1(0x0600996A, 197);
            r2 = LD32(r14);
            ST32(r2, 0x06045A14);
            r2 = LD8(0x060C1754);
            ST8(0x060C1754, (r2 + 1));
        } else {
            r0 = LD16(r4 + 20);
            ST16(r4 + 20, (r0 - 1));
        }
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 12));
        r0 = GCALL1(0x0606948A, r0);
    } else {
        ST32(r4, 0x0603DDA6);
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 12));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST32(sp - 12, r0);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06045C34, r0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045A14(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x060D7E60;
    SETSP((sp - 12));
    r3 = LD32(0x060D7E64);
    r1 = LD16(60 + r3);
    if ((r1 & 0xFFFF) >= 0xFF00) {
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06045A30);
        r0 = GCALL1(0x06045B46, 2);
        r3 = LD32(r14);
        ST32(r3, 0x06045A94);
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 12));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST32(sp - 12, r0);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x06045A48);
    r0 = GCALL1(0x06045C34, r0);
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0606948A, r0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045A94(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r14 = 0x060D7E60;
    SETSP((sp - 20));
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r13 = r0;
    r0 = GCALL1(0x06045C70, r0);
    r5 = LD32(0x060D7E60);
    r0 = LD16(r5 + 14);
    r4 = LD32(0x060D7E60);
    r5 = r0 & 0xFFFF;
    r0 = LD16(r4 + 16);
    r0 = GCALL2(0x0600C950, (r0 & 0xFFFF), r5);
    if (!(r13 == r0)) {
        SETSP((sp - 20));
        r0 = GCALL1(0x06045B98, 0x100);
        r13 = LD32(r14);
        r0 = LD16(r13 + 18);
        r13 = r0;
    } else {
        SETSP((sp - 20));
        r0 = GCALL1(0x06045B98, 128);
        if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
            r13 = LD32(r14);
            r0 = LD16(r13 + 18);
            r13 = r0;
        } else {
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x06045AD4);
            r0 = GCALL1(0x06045B46, 3);
            r3 = LD32(r14);
            r0 = LD16(r3 + 18);
            ST16(r3 + 18, (r0 ^ 1));
            r3 = LD32(r14);
            r0 = LD16(r3 + 18);
            if ((r0 & r0) == 0) {
                r2 = LD32(r14);
                r0 = LD16(r2 + 12);
            } else {
                r2 = LD32(r14);
                r0 = LD16(r2 + 10);
            }
            ST16(r2 + 16, r0);
            r8 = LD32(r14);
            SETSP((sp - 20));
            r0 = GCALL3(0x06045CBC, 150, 0x1C2, 150);
            ST16((r8 + 20), r0);
            r3 = LD32(r14);
            ST32(r3, 0x06045974);
            r13 = 2;
        }
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 20));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST32(sp - 20, r0);
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x06045B32);
    r0 = GCALL1(0x06045C34, r0);
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(8, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0606948A, r0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045D46(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r8;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 44));
    ST16(sp - 36, r4);
    ST16(sp - 40, r5);
    ST16(sp - 44, r6);
    r0 = LD16(sp - 36);
    r0 = GCALL2(0x06022F1C, r0, 0x06045F4A);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 1);
    r8 = LD32(0x060D7E60);
    r8 = r8 + 20;
    r0 = GCALL3(0x06045CBC, 150, 0x1C2, 150);
    ST16(r8, r0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x380);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(13, 0x060D7E64);
    SETR(14, 0x060D7E60);
    SETPR(0x06045D9A);
    r0 = GCALL2(0x06068ACC, (r0 & 0xFFFF), 0x158);
    r6 = LD16(sp - 44);
    r0 = LD16(sp - 40);
    r5 = r0;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r2 = LD32(0x060D7E64);
    ST16(38 + r2, 40);
    r3 = LD32(0x060D7E64);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(8, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r8);
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETSP((sp - 20));
    r0 = LD32(0x060D7E64);
    r0 = LD16(r0 + 16);
    ST16(sp - 16, r0);
    r3 = LD32(0x060D7E64);
    r0 = LD16(r3 + 18);
    ST16(sp - 20, (r0 + 9));
    r8 = LD32(0x060D7E60);
    r0 = GCALL1(0x060691DA, 1);
    ST16(0x060C1AA8, r0);
    ST16((r8 + 10), r0);
    r1 = LD16(0x060C1AA8);
    r4 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r4, 1);
    r0 = LD16(sp - 16);
    ST16(r4 + 16, r0);
    r0 = LD16(sp - 20);
    ST16(r4 + 18, (r0 - 8));
    ST16(38 + r4, 39);
    ST16(46 + r4, 0x380);
    r1 = LD16(42 + r4);
    ST16(42 + r4, (r1 | 0x400));
    SETSP((sp - 12));
    SETMACL(LD32((sp - 12)));
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(8, LD32((sp - 4)));
    SETSP(sp);
    return 42;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045E76(void)
{
    int r0, r2, r4;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETPR(0x06045E86);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x15A);
    SETPR(0x06045E8A);
    r0 = GCALL1(0x060462A8, 3);
    r2 = LD8(0x060C1755);
    ST8(0x060C1755, (r2 - 1));
    r0 = LD8(0x060C1755);
    if ((r0 & r0) == 0) {
        SETSP((sp - 4));
        r0 = GCALL1(0x06009A3A, 194);
    }
    r2 = LD32(0x060D7E60);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32(r2, 0x06045EDC);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06046ABE(void)
{
    int r0, r2, r4, r6, r7, r8, r9, r10, r11, r12, r13, r14, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETSP((sp - 36));
    GCALL0(0x0600D8F8);
    r0 = GCALL1(0x06008A96, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06046AE0);
    r0 = GCALL2(0x06068BA4, 0x152, 0x154);
    r12 = (sp - 36) + 4;
    r0 = GCALL2(0x060381EA, 2, r12);
    r14 = 0x06006D36;
    SETR(12, r12);
    SETR(14, 0x06006D36);
    SETPR(0x06046AF2);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 61);
    SETR(12, c2012);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL1(0x06068FF4, (r0 & 0xFFFF));
    r0 = GCALL2(0x0600CA32, 47, 3);
    ST16(0x060DFE14, 0x200);
    ST32((sp - 40), r12);
    ST32((sp - 44), 11);
    r7 = LD16(0x060D7E8A);
    r6 = LD16(0x060D7E88);
    SETR(12, r12);
    SETR(14, 0x06006D36);
    SETSP((sp - 44));
    SETPR(0x06046B22);
    r0 = GCALL4(0x0605895E, 0x153, 1, r6, r7);
    r13 = r12;
    ST32(sp - 36, r13);
    r2 = LD16(r13);
    r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(r13 + 18);
    ST16(r13 + 18, (r0 - 8));
    r4 = LD32(sp - 36);
    r4 = LD16(r4);
    SETSP((sp - 44));
    r0 = GCALL2(0x06069546, r4, 1);
    r12 = r12 + 2;
    ST32(sp - 36, r12);
    ST32((sp - 48), r12);
    ST32((sp - 52), 10);
    r7 = LD16(0x060D7E8A);
    r6 = LD16(0x060D7E88);
    SETR(13, r13);
    SETR(14, 0x06006D36);
    SETSP((sp - 52));
    SETPR(0x06046B60);
    r0 = GCALL4(0x0605895E, 0x154, 1, r6, (r7 - 8));
    SETSP((sp - 36));
    r4 = LD32(sp - 36);
    r4 = LD16(r4);
    r0 = GCALL2(0x06069546, r4, 1);
    r0 = GCALL1(0x0600996A, 189);
    r12 = 0xFF00;
    while (1) {
        r0 = 60;
        r2 = LD16(60 + r13);
        if (!((r2 & 0xFFFF) >= r12)) {
            POLL();
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x06046BD8);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    r2 = LD16(42 + r13);
    ST16(42 + r13, (r2 | 0x400));
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x06046BF0);
    SETIN(0, 42);
    r0 = GCALL1(r14, 61);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x06046BF8);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B6766);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x06046C00);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B6776);
    SETSP((sp - 36));
    SETPR(0x06046C04);
    SETIN(0, r0);
    r0 = GCALL1(r14, 31);
    SETSP((sp - 20));
    SETMACL(LD32((sp - 20)));
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06046D98(void)
{
    int r0, r1, r4, r5, r8, r9, r10, r11, r12, r13, r14, c0, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 36));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06046DB2);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 15);
    SETR(9, c2009);
    r12 = 0x06006D36;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x06006D36);
    SETPR(0x06046DB8);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x06006D36);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(12, 0x06006D36);
    SETPR(0x06046DBE);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x06006D36);
    r0 = GCALL0(0x0600ADAE);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(12, 0x06006D36);
    SETPR(0x06046DC4);
    r0 = GCALL0(0x0600ADCE);
    SETR(12, 0x06006D36);
    SETPR(0x06046DCA);
    r0 = GCALL0(0x06030E20);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0600B934, (r4 & 255), ((r5 & 255) + 1));
    r14 = r0;
    SETR(12, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046DE2);
    r0 = GCALL0(0x0600C20C);
    SETR(12, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046DE8);
    r0 = GCALL0(0x06014D6C);
    SETR(12, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046DEE);
    r0 = GCALL1(0x0600B98C, r14);
    SETR(12, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046DF6);
    r0 = GCALL2(0x0600C6E2, 1, 4);
    r5 = LD16(126 + r14);
    r4 = LD16(124 + r14);
    r0 = GCALL2(0x0600CFC6, (r4 & 0xFFFF), (r5 & 0xFFFF));
    r0 = GCALL0(0x06022DFA);
    r0 = LD8(0x060FB8DC);
    r8 = 0x0609BBC0;
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFFF3));
    r0 = GCALL2(0x0609BBC0, 8, 1);
    r0 = GCALL1(0x0609AFCC, 0x060B6790);
    r0 = GCALL0(0x0600C8FA);
    r9 = 0x100;
    ST16(0x060FAA38, 0x100);
    ST16(0x060BB8FC, 1);
    SETR(8, 0x0609BBC0);
    SETR(9, 0x100);
    SETR(12, 0x06006D36);
    SETR(14, 0x060FB89C);
    SETPR(0x06046E44);
    c2008 = R(8);
    SETR(8, 0x0609BBC0);
    c2009 = R(9);
    SETR(9, 0x100);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x06006D36);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x06045208, 128);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFFFC));
    r14 = 0x00010000;
    r1 = LD16(0x060C0348);
    ST16(sp - 36, r1);
    r0 = LD16(0x060C034A);
    ST16(sp - 34, r0);
    r0 = GCALL4(0x06047884, 4, 0x00010000, 0x00010000, (sp - 36));
    r0 = GCALL4(0x06047884, 8, 0x00020000, 0x00020000, (sp - 36));
    r0 = GCALL2(0x0609C0B4, 4, 0);
    SETR(8, 0x0609BBC0);
    SETR(9, 0x100);
    SETR(12, 0x06006D36);
    SETR(14, 0x00010000);
    SETPR(0x06046E8C);
    c2008 = R(8);
    SETR(8, 0x0609BBC0);
    c2009 = R(9);
    SETR(9, 0x100);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x06006D36);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, 0x0609BBC0);
    SETR(9, 0x100);
    SETR(12, 0x06006D36);
    SETR(14, 0x00010000);
    SETPR(0x06046E94);
    c2008 = R(8);
    SETR(8, 0x0609BBC0);
    c2009 = R(9);
    SETR(9, 0x100);
    r0 = GCALL2(0x06029BD0, -1, 15);
    SETR(8, c2008);
    SETR(9, c2009);
    r13 = 0x8000;
    r11 = 0x00010000;
    do {
        SETSP((sp - 36));
        r0 = GCALL4(0x06047884, 4, r11, r11, (sp - 36));
        SETSP((sp - 36));
        r0 = GCALL2(0x060980C8, r14, r13);
        SETSP((sp - 36));
        r0 = GCALL4(0x06047884, 8, r0, r0, (sp - 36));
        SETSP((sp - 36));
        r0 = GCALL1(0x06045208, ((int)((unsigned)r13 >> 8)));
        r10 = (int)((unsigned)((int)((unsigned)(-32768 + r13) >> 8)) >> 2);
        c0 = (unsigned)r10 >= (unsigned)32;
        if (c0) {
            SETSP((sp - 36));
            SETIN(0, r0);
            r0 = GCALL2(r8, 4, 0);
        } else {
            SETSP((sp - 36));
            r0 = GCALL2(0x0609C0B4, 4, r10);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x06046F6C);
        SETIN(0, r0);
        r0 = GCALL1(r12, 2);
        r13 = r13 + r9;
        r11 = r11 - 0x200;
    } while (AGAIN(!((unsigned)r13 > (unsigned)r14)));
    SETSP((sp - 36));
    SETPR(0x06046F7E);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 30);
    SETR(9, c2009);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06046F9C(void)
{
    int r0, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 36));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETPR(0x06046FB6);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 15);
    SETR(9, c2009);
    r11 = 0x06006D36;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 0x06006D36);
    SETR(12, r12);
    SETPR(0x06046FBC);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, 0x06006D36);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETPR(0x06046FC2);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, 0x06006D36);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0600ADAE);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETPR(0x06046FC8);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETPR(0x06046FCE);
    r0 = GCALL0(0x06030E20);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0600B934, (r4 & 255), ((r5 & 255) + 1));
    r14 = r0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046FE6);
    r0 = GCALL0(0x0600C20C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046FEC);
    r0 = GCALL0(0x06014D6C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046FF2);
    r0 = GCALL1(0x0600B98C, r14);
    r0 = LD16(r14 + 6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06046FFE);
    r0 = GCALL3(0x0600C5DC, 1, r0, 4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06047006);
    r0 = GCALL2(0x0600C642, 2, 8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x0604700E);
    r0 = GCALL2(0x0600C692, 0, 16);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06047016);
    r0 = GCALL2(0x0600C692, 0, 32);
    r5 = LD16(126 + r14);
    r4 = LD16(124 + r14);
    r0 = GCALL2(0x0600CFC6, (r4 & 0xFFFF), (r5 & 0xFFFF));
    r0 = GCALL0(0x06022DFA);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFFF3));
    r0 = GCALL2(0x0609BBC0, 8, 1);
    r0 = GCALL1(0x0609AFCC, 0x060B6790);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFFFC));
    r0 = GCALL0(0x0600C8FA);
    r12 = 0x100;
    ST16(0x060FAA38, 0x100);
    ST16(0x060BB8FC, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(12, 0x100);
    SETPR(0x06047072);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, 0x06006D36);
    c2012 = R(12);
    SETR(12, 0x100);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r3 = LD16(0x060C0348);
    ST16(sp - 36, r3);
    r0 = LD16(0x060C034A);
    ST16(sp - 34, r0);
    r0 = GCALL4(0x06047884, 4, 0, 0, (sp - 36));
    r0 = GCALL1(0x06045208, 0x100);
    r0 = GCALL2(0x0609C0B4, 4, 31);
    SETR(11, 0x06006D36);
    SETR(12, 0x100);
    SETPR(0x060470A0);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 15);
    SETR(8, c2008);
    SETR(9, c2009);
    r8 = 0x200;
    r13 = 0;
    r9 = 0x00010000;
    r14 = 0x00010000;
    do {
        SETSP((sp - 36));
        r0 = GCALL4(0x06047884, 4, r13, r13, (sp - 36));
        SETSP((sp - 36));
        r0 = GCALL2(0x060980C8, r9, r14);
        SETSP((sp - 36));
        r0 = GCALL4(0x06047884, 8, r0, r0, (sp - 36));
        SETSP((sp - 36));
        r0 = GCALL1(0x06045208, ((int)((unsigned)r14 >> 8)));
        r10 = (int)((unsigned)((int)((unsigned)(-32768 + r14) >> 8)) >> 2);
        if (!((unsigned)r10 >= (unsigned)32)) {
            SETSP((sp - 36));
            r0 = GCALL2(0x0609C0B4, 4, r10);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x06047172);
        SETIN(0, r0);
        r0 = GCALL1(r11, 2);
        r14 = r14 - r12;
        r13 = r13 + r8;
    } while (AGAIN((unsigned)r14 >= (unsigned)0x8000));
    SETR(9, r9);
    SETSP((sp - 36));
    SETPR(0x06047180);
    SETIN(0, r0);
    r0 = GCALL1(r11, 61);
    SETSP((sp - 36));
    SETPR(0x06047188);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 30);
    SETR(9, c2009);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060471F6(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06047208);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B67A0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06047210);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B67BA);
        SETSP((sp - 4));
        SETPR(0x06047216);
        r0 = GCALL1(0x06006D36, 96);
        SETSP((sp - 4));
        SETPR(0x0604721C);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 4));
        SETPR(0x06047222);
        r0 = GCALL1(0x0603F2D4, 23);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0600996A, 192);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060473E6(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = 0x060C029C;
    SETSP((sp - 20));
    r3 = LD8(0x060C029C);
    ST16(sp - 20, (r3 & 255));
    r0 = LD8(0x060C029D);
    ST16(sp - 16, (r0 & 255));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060C029C);
    SETPR(0x06047404);
    r0 = GCALL1(0x0604E380, 1);
    r14 = r0;
    GCALL0(0x0600D8F8);
    r6 = LD8(0x060C029C);
    r0 = LD16(sp - 16);
    r4 = LD16(sp - 20);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r14);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06047426);
        r0 = GCALL1(0x0603F3B2, 23);
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 192);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06047434);
        r0 = GCALL1(0x06006D36, 61);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604743C);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6824);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06047444);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6824);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604744A);
        r0 = GCALL1(0x06006D36, 64);
    }
    r4 = LD8(r13);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r14));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604749C(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060474AE);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6830);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060474B6);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B684A);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060474BC);
        r0 = GCALL1(0x060234A6, 1);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060474C2);
        r0 = GCALL1(0x0603F2D4, 23);
        SETSP((sp - 4));
        r0 = GCALL1(0x0600996A, 192);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06006D36, 60);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060474D8(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 20));
    r13 = 0x060C029C;
    r3 = LD8(0x060C029C);
    ST16(sp - 20, (r3 & 255));
    r0 = LD8(0x060C029D);
    ST16(sp - 16, (r0 & 255));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060C029C);
    SETPR(0x060474F6);
    r0 = GCALL1(0x0604E380, 1);
    r14 = r0;
    r6 = LD8(0x060C029C);
    r7 = r0;
    r4 = LD16(sp - 20);
    r0 = LD16(sp - 16);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r7);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        SETSP((sp - 20));
        GCALL0(0x0600D8F8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06047518);
        r0 = GCALL1(0x06046C12, 0);
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 191);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06047526);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604752E);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6866);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06047536);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6872);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604753C);
        r0 = GCALL0(0x06023450);
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 193);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604754A);
        r0 = GCALL1(0x06006D36, 31);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604754E);
        r0 = GCALL0(0x06046F9C);
    }
    r4 = LD8(r13);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r14));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06047626(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL1(0x0600996A, 191);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0604763E);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06047646);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6884);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0604764E);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B689E);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06047654);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 4));
        r0 = GCALL1(0x0600996A, 193);
        SETSP((sp - 4));
        SETPR(0x06047662);
        r0 = GCALL1(0x06006D36, 91);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP1(0x06022EDA, 4);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604766C(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 20));
    r13 = 0x060C029C;
    r3 = LD8(0x060C029C);
    ST16(sp - 20, (r3 & 255));
    r0 = LD8(0x060C029D);
    ST16(sp - 16, (r0 & 255));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, 0x060C029C);
    SETPR(0x0604768A);
    r0 = GCALL1(0x0604E380, 1);
    r14 = r0;
    r6 = LD8(0x060C029C);
    r7 = r0;
    r4 = LD16(sp - 20);
    r0 = LD16(sp - 16);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r7);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060476A6);
        r0 = GCALL0(0x06046ABE);
    }
    r4 = LD8(r13);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r14));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06047710(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06047718);
    r0 = GCALL0(0x060452A0);
    r0 = GCALL0(0x06039F54);
    SETPR(0x06047724);
    r0 = GCALL1(0x0604585C, 0);
    SETPR(0x0604772E);
    r0 = GCALL3(0x0605CE84, 1, 0, 0x060B65C8);
    SETPR(0x06047738);
    r0 = GCALL3(0x0605CE84, 2, 1, 0x060B65C8);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x0605CF66, 1, -1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06047750(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06047758);
    r0 = GCALL0(0x060452A0);
    r0 = GCALL0(0x06039F54);
    SETPR(0x06047764);
    r0 = GCALL1(0x0604585C, 1);
    SETPR(0x0604776A);
    r0 = GCALL1(0x0604585C, 2);
    SETPR(0x06047770);
    r0 = GCALL1(0x0604585C, 6);
    SETPR(0x0604777A);
    r0 = GCALL3(0x0605CE84, 1, 2, 0x060B65C8);
    SETPR(0x06047784);
    r0 = GCALL3(0x0605CE84, 2, 3, 0x060B65C8);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x0605CF66, 1, -1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604779C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060477A4);
    r0 = GCALL0(0x060452A0);
    SETPR(0x060477AA);
    r0 = GCALL1(0x06045CFA, 0);
    r0 = GCALL0(0x06039F54);
    SETPR(0x060477B6);
    r0 = GCALL1(0x0604585C, 3);
    SETPR(0x060477BC);
    r0 = GCALL1(0x0604585C, 7);
    SETPR(0x060477C6);
    r0 = GCALL3(0x0605CE84, 1, 4, 0x060B65C8);
    SETPR(0x060477D0);
    r0 = GCALL3(0x0605CE84, 2, 5, 0x060B65C8);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETSP((sp - 4));
        SETPR(0x060477E0);
        r0 = GCALL2(0x0605CF66, 1, -1);
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x06045448);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060477E6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060477EE);
    r0 = GCALL0(0x060452A0);
    r0 = GCALL0(0x06039F54);
    SETPR(0x060477FA);
    r0 = GCALL1(0x0604585C, 4);
    SETPR(0x06047800);
    r0 = GCALL1(0x0604585C, 5);
    SETPR(0x06047806);
    r0 = GCALL1(0x06045CFA, 1);
    SETPR(0x06047810);
    r0 = GCALL3(0x0605CE84, 1, 6, 0x060B65C8);
    SETPR(0x06047816);
    r0 = GCALL0(0x06045358);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETSP((sp - 4));
        SETPR(0x06047826);
        r0 = GCALL2(0x0605CF66, 1, -1);
    }
    SETSP((sp - 4));
    r0 = GCALL0(0x0604F1EE);
    r0 = r0 & 0xFFFF;
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL4(0x06021980, 21, 20, 52, 10);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP4(0x06021980, 17, 21, 52, 11);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06047924(void)
{
    int r0, r3, r4, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 448));
    SETR(8, r8);
    SETPR(0x0604793E);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06037A06, 0);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r11 = 0x13C + (sp - 448);
    r0 = GCALL2(0x06038178, 45, r11);
    r13 = (sp - 448) + 16;
    SETR(8, r8);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, 0x06038178);
    SETPR(0x06047954);
    r0 = GCALL2(0x06038178, 145, r13);
    r12 = (sp - 448) + 4;
    SETR(8, r8);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x0604795E);
    r0 = GCALL2(0x06038178, 5, r12);
    SETR(8, r8);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06047962);
    r0 = GCALL1(0x06047AA0, r11);
    SETR(8, r8);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06047966);
    r0 = GCALL1(0x06047DA8, r13);
    r0 = GCALL1(0x060483CC, r12);
    r9 = 0x06036E1A;
    GCALL1(0x06036E1A, -256);
    r14 = 0x060382B6;
    r0 = GCALL1(0x060382B6, r11);
    SETR(8, r8);
    SETR(9, 0x06036E1A);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x060382B6);
    SETPR(0x0604797C);
    r0 = GCALL1(0x060382B6, r13);
    SETR(8, r8);
    SETR(9, 0x06036E1A);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x060382B6);
    SETPR(0x06047980);
    r0 = GCALL1(0x060382B6, r12);
    r10 = 0x06006D36;
    SETR(8, r8);
    SETR(9, 0x06036E1A);
    SETR(10, 0x06006D36);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x060382B6);
    SETPR(0x06047986);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x06036E1A);
    c2010 = R(10);
    SETR(10, 0x06006D36);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(9, 0x06036E1A);
    SETR(10, 0x06006D36);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x060382B6);
    SETPR(0x0604798C);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x06036E1A);
    c2010 = R(10);
    SETR(10, 0x06006D36);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06037A06, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r8 = 1;
    ST16(sp - 448, -256);
    do {
        r4 = LD16(sp - 448);
        SETSP((sp - 448));
        SETIN(0, r0);
        r0 = GCALL1(r9, r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x0604799C);
        SETIN(0, r0);
        r0 = GCALL1(r14, r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x060479A0);
        SETIN(0, r0);
        r0 = GCALL1(r14, r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x060479A4);
        SETIN(0, r0);
        r0 = GCALL1(r14, r12);
        r3 = LD16(sp - 448);
        ST32(0x060FAA20, (r3 << 16));
        ST16(0x060BB8FC, r8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x060479B4);
        SETIN(0, r0);
        r0 = GCALL1(r10, 2);
        r3 = LD16(sp - 448);
        r3 = r3 + 16;
        ST16(sp - 448, r3);
    } while (AGAIN(!(((short)r3) > 0)));
    ST16(sp - 448, 0);
    while (1) {
        r4 = LD16(sp - 448);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x060479CC);
        r0 = GCALL3(0x060482FC, r4, r13, r12);
        ST16(sp - 448, r0);
        SETSP((sp - 448));
        r0 = GCALL0(0x0602BA34);
        if (!((r0 & 0xF00) == 0)) {
            break;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 448));
            SETPR(0x060479DE);
            SETIN(0, r0);
            r0 = GCALL1(r10, 2);
        }
        POLL();
    }
    SETSP((sp - 448));
    r0 = GCALL1(0x0600996A, 6);
    ST16(sp - 448, 0);
    do {
        r4 = LD16(sp - 448);
        SETSP((sp - 448));
        SETIN(0, r0);
        r0 = GCALL1(r9, r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x060479F8);
        SETIN(0, r0);
        r0 = GCALL1(r14, r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x060479FC);
        SETIN(0, r0);
        r0 = GCALL1(r14, r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x06047A00);
        SETIN(0, r0);
        r0 = GCALL1(r14, r12);
        r3 = LD16(sp - 448);
        ST32(0x060FAA20, (r3 << 16));
        ST16(0x060BB8FC, r8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 448));
        SETPR(0x06047A10);
        SETIN(0, r0);
        r0 = GCALL1(r10, 2);
        r3 = LD16(sp - 448);
        r3 = r3 - 16;
        ST16(sp - 448, r3);
    } while (AGAIN(((short)r3) >= -256));
    SETSP((sp - 448));
    r0 = GCALL1(0x06038268, r13);
    SETR(12, r12);
    SETR(14, 0x06038268);
    SETSP((sp - 448));
    SETPR(0x06047A28);
    r0 = GCALL1(0x06038268, r11);
    SETSP((sp - 448));
    SETPR(0x06047A2C);
    r0 = GCALL1(0x06038268, r12);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, (r0 & 255));
    SETSP((sp - 448));
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060482FC(int r4, int r5, int r6)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = r4;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r5;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r9 = r6;
    r0 = GCALL0(0x0602BA34);
    r5 = r0;
    r4 = 4;
    r10 = 0;
    if (!(((r12 & 0xFFFF) & (r12 & 0xFFFF)) == 0)) {
        if ((r5 & 0x1000) == 0) {
            r11 = r10;
            r13 = r10;
            r14 = r10;
            SETR(8, r8);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x06048376);
            r0 = GCALL2(0x06048456, r9, r12);
        } else {
            SETSP((sp - 32));
            r0 = GCALL1(0x0600996A, r4);
            SETR(8, r8);
            SETR(10, r10);
            SETSP((sp - 32));
            SETPR(0x06048360);
            r0 = GCALL2(0x06048456, r9, 129);
            r14 = -256;
            r13 = r10;
            r12 = r10;
            r11 = 8;
        }
    } else {
        if ((r5 & 0x2000) == 0) {
            r11 = r10;
            r13 = r10;
            r14 = r10;
            SETR(8, r8);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0604834A);
            r0 = GCALL2(0x06048456, r9, r12);
        } else {
            SETSP((sp - 32));
            r0 = GCALL1(0x0600996A, r4);
            SETR(8, r8);
            SETR(10, r10);
            SETSP((sp - 32));
            SETPR(0x06048334);
            r0 = GCALL2(0x06048456, r9, 128);
            r13 = -256;
            r11 = -8;
            r12 = 1;
            r14 = r10;
        }
    }
    if (!(r14 == r13)) {
        r9 = 0x06006D36;
        r10 = 0x06038392;
        if (!(r14 == r13)) {
            do {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06048388);
                SETIN(0, r0);
                r0 = GCALL2(r10, r14, r8);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x0604838C);
                SETIN(0, r0);
                r0 = GCALL1(r9, 2);
                r14 = r14 + r11;
            } while (AGAIN(!(r14 == r13)));
        }
        SETR(12, r12);
        SETSP((sp - 32));
        SETPR(0x06048398);
        SETIN(0, r0);
        r0 = GCALL2(r10, r14, r8);
    }
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r12;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06048524(void)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 252));
    r0 = GCALL3(0x0603666E, 200, 2, 255);
    ST8(0x060C122C, r0);
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x0604854C);
    r0 = GCALL0(0x060376BE);
    r14 = sp - 252;
    r0 = GCALL2(0x06038178, 100, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(14, r14);
    SETPR(0x0604855A);
    r0 = GCALL1(0x060485DA, r14);
    r10 = -256;
    r12 = 0x06036E1A;
    GCALL1(0x06036E1A, -256);
    r11 = 0x060382B6;
    r0 = GCALL1(0x060382B6, r14);
    r13 = 0x06006D36;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, -256);
    SETR(11, 0x060382B6);
    SETR(12, 0x06036E1A);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETPR(0x0604856E);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, -256);
    c2011 = R(11);
    SETR(11, 0x060382B6);
    c2012 = R(12);
    SETR(12, 0x06036E1A);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(10, -256);
    SETR(11, 0x060382B6);
    SETR(12, 0x06036E1A);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06048574);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, -256);
    c2011 = R(11);
    SETR(11, 0x060382B6);
    c2012 = R(12);
    SETR(12, 0x06036E1A);
    r0 = GCALL1(0x06037A06, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r9 = -256;
    do {
        SETSP((sp - 252));
        SETIN(0, r0);
        r0 = GCALL1(r12, r9);
        SETSP((sp - 252));
        SETIN(0, r0);
        r0 = GCALL1(r11, r14);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 252));
        SETPR(0x06048582);
        SETIN(0, r0);
        r0 = GCALL1(r13, 2);
        r9 = r9 + 16;
    } while (AGAIN(!(((short)r9) > 0)));
    r8 = 0x0602BA34;
    r9 = 0xF00;
    while (1) {
        SETSP((sp - 252));
        SETIN(0, r0);
        r0 = GCALL0(r8);
        if (!((r0 & r9) == 0)) {
            break;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 252));
            SETPR(0x0604859A);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
        }
        POLL();
    }
    SETSP((sp - 252));
    r0 = GCALL1(0x0600996A, 6);
    r9 = 0;
    do {
        SETSP((sp - 252));
        SETIN(0, r0);
        r0 = GCALL1(r12, r9);
        SETSP((sp - 252));
        SETIN(0, r0);
        r0 = GCALL1(r11, r14);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 252));
        SETPR(0x060485B4);
        SETIN(0, r0);
        r0 = GCALL1(r13, 2);
        r9 = r9 - 16;
    } while (AGAIN(((short)r9) >= r10));
    SETSP((sp - 252));
    r0 = GCALL1(0x06038268, r14);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06048808(void)
{
    int r0, r8, r9, r10, r11, r12, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06048812);
    r0 = GCALL1(0x06037A06, 2);
    r0 = GCALL0(0x0605B326);
    r0 = GCALL0(0x0605B458);
    r0 = GCALL3(0x0603666E, 30, 2, 32);
    r0 = GCALL2(0x06035DC4, r0, 0x00100000);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0603666E);
    SETPR(0x06048838);
    r0 = GCALL3(0x0603666E, 32, 1, 255);
    r0 = GCALL2(0x06035DC4, r0, 0x00100000);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0603666E);
    SETPR(0x06048846);
    r0 = GCALL2(0x06036722, 39, 0x00100000);
    GCALL0(0x06035926);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0603666E);
    SETPR(0x06048852);
    r0 = GCALL0(0x06036E54);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0604885A);
    r0 = GCALL3(0x0603666E, 39, 3, 30);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06048860);
    r0 = GCALL1(0x06035E94, r0);
    r14 = r0 & 0xFFFF;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x06048866);
    r0 = GCALL0(0x06036E82);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0604886C);
    r0 = GCALL0(0x06036938);
    r0 = GCALL1(0x06036C10, 39);
    SETR(14, r14);
    SETPR(0x06048878);
    r0 = GCALL1(0x06037A06, 2);
    GCALL1(0x0605B50C, r14);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060488C0(void)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2011;
    ENTRY_SP(sp);

    r10 = R(10);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    r0 = GCALL3(0x0603666E, 200, 1, 255);
    ST8(0x060C122C, r0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETPR(0x060488DE);
    r0 = GCALL0(0x060376BE);
    r14 = 0;
    r11 = 0x06047924;
    r13 = 10;
    r12 = 0x060C1044;
    while (1) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x060488EA);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL1(0x06048920, r14);
        SETR(11, c2011);
        r2 = LD8(r12);
        r14 = r0;
        if (r2 >= r13) {
            break;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x060488F6);
            SETIN(0, r0);
            r0 = GCALL0(r11);
        }
        POLL();
    }
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06048D6E(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = r4;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 80));
    ST16(sp - 72, r5);
    ST32(sp - 80, r6);
    ST8(16 + (sp - 80), r7);
    r0 = COPYB((sp - 48), 0x060B2288, 12);
    r13 = 0;
    r14 = 0;
    r0 = GCALL1(0x06034A8C, r11);
    r4 = r11 & 0xFFFF;
    ST32(sp - 56, ((short)r0));
    r3 = LD8(0x060C064A + r4);
    r1 = LD8(((r3 & 255) + (sp - 48)));
    r10 = (r11 & 0xFFFF) << 1;
    ST32(sp - 52, ((r1 & 255) + 0x188));
    r5 = LD16(0x060C1256);
    if (((r5 & 0xFFFF) & (r5 & 0xFFFF)) == 0) {
        r8 = r13;
    } else {
        r1 = LD16(0x060C065E + r10);
        SETSP((sp - 80));
        r0 = DIVS(((r1 & 0xFFFF) * 100), (r5 & 0xFFFF));
        r8 = r0;
    }
    r7 = 0x060C1048;
    r6 = 0xC00;
    r5 = 0x400;
    r3 = LD32(0x060C1048);
    if (!((r3 & 0xC00) == 0x400)) {
        r9 = LD8(0x060C0640 + r4);
        r9 = (int)((unsigned)(r9 & 255) >> 2);
    } else {
        r9 = r13;
    }
    r12 = 67;
    r0 = ((r9 << 2) << 2) + 0x180;
    ST16(sp - 68, r0);
    ST16(0x060DFE14, r0);
    r0 = LD16(sp - 72);
    ST16(sp - 76, (((r0 << 2) << 1) + 16));
    r0 = LD8(16 + (sp - 80));
    ST16(sp - 60, (r0 & 255));
    r0 = LD16(sp - 72);
    r3 = LD32(r7);
    r13 = r0 & 0xFFFF;
    if (!((r6 & r3) == r5)) {
        r4 = LD32(sp - 56);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 80));
        SETPR(0x06048EC4);
        r0 = GCALL4(0x06048FF2, r4, 7, r13, r7);
        ST32(sp - 64, 18);
        SETSP((sp - 80));
        r0 = GCALL1(0x0602C482, r11);
        if (!((((short)r0) & ((short)r0)) == 0)) {
            r0 = LD16(sp - 68);
            ST16(0x060DFE14, r0);
            r2 = LD32(sp - 80);
            ST32((sp - 84), r2);
            ST32((sp - 88), 89);
            r0 = LD16(sp - 76);
            SETR(14, r14);
            SETSP((sp - 88));
            SETPR(0x06048F90);
            r0 = GCALL4(0x0605895E, 0x1A4, 1, 80, r0);
            SETSP((sp - 80));
            r14 = r14 + ((short)r0);
        } else {
            r0 = LD16(sp - 68);
            ST16(0x060DFE14, r0);
            r2 = LD32(sp - 80);
            ST32((sp - 84), r2);
            ST32((sp - 88), 89);
            r0 = LD16(sp - 76);
            r7 = r0;
            r0 = LD16(sp - 60);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 88));
            SETPR(0x06048EF6);
            r0 = GCALL4(0x0605895E, (r0 + 0x199), 1, 80, r7);
            r14 = r14 + ((short)r0);
            ST16(0x060DFE14, 0x180);
            r2 = LD32(sp - 80);
            ST32((sp - 92), ((r14 << 1) + r2));
            ST32((sp - 96), 90);
            r0 = LD16(sp - 76);
            SETR(8, r8);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 96));
            SETPR(0x06048F1E);
            r0 = GCALL4(0x0605895E, (0x194 + r9), 1, 96, r0);
            SETSP((sp - 80));
            r14 = r14 + ((short)r0);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETPR(0x06048F2C);
            r0 = GCALL3(0x060490B8, r8, 0, r13);
            r4 = LD16(0x060C065E + r10);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETPR(0x06048F38);
            r0 = GCALL3(0x06048FF2, (r4 & 0xFFFF), 13, r13);
            r9 = 0x060E1C56;
            r11 = 19;
            do {
                r4 = LD16(r10 + r9);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 80));
                SETPR(0x06048F48);
                r0 = GCALL3(0x06048FF2, (r4 & 0xFFFF), r11, r13);
                r11 = r11 + 6;
                r9 = r9 + 20;
            } while (AGAIN(!(r11 >= r12)));
        }
        r0 = LD16(sp - 72);
        ST32((sp - 84), (r0 + 1));
        ST32((sp - 88), 127);
        r0 = LD16(sp - 72);
        r7 = r0;
        r0 = LD16(sp - 68);
        SETSP((sp - 88));
        r0 = GCALL4(0x06049516, 8, r0, 0, r7);
        SETSP((sp - 80));
    } else {
        ST32(sp - 64, 12);
        r1 = LD32(sp - 80);
        ST32((sp - 84), r1);
        ST32((sp - 88), 89);
        r0 = LD16(sp - 76);
        r7 = r0;
        r0 = LD16(sp - 60);
        SETR(8, r8);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 88));
        SETPR(0x06048E7E);
        r0 = GCALL4(0x0605895E, (r0 + 0x17C), 1, 80, r7);
        SETSP((sp - 80));
        r14 = r14 + ((short)r0);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETPR(0x06048E8C);
        r0 = GCALL3(0x060490B8, r8, 0, r13);
        r4 = LD32(sp - 56);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETPR(0x06048E94);
        r0 = GCALL3(0x06048FF2, r4, 7, r13);
        r4 = LD16(0x060C065E + r10);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETPR(0x06048EA0);
        r0 = GCALL3(0x06048FF2, (r4 & 0xFFFF), 13, r13);
        r9 = 0x060E1C56;
        r11 = 19;
        do {
            r4 = LD16(r10 + r9);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 80));
            SETPR(0x06048EB0);
            r0 = GCALL3(0x06048FF2, (r4 & 0xFFFF), r11, r13);
            r11 = r11 + 6;
            r9 = r9 + 20;
        } while (AGAIN(!(r11 >= r12)));
    }
    r0 = LD16(sp - 68);
    ST16(0x060DFE14, r0);
    r1 = LD32(sp - 80);
    ST32((sp - 84), ((r14 << 1) + r1));
    ST32((sp - 88), 90);
    r0 = LD16(sp - 76);
    r6 = LD32(sp - 64);
    r4 = LD32(sp - 52);
    SETR(14, r14);
    SETSP((sp - 88));
    SETPR(0x06048FD6);
    r0 = GCALL4(0x0605895E, r4, 1, ((r6 << 2) << 1), r0);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14 + ((short)r0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06048FF2(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2, c3, c1008;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 60));
    ST32(sp - 36, r4);
    r14 = (sp - 60) + 8;
    ST32(sp - 60, r5);
    ST32(sp - 56, r6);
    SETR(14, r14);
    SETPR(0x0604901A);
    r0 = GCALL4(0x060079CC, r14, 0x060B2294, (sp - 36), r7);
    r10 = 30;
    r8 = 0x00101A62;
    r9 = -1;
    r11 = LD32(sp - 60);
    r13 = r14;
    ST32(sp - 60, (r14 + 4));
    do {
        r14 = LD8(r13);
        r2 = LD32(sp - 36);
        r12 = (signed char)r14;
        if (r2 > -100) {
            r0 = r12;
            if (!(r0 == 45)) {
                c2 = r12 >= 48;
                c1008 = c2;
                if (!(c2)) {
                    r14 = r9;
                } else {
                    r0 = 57;
                    c3 = r12 > 57;
                    c1008 = c3;
                    if (c3) {
                        r14 = r9;
                    } else {
                        r14 = r14 - 48;
                    }
                }
            } else {
                r14 = 10;
            }
        } else {
            r14 = r10;
        }
        if (((signed char)r14) >= 0) {
            r6 = LD32(sp - 56);
            SETSP((sp - 60));
            r0 = GCALL3(0x0600ABA4, 8, r11, r6);
            r4 = r0;
            r5 = (signed char)r14;
            ST32(r4, (r5 + r8));
            ST32((r4 + 0x100), (r5 + 0x00101A72));
        }
        r3 = LD32(sp - 60);
        r11 = r11 + 1;
        r13 = r13 + 1;
        r10 = r10 + 1;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)r3)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060490B8(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2, c3, c1008;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 64));
    ST32(sp - 36, r4);
    ST32(sp - 60, r5);
    r14 = (sp - 64) + 12;
    ST32(sp - 64, r6);
    SETR(14, r14);
    SETPR(0x060490E0);
    r0 = GCALL4(0x060079CC, r14, 0x060B2294, (sp - 36), r7);
    r8 = LD32(sp - 60);
    r9 = 30;
    r10 = 0x100;
    r13 = r14;
    r11 = 0x00101A62;
    ST32(sp - 56, (r14 + 4));
    r12 = 0x00101A72;
    do {
        r2 = LD32(sp - 36);
        r14 = LD8(r13);
        if (r2 > -100) {
            if (!(((signed char)r14) == 45)) {
                r4 = (signed char)r14;
                c2 = r4 >= 48;
                c1008 = c2;
                if (!(c2)) {
                    r14 = -1;
                } else {
                    c3 = r4 > 57;
                    c1008 = c3;
                    if (c3) {
                        r14 = -1;
                    } else {
                        r14 = r14 - 48;
                    }
                }
            } else {
                r14 = 10;
            }
        } else {
            r14 = r9;
        }
        if (((signed char)r14) >= 0) {
            r6 = LD32(sp - 64);
            SETSP((sp - 64));
            r0 = GCALL3(0x0600ABA4, 8, r8, r6);
            r4 = r0;
            r5 = (signed char)r14;
            ST32(r4, (r5 + r11));
            ST32((r4 + r10), (r5 + r12));
        }
        r8 = r8 + 1;
        r3 = LD32(sp - 56);
        r13 = r13 + 1;
        r9 = r9 + 1;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)r3)));
    r13 = 11;
    r9 = 2;
    r14 = 0;
    do {
        r6 = LD32(sp - 64);
        r5 = LD32(sp - 60);
        SETSP((sp - 64));
        r0 = GCALL3(0x0600ABA4, 8, ((r5 + r14) + 4), r6);
        r4 = r0;
        r5 = (signed char)r13;
        ST32(r4, (r5 + r11));
        r14 = r14 + 1;
        ST32((r4 + r10), (r5 + r12));
        r13 = r13 + 1;
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r9)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604918A(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14, c9;
    ENTRY_SP(sp);

    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r10 = 0x060C1048;
    r2 = LD32(0x060C1048);
    if ((r2 & 0x3000) == 0x1000) {
        r12 = LD8(0x060C175C);
        r12 = r12 & 255;
        r13 = LD32(r10);
        r14 = LD32(0x060C1758);
        if (!((r13 & 0xC00) == 0x400)) {
            r13 = 9;
        } else {
            r13 = 8;
        }
        SETSP((sp - 32));
        r0 = GCALL0(0x0602BA34);
        r5 = r0;
        r4 = r12;
        if (!((unsigned)r12 >= (unsigned)r13)) {
            if (!((0x8000 & r5) == 0)) {
                r12 = r12 + 1;
            }
        }
        if ((unsigned)r12 > (unsigned)0) {
            if (!((r5 & 0x4000) == 0)) {
                r12 = r12 - 1;
            }
        }
        if (!(r4 == r12)) {
            c9 = (unsigned)r12 > (unsigned)r4;
            r4 = r14;
            if (!(c9)) {
                r5 = 129;
            } else {
                r5 = 128;
            }
            SETR(10, r10);
            SETR(12, r12);
            SETSP((sp - 32));
            SETPR(0x0604924A);
            r0 = GCALL2(0x060493C8, r4, r5);
        } else {
            if (!(r12 == r13)) {
                r4 = r14;
                if (!((r12 & r12) == 0)) {
                    r5 = 2;
                } else {
                    r5 = 0;
                }
                SETR(10, r10);
                SETR(12, r12);
                SETSP((sp - 32));
                SETPR(0x06049234);
                r0 = GCALL2(0x060493C8, r4, r5);
            } else {
                SETR(10, r10);
                SETR(12, r12);
                SETSP((sp - 32));
                SETPR(0x06049220);
                r0 = GCALL2(0x060493C8, r14, 1);
            }
        }
        r2 = LD32(r10);
        r11 = 0x060FAA10;
        r14 = LD32(0x060FAA20);
        r14 = (short)((int)((unsigned)r14 >> 16));
        r4 = (((r12 << 1) + r12) << 2) << 2;
        if (!((r2 & 0xC00) == 0x400)) {
            r13 = -208;
        } else {
            r13 = -160;
        }
        r13 = r13 + r4;
        r8 = 0x06006D36;
        r9 = 4;
        r10 = 1;
        if (!(r13 == r14)) {
            while (1) {
                r4 = r13 - r14;
                if (r4 >= 0) {
                    r2 = r4;
                } else {
                    r2 = r14 - r13;
                }
                if (!(r2 >= r9)) {
                    r14 = r13;
                }
                if (r13 > r14) {
                    r14 = r14 + 4;
                }
                if (!(r13 >= r14)) {
                    r14 = r14 - 4;
                }
                ST32(r11 + 16, (r14 << 16));
                ST16(0x060BB8FC, r10);
                if (!(r13 == r14)) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x060492DE);
                    SETIN(0, r0);
                    r0 = GCALL1(r8, 2);
                    if (!(r13 == r14)) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                } else {
                    SETSP((sp - 32));
                    r0 = GCALL1(0x0600996A, 4);
                    break;
                }
                POLL();
            }
        }
        ST8(0x060C175C, r12);
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r5 = 255;
        r4 = sp - 32;
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        ST32((sp - 4), r14);
        ST32((sp - 8), r13);
        r14 = 0;
        ST32((sp - 12), r12);
        ST32((sp - 16), r11);
        ST32((sp - 20), r10);
        r11 = r5 & 0xFFFF;
        ST32((sp - 24), r9);
        r10 = 0x06068A8E;
        ST32((sp - 28), r8);
        ST32((sp - 32), PR());
        SETSP((sp - 32));
        ST32((sp - 36), MACL());
        SETSP((sp - 36));
        r8 = 128;
        SETSP((sp - 44));
        r9 = 0x350;
        ST32(sp - 44, r4);
        ST32(sp - 40, (127 & r11));
        r13 = 0x340;
        do {
            r3 = LD32(sp - 44);
            r12 = ((r14 + 80) << 1) + r3;
            if (r11 == r14) {
                r4 = LD16(r12);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x0604940C);
                r0 = GCALL2(r10, r4, 0);
            } else {
                if (!(r11 == 255)) {
                    r4 = LD16(r12);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 44));
                    SETPR(0x06049418);
                    r0 = GCALL2(r10, r4, (0x11A + r14));
                    r2 = LD16(r12);
                    r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                    r1 = LD16(46 + r4);
                    ST16(46 + r4, (r1 & 0xFC00));
                    if ((r11 & r8) == 0) {
                        r0 = 46;
                        r1 = LD16(46 + r4);
                        ST16(46 + r4, (r1 | r13));
                    } else {
                        r1 = LD32(sp - 40);
                        if (!(r1 == r14)) {
                            r0 = 46;
                            r1 = LD16(46 + r4);
                            ST16(46 + r4, (r1 | r9));
                        } else {
                            r0 = 46;
                            r1 = LD16(46 + r4);
                            ST16(46 + r4, (r1 | r13));
                        }
                    }
                } else {
                    r4 = LD16(r12);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 44));
                    SETPR(0x0604940C);
                    r0 = GCALL2(r10, r4, 0);
                }
            }
            r14 = r14 + 1;
        } while (AGAIN(!(r14 >= 2)));
        SETSP((sp - 36));
        SETMACL(LD32((sp - 36)));
        SETSP((sp - 32));
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06049730(void)
{
    int r0, r4, r8, r9, r10, r11, r12, r13, r14, c7, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 136));
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06049748);
    r0 = GCALL0(0x0600ADCE);
    r0 = GCALL0(0x060496E4);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06049754);
    r0 = GCALL2(0x06009776, r0, 2);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604975C);
    r0 = GCALL2(0x06009B62, 14, 100);
    r0 = GCALL1(0x0600996A, 244);
    r8 = 0x060C0AA8;
    r0 = LD32(0x060C0AA8);
    if (r0 == 2) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETSP((sp - 136));
        SETPR(0x06049774);
        r0 = GCALL1(0x06029582, 0x4A0);
    }
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 136));
    SETPR(0x06049778);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL0(0x0604A10C);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 136));
    SETPR(0x0604977E);
    r0 = GCALL0(0x060386C8);
    r12 = 0;
    ST32(0x060FAA14, 0);
    ST16(0x060BB8FC, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, 0);
    SETSP((sp - 136));
    SETPR(0x06049790);
    r0 = GCALL0(0x06032934);
    r14 = (sp - 136) + 4;
    SETSP((sp - 136));
    r0 = GCALL2(0x06038178, 45, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, 0);
    SETR(14, r14);
    SETSP((sp - 136));
    SETPR(0x060497A0);
    r0 = GCALL1(0x0604992C, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, 0);
    SETR(14, r14);
    SETSP((sp - 136));
    SETPR(0x060497A4);
    r0 = GCALL1(0x06049B70, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, 0);
    SETR(14, r14);
    SETSP((sp - 136));
    SETPR(0x060497A8);
    r0 = GCALL1(0x06049C24, r14);
    r0 = LD32(r8);
    if ((r0 & r0) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 136));
        SETPR(0x060497B2);
        r0 = GCALL1(0x06049F1C, r14);
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 136));
    SETPR(0x060497B6);
    r0 = GCALL1(0x0604A28C, r14);
    SETSP((sp - 136));
    r0 = GCALL2(0x06009380, 21, 0x380);
    r11 = r12;
    ST16(sp - 136, r0);
    r0 = LD8(0x060C1760);
    SETSP((sp - 136));
    r0 = DIVS(0x12C, (r0 & 255));
    r13 = r0;
    r4 = 120;
    r10 = 60;
    if (((short)r13) > 120) {
        r13 = r4;
    }
    if (!(((short)r13) >= r10)) {
        r13 = r10;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 136));
    SETPR(0x060497EA);
    r0 = GCALL0(0x06059B16);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 136));
    SETPR(0x060497F2);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 30);
    SETR(8, c2008);
    SETR(9, c2009);
    r9 = r12;
    while (1) {
        r0 = LD32(r8);
        if ((r0 & r0) == 0) {
            SETSP((sp - 136));
            r0 = GCALL1(0x06049F98, r14);
        }
        SETSP((sp - 136));
        r0 = GCALL2(0x06049E8C, r14, r9);
        r9 = r9 + 1;
        if (!((((short)r10) & ((short)r10)) == 0)) {
            r10 = r10 - 1;
            if ((((short)r10) & ((short)r10)) == 0) {
                SETSP((sp - 136));
                r0 = GCALL1(0x0600996A, 0x140);
            }
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 136));
        SETPR(0x06049822);
        r0 = GCALL0(0x06059A32);
        c7 = ((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0;
        if (!(c7)) {
            break;
        } else {
            if (((short)r11) > ((short)r13)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 136));
                SETPR(0x0604988A);
                r0 = GCALL1(0x0604A28C, r14);
                r11 = r12;
            }
            r11 = r11 + 1;
            SETSP((sp - 136));
            r0 = GCALL1(0x06049B38, r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 136));
            SETPR(0x06049898);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            c2012 = R(12);
            SETR(12, r12);
            r0 = GCALL1(0x06006D36, 2);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
        }
        POLL();
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 136));
    SETPR(0x060498A4);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 30);
    SETR(9, c2009);
    SETSP((sp - 136));
    r0 = GCALL0(0x06059AE8);
    SETSP((sp - 136));
    r0 = GCALL1(0x06009A3A, 244);
    r4 = LD16(sp - 136);
    SETSP((sp - 136));
    r0 = GCALL1(0x0600940A, r4);
    SETSP((sp - 136));
    r0 = GCALL1(0x06038268, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 136));
    SETPR(0x060498C6);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 136));
    r0 = GCALL0(0x060329A0);
    SETSP((sp - 136));
    r0 = GCALL2(0x0600A8F4, 4, 0x1000);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0600A8F4);
    SETSP((sp - 136));
    SETPR(0x060498DA);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0600A8F4);
    SETSP((sp - 136));
    SETPR(0x060498E0);
    r0 = GCALL2(0x0600A8F4, 16, 0x2FFE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 136));
    SETPR(0x060498E6);
    r0 = GCALL2(0x0600A8F4, 32, 0x2FFE);
    SETSP((sp - 136));
    SETPR(0x060498EC);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0600ADAE);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604992C(int r4)
{
    int r0, r1, r2, r11, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = r4;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 46, 0x100);
    SETR(13, r13);
    SETR(14, 0x06008ECA);
    SETPR(0x06049956);
    r0 = GCALL1(0x060094DE, 17);
    SETR(13, r13);
    SETR(14, 0x06008ECA);
    SETPR(0x0604995E);
    r0 = GCALL2(0x060095D6, 15, 8);
    SETR(13, r13);
    SETR(14, 0x06008ECA);
    SETPR(0x06049964);
    r0 = GCALL2(0x06008ECA, 47, 0x380);
    SETR(13, r13);
    SETR(14, 0x06008ECA);
    SETPR(0x0604996A);
    r0 = GCALL2(0x06008ECA, 54, 0x390);
    SETR(13, r13);
    SETR(14, 0x06008ECA);
    SETPR(0x06049970);
    r0 = GCALL2(0x06008ECA, 48, 0x3A0);
    SETR(13, r13);
    SETR(14, 0x06008ECA);
    SETPR(0x06049976);
    r0 = GCALL2(0x06008ECA, 49, 0x3C0);
    SETR(13, r13);
    SETPR(0x0604997C);
    r0 = GCALL2(0x06008ECA, 50, 0x3B0);
    r2 = LD16(r13);
    r11 = 1;
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    r2 = LD16(40 + r14);
    ST16(40 + r14, (r2 & 0xFBFF));
    ST16(r14 + 4, 0x1E0);
    r2 = LD16(42 + r14);
    ST16(42 + r14, (r2 | 0x200));
    ST16(r14 + 16, 72);
    ST16(r14 + 18, 16);
    r4 = LD16(r13);
    SETR(8, 0x200);
    SETR(9, 0x06068A8E);
    SETR(10, 0xFBFF);
    SETR(11, 1);
    SETR(12, 0x060C381C);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x060499B8);
    r0 = GCALL2(0x06068A8E, r4, 0x1D8);
    ST16(46 + r14, 0x380);
    r14 = r13 + 2;
    ST32(sp - 40, r14);
    r2 = LD16(r14);
    r4 = LD16(70 + r13);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r4, 1);
    r2 = LD16(40 + r14);
    r2 = r2 & 0xFBFF;
    ST16(40 + r14, r2);
    ST16(40 + r4, r2);
    ST16(r14 + 4, 100);
    r0 = LD16(r14 + 4);
    ST16(r4 + 4, (r0 + 1));
    r2 = LD16(42 + r14);
    r2 = r2 | 0x200;
    ST16(42 + r14, r2);
    ST16(42 + r4, r2);
    ST16(r14 + 16, 160);
    ST16(r4 + 16, 160);
    ST16(r14 + 18, 150);
    ST16(r4 + 18, 150);
    r4 = LD32(sp - 40);
    r4 = LD16(r4);
    SETR(8, 0x200);
    SETR(9, 0x06068A8E);
    SETR(10, 0xFBFF);
    SETR(11, 1);
    SETR(12, 0x060C381C);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06049A14);
    r0 = GCALL2(0x06068A8E, r4, 0x1EF);
    ST16(46 + r14, 0x390);
    r14 = r13 + 8;
    ST32(sp - 40, r14);
    r2 = LD16(r14);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    r2 = LD16(40 + r14);
    ST16(40 + r14, (r2 & 0xFBFF));
    ST16(r14 + 4, 70);
    r2 = LD16(42 + r14);
    ST16(42 + r14, (r2 | 0x200));
    ST16(r14 + 16, 128);
    ST16(r14 + 18, 128);
    r4 = LD32(sp - 40);
    r4 = LD16(r4);
    SETR(10, 0xFBFF);
    SETR(11, 1);
    SETR(12, 0x060C381C);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06049A54);
    r0 = GCALL2(0x06068A8E, r4, 0x16C);
    ST16(46 + r14, 0x3B0);
    r0 = LD16(r13 + 4);
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = GCALL2(0x0606AAC8, r14, 8);
    r2 = LD16(40 + r14);
    ST16(40 + r14, (r2 & 0xFBFF));
    ST16(r14 + 4, 1);
    ST16(r14 + 20, 96);
    ST16(r14 + 24, 223);
    ST16(r14 + 22, 32);
    ST16(r14 + 26, 103);
    ST16(r14 + 10, 1);
    ST16(0x25F007FE, 0xC210);
    r0 = LD16(r13 + 18);
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = GCALL2(0x0606AAC8, r14, 6);
    r2 = LD16(40 + r14);
    ST16(40 + r14, (r2 | 192));
    r0 = 42;
    r2 = 0x100;
    r1 = LD16(42 + r14);
    ST16(r0 + r14, (r1 | r2));
    ST16(r14 + 4, 40);
    ST16(r14 + 20, 96);
    ST16(r14 + 24, 223);
    ST16(r14 + 22, 32);
    ST16(r14 + 26, 103);
    ST16(46 + r14, 0x3FF);
    r0 = r11;
    ST16(r14 + 10, r0);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06049C24(int r4)
{
    int r0, r1, r2, r3, r5, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = 0;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 120));
    ST32(sp - 108, r4);
    ST8(0x060C1761, 0);
    r0 = GCALL1(0x06034B24, (sp - 76));
    r10 = (sp - 120) + 32;
    r0 = GCALL1(0x06034C3A, r10);
    r4 = 0;
    r9 = 0x060C063F;
    r5 = 10;
    r11 = 0x060C0640;
    r12 = 0x060C1760;
    ST8(0x060C1760, 0);
    r13 = (sp - 120) + 64;
    r6 = 3;
    if (!(0 >= 10)) {
        do {
            r3 = LD8(r11 + r4);
            if (!(((r3 & 255) & r6) == 0)) {
                r0 = LD8(r10 + r4);
                if ((r0 & 255) == 1) {
                    r0 = LD8(r12);
                    ST16(((r0 & 255) << 1) + r13, r4);
                    ST8(r9, r4);
                    r3 = LD8(r12);
                    ST8(r12, (r3 + 1));
                }
            }
            r4 = r4 + 1;
        } while (AGAIN(!(r4 >= r5)));
    }
    r8 = 0x060C381C;
    r10 = 0x06068A8E;
    r3 = LD32(sp - 108);
    r0 = 0x060C1048;
    ST32(sp - 120, (r3 + 70));
    r1 = LD32(0x060C1048);
    if (!((r1 & 0xC00) == 0x800)) {
        r4 = LD32(sp - 120);
        r4 = LD16(r4);
        SETR(8, r8);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 120));
        SETPR(0x06049CE0);
        SETIN(0, r0);
        r0 = GCALL3(r10, r4, 0, r6);
    } else {
        r4 = LD32(sp - 120);
        r4 = LD16(r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 120));
        SETPR(0x06049CB2);
        SETIN(0, r0);
        r0 = GCALL3(r10, r4, 0x265, r6);
        r0 = LD8(r9);
        r3 = LD32(sp - 120);
        r3 = LD16(r3);
        r0 = LD8((r0 & 255) + r11);
        r0 = (((r0 & 255) & 252) << 2) + 0x2C0;
        ST16((46 + ((((r3 & 0xFFFF) * 84) & 0xFFFF) + r8)), r0);
    }
    r4 = LD8(r12);
    r9 = 242;
    ST32(sp - 120, r14);
    r11 = 0x060C064A;
    r3 = LD32(sp - 108);
    ST32(sp - 96, (r3 + 40));
    ST32(sp - 100, r13);
    ST32(sp - 92, ((((r4 & 255) & 1) ^ 1) + r14));
    while (1) {
        r2 = LD8(r12);
        r3 = LD32(sp - 120);
        if (r3 >= (r2 & 255)) {
            break;
        } else {
            POLL();
            r13 = LD32(sp - 120);
            r3 = LD32(sp - 108);
            r13 = ((r13 + 10) << 1) + r3;
            ST32(sp - 112, r13);
            r1 = LD16(r13);
            r13 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + r8;
            r1 = LD16(40 + r13);
            ST16(40 + r13, (r1 & 0xFBFF));
            ST16(44 + r13, r14);
            r5 = LD32(sp - 92);
            r4 = (((r5 + 1) + 0) + (0 > (r5 + 1))) >> 1;
            r0 = 1 & r4;
            ST32(sp - 104, r0);
            if ((r0 & r0) == 0) {
                r0 = 1;
            } else {
                r0 = 0;
            }
            ST16(r13 + 4, (r0 + 0x1E0));
            if ((1 & r5) == 0) {
                r0 = -1;
            } else {
                r0 = 1;
            }
            ST16(r13 + 16, (((((short)r0 * (short)r4) << 2) << 1) + 160));
            r1 = LD32(sp - 104);
            if ((r1 & r1) == 0) {
                r0 = -16;
            } else {
                r0 = -40;
            }
            ST16(r13 + 18, (r0 + 150));
            r0 = LD32(sp - 100);
            ST32(sp - 116, r0);
            r0 = LD16(r0);
            r4 = LD32(sp - 112);
            r5 = LD8(r0 + r11);
            r4 = LD16(r4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 120));
            SETPR(0x06049DCA);
            SETIN(0, r0);
            r0 = GCALL2(r10, r4, ((((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1) + r9));
            r0 = LD32(sp - 116);
            r0 = LD16(r0);
            r3 = LD8(r0 + r11);
            ST16(46 + r13, ((((r3 & 255) << 2) << 2) + 0x200));
            r13 = LD32(sp - 96);
            ST32(sp - 112, r13);
            r1 = LD16(r13);
            r13 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + r8;
            SETSP((sp - 120));
            r0 = GCALL2(0x0606AAC8, r13, 3);
            ST16(44 + r13, r14);
            r1 = LD32(sp - 104);
            if ((r1 & r1) == 0) {
                r0 = 1;
            } else {
                r0 = 0;
            }
            ST16(r13 + 4, (r0 + 50));
            ST16(70 + r13, r14);
            ST16(68 + r13, r14);
            r0 = r14;
            ST16(r13 + 16, r0);
            ST16(r13 + 18, r0);
            r2 = LD16(40 + r13);
            ST16(40 + r13, (r2 | 0x400));
            r0 = LD32(sp - 116);
            r4 = LD32(sp - 112);
            r0 = LD16(r0);
            r5 = LD8(r0 + r11);
            r4 = LD16(r4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 120));
            SETPR(0x06049E3C);
            SETIN(0, r0);
            r0 = GCALL2(r10, r4, ((((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1) + r9));
            r0 = LD32(sp - 116);
            r0 = LD16(r0);
            r3 = LD8(r0 + r11);
            r0 = 46;
            ST16(46 + r13, ((((r3 & 255) << 2) << 2) + 0x200));
            r1 = LD32(sp - 120);
            ST32(sp - 120, (r1 + 1));
            r3 = LD32(sp - 96);
            ST32(sp - 96, (r3 + 2));
            r2 = LD32(sp - 100);
            ST32(sp - 100, (r2 + 2));
            r3 = LD32(sp - 92);
            ST32(sp - 92, (r3 + 1));
        }
    }
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604A10C(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x0604A116);
    r0 = GCALL0(0x060528A4);
    r0 = GCALL3(0x0609B960, 6, 0, 0);
    r0 = GCALL1(0x0609D730, 60);
    ST16(0x060FA9DA, 0);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFFFC));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFFFC));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFFF3));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFFF3));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFFCF));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFFCF));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFF3F));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFF3F));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, ((r0 & 0xFF00) | 1));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, ((r0 & 255) | 0x200));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B6);
    ST16(0x060FB8B6, ((r0 & 0xFF00) | 5));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B6);
    ST16(0x060FB8B6, ((r0 & 255) | 0x500));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 64));
    r0 = LD16(0x060FB8AC);
    ST16(0x060FB8AC, ((r0 & 0xFFF0) | 2));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 64));
    r0 = LD16(0x060FB8AC);
    ST16(0x060FB8AC, ((r0 & 0xF0FF) | 0x100));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 64));
    r0 = LD16(0x060FB8AE);
    ST16(0x060FB8AE, ((r0 & 0xFFF0) | 4));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A8);
    ST16(0x060FB8A8, ((r0 & 0xFFFF) & 0xFEFF));
    r0 = GCALL0(0x0606A9E4);
    ST16(0x060FAA72, 0);
    ST16(0x060FAA70, 0);
    ST16(0x060FAA76, 0);
    ST16(0x060FAA74, 0);
    ST16(0x060BB8FC, 1);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604A28C(int r4)
{
    int r0, r1, r2, r3, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = 1;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r10 = r4;
    r12 = 0x060C1760;
    r13 = 0x060C1761;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 60));
    r0 = LD8(0x060C1760);
    r6 = LD8(0x060C1761);
    r4 = (short)(1 ^ ((r0 & 255) & 1));
    ST32(sp - 60, r4);
    r6 = (r6 & 255) + r4;
    r5 = r6;
    if ((r6 & 1) == 0) {
        r0 = -1;
    } else {
        r0 = r14;
    }
    r5 = (((r5 + r14) + 0) + (0 > (r5 + r14))) >> 1;
    SETSP((sp - 60));
    r0 = HELPER((int)((((((r0 * r5) << 1) + (r0 * r5)) << 8) << 2) << 1) >> 8);
    ST16(sp - 52, r0);
    if ((r5 & r14) == 0) {
        r0 = 0;
    } else {
        r0 = -16;
    }
    SETSP((sp - 60));
    r0 = HELPER((int)(((r0 << 1) + r0) << 8) >> 8);
    ST16(sp - 56, r0);
    r11 = 0x060C381C;
    r0 = LD8(r13);
    r0 = LD16(((((r0 & 255) << 1) + r10) + 40));
    ST16(sp - 40, r0);
    r0 = LD16(((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 50);
    ST16(sp - 48, r0);
    r0 = LD16(sp - 48);
    ST32(sp - 44, r0);
    r5 = r0;
    r0 = LD16(sp - 40);
    SETR(10, r10);
    SETR(11, 0x060C381C);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x0604A334);
    r0 = GCALL2(0x06068ACC, r0, r5);
    r5 = LD32(sp - 44);
    r4 = LD8(r13);
    r0 = LD16((((r4 & 255) << 1) + r10) + 20);
    SETR(10, r10);
    SETR(11, 0x060C381C);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x0604A346);
    r0 = GCALL2(0x06068ACC, r0, r5);
    r7 = 0;
    r6 = LD32(sp - 60);
    r8 = 159;
    r9 = 0x300;
    r5 = (0 + r10) + 40;
    while (1) {
        r2 = LD8(r12);
        if (!(((short)r7) >= (r2 & 255))) {
            POLL();
            r2 = LD16(r5);
            r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r11;
            r10 = r6;
            if ((r6 & r14) == 0) {
                r0 = -1;
            } else {
                r0 = r14;
            }
            r2 = (((r10 + r14) + 0) + (0 > (r10 + r14))) >> 1;
            ST32(sp - 60, r2);
            SETSP((sp - 60));
            r0 = HELPER((int)((((((r0 * r2) << 1) + (r0 * r2)) << 8) << 2) << 1) >> 8);
            r3 = LD16((sp - 52));
            ST16(r4 + 16, ((r0 - r3) + r8));
            r0 = LD32(sp - 60);
            if ((r0 & r14) == 0) {
                r0 = 0;
            } else {
                r0 = -16;
            }
            SETSP((sp - 60));
            r0 = HELPER((int)((((r0 + 16) << 1) + (r0 + 16)) << 8) >> 8);
            r3 = LD16((sp - 56));
            r7 = r7 + 1;
            ST16(r4 + 18, ((r0 - r3) + 67));
            r6 = r6 + r14;
            r5 = r5 + 2;
            ST16(70 + r4, r9);
            ST16(68 + r4, r9);
            continue;
        } else {
            break;
        }
    }
    r2 = LD8(r13);
    ST8(r13, (r2 + 1));
    r0 = LD8(r12);
    r1 = LD8(r13);
    SETSP((sp - 60));
    r0 = MODS((r1 & 255), (r0 & 255));
    ST8(r13, r0);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604A41E(void)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 132));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604A436);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x0604A43A);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL0(0x0604A10C);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    r14 = sp - 132;
    r0 = GCALL2(0x06038178, 45, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(14, r14);
    SETPR(0x0604A448);
    r0 = GCALL0(0x0604A504);
    SETR(8, r8);
    SETR(9, r9);
    SETR(14, r14);
    SETPR(0x0604A44C);
    r0 = GCALL1(0x0604A552, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(14, r14);
    SETPR(0x0604A454);
    r0 = GCALL1(0x06009D12, 0x060B22A0);
    r10 = 0x060C0AA8;
    r0 = LD32(0x060C0AA8);
    if (r0 == 2) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(14, r14);
        SETSP((sp - 132));
        SETPR(0x0604A464);
        r0 = GCALL1(0x06029582, 222);
    }
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 132));
    SETPR(0x0604A46C);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 30);
    SETR(8, c2008);
    SETR(9, c2009);
    r8 = 0x0602B9EC;
    r13 = 0;
    r9 = 0x168;
    r12 = 0;
    r11 = 0xE00;
    while (1) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 132));
        SETPR(0x0604A47C);
        r0 = GCALL2(0x0604ACF4, r13, r14);
        r0 = LD32(r10);
        if ((r0 & r0) == 0) {
            SETSP((sp - 132));
            r0 = GCALL0(r8);
            if (!((r0 & r11) == 0)) {
                break;
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 132));
                SETPR(0x0604A49A);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06006D36, 2);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                r13 = r13 + 1;
                POLL();
                continue;
            }
        } else {
            r12 = r12 + 1;
            if ((unsigned)r12 > (unsigned)r9) {
                break;
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 132));
                SETPR(0x0604A49A);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06006D36, 2);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                r13 = r13 + 1;
            }
        }
        POLL();
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 132));
    SETPR(0x0604A4A6);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 30);
    SETR(9, c2009);
    SETSP((sp - 132));
    r0 = GCALL1(0x06038268, r14);
    SETSP((sp - 132));
    SETPR(0x0604A4B2);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0600ADAE);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604A504(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL1(0x06008A96, 0);
    SETPR(0x0604A514);
    r0 = GCALL1(0x06068BDC, 34);
    r0 = GCALL2(0x06008ECA, 3, 0x3B0);
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 43, 0x100);
    SETR(14, 0x06008ECA);
    SETPR(0x0604A52E);
    r0 = GCALL1(0x060094DE, 16);
    SETR(14, 0x06008ECA);
    SETPR(0x0604A536);
    r0 = GCALL2(0x060095D6, 10, 8);
    r0 = GCALL2(0x06008ECA, 44, 0x380);
    r0 = GCALL2(0x06008ECA, 45, 0x390);
    r0 = GCALL2(0x06008ECA, 74, 0x3A0);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06068BDC, 0x16D);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604ACF4(int r4, int r5)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r0 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = r5;
    if (r0 == 60) {
        SETSP((sp - 12));
        r0 = GCALL1(0x0600996A, 0x109);
    }
    if ((unsigned)r14 > (unsigned)60) {
        if ((unsigned)r14 >= (unsigned)120) {
            if ((unsigned)r14 > (unsigned)184) {
                if (!((unsigned)r14 > (unsigned)0x4650)) {
                    SETR(14, r14);
                    SETSP((sp - 12));
                    SETPR(0x0604AD5A);
                    r0 = GCALL2(0x0604B0A8, (-185 + r14), r13);
                }
            } else {
                SETR(14, r14);
                SETSP((sp - 12));
                SETPR(0x0604AD48);
                r0 = GCALL2(0x0604B032, (r14 - 120), r13);
            }
        } else {
            SETSP((sp - 12));
            r0 = GCALL2(0x0604AF5C, 0, r13);
        }
    } else {
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x0604AD18);
        r0 = GCALL2(0x0604AE72, r14, r13);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x0604AD1E);
        r0 = GCALL2(0x0604AD66, r14, r13);
        SETSP((sp - 12));
        r0 = GCALL2(0x0604AFE2, r14, r13);
    }
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604B032(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    ST32((sp - 4), r14);
    ST32((sp - 8), r13);
    r14 = r5;
    ST32((sp - 12), r12);
    r12 = r4;
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    r2 = LD16(r14);
    r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(38 + r13, 243);
    r0 = GCALL2(0x0604A7B4, r14, r12);
    if ((((short)r12) & ((short)r12)) == 0) {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0604B064);
        r0 = GCALL1(0x0604A6BC, r14);
    }
    r0 = LD16(r13 + 22);
    r5 = r0;
    r0 = LD16(r13 + 20);
    SETSP((sp - 20));
    r0 = GCALL4(0x0604A8B4, (-r0), r5, r14, r12);
    r0 = (short)r12;
    if (!(r0 == 64)) {
        SETMACL(LD32((sp - 20)));
        SETSP((sp - 16));
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETMACL(LD32((sp - 20)));
        SETSP((sp - 16));
        r4 = r14;
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        ST32((sp - 4), R(14));
        SETSP((sp - 4));
        ST32((sp - 8), R(13));
        SETSP((sp - 8));
        ST32((sp - 12), R(12));
        SETSP((sp - 12));
        ST32((sp - 16), R(11));
        SETSP((sp - 16));
        r12 = 4;
        ST32((sp - 20), R(10));
        SETSP((sp - 20));
        ST32((sp - 24), R(9));
        SETSP((sp - 24));
        r9 = 0;
        r10 = 0x060C381C;
        ST32((sp - 28), R(8));
        SETSP((sp - 28));
        ST32((sp - 32), PR());
        SETSP((sp - 32));
        ST32((sp - 36), MACL());
        SETSP((sp - 36));
        r11 = 0 + r4;
        while (1) {
            r2 = LD8(0x060C1760);
            if (!(((short)r9) >= (r2 & 255))) {
                POLL();
                r0 = LD16(r11 + 20);
                r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r10;
                r8 = r11 + 40;
                r2 = LD16(r8);
                r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r10;
                SETSP((sp - 36));
                r0 = GCALL2(0x0606AAC8, r13, 2);
                r0 = LD16(r14 + 20);
                r1 = r0;
                r0 = LD16(r14 + 24);
                r1 = r1 + r0;
                r0 = LD16(r14 + 28);
                r3 = LD16(32 + r14);
                SETSP((sp - 36));
                r0 = DIVS(((r1 + r0) + r3), r12);
                r4 = r0;
                r2 = LD16(36 + r14);
                r2 = r2 + r4;
                ST16(36 + r14, r2);
                ST16(36 + r13, r2);
                r0 = LD16(r14 + 20);
                r0 = r0 - r4;
                ST16(r14 + 20, r0);
                ST16(r13 + 20, r0);
                r0 = LD16(r14 + 24);
                r0 = r0 - r4;
                ST16(r14 + 24, r0);
                ST16(r13 + 24, r0);
                r0 = LD16(r14 + 28);
                r0 = r0 - r4;
                ST16(r14 + 28, r0);
                ST16(r13 + 28, r0);
                r3 = LD16(32 + r14);
                r3 = r3 - r4;
                ST16(32 + r14, r3);
                ST16(32 + r13, r3);
                r0 = LD16(r14 + 22);
                r1 = r0;
                r0 = LD16(r14 + 26);
                r1 = r1 + r0;
                r0 = LD16(r14 + 30);
                r3 = LD16(34 + r14);
                SETSP((sp - 36));
                r0 = DIVS(((r1 + r0) + r3), r12);
                r4 = r0;
                r2 = LD16(38 + r14);
                r2 = r2 + r4;
                ST16(38 + r14, r2);
                ST16(38 + r13, r2);
                r0 = LD16(r14 + 22);
                r0 = r0 - r4;
                ST16(r14 + 22, r0);
                ST16(r13 + 22, r0);
                r0 = LD16(r14 + 26);
                r0 = r0 - r4;
                ST16(r14 + 26, r0);
                ST16(r13 + 26, r0);
                r0 = LD16(r14 + 30);
                r0 = r0 - r4;
                ST16(r14 + 30, r0);
                ST16(r13 + 30, r0);
                r3 = LD16(34 + r14);
                r3 = r3 - r4;
                ST16(34 + r14, r3);
                ST16(34 + r13, r3);
                r2 = LD16(40 + r13);
                ST16(40 + r13, (r2 & 0xFBFF));
                ST16(44 + r13, 1);
                ST16(r13 + 4, 91);
                r5 = LD16(50 + r14);
                r4 = LD16(r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0604AB54);
                r0 = GCALL2(0x06068A8E, r4, (r5 & 0xFFFF));
                SETSP((sp - 36));
                r0 = GCALL1(0x0606AB92, r13);
                r0 = LD16(36 + r14);
                r9 = r9 + 1;
                ST16(r14 + 16, r0);
                r11 = r11 + 2;
                r0 = LD16(38 + r14);
                ST16(r14 + 18, r0);
                continue;
            } else {
                break;
            }
        }
        SETMACL(LD32((sp - 36)));
        SETSP((sp - 32));
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604B0A8(int r4, int r5)
{
    int r0, r2, r3, r6, r7, r12, r13, r14, c3, c1009;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 40));
    r13 = 0x060C1764;
    ST32(sp - 40, r5);
    r5 = 0x060C1760;
    r6 = 0;
    if (!((r4 & r4) == 0)) {
        SETSP((sp - 40));
        r0 = MODU(r4, 0x258);
        if ((r0 & r0) == 0) {
            r12 = (sp - 40) + 4;
            r14 = r6;
            r4 = r6;
            while (1) {
                r2 = LD8(r5);
                if (!(((short)r4) >= (r2 & 255))) {
                    POLL();
                    r3 = LD8(((short)r4) + r13);
                    c3 = r3 >= 0;
                    c1009 = c3;
                    if (!(c3)) {
                        r0 = (short)r14;
                        ST16((r0 << 1) + r12, r4);
                        r14 = r14 + 1;
                        c1009 = (unsigned)r0 >> 31;
                    }
                    r4 = r4 + 1;
                    continue;
                } else {
                    break;
                }
            }
            if (!((((short)r14) & ((short)r14)) == 0)) {
                SETSP((sp - 40));
                r0 = GCALL1(0x0600A0EC, ((short)r14));
                r14 = LD16((r0 << 1) + r12);
                ST8(((short)r14) + r13, 1);
                SETSP((sp - 40));
                r0 = GCALL1(0x0600996A, 0x10A);
                r4 = LD32(sp - 40);
                SETSP((sp - 40));
                SETPR(0x0604B12E);
                r0 = GCALL2(0x0604B140, r4, r14);
            }
        }
    } else {
        r7 = -1;
        r4 = 0 + r13;
        while (1) {
            r3 = LD8(r5);
            if (!(((short)r6) >= (r3 & 255))) {
                POLL();
                r6 = r6 + 1;
                ST8(r4, r7);
                r4 = r4 + 1;
                continue;
            } else {
                break;
            }
        }
    }
    r4 = LD32(sp - 40);
    SETSP((sp - 40));
    SETPR(0x0604B134);
    r0 = GCALL1(0x0604B1B4, r4);
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604B23C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = ((short)r4) << 1;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = r12 + r5;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 40));
    r0 = LD16(r11 + 20);
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r2 = LD16(38 + r14);
    if (!(r2 > 192)) {
        r9 = 0x060C1782;
        r2 = LD16(0x060C1782 + r12);
        if (r2 >= 48) {
            r10 = 0x060C176E + r12;
            r0 = LD16(r10);
            r4 = LD32(0x060B9108 + ((255 & (r0 << 2)) << 2));
            SETSP((sp - 40));
            r0 = GCALL1(0x0609812C, r4);
            SETSP((sp - 40));
            r0 = DIVS(r0, 0x600);
            r2 = LD16(r10);
            r13 = r0;
            r12 = LD16((r9 + r12));
            ST16(r10, (r2 + 1));
            r4 = ((255 & ((short)r13)) << 2) + 0x060B9108;
            ST32(sp - 40, r4);
            r4 = LD32(r4);
            SETSP((sp - 40));
            r0 = GCALL1(0x0609812C, r4);
            SETSP((sp - 40));
            r0 = DIVS(r0, 0x800);
            r2 = r0;
            r0 = LD16(r14 + 16);
            ST16((36 + r14), (r0 + r2));
            r3 = LD16(r10);
            r0 = LD16(r14 + 18);
            r4 = LD32(sp - 40);
            r8 = r0 + (((r3 + 0) + (0 > r3)) >> 1);
            r4 = LD32(r4);
            SETSP((sp - 40));
            r0 = GCALL1(0x0609816C, r4);
            SETSP((sp - 40));
            r0 = DIVS(r0, 0x1000);
            ST16(38 + r14, (r8 + r0));
        } else {
            r0 = LD16(r14 + 18);
            r0 = r0 + 2;
            ST16(r14 + 18, r0);
            ST16((38 + r14), r0);
            r4 = r12 + r9;
            r0 = LD16(r14 + 16);
            ST16((36 + r14), r0);
            r0 = LD16(r4);
            ST16(r4, (r0 + 3));
            r12 = LD16(r4);
            r13 = 0;
        }
    } else {
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 40));
        SETPR(0x0604B274);
        r0 = GCALL2(0x0604B3B8, r4, r5);
    }
    r0 = LD16(r11 + 20);
    ST32((sp - 44), r13);
    SETSP((sp - 44));
    r0 = GCALL4(0x0604ABAC, r0, 16, 24, r12);
    r2 = LD16(60 + r11);
    r0 = 0x060C3858;
    r1 = LD16(0x060C3858 + (((r2 & 0xFFFF) * 84) & 0xFFFF));
    SETSP((sp - 40));
    if (!((r1 & 0xFFFF) >= 0xFF00)) {
        SETSP((sp - 36));
        SETMACL(LD32((sp - 36)));
        SETSP((sp - 32));
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r4 = LD16(60 + r11);
        SETSP((sp - 36));
        SETMACL(LD32((sp - 36)));
        SETSP((sp - 32));
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x06068A8E, r4, 0);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604B594(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c5, c1006, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 52));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604B5AE);
    r0 = GCALL0(0x0600ADCE);
    r0 = GCALL1(0x0600AC90, -1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604B5BC);
    r0 = GCALL2(0x06009776, 44, 2);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604B5C4);
    r0 = GCALL2(0x06009B62, 14, 100);
    r0 = GCALL1(0x0600996A, 244);
    SETPR(0x0604B5D2);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL0(0x0604A10C);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    r0 = GCALL1(0x06008A96, 0);
    r13 = 0x06068BDC;
    SETR(13, 0x06068BDC);
    SETPR(0x0604B5DE);
    r0 = GCALL1(0x06068BDC, 33);
    SETR(13, 0x06068BDC);
    SETPR(0x0604B5E4);
    r0 = GCALL0(0x06026786);
    r0 = GCALL1(0x06008A96, 1);
    r14 = 0x172;
    do {
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x0604B5F0);
        SETIN(0, r0);
        r0 = GCALL1(r13, r14);
        r14 = r14 + 1;
    } while (AGAIN(!((unsigned)r14 > (unsigned)0x200)));
    SETSP((sp - 52));
    SETPR(0x0604B5FE);
    SETIN(0, r0);
    r0 = GCALL1(r13, 0x1D8);
    SETSP((sp - 52));
    r0 = GCALL2(0x06008ECA, 51, 0x200);
    SETR(14, 0x06008ECA);
    SETSP((sp - 52));
    SETPR(0x0604B60C);
    r0 = GCALL2(0x06008ECA, 55, 0x220);
    SETR(14, 0x06008ECA);
    SETSP((sp - 52));
    SETPR(0x0604B612);
    r0 = GCALL2(0x06008ECA, 52, 0x240);
    SETR(14, 0x06008ECA);
    SETSP((sp - 52));
    SETPR(0x0604B618);
    r0 = GCALL1(0x060094DE, 18);
    SETR(14, 0x06008ECA);
    SETSP((sp - 52));
    SETPR(0x0604B61E);
    r0 = GCALL2(0x06008ECA, 53, 0x100);
    SETSP((sp - 52));
    SETPR(0x0604B624);
    r0 = GCALL2(0x06008ECA, 47, 0x280);
    SETSP((sp - 52));
    SETPR(0x0604B62C);
    r0 = GCALL2(0x060095D6, 11, 8);
    SETSP((sp - 52));
    r0 = GCALL0(0x060100F6);
    SETSP((sp - 52));
    r0 = GCALL0(0x06022DFA);
    r13 = 0;
    ST16(0x060D7E68, 0);
    ST16(0x060DFE14, 0x240);
    r11 = 0x060102E4;
    r14 = 0x060B6904;
    while (1) {
        r1 = LD16(r14);
        if (!((r1 & r1) == 0)) {
            POLL();
            r0 = LD16(r14 + 4);
            r4 = LD16(r14);
            r6 = r0 & 0xFFFF;
            r0 = LD16(r14 + 2);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0604B6BC);
            SETIN(0, r0);
            r0 = GCALL4(r11, (r4 & 0xFFFF), (r0 & 0xFFFF), r6, 20);
            r14 = r14 + 6;
            continue;
        } else {
            break;
        }
    }
    r3 = LD16(0x060DF980);
    r0 = 0x060DFE14;
    ST32(sp - 44, (r3 & 0xFFFF));
    ST16(0x060DFE14, 0x220);
    r12 = 0x1FE;
    r8 = 0x140;
    ST32(sp - 52, 16);
    r9 = 0x120;
    c1006 = 1;
    do {
        r14 = r13;
        do {
            if ((unsigned)r12 >= (unsigned)0x201) {
                r12 = 0x1FE;
            }
            r5 = LD32(sp - 52);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0604B6F2);
            SETIN(0, r0);
            r0 = GCALL4(r11, r12, r5, r14, 0x1EA);
            r10 = r0;
            SETSP((sp - 52));
            r0 = GCALL1(0x0606AB32, (r10 & 0xFFFF));
            r3 = 128 + r14;
            r0 = 0x060C385A;
            r14 = r14 + 48;
            ST16(0x060C385A + (((r10 & 0xFFFF) * 84) & 0xFFFF), r3);
        } while (AGAIN(!((unsigned)r14 >= (unsigned)r9)));
        r2 = LD32(sp - 52);
        r2 = r2 + 48;
        ST32(sp - 52, r2);
        c5 = (unsigned)r2 >= (unsigned)r8;
        c1006 = c5;
    } while (AGAIN(!(c5)));
    r2 = LD16(0x060DF980);
    ST32(sp - 52, (r2 & 0xFFFF));
    ST16(0x060DFE14, 0x200);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 52));
    SETPR(0x0604B732);
    SETIN(0, 0x060DFE14);
    r0 = GCALL4(r11, 0x172, 120, 32, 22);
    SETSP((sp - 52));
    r0 = GCALL1(0x0606AB32, r0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 52));
    SETPR(0x0604B742);
    SETIN(0, r0);
    r0 = GCALL4(r11, 0x173, 120, 32, 20);
    SETSP((sp - 52));
    r0 = GCALL1(0x0606AB32, r0);
    SETSP((sp - 52));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 52));
    r0 = GCALL2(0x06009380, 21, 0x280);
    ST16(sp - 40, r0);
    ST16(0x060DFE14, 0x280);
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETSP((sp - 52));
    SETPR(0x0604B76A);
    SETIN(0, r0);
    r0 = GCALL4(r11, 0x1D8, 72, 8, 0x1E0);
    SETSP((sp - 52));
    r0 = GCALL1(0x0606AB32, r0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETSP((sp - 52));
    SETPR(0x0604B774);
    r0 = GCALL0(0x0604BD00);
    SETSP((sp - 52));
    r0 = GCALL4(0x060069B2, 0x0604BC7C, 0x060E1898, 0x200, 1);
    r10 = -32;
    r14 = 0x060DF96C;
    ST32(0x060DF98C, r0);
    ST32(0x060FAA24, r13);
    ST16(sp - 48, 60);
    r12 = 1;
    while (1) {
        r0 = LD32(0x060DF98C);
        if ((r0 & r0) == 0) {
            break;
        } else {
            POLL();
            r0 = LD16(sp - 48);
            if (!((r0 & r0) == 0)) {
                r0 = LD16(sp - 48);
                r0 = r0 - 1;
                ST16(sp - 48, r0);
                if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                    SETSP((sp - 52));
                    r0 = GCALL1(0x0600996A, 0x140);
                }
            }
            r2 = LD32(0x26006034);
            r11 = r13;
            if (!((r2 & r12) == 0)) {
                r0 = LD32(0x060FAA24);
                ST32(0x060FAA24, (r0 + 0x00010000));
                r3 = LD32(0x060FAA24);
                ST32(0x060FAA24, (r3 & 0x007FFFFF));
                ST16(0x060BB8FC, r12);
            }
            ST32(r14, 0x060D8C0C);
            r2 = LD32(sp - 52);
            if (!((unsigned)r13 >= (unsigned)r2)) {
                do {
                    r4 = LD32(r14);
                    r4 = LD16(r4);
                    ST16(0x060C1AA8, r4);
                    r3 = LD32(sp - 44);
                    r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                    if ((unsigned)r11 >= (unsigned)r3) {
                        r0 = LD16(r4 + 18);
                        if (r0 >= 0x100) {
                            ST16(r4 + 18, r10);
                        }
                        r0 = LD16(r4 + 16);
                        if (r0 >= r8) {
                            ST16(r4 + 16, r13);
                        }
                        r0 = LD32(r14);
                        r0 = LD8(r0 + 6);
                        r2 = LD32(r14);
                        if ((16 & (r0 & 255)) == 0) {
                            r4 = 4;
                        } else {
                            r4 = -4;
                        }
                        r0 = LD8(r2 + 6);
                        ST8(r2 + 6, (r0 + 1));
                        SETSP((sp - 52));
                        r0 = GCALL1(0x0600A2B0, r4);
                        SETSP((sp - 52));
                        r0 = GCALL1(0x0600A32A, 8);
                    } else {
                        r3 = LD32(0x26006034);
                        if (!((r3 & r12) == 0)) {
                            r0 = LD16(r4 + 18);
                            ST16(r4 + 18, (r0 - 1));
                        }
                        r0 = LD16(r4 + 18);
                        if (!(r0 >= r10)) {
                            ST16(r4 + 18, r9);
                        }
                        SETSP((sp - 52));
                        r0 = GCALL0(0x060694B8);
                    }
                    r11 = r11 + 1;
                    r3 = LD32(r14);
                    ST32(r14, (r3 + 14));
                    r2 = LD32(sp - 52);
                } while (AGAIN(!((unsigned)r11 >= (unsigned)r2)));
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0604B8DA);
            r0 = GCALL0(0x06022E34);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0604B8E0);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            c2012 = R(12);
            SETR(12, r12);
            r0 = GCALL1(0x06006D36, 2);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
        }
    }
    r0 = LD16(sp - 40);
    SETSP((sp - 52));
    r0 = GCALL1(0x0600940A, (r0 & 0xFFFF));
    SETSP((sp - 52));
    r0 = GCALL1(0x06009A3A, 244);
    SETSP((sp - 52));
    r0 = GCALL0(0x060101E4);
    r11 = 0x06022EDA;
    r12 = 33;
    r14 = r13;
    do {
        SETSP((sp - 52));
        SETIN(0, r0);
        r0 = GCALL1(r11, r14);
        r14 = r14 + 1;
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r12)));
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604BB62(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r13, r14;
    ENTRY_SP(sp);

    r4 = 0;
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r6 = 32;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = r4;
    r14 = 0x060D7E60;
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    r5 = LD32(0x060D7E60);
    r0 = LD16(r5 + 8);
    r1 = LD32(0x060D7E60);
    r5 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r4 = LD16(38 + r5);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 20);
    r4 = (r4 << 8) | ((r0 & 0xFFFF) & 255);
    r0 = LD16(r1 + 12);
    if (((r0 & 0xFFFF) & 32) == 0) {
        r2 = r6;
    } else {
        r2 = -32;
    }
    r4 = r4 + r2;
    r2 = LD32(r14);
    ST16(r2 + 20, (255 & r4));
    SETSP((sp - 16));
    r0 = HELPER((int)r4 >> 8);
    ST16((38 + r5), r0);
    r3 = LD32(r14);
    r0 = LD16(r3 + 12);
    ST16(r3 + 12, (r0 + 1));
    if (!((r13 & r13) == 0)) {
        r0 = LD32(r14);
        r0 = LD16(r0 + 14);
        if (((r0 & 0xFFFF) & 1) == 0) {
            SETSP((sp - 16));
            r0 = GCALL1(0x0600A32A, r13);
        } else {
            SETSP((sp - 16));
            r0 = GCALL1(0x0600A2B0, r13);
        }
    }
    r5 = LD32(r14);
    r4 = LD32(r14);
    r0 = LD16(r5 + 18);
    r5 = r0 & 0xFFFF;
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL2(0x0600A3D8, (r0 & 0xFFFF), r5);
    r5 = LD32(r14);
    r4 = LD32(r14);
    r0 = LD16(r5 + 16);
    r5 = r0 & 0xFFFF;
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL2(0x0600A3DC, (r0 & 0xFFFF), r5);
    if ((r13 & r13) == 0) {
        r5 = 0;
    } else {
        r5 = LD32(0x060D7E60);
        r0 = LD16(r5 + 14);
        r5 = r0 & 0xFFFF;
    }
    r5 = LD16(0x060B4EAA + (r5 << 1));
    r3 = LD32(r14);
    SETMACL(LD32((sp - 16)));
    SETSP((sp - 12));
    r0 = LD16(r3 + 14);
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    r5 = (r5 & 0xFFFF) + (r0 & 0xFFFF);
    r0 = LD16(r3 + 16);
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604BDC8(void)
{
    int r0, r2, r3, r6, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 636));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0604BDE2);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0604BDEA);
    r0 = GCALL2(0x06009B62, 14, 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETPR(0x0604BDF0);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL0(0x06056156);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    r14 = (sp - 636) + 4;
    r0 = GCALL2(0x06038178, 0x122, r14);
    r0 = GCALL1(0x0600AC90, -1);
    r11 = 0x06006D36;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 0x06006D36);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0604BE08);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, 0x06006D36);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 0x06006D36);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0604BE0C);
    r0 = GCALL1(0x0604BF68, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x0604BE12);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, 0x06006D36);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06037A06, 3);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x0604BE1A);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 16);
    SETR(8, c2008);
    SETR(9, c2009);
    r0 = GCALL0(0x0604CBD2);
    r9 = r0;
    r12 = 0x800;
    r8 = 80;
    r0 = LD32(0x060C1048);
    r13 = 80;
    if (!((r0 & 0xC00) == 0x800)) {
        r0 = 2;
    } else {
        r0 = 3;
    }
    if ((((short)r9) & ((short)r9)) == 0) {
        r2 = 0;
    } else {
        r2 = 1;
    }
    SETSP((sp - 636));
    r0 = DIVS(94, (r0 + r2));
    r10 = r0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BE84);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL3(0x0604C27C, r14, 152, r8);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BE8C);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL3(0x0604C4DE, r14, r8, 30);
    SETR(9, c2009);
    SETR(10, c2010);
    ST16(sp - 636, r0);
    r13 = r13 + r10;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BE96);
    r0 = GCALL2(0x0604C360, r14, r13);
    r6 = LD16(sp - 636);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BE9E);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL3(0x0604C62C, r14, r13, r6);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    r8 = r0;
    r2 = LD32(0x060C1048);
    r13 = r13 + r10;
    if ((r2 & 0xC00) == r12) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 636));
        SETPR(0x0604BEB4);
        r0 = GCALL2(0x0604C360, r14, r13);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 636));
        SETPR(0x0604BEBC);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        r0 = GCALL3(0x0604C776, r14, r13, r8);
        SETR(9, c2009);
        SETR(10, c2010);
        r8 = r0;
        r13 = r13 + r10;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BEC6);
    r0 = GCALL2(0x0604C360, r14, r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BECE);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL3(0x0604C918, r14, r13, r8);
    SETR(10, c2010);
    r9 = (short)r9;
    ST16(sp - 636, r0);
    r13 = r13 + r10;
    if (!((r9 & r9) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 636));
        SETPR(0x0604BEDE);
        r0 = GCALL2(0x0604C360, r14, r13);
        r6 = LD16(sp - 636);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 636));
        SETPR(0x0604BEE6);
        c2008 = R(8);
        SETR(8, r8);
        r0 = GCALL3(0x0604CA80, r14, r13, r6);
        SETR(8, c2008);
    }
    SETR(8, r8);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BEEA);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL1(0x0604C454, r14);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    r13 = 0;
    r9 = 0x260060B0;
    r10 = 0xE10;
    while (1) {
        r3 = LD16(r9);
        if (!(((r3 & 0xFFFF) & r12) == 0)) {
            break;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 636));
            SETPR(0x0604BEFC);
            SETIN(0, r0);
            r0 = GCALL1(r11, 2);
            r13 = r13 + 1;
            if (!(((short)r13) >= r10)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 636));
    SETPR(0x0604BF0C);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 16);
    SETR(9, c2009);
    SETSP((sp - 636));
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    SETSP((sp - 636));
    r0 = GCALL1(0x06038268, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 636));
    SETPR(0x0604BF20);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0605618C);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 636));
    SETPR(0x0604BF26);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0600ADAE);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604BF68(int r4)
{
    int r0, r2, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = r4;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, ((r0 & 255) | 0x200));
    r0 = GCALL4(0x06037216, 15, 0, 0x128, 223);
    SETR(12, r12);
    SETPR(0x0604BF9E);
    r0 = GCALL0(0x0604C0B0);
    r0 = GCALL1(0x06008A96, 1);
    r10 = 0x06008ECA;
    r0 = GCALL2(0x06008ECA, 42, 0x180);
    r0 = GCALL2(0x06008ECA, 76, 0x190);
    SETR(10, 0x06008ECA);
    SETR(12, r12);
    SETPR(0x0604BFB8);
    r0 = GCALL1(0x060094DE, 15);
    SETR(10, 0x06008ECA);
    SETR(12, r12);
    SETPR(0x0604BFC0);
    r0 = GCALL2(0x060095D6, 16, 8);
    ST32((sp - 32), 0x180);
    ST32((sp - 36), 64);
    SETSP((sp - 36));
    r0 = GCALL4(0x06035ACA, 8, 0, 0, 64);
    SETSP((sp - 28));
    ST32(0x060FAA24, 0);
    ST32(0x060FAA20, 0);
    r0 = GCALL1(0x06008A96, 1);
    r9 = 0x06068BDC;
    r11 = 6;
    r14 = 0x20E;
    r13 = 0;
    do {
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0604BFF0);
        SETIN(0, r0);
        r0 = GCALL1(r9, r14);
        r13 = r13 + 1;
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r13) >= r11)));
    SETSP((sp - 28));
    SETIN(0, r0);
    r0 = GCALL2(r10, 77, 0x1B0);
    ST16(0x060DFE14, 0x190);
    ST32((sp - 32), r12);
    ST32((sp - 36), 100);
    SETR(12, r12);
    SETSP((sp - 36));
    SETPR(0x0604C01A);
    r0 = GCALL4(0x060589EC, 0x201, 1, 128, 24);
    ST16(0x060DFE14, 0x380);
    ST32((sp - 40), (r12 + 2));
    ST32((sp - 44), 100);
    SETR(12, r12);
    SETSP((sp - 44));
    SETPR(0x0604C036);
    r0 = GCALL4(0x060589EC, 0x2BC, 1, 92, 56);
    ST32((sp - 48), (r12 + 4));
    ST32((sp - 52), 101);
    r2 = LD8(0x060C0683);
    ST32((sp - 56), (r2 & 255));
    SETSP((sp - 56));
    SETPR(0x0604C054);
    r0 = GCALL4(0x0605874E, 162, 1, 108, 56);
    SETSP((sp - 28));
    SETPR(LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C0B0(void)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r0 = GCALL1(0x06008A96, 0);
    r9 = 251;
    r8 = 12;
    r14 = 0x06068BDC;
    r11 = 0;
    r10 = 0x100;
    r12 = 0;
    do {
        r13 = r12;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0604C0DE);
        r0 = GCALL1(r14, (239 + r12));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0604C0E4);
        r0 = GCALL1(r14, (247 + r13));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0604C0EA);
        r0 = GCALL1(r14, (248 + r13));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0604C0F0);
        r0 = GCALL1(r14, (r13 + r9));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0604C0F6);
        r0 = GCALL1(r14, (r13 + r10));
        r11 = r11 + 1;
        r12 = r12 + 34;
    } while (AGAIN(!(((short)r11) >= r8)));
    SETSP((sp - 32));
    r0 = GCALL2(0x06008ECA, 3, 0x1A0);
    SETSP((sp - 32));
    SETPR(0x0604C10C);
    r0 = GCALL1(r14, 34);
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C11E(int r4)
{
    int r0, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    r13 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = GCALL2(0x0606AAC8, r13, 3);
    r11 = 0x06006D36;
    r14 = 0;
    r12 = 0x100;
    ST16(74 + r13, 8);
    do {
        ST16(70 + r13, r14);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604C152);
        SETIN(0, 70);
        r0 = GCALL1(r11, 2);
        r14 = r14 + 8;
    } while (AGAIN(!(((short)r14) > r12)));
    SETMACL(LD32((sp - 24)));
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C168(int r4, int r5, int r6, int r7)
{
    int r0, r2, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETSP((sp - 24));
    ST16(sp - 24, r4);
    r2 = LD16(sp - 24);
    r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = GCALL2(0x0606AAC8, r13, 3);
    r12 = 0x06006D36;
    r14 = 0x100;
    ST16(74 + r13, 8);
    do {
        ST16(70 + r13, r14);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604C19E);
        SETIN(0, 70);
        r0 = GCALL1(r12, 2);
        r14 = r14 - 8;
    } while (AGAIN(((short)r14) >= 0));
    r2 = LD16(42 + r13);
    ST16(42 + r13, (r2 & 0xFDFF));
    r4 = LD16(sp - 24);
    SETSP((sp - 20));
    SETMACL(LD32((sp - 20)));
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, r4, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C1F0(int r4, int r5)
{
    int r0, r2, r3, r9, r10, r11, r12, r13, r14, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    ST32((sp - 32), MACL());
    SETSP((sp - 32));
    SETSP((sp - 52));
    ST16(sp - 48, r4);
    ST16(sp - 52, r5);
    r9 = (sp - 52) + 8;
    r0 = COPYB((sp - 44), 0x060B22D2, 10);
    r12 = 0x06006D36;
    SETR(9, r9);
    SETR(12, 0x06006D36);
    SETPR(0x0604C21E);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x06006D36);
    r0 = GCALL1(0x06006D36, 2);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r14 = 24;
    r0 = LD16(sp - 48);
    r13 = 120;
    r2 = LD16(sp - 52);
    r11 = ((r0 & 0xFFFF) << 1) + r9;
    r10 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    while (1) {
        r3 = LD16(r11);
        if (!(r14 >= (r13 - r3))) {
            POLL();
            r0 = r14;
            ST16(r10 + 16, r0);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0604C244);
            SETIN(0, r0);
            r0 = GCALL1(r12, 2);
            r14 = r14 + 4;
            continue;
        } else {
            break;
        }
    }
    r2 = LD16(sp - 52);
    r0 = LD16(sp - 48);
    r3 = ((r2 & 0xFFFF) * 84) & 0xFFFF;
    r2 = LD16(((r0 & 0xFFFF) << 1) + r9);
    ST16(0x060C382C + r3, (r13 - r2));
    SETSP((sp - 32));
    SETMACL(LD32((sp - 32)));
    SETSP((sp - 28));
    SETPR(LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 0x060C382C;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C27C(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    SETSP((sp - 36));
    ST32(sp - 28, r4);
    ST16(sp - 32, r5);
    ST16(sp - 36, r6);
    ST16(0x060DFE14, 0x1A0);
    r14 = LD32(sp - 28);
    r14 = r14 + 18;
    ST32((sp - 40), r14);
    ST32((sp - 44), 0x190);
    r0 = LD16(sp - 36);
    r7 = r0 + 16;
    r0 = LD16(sp - 32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0604C2B4);
    r0 = GCALL4(0x0605895E, 34, 0, r0, r7);
    ST16(0x060DFE14, 0x1B0);
    r12 = LD32(sp - 28);
    r12 = r12 + 16;
    ST32((sp - 48), r12);
    ST32((sp - 52), 0x17C);
    r0 = LD16(sp - 36);
    r7 = r0;
    r0 = LD16(sp - 32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 52));
    SETPR(0x0604C2D4);
    r0 = GCALL4(0x0605895E, 0x20E, 1, r0, r7);
    r13 = 0x060C381C;
    r11 = 0x06006D36;
    SETSP((sp - 36));
    r2 = LD16(r12);
    ST16(36 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C), -11);
    r2 = LD16(r12);
    r12 = 0xFF00;
    ST16(38 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C), -10);
    while (1) {
        r2 = LD16(r14);
        r0 = 60;
        r2 = LD16(60 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r13));
        if ((r2 & 0xFFFF) >= r12) {
            break;
        } else {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x0604C31A);
            SETIN(0, r0);
            r0 = GCALL1(r11, 2);
        }
        POLL();
    }
    r4 = LD16(r14);
    SETSP((sp - 24));
    SETMACL(LD32((sp - 24)));
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, r4, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C360(int r4, int r5, int r6, int r7)
{
    int r0, r2, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETSP((sp - 28));
    ST32(sp - 20, r4);
    ST16(sp - 24, r5);
    r4 = LD32(sp - 20);
    r4 = r4 + 16;
    ST32(sp - 28, r4);
    r4 = LD16(r4);
    SETPR(0x0604C37E);
    r0 = GCALL2(0x06068A8E, r4, 0x20F);
    r13 = 0x06006D36;
    r14 = LD32(sp - 28);
    r2 = LD16(r14);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    while (1) {
        r0 = LD16(sp - 24);
        r4 = r0;
        r0 = LD16(r14 + 18);
        if (r0 == r4) {
            break;
        } else {
            r0 = LD16(r14 + 18);
            if (!(r0 > r4)) {
                r0 = LD16(r14 + 18);
                r0 = r0 + 1;
            } else {
                r0 = LD16(r14 + 18);
                r0 = r0 - 1;
            }
            ST16(r14 + 18, r0);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0604C3B0);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
        }
        POLL();
    }
    r4 = LD32(sp - 28);
    r4 = LD16(r4);
    SETSP((sp - 16));
    SETMACL(LD32((sp - 16)));
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, r4, 0x20E);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C3C8(int r4)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETSP((sp - 28));
    ST32(sp - 28, r4);
    r4 = r4 + 16;
    ST32(sp - 24, r4);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604C3E2);
    r0 = GCALL2(0x06068A8E, r4, 0x210);
    r13 = 0x06006D36;
    r12 = LD32(sp - 24);
    r14 = 0xFF00;
    r2 = LD16(r12);
    r12 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    while (1) {
        r0 = 60;
        r2 = LD16(60 + r12);
        if ((r2 & 0xFFFF) >= r14) {
            break;
        } else {
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0604C404);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
        }
        POLL();
    }
    SETSP((sp - 20));
    SETMACL(LD32((sp - 20)));
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C416(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    r4 = r4 + 16;
    ST32(sp - 8, r4);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0604C428);
    r0 = GCALL2(0x06068A8E, r4, 0x212);
    SETPR(0x0604C42E);
    r0 = GCALL1(0x06006D36, 16);
    r4 = LD32(sp - 8);
    r4 = LD16(r4);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, r4, 0x20E);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C454(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    SETSP((sp - 32));
    ST32(sp - 32, r4);
    ST16(0x060DFE14, 0x1A0);
    r14 = 0x060C381C;
    r12 = LD32(sp - 32);
    r12 = r12 + 16;
    ST32(sp - 28, r12);
    r1 = LD16(r12);
    r13 = LD32(sp - 32);
    r13 = r13 + 18;
    ST32((sp - 36), r13);
    ST32((sp - 40), 0x190);
    r12 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(r12 + 18);
    r7 = r0;
    r0 = LD16(r12 + 16);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, 0x060C381C);
    SETSP((sp - 40));
    SETPR(0x0604C49A);
    r0 = GCALL4(0x0605895E, 34, 0, r0, (r7 + 16));
    SETSP((sp - 32));
    r4 = LD32(sp - 28);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, 0x060C381C);
    SETPR(0x0604C4A6);
    r0 = GCALL2(0x06068A8E, r4, 0);
    r11 = 0x06006D36;
    r12 = 0xFF00;
    while (1) {
        r2 = LD16(r13);
        r0 = 60;
        r2 = LD16(60 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r14));
        if ((r2 & 0xFFFF) >= r12) {
            break;
        } else {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0604C4C4);
            SETIN(0, r0);
            r0 = GCALL1(r11, 2);
        }
        POLL();
    }
    r4 = LD16(r13);
    SETSP((sp - 24));
    SETMACL(LD32((sp - 24)));
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, r4, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C4DE(int r4, int r5, int r6)
{
    int r0, r3, r7, r8, r9, r10, r11, r12, r13, r14, c2, c3, c4, c1004, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r6;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = r4;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r5;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 76));
    r3 = LD16((((short)r14) << 1) + r11);
    ST16(sp - 76, r3);
    ST16(0x060DFE14, 0x190);
    ST32((sp - 80), (sp - 76));
    ST32((sp - 84), 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x0604C518);
    r0 = GCALL4(0x060589EC, 0x202, 1, 24, r8);
    SETSP((sp - 76));
    r14 = r14 + r0;
    r4 = LD16(sp - 76);
    SETR(8, r8);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x0604C522);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL1(0x0604C11E, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    r0 = GCALL1(0x06034C3A, (sp - 44));
    r9 = 3;
    r10 = 10;
    r7 = 0;
    r4 = 0;
    r6 = (((short)0) << 1) + 0x060C065E;
    r5 = (short)0;
    ST32(sp - 72, r5);
    r12 = LD32(sp - 72);
    r5 = r5 + 0x060C064A;
    r13 = (sp - 76) + 8;
    r12 = r12 + (sp - 44);
    while (!(((short)r4) >= r10)) {
        POLL();
        r3 = LD8(0x060C0640 + ((short)r4));
        c2 = ((r3 & 255) & r9) == 0;
        c1004 = c2;
        if (!(c2)) {
            r0 = LD8(r12);
            c3 = (r0 & 255) == 1;
            c1004 = c3;
            if (c3) {
                r3 = LD8(r5);
                r0 = (short)r7;
                c4 = (unsigned)r0 >> 31;
                ST16((r0 << 1) + r13, (r3 & 255));
                r7 = r7 + 1;
                r0 = LD8(r6 + 1);
                ST8(sp - 72, r0);
                c1004 = c4;
            }
        }
        r4 = r4 + 1;
        r6 = r6 + 2;
        r5 = r5 + 1;
        r12 = r12 + 1;
    }
    ST16((((short)r7) << 1) + r13, -1);
    if ((((short)r7) & ((short)r7)) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C610);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r4 = LD16(sp - 76);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C616);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL1(0x0604C168, r4);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
    } else {
        r12 = (((short)r14) << 1) + r11;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C5D0);
        r0 = GCALL4(0x0604CC38, r12, r13, r8, 0);
        r6 = LD16(r12);
        r14 = r14 + r0;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C5DC);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL4(0x0604CD68, r11, r13, r6, 0);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C5E2);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL2(0x0604CE3E, r12, r13);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(12, c2012);
        r6 = LD16(r12);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C5EC);
        r0 = GCALL4(0x0604CFEC, r11, r13, r6, 0);
        r0 = LD8(sp - 72);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C5FE);
        r0 = GCALL4(0x0604D35E, ((((short)r14) << 1) + r11), (r0 & 255), 0x207, r8);
        r14 = r14 + r0;
        r5 = LD16(sp - 76);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0604C606);
        c2008 = R(8);
        SETR(8, r8);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL2(0x0604C1F0, 0, r5);
        SETR(8, c2008);
        SETR(10, c2010);
        SETR(11, c2011);
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C62C(int r4, int r5, int r6)
{
    int r0, r3, r7, r8, r9, r10, r11, r12, r13, r14, c2, c3, c1004, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = r4;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 80));
    ST16(sp - 76, r5);
    ST16(sp - 72, r6);
    r0 = GCALL1(0x06034C3A, (sp - 44));
    r0 = LD16(sp - 72);
    r13 = r0;
    r3 = LD16((((short)r13) << 1) + r11);
    ST16(sp - 80, r3);
    ST16(0x060DFE14, 0x190);
    ST32((sp - 84), (sp - 80));
    ST32((sp - 88), 100);
    r0 = LD16(sp - 76);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 88));
    SETPR(0x0604C67A);
    r0 = GCALL4(0x060589EC, 0x203, 1, 24, r0);
    SETSP((sp - 80));
    r4 = LD16(sp - 80);
    r13 = r13 + r0;
    SETR(8, r8);
    SETR(11, r11);
    SETR(13, r13);
    SETPR(0x0604C684);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL1(0x0604C11E, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    r9 = 10;
    r10 = 3;
    r6 = 0;
    r4 = 0;
    r7 = (((short)0) << 1) + 0x060C065E;
    r5 = (short)0;
    ST32(sp - 72, r5);
    r12 = LD32(sp - 72);
    r5 = r5 + 0x060C064A;
    r14 = (sp - 80) + 12;
    r12 = r12 + (sp - 44);
    while (!(((short)r4) >= r9)) {
        POLL();
        r3 = LD8(0x060C0640 + ((short)r4));
        c2 = ((r3 & 255) & r10) == 0;
        c1004 = c2;
        if (!(c2)) {
            r0 = LD8(r12);
            c3 = (r0 & 255) == 2;
            c1004 = c3;
            if (c3) {
                r3 = LD8(r5);
                r0 = (short)r6;
                ST16((r0 << 1) + r14, (r3 & 255));
                r6 = r6 + 1;
                r8 = LD16(r7);
                c1004 = (unsigned)r0 >> 31;
            }
        }
        r4 = r4 + 1;
        r7 = r7 + 2;
        r5 = r5 + 1;
        r12 = r12 + 1;
    }
    ST16((((short)r6) << 1) + r14, -1);
    if ((((short)r6) & ((short)r6)) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 80));
        SETPR(0x0604C75A);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r4 = LD16(sp - 80);
        SETR(13, r13);
        SETSP((sp - 80));
        SETPR(0x0604C760);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL1(0x0604C168, r4);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
    } else {
        r0 = LD16(sp - 76);
        r12 = (((short)r13) << 1) + r11;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 80));
        SETPR(0x0604C71C);
        r0 = GCALL4(0x0604CC38, r12, r14, r0, 1);
        r6 = LD16(r12);
        r13 = r13 + r0;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 80));
        SETPR(0x0604C728);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL4(0x0604CD68, r11, r14, r6, 1);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 80));
        SETPR(0x0604C72E);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL2(0x0604CE3E, r12, r14);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(12, c2012);
        r6 = LD16(r12);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 80));
        SETPR(0x0604C738);
        r0 = GCALL4(0x0604CFEC, r11, r14, r6, 1);
        r0 = LD16(sp - 76);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 80));
        SETPR(0x0604C748);
        r0 = GCALL4(0x0604D35E, ((((short)r13) << 1) + r11), r8, 0x207, r0);
        r5 = LD16(sp - 80);
        r13 = r13 + r0;
        SETR(13, r13);
        SETSP((sp - 80));
        SETPR(0x0604C750);
        c2008 = R(8);
        SETR(8, r8);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL2(0x0604C1F0, 1, r5);
        SETR(8, c2008);
        SETR(10, c2010);
        SETR(11, c2011);
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r13;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C776(int r4, int r5, int r6)
{
    int r0, r3, r7, r8, r9, r10, r11, r12, r13, r14, c6, c7, c8, c1013, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r6;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r4;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 100));
    ST16(sp - 96, r5);
    r3 = LD16((((short)r14) << 1) + r8);
    ST16(sp - 100, r3);
    r0 = GCALL1(0x06034C3A, (sp - 44));
    r0 = GCALL1(0x06034B24, (sp - 64));
    ST16(0x060DFE14, 0x190);
    ST32((sp - 104), (sp - 100));
    ST32((sp - 108), 100);
    r0 = LD16(sp - 96);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 108));
    SETPR(0x0604C7C8);
    r0 = GCALL4(0x060589EC, 0x204, 1, 24, r0);
    SETSP((sp - 100));
    r14 = r14 + r0;
    r4 = LD16(sp - 100);
    SETR(8, r8);
    SETR(14, r14);
    SETPR(0x0604C7D2);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL1(0x0604C11E, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    r11 = 0;
    r7 = 0x060C0640;
    r13 = -30000;
    r12 = (sp - 100) + 36;
    r4 = (sp - 100) + 56;
    r6 = 3;
    r5 = 10;
    while (!(((short)r11) >= r5)) {
        POLL();
        r3 = LD8(r7);
        if (!(((r3 & 255) & r6) == 0)) {
            r0 = LD8(r4);
            if ((r0 & 255) == 1) {
                r9 = LD16(r12);
                r10 = (short)r13;
                if (r10 >= r9) {
                    r13 = r10;
                } else {
                    r13 = r9;
                }
            }
        }
        r11 = r11 + 1;
        r12 = r12 + 2;
        r4 = r4 + 1;
        r7 = r7 + 1;
    }
    r7 = 0;
    r4 = 0;
    r9 = (short)0;
    ST32(sp - 92, r9);
    r11 = LD32(sp - 92);
    r9 = r9 + 0x060C064A;
    r10 = (((short)0) << 1) + (sp - 64);
    r12 = (sp - 100) + 12;
    r11 = r11 + (sp - 44);
    while (!(((short)r4) >= r5)) {
        POLL();
        r3 = LD8(0x060C0640 + ((short)r4));
        c6 = ((r3 & 255) & r6) == 0;
        c1013 = c6;
        if (!(c6)) {
            r0 = LD8(r11);
            c7 = (r0 & 255) == 1;
            c1013 = c7;
            if (c7) {
                r3 = LD16(r10);
                c8 = r3 == ((short)r13);
                c1013 = c8;
                if (c8) {
                    r3 = LD8(r9);
                    r0 = (short)r7;
                    ST16((r0 << 1) + r12, (r3 & 255));
                    r7 = r7 + 1;
                    c1013 = (unsigned)r0 >> 31;
                }
            }
        }
        r4 = r4 + 1;
        r9 = r9 + 1;
        r10 = r10 + 2;
        r11 = r11 + 1;
    }
    ST16((((short)r7) << 1) + r12, -1);
    if ((((short)r7) & ((short)r7)) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8EC);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r4 = LD16(sp - 100);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8F2);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL1(0x0604C168, r4);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
    } else {
        r0 = LD16(sp - 96);
        r11 = (((short)r14) << 1) + r8;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8AE);
        r0 = GCALL4(0x0604CC38, r11, r12, r0, 2);
        r14 = r14 + r0;
        r6 = LD16(r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8BA);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL4(0x0604CD68, r8, r12, r6, 2);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8C0);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL2(0x0604CE3E, r11, r12);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(12, c2012);
        r6 = LD16(r11);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8CA);
        r0 = GCALL4(0x0604CFEC, r8, r12, r6, 2);
        r0 = LD16(sp - 96);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8DA);
        r0 = GCALL4(0x0604D35E, ((((short)r14) << 1) + r8), r13, 0x208, r0);
        r14 = r14 + r0;
        r5 = LD16(sp - 100);
        SETR(14, r14);
        SETSP((sp - 100));
        SETPR(0x0604C8E2);
        c2008 = R(8);
        SETR(8, r8);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL2(0x0604C1F0, 2, r5);
        SETR(8, c2008);
        SETR(10, c2010);
        SETR(11, c2011);
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604C918(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14, c5, c6, c1011, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r4;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 104));
    ST16(sp - 100, r5);
    r9 = (sp - 104) + 40;
    ST16(sp - 96, r6);
    r0 = GCALL1(0x06034B24, r9);
    r0 = LD16(sp - 96);
    r13 = r0;
    r3 = LD16((((short)r13) << 1) + r8);
    ST16(sp - 104, r3);
    ST16(0x060DFE14, 0x190);
    ST32((sp - 108), (sp - 104));
    ST32((sp - 112), 100);
    r0 = LD16(sp - 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETSP((sp - 112));
    SETPR(0x0604C966);
    r0 = GCALL4(0x060589EC, 0x205, 1, 24, r0);
    SETSP((sp - 104));
    r4 = LD16(sp - 104);
    r13 = r13 + r0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETPR(0x0604C970);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL1(0x0604C11E, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    r14 = -30000;
    r12 = 0;
    r6 = 0x060C0640;
    ST32(sp - 96, 0x060C0640);
    r5 = 10;
    r7 = 0 + r9;
    r4 = 3;
    while (!(((short)r12) >= r5)) {
        POLL();
        r2 = LD8(r6);
        if (!(((r2 & 255) & r4) == 0)) {
            r10 = (short)r14;
            r11 = LD16(r7);
            if (r10 >= r11) {
                r14 = r10;
            } else {
                r14 = r11;
            }
        }
        r12 = r12 + 1;
        r7 = r7 + 2;
        r6 = r6 + 1;
    }
    r11 = 0;
    r7 = 0;
    r6 = (short)0;
    ST32(sp - 92, r6);
    r12 = (sp - 104) + 16;
    r2 = LD32(sp - 96);
    r6 = r6 + 0x060C064A;
    r10 = (((short)0) << 1) + r9;
    r9 = LD32(sp - 92);
    r9 = r9 + r2;
    while (!(((short)r7) >= r5)) {
        POLL();
        r3 = LD8(r9);
        c5 = ((r3 & 255) & r4) == 0;
        c1011 = c5;
        if (!(c5)) {
            r1 = LD16(r10);
            c6 = r1 == ((short)r14);
            c1011 = c6;
            if (c6) {
                r3 = LD8(r6);
                r0 = (short)r11;
                ST16((r0 << 1) + r12, (r3 & 255));
                r11 = r11 + 1;
                c1011 = (unsigned)r0 >> 31;
            }
        }
        r7 = r7 + 1;
        r6 = r6 + 1;
        r10 = r10 + 2;
        r9 = r9 + 1;
    }
    ST16((((short)r11) << 1) + r12, -1);
    r11 = (short)r11;
    if ((r11 & r11) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 104));
        SETPR(0x0604CA64);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r4 = LD16(sp - 104);
        SETR(13, r13);
        SETSP((sp - 104));
        SETPR(0x0604CA6A);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL1(0x0604C168, r4);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
    } else {
        r0 = LD16(sp - 100);
        r11 = (((short)r13) << 1) + r8;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 104));
        SETPR(0x0604CA26);
        r0 = GCALL4(0x0604CC38, r11, r12, r0, 3);
        r13 = r13 + r0;
        r6 = LD16(r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 104));
        SETPR(0x0604CA32);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL4(0x0604CD68, r8, r12, r6, 3);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 104));
        SETPR(0x0604CA38);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL2(0x0604CE3E, r11, r12);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(12, c2012);
        r6 = LD16(r11);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 104));
        SETPR(0x0604CA42);
        r0 = GCALL4(0x0604CFEC, r8, r12, r6, 3);
        r0 = LD16(sp - 100);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 104));
        SETPR(0x0604CA52);
        r0 = GCALL4(0x0604D35E, ((((short)r13) << 1) + r8), r14, 0x208, r0);
        r13 = r13 + r0;
        r5 = LD16(sp - 104);
        SETR(13, r13);
        SETSP((sp - 104));
        SETPR(0x0604CA5A);
        c2008 = R(8);
        SETR(8, r8);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL2(0x0604C1F0, 3, r5);
        SETR(8, c2008);
        SETR(10, c2010);
        SETR(11, c2011);
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r13;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604CA80(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14, c2, c3, c4, c1007, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r8 = R(8);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 108));
    ST16(sp - 104, r5);
    ST16(sp - 100, r6);
    r10 = r4;
    r0 = GCALL0(0x0604CBD2);
    r9 = (short)r0;
    r0 = LD16(sp - 100);
    r12 = r0;
    r3 = LD16((((short)r12) << 1) + r10);
    ST16(sp - 108, r3);
    ST16(0x060DFE14, 0x190);
    ST32((sp - 112), (sp - 108));
    ST32((sp - 116), 100);
    r0 = LD16(sp - 104);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETSP((sp - 116));
    SETPR(0x0604CAC8);
    r0 = GCALL4(0x060589EC, 0x206, 1, 24, r0);
    SETSP((sp - 108));
    r12 = r12 + r0;
    r4 = LD16(sp - 108);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETPR(0x0604CAD2);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL1(0x0604C11E, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    r8 = (sp - 108) + 36;
    r13 = 10;
    r14 = 0;
    do {
        ST32((sp - 112), ((((short)r14) << 2) + r8));
        SETSP((sp - 112));
        r0 = GCALL1(0x0604CC00, r14);
        r1 = LD32((sp - 112));
        r14 = r14 + 1;
        ST32(r1, ((short)r0));
    } while (AGAIN(!(((short)r14) >= r13)));
    r11 = 0;
    r4 = 0;
    r5 = ((short)0) + 0x060C064A;
    r6 = (((short)0) << 2) + r8;
    r8 = 3;
    ST32(sp - 100, r6);
    r14 = (sp - 108) + 12;
    r7 = r6;
    while (!(((short)r4) >= r13)) {
        POLL();
        r2 = LD8(0x060C0640 + ((short)r4));
        c2 = ((r2 & 255) & r8) == 0;
        c1007 = c2;
        if (!(c2)) {
            r0 = LD32(r7);
            c3 = (r0 & r0) == 0;
            c1007 = c3;
            if (!(c3)) {
                r1 = LD32(r6);
                c4 = r1 == r9;
                c1007 = c4;
                if (c4) {
                    r3 = LD8(r5);
                    r0 = (short)r11;
                    ST16((r0 << 1) + r14, (r3 & 255));
                    r11 = r11 + 1;
                    c1007 = (unsigned)r0 >> 31;
                }
            }
        }
        r4 = r4 + 1;
        r5 = r5 + 1;
        r6 = r6 + 4;
        r7 = r7 + 4;
    }
    ST16((((short)r11) << 1) + r14, -1);
    if ((r9 & r9) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 108));
        SETPR(0x0604CBB6);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r4 = LD16(sp - 108);
        SETR(12, r12);
        SETSP((sp - 108));
        SETPR(0x0604CBBC);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL1(0x0604C168, r4);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
    } else {
        r0 = LD16(sp - 104);
        r13 = (((short)r12) << 1) + r10;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 108));
        SETPR(0x0604CB78);
        r0 = GCALL4(0x0604CC38, r13, r14, r0, 4);
        r6 = LD16(r13);
        r12 = r12 + r0;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 108));
        SETPR(0x0604CB84);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL4(0x0604CD68, r10, r14, r6, 4);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 108));
        SETPR(0x0604CB8A);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL2(0x0604CE3E, r13, r14);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(12, c2012);
        r6 = LD16(r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 108));
        SETPR(0x0604CB94);
        r0 = GCALL4(0x0604CFEC, r10, r14, r6, 4);
        r0 = LD16(sp - 104);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 108));
        SETPR(0x0604CBA4);
        r0 = GCALL4(0x0604D35E, ((((short)r12) << 1) + r10), r9, 0x208, r0);
        r5 = LD16(sp - 108);
        r12 = r12 + r0;
        SETR(12, r12);
        SETSP((sp - 108));
        SETPR(0x0604CBAC);
        c2008 = R(8);
        SETR(8, r8);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL2(0x0604C1F0, 4, r5);
        SETR(8, c2008);
        SETR(10, c2010);
        SETR(11, c2011);
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r12;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604CC66(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = 0;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = 0;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r9 = r5;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 56));
    ST32(sp - 48, r4);
    ST16(sp - 56, r6);
    ST16(sp - 52, r7);
    r4 = 0;
    while (1) {
        r3 = LD16((((short)r4) << 1) + r9);
        if (r3 >= 0) {
            POLL();
            r4 = r4 + 1;
            continue;
        } else {
            break;
        }
    }
    SETSP((sp - 56));
    r0 = DIVS(128, ((short)r4));
    ST16(sp - 44, r0);
    r8 = 2;
    r10 = 0x060C381C;
    r14 = r13;
    while (1) {
        r3 = LD16((((short)r14) << 1) + r9);
        if (r3 >= 0) {
            POLL();
            r12 = LD16((((short)r14) << 1) + r9);
            ST16(sp - 40, ((~r14) & 1));
            ST16(0x060DFE14, (((r12 << 2) << 2) + 0x200));
            r2 = LD32(sp - 48);
            r4 = (((short)r11) << 1) + r2;
            r0 = LD16(r4);
            ST16(62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r10), r13);
            r2 = LD16(r4);
            ST16(38 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10), r8);
            ST32((sp - 60), r4);
            r0 = LD16(sp - 40);
            r3 = LD16((sp + 2));
            ST32((sp - 64), ((r0 + r3) + 0x163));
            r0 = LD16(sp - 52);
            r7 = r0;
            r0 = LD16(sp - 56);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 64));
            SETPR(0x0604CD1C);
            r0 = GCALL4(0x0605895E, (((((r12 << 2) << 2) + r12) << 1) + 238), 0, r0, r7);
            SETSP((sp - 56));
            r11 = r11 + r0;
            r3 = LD16(sp - 56);
            r14 = r14 + 1;
            r0 = LD16(sp - 44);
            ST16(sp - 56, (r3 + r0));
            continue;
        } else {
            break;
        }
    }
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r11;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604CD68(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r0 = r7;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = r6;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    ST32((sp - 28), MACL());
    SETSP((sp - 28));
    SETSP((sp - 40));
    ST32(sp - 40, r5);
    ST8(sp - 36, r0);
    r12 = r4;
    if (!((((short)r13) & ((short)r13)) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 40));
        SETPR(0x0604CD8C);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL1(0x0604C3C8, r12);
        SETR(10, c2010);
        SETR(11, c2011);
        r5 = LD32(sp - 40);
        r4 = (short)r13;
        r5 = LD16(r5);
        ST32(sp - 32, r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 40));
        SETPR(0x0604CDA6);
        r0 = GCALL2(0x06068A8E, r4, (((((r5 << 2) << 2) + r5) << 1) + 248));
        r11 = 0x060C381C;
        r14 = (((r13 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(62 + r14, 0x100);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, 0x060C381C);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0604CDBC);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, 0x060C381C);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x0604C416, r12);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r13 = 0x06006D36;
        SETR(11, 0x060C381C);
        SETR(12, r12);
        SETR(13, 0x06006D36);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0604CDC2);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, 0x060C381C);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 5);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r5 = LD32(sp - 40);
        r5 = LD16(r5);
        r4 = LD32(sp - 32);
        SETR(11, 0x060C381C);
        SETR(12, r12);
        SETR(13, 0x06006D36);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0604CDDA);
        r0 = GCALL2(0x06068A8E, r4, (((((r5 << 2) << 2) + r5) << 1) + 251));
        ST16(62 + r14, 0);
        ST16(0x060DFE14, 0x1B0);
        r0 = LD8(sp - 36);
        r10 = ((r0 << 1) + r12) + 30;
        ST32((sp - 44), r10);
        ST32((sp - 48), 0x17C);
        r0 = LD16(r14 + 18);
        r7 = r0 - 14;
        r0 = LD16(r14 + 16);
        SETR(10, r10);
        SETR(11, 0x060C381C);
        SETR(13, 0x06006D36);
        SETSP((sp - 48));
        SETPR(0x0604CE0A);
        r0 = GCALL4(0x0605895E, 0x213, 1, (r0 - 12), r7);
        SETSP((sp - 40));
        r14 = 0;
        r12 = 6;
        do {
            r2 = LD16(r10);
            ST16(38 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r11), (-r14));
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0604CE26);
            SETIN(0, 38);
            r0 = GCALL1(r13, 5);
            r14 = r14 + 1;
        } while (AGAIN(!(r14 >= r12)));
    }
    SETSP((sp - 28));
    SETMACL(LD32((sp - 28)));
    SETSP((sp - 24));
    SETPR(LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0604CE3E(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r8, r9, r10, r11, r12, r13, r14, c5, c19, c21, c1023, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 92));
    ST32(sp - 88, r4);
    ST32(sp - 92, r5);
    r3 = LD32(sp - 88);
    r1 = LD16(r3);
    if (!((r1 & r1) == 0)) {
        r11 = 1;
        r5 = 1;
        r10 = (sp - 92) + 32;
        r13 = (sp - 92) + 8;
        r4 = ((short)1) << 1;
        while (1) {
            r2 = LD32(sp - 92);
            r1 = LD16(((((short)r5) << 1) + r2));
            if (r1 >= 0) {
                POLL();
                ST16(r10 + r4, 4);
                ST16((r4 + r13), (((r11 << 2) + r11) + 40));
                r11 = r11 + 1;
                r5 = r5 + 1;
                r4 = r4 + 2;
                continue;
            } else {
                break;
            }
        }
        r11 = r11 - 1;
        while (!((((short)r11) & ((short)r11)) == 0)) {
            POLL();
            r14 = 1;
            while (1) {
                r2 = LD32(sp - 92);
                r1 = LD16(((((short)r14) << 1) + r2));
                if (r1 >= 0) {
                    POLL();
                    r3 = LD16((((short)r14) << 1) + r10);
                    c5 = (r3 & r3) == 0;
                    c1023 = c5;
                    if (!(c5)) {
                        r4 = LD32(sp - 92);
                        r5 = ((short)r14) << 1;
                        r3 = LD16((r5 + r13));
                        r4 = LD16((r4 + r5));
                        if (!(r3 > 30)) {
                            r6 = LD16((((short)r14) << 1) + r13);
                            r5 = r6 - 15;
                            if (r5 >= 0) {
                                r1 = r5;
                            } else {
                                r1 = 15 - r6;
                            }
                            SETSP((sp - 92));
                            r0 = DIVS(((-r1) + 15), 4);
                            r12 = (short)r0 * (short)r0;
                        } else {
                            r12 = 0;
                        }
                        r8 = (((((short)r4) << 2) << 2) + ((short)r4)) << 1;
                        r3 = LD32(sp - 88);
                        r9 = (((short)r14) << 1) + r3;
                        if ((((short)r12) & ((short)r12)) == 0) {
                            r4 = LD16(r9);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 92));
                            SETPR(0x0604CF50);
                            r0 = GCALL2(0x06068A8E, r4, (238 + r8));
                        } else {
                            r4 = LD16(r9);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 92));
                            SETPR(0x0604CF30);
                            r0 = GCALL2(0x06068A8E, r4, (0x100 + r8));
                            if (!((r0 & r0) == 0)) {
                                if (((short)r14) == 1) {
                                    SETSP((sp - 92));
                                    r0 = GCALL1(0x0600996A, 0x115);
                                }
                            }
                        }
                        r3 = LD32(sp - 88);
                        r4 = ((short)r14) << 1;
                        r3 = LD16((r3 + r4));
                        ST16(0x060C3842 + (((r3 & 0xFFFF) * 84) & 0xFFFF), (2 - r12));
                        r1 = LD16((r4 + r13));
                        if ((r1 & r1) == 0) {
                            r4 = ((short)r14) << 1;
                            ST16(r13 + r4, 40);
                            r5 = r4 + r10;
                            r2 = LD16(r5);
                            ST16(r5, (r2 - 1));
                            r0 = LD16(r5);
                            c21 = (r0 & r0) == 0;
                            c1023 = c21;
                            if (c21) {
                                r11 = r11 - 1;
                                c1023 = 1;
                            }
                        } else {
                            r0 = (short)r14;
                            c19 = (unsigned)r0 >> 31;
                            r0 = r0 << 1;
                            r3 = LD16(r0 + r13);
                            ST16(r0 + r13, (r3 - 1));
                            c1023 = c19;
                        }
                    }
                    r14 = r14 + 1;
                    continue;
                } else {
                    break;
                }
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 92));
            SETPR(0x0604CFB0);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            c2012 = R(12);
            SETR(12, r12);
            r0 = GCALL1(0x06006D36, 2);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
        }
        SETSP((sp - 36));
        SETMACL(LD32((sp - 36)));
        SETSP((sp - 32));
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return;
    } else {
        SETSP((sp - 36));
        SETMACL(LD32((sp - 36)));
        SETSP((sp - 32));
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604CFEC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r0 = r7;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r10 = r6;
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    ST32((sp - 32), MACL());
    SETSP((sp - 32));
    SETSP((sp - 48));
    ST32(sp - 36, r4);
    ST32(sp - 48, r5);
    ST8(sp - 40, r0);
    if (!((((short)r10) & ((short)r10)) == 0)) {
        SETSP((sp - 48));
        r0 = GCALL1(0x0600996A, 0x114);
        r0 = LD8(sp - 40);
        r3 = LD32(sp - 36);
        r13 = ((r0 << 1) + r3) + 30;
        ST32(sp - 44, r13);
        r1 = LD16(r13);
        r13 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 48));
        r0 = GCALL2(0x0606AAC8, r13, 7);
        r9 = 0x06006D36;
        r12 = 15;
        r11 = 128;
        r14 = 0;
        ST16(80 + r13, 12);
        do {
            r0 = 77;
            r3 = LD8(77 + r13);
            ST8(77 + r13, (r3 + r14));
            r4 = 2;
            if ((r14 & r12) == 0) {
                r0 = 38;
                r3 = LD16(38 + r13);
                ST16(38 + r13, (r3 - 1));
            }
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0604D064);
            SETIN(0, r0);
            r0 = GCALL1(r9, r4);
            r14 = r14 + 1;
        } while (AGAIN(!(r14 >= r11)));
        r4 = LD32(sp - 44);
        r4 = LD16(r4);
        SETR(10, r10);
        SETSP((sp - 48));
        SETPR(0x0604D074);
        r0 = GCALL2(0x06068A8E, r4, 0);
        r5 = LD32(sp - 48);
        r5 = LD16(r5);
        SETR(10, r10);
        SETSP((sp - 48));
        SETPR(0x0604D08C);
        r0 = GCALL2(0x06068A8E, ((short)r10), (((((r5 << 2) << 2) + r5) << 1) + 238));
        r0 = 0x060C385A;
        ST16(0x060C385A + (((r10 & 0xFFFF) * 84) & 0xFFFF), 0);
    }
    SETSP((sp - 32));
    SETMACL(LD32((sp - 32)));
    SETSP((sp - 28));
    SETPR(LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604D0AE(int r4, int r5)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r8 = R(8);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r12 = 0;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = r5;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r9 = r4;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 44));
    r4 = 0;
    goto L0604D0CE;
    L0604D0CC:
    r4 = r4 + 1;
    L0604D0CE:
    r0 = ((short)r4) << 1;
    r3 = LD16(r0 + r11);
    if (r3 >= 0) {
        POLL();
        goto L0604D0CC;
    }
    if (!(((short)r4) > 6)) {
        goto L0604D1B8;
    }
    r13 = 0x060C381C;
    ST16(sp - 44, r12);
    L0604D0E4:
    r14 = r12;
    goto L0604D174;
    L0604D108:
    r4 = 1 & (~r14);
    r3 = LD16((((short)r14) << 1) + r9);
    ST16(((((r3 & 0xFFFF) * 84) & 0xFFFF) + r13) + 4, (0x15E + r4));
    if ((((short)r4) & ((short)r4)) == 0) {
        goto L0604D172;
    }
    r8 = ((short)r14) << 1;
    r0 = LD16(r11 + r8);
    ST16(sp - 40, r0);
    r10 = r8 + r9;
    r0 = LD16(sp - 40);
    r4 = LD16(r10);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0604D14E);
    r0 = GCALL2(0x06068A8E, r4, (238 + ((((r0 << 2) << 2) + r0) << 1)));
    r2 = LD16(r10);
    ST16(62 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r13), 0x100);
    r2 = LD16(r10);
    r3 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r13;
    r0 = LD16(r3 + 18);
    ST16(r3 + 18, (r0 + 1));
    L0604D172:
    r14 = r14 + 1;
    L0604D174:
    r3 = LD16((((short)r14) << 1) + r11);
    if (r3 >= 0) {
        POLL();
        goto L0604D108;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 44));
    SETPR(0x0604D184);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 3);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r2 = LD16(sp - 44);
    r2 = r2 + 1;
    ST16(sp - 44, r2);
    if (!(((short)r2) >= 8)) {
        POLL();
        goto L0604D0E4;
    }
    r5 = r12;
    r4 = 0 + r9;
    goto L0604D1AE;
    L0604D19A:
    r2 = LD16(r4);
    r5 = r5 + 1;
    r4 = r4 + 2;
    ST16(62 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r13), r12);
    L0604D1AE:
    r0 = ((short)r5) << 1;
    r3 = LD16(r0 + r11);
    if (r3 >= 0) {
        POLL();
        goto L0604D19A;
    }
    L0604D1B8:
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604D1CE(int r4, int r5)
{
    int r0, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r12 = R(12);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 72));
    ST32(sp - 52, r5);
    ST16(sp - 68, 0);
    r9 = r4;
    while (1) {
        r0 = LD16(sp - 68);
        r3 = LD32(sp - 52);
        r2 = LD16(((r0 << 1) + r3));
        if (r2 >= 0) {
            POLL();
            r0 = LD16(sp - 68);
            ST16(sp - 68, (r0 + 1));
            continue;
        } else {
            break;
        }
    }
    r0 = LD16(sp - 68);
    ST16(sp - 64, r0);
    ST16(0x060DFE14, 0x1A0);
    r10 = 0x060C381C;
    ST16(sp - 48, r14);
    ST16(sp - 72, r14);
    while (1) {
        r13 = r14;
        r0 = LD16(sp - 68);
        r11 = r0;
        r4 = ((0 + r11) << 1) + r9;
        ST32(sp - 60, r4);
        ST32(sp - 56, 0);
        r8 = r4;
        if (r11 > 0) {
            do {
                r2 = LD16(sp - 72);
                if (!(r2 == (((((short)r13) << 2) << 2) - ((short)r13)))) {
                    r2 = LD16(sp - 72);
                    r3 = LD32(sp - 56);
                    if (r2 > r3) {
                        r12 = LD32(sp - 60);
                        r2 = LD16(r12);
                        r12 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r10;
                        r2 = LD16(60 + r12);
                        if ((r2 & 0xFFFF) >= 0xFF00) {
                            r0 = LD16(sp - 48);
                            ST16(sp - 48, (r0 + 1));
                            r4 = LD16(r8);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 72));
                            SETPR(0x0604D314);
                            r0 = GCALL2(0x06068A8E, r4, 0);
                            ST16(38 + r12, r14);
                            ST16(60 + r12, r14);
                        }
                    }
                } else {
                    r4 = ((short)r13) << 1;
                    r0 = LD16(r9 + r4);
                    ST16(sp - 44, r0);
                    r3 = LD32(sp - 52);
                    r12 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r10;
                    r2 = LD16((r4 + r3));
                    ST16(32 + (sp - 72), r2);
                    r5 = LD16(32 + (sp - 72));
                    r0 = LD16(sp - 44);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 72));
                    SETPR(0x0604D284);
                    r0 = GCALL2(0x06068A8E, r0, (((((r5 << 2) << 2) + r5) << 1) + 235));
                    ST16(36 + r12, r14);
                    ST16(38 + r12, r14);
                    r0 = LD16(sp - 64);
                    ST32((sp - 76), ((r0 << 1) + r9));
                    ST32((sp - 80), 0x190);
                    r0 = LD16(r12 + 18);
                    r7 = r0;
                    r0 = LD16(r12 + 16);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 80));
                    SETPR(0x0604D2A8);
                    r0 = GCALL4(0x0605895E, 34, r14, r0, r7);
                    SETSP((sp - 72));
                    r3 = r0;
                    r0 = LD16(sp - 64);
                    ST16(sp - 64, (r0 + r3));
                    r3 = LD16(((((short)r13) + r11) << 1) + r9);
                    ST16(38 + ((((r3 & 0xFFFF) * 84) & 0xFFFF) + r10), 8);
                }
                r3 = LD32(sp - 60);
                r13 = r13 + 1;
                ST32(sp - 60, (r3 + 2));
                r2 = LD32(sp - 56);
                ST32(sp - 56, (r2 + 15));
                r8 = r8 + 2;
            } while (AGAIN(!(((short)r13) >= r11)));
        }
        r0 = LD16(sp - 48);
        if (r0 == r11) {
            break;
        } else {
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 72));
            SETPR(0x0604D33E);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            c2012 = R(12);
            SETR(12, r12);
            r0 = GCALL1(0x06006D36, 2);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
            r2 = LD16(sp - 72);
            ST16(sp - 72, (r2 + 1));
        }
        POLL();
    }
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604D35E(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r7;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r12 = 0;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = 128;
    r10 = r4;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 44));
    ST16(sp - 40, r5);
    ST16(sp - 44, r6);
    ST16(0x060DFE14, 0x190);
    ST32((sp - 48), r10);
    ST32((sp - 52), 0x140);
    r0 = LD16(sp - 44);
    SETR(10, r10);
    SETR(11, 128);
    SETR(12, 0);
    SETR(13, 0);
    SETR(14, r14);
    SETSP((sp - 52));
    SETPR(0x0604D39C);
    r0 = GCALL4(0x060589EC, r0, 1, 128, r14);
    SETSP((sp - 44));
    r13 = 0 + r0;
    ST16(0x060DFE14, 0x370);
    ST32((sp - 48), ((((short)r13) << 1) + r10));
    ST32((sp - 52), 0x14A);
    r0 = LD16(sp - 40);
    ST32((sp - 56), r0);
    r0 = LD16(sp - 44);
    r7 = r14;
    if (!(r0 == 0x208)) {
        r6 = 0;
    } else {
        r6 = 4;
    }
    SETR(10, r10);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 56));
    SETPR(0x0604D3D2);
    r0 = GCALL4(0x0605874E, 162, 1, (r6 + r11), r7);
    SETSP((sp - 44));
    r8 = 0x06006D36;
    r9 = 0x060C381C;
    r14 = 0x100;
    r13 = r13 + r0;
    while (((short)r14) >= 0) {
        POLL();
        r11 = ((((((short)r14) >> 1) >> 1) >> 1) >> 1) + 1;
        r5 = r12;
        r6 = (short)r13;
        r4 = 0 + r10;
        if (r6 > 0) {
            do {
                r2 = LD16(r4);
                r0 = 36;
                r5 = r5 + 1;
                ST16(36 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r9), r14);
                r4 = r4 + 2;
            } while (AGAIN(!(((short)r5) >= r6)));
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0604D43E);
        SETIN(0, r0);
        r0 = GCALL3(r8, 2, r5, r6);
        r14 = r14 - r11;
    }
    SETSP((sp - 44));
    r0 = GCALL1(0x0600996A, 0x107);
    SETSP((sp - 44));
    r0 = GCALL1(0x0600996A, 0x113);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r13;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604D94E(int r4, int r5, int r6)
{
    int r0, r2, r7;
    FRAME(sp, 228);

    r0 = COPYB((sp - 228), 0x060B22DC, 220);
    r7 = 10;
    if (((short)r5) >= 0) {
        r5 = r5 + 1;
    } else {
        r5 = 0;
    }
    if (((short)r5) > r7) {
        r5 = r7;
    }
    r7 = ((((r4 & 0xFFFF) * 44) & 255) + (sp - 228)) + ((((short)r5) << 1) << 1);
    r2 = LD16(r7);
    ST16(r6, r2);
    r0 = LD16(r7 + 2);
    ST16(r6 + 2, r0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604D9A0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 0);
    r0 = GCALL2(0x06008ECA, 29, 0x320);
    r0 = GCALL2(0x06008ECA, 30, 0x330);
    r0 = GCALL2(0x06009380, 3, 0x370);
    r0 = GCALL2(0x06009380, 4, 0x370);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06068BDC, 0x161);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604DC24(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = r4;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r10 = r5;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r9 = r7;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 56));
    ST16(sp - 52, r6);
    r8 = LD16(r11);
    r0 = LD16(sp - 52);
    r0 = GCALL4(0x0604D9D0, ((short)r9), ((short)r10), r0, (sp - 44));
    r13 = r0;
    r0 = GCALL1(0x06008A96, 1);
    r3 = (short)r9;
    ST32(sp - 48, r3);
    r12 = (short)r13;
    if (!((((short)r9) & ((short)r9)) == 0)) {
        if (r3 >= 2) {
            SETR(8, r8);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x0604DCBE);
            r0 = GCALL1(0x06068BDC, r12);
        } else {
            SETR(8, r8);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x0604DCB4);
            r0 = GCALL2(0x06068BA4, r12, (r12 + 2));
        }
    } else {
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0604DC6E);
        r0 = GCALL1(0x06068BDC, r12);
    }
    r3 = LD16(0x060C1798);
    r9 = 0x0605895E;
    ST16(0x060DFE14, r3);
    r0 = LD16(sp - 44);
    if ((r0 & r0) == 0) {
        ST32((sp - 60), r11);
        r5 = 1;
        r4 = 0;
        r7 = 160;
        ST32((sp - 64), 0x1E6);
        r6 = 176;
    } else {
        r5 = 1;
        ST32((sp - 60), r11);
        r7 = 160;
        ST32((sp - 64), 0x1E6);
        r6 = 176;
        r4 = r13;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 64));
    SETPR(0x0604DCF4);
    SETIN(0, r0);
    r0 = GCALL4(r9, r4, r5, r6, r7);
    SETSP((sp - 56));
    r14 = r14 + r0;
    r0 = LD32(sp - 48);
    if (!(r0 == 2)) {
        r2 = 1;
    } else {
        r2 = 0;
    }
    r0 = LD16(sp - 52);
    ST16(sp - 52, (r0 - r2));
    r0 = LD16(sp - 52);
    ST32(sp - 56, r0);
    r13 = 0;
    if (r0 > 0) {
        do {
            SETSP((sp - 56));
            r0 = GCALL2(0x0604D47C, r10, r13);
            if (!((((short)r0) & ((short)r0)) == 0)) {
                SETSP((sp - 56));
                r0 = GCALL3(0x0604D94E, r10, r13, (sp - 40));
                ST32((sp - 60), ((((short)r14) << 1) + r11));
                ST32((sp - 64), 0x1E7);
                r0 = LD16(sp - 38);
                r7 = r0;
                r0 = LD16(sp - 40);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 64));
                SETPR(0x0604DD4C);
                SETIN(0, r0);
                r0 = GCALL4(r9, 0x19E, 0, (r0 + 169), (r7 + 153));
                SETSP((sp - 56));
                r14 = r14 + r0;
            }
            r2 = LD32(sp - 56);
            r13 = r13 + 1;
        } while (AGAIN(!(((short)r13) >= r2)));
    }
    r0 = LD32(sp - 48);
    if (r0 == 1) {
        r11 = 0x06006D36;
        SETR(8, r8);
        SETR(11, 0x06006D36);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0604DD66);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, 0x06006D36);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 61);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r4 = (short)r8;
        ST32(sp - 56, r4);
        SETR(8, r8);
        SETR(11, 0x06006D36);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0604DD72);
        r0 = GCALL2(0x06068A8E, r4, (r12 + 1));
        r13 = 0xFF00;
        r10 = 0x060C381C;
        r9 = ((r8 & 0xFFFF) * 84) & 0xFFFF;
        ST16(62 + (r9 + 0x060C381C), 128);
        r8 = r9 + 0x060C381C;
        while (1) {
            r0 = 60;
            r2 = LD16(60 + r8);
            if (!((r2 & 0xFFFF) >= r13)) {
                POLL();
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 56));
                SETPR(0x0604DDC4);
                SETIN(0, r0);
                r0 = GCALL1(r11, 2);
                continue;
            } else {
                break;
            }
        }
        SETSP((sp - 56));
        r0 = GCALL1(0x0600996A, 45);
        r4 = LD32(sp - 56);
        SETR(9, r9);
        SETR(10, r10);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0604DDE0);
        r0 = GCALL2(0x06068A8E, r4, (r12 + 2));
        ST16(62 + (r9 + r10), 0x100);
    }
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604DF66(int r4, int r5, int r6)
{
    int r0, r1, r2, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETSP((sp - 32));
    ST32(sp - 24, r4);
    ST16(sp - 28, r5);
    ST16(sp - 32, r6);
    r0 = LD8(0x060C0654);
    if ((r0 & r0) == 0) {
        r4 = 0x1A1;
    } else {
        r4 = 0x19F;
    }
    ST16(0x060DFE14, 0x330);
    r1 = LD32(sp - 24);
    r1 = r1 + 10;
    ST32(sp - 20, r1);
    ST32((sp - 36), r1);
    ST32((sp - 40), 0x1E7);
    SETSP((sp - 40));
    SETPR(0x0604DFA4);
    r0 = GCALL4(0x0605895E, r4, 0, 170, 144);
    r14 = LD32(sp - 20);
    r0 = LD16(sp - 32);
    r2 = LD16(r14);
    r5 = r0;
    r0 = LD16(sp - 28);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    SETSP((sp - 40));
    r0 = GCALL3(0x0604D94E, r0, r5, (sp - 16));
    r0 = LD16(sp - 16);
    ST16((36 + r14), r0);
    r0 = LD16(sp - 14);
    ST16((38 + r14), r0);
    r0 = LD16(sp - 32);
    r4 = LD32(sp - 24);
    r6 = r0;
    r0 = LD16(sp - 28);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0604DFE0);
    r0 = GCALL3(0x0604DE00, r4, r0, r6);
    SETSP((sp - 40));
    r0 = GCALL2(0x0606AAC8, r14, 3);
    ST16(72 + r14, 7);
    ST16(74 + r14, 24);
    SETSP((sp - 12));
    SETMACL(LD32((sp - 12)));
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 74;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604E07C(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = r4;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r8 = r7;
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 48));
    ST16(sp - 48, r6);
    r3 = LD16(sp - 48);
    r9 = r5;
    if (!(r3 == ((short)r8))) {
        r5 = LD16(sp - 48);
        SETSP((sp - 48));
        r0 = GCALL3(0x0604D94E, r9, r5, (sp - 40));
        SETSP((sp - 48));
        r0 = GCALL3(0x0604D94E, r9, r8, (sp - 44));
        r0 = LD16(r13 + 10);
        r10 = 8;
        r11 = 0x100;
        r14 = 0;
        r12 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        do {
            r0 = LD16(sp - 40);
            r4 = r0;
            r0 = LD16(sp - 44);
            SETSP((sp - 48));
            r0 = HELPER((int)((r0 - ((short)r4)) * ((short)r14)) >> 8);
            r5 = r4 + r0;
            r0 = LD16(sp - 38);
            r4 = r0;
            r0 = LD16(sp - 42);
            SETSP((sp - 48));
            r0 = HELPER((int)((r0 - ((short)r4)) * ((short)r14)) >> 8);
            ST16(36 + r12, r5);
            ST16(38 + r12, (r4 + r0));
            SETSP((sp - 48));
            r0 = GCALL1(0x0604DFFE, r13);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0604E108);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            c2012 = R(12);
            SETR(12, r12);
            r0 = GCALL1(0x06006D36, 2);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
            r14 = r14 + r10;
        } while (AGAIN(!(((short)r14) > r11)));
        SETR(13, r13);
        SETSP((sp - 48));
        SETPR(0x0604E118);
        r0 = GCALL3(0x0604DE00, r13, r9, r8);
    }
    SETSP((sp - 48));
    r0 = GCALL1(0x0604DFFE, r13);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604E132(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETSP((sp - 20));
    r0 = LD16(r4 + 10);
    r14 = r0;
    r13 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r2 = LD16(50 + r13);
    ST16(sp - 20, r2);
    r5 = LD16(sp - 20);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x0604E15C);
    r0 = GCALL2(0x06068A8E, ((short)r14), (r5 + 1));
    ST16(68 + r13, 0x100);
    ST16(70 + r13, 0x100);
    SETSP((sp - 16));
    SETMACL(LD32((sp - 16)));
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 41);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604E176(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c0, c1, c1003, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r6;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r12 = r5;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 40));
    ST32(sp - 40, r4);
    ST16(sp - 36, r7);
    r0 = GCALL1(0x0604D55E, r12);
    r0 = LD16(sp - 36);
    c0 = (((short)r12) & ((short)r12)) == 0;
    r11 = r0 - 1;
    c1003 = c0;
    if (!(c0)) {
        r8 = -1;
    } else {
        r0 = LD16(42 + (sp - 40));
        c1 = r0 == 2;
        c1003 = c1;
        if (c1) {
            r8 = -1;
        } else {
            r8 = 0;
        }
    }
    r9 = 0x0600996A;
    r10 = 0xE00;
    while (1) {
        SETSP((sp - 40));
        r0 = GCALL0(0x0602B9EC);
        r13 = r14;
        if ((r0 & r10) == 0) {
            SETSP((sp - 40));
            r0 = GCALL0(0x0602BA34);
            r6 = r11;
            SETSP((sp - 40));
            r0 = GCALL4(0x0604E250, r12, r13, r6, r0);
            r14 = r0;
            if (((short)r8) > ((short)r14)) {
                r14 = r13;
            }
            if (!(((short)r14) == ((short)r13))) {
                SETSP((sp - 40));
                r5 = R(5);
                SETIN(0, r0);
                r0 = GCALL3(r9, 4, r5, r6);
            }
            r4 = LD32(sp - 40);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0604E224);
            r0 = GCALL4(0x0604E07C, r4, r12, r13, r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0604E22A);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            c2012 = R(12);
            SETR(12, r12);
            r0 = GCALL1(0x06006D36, 2);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
            POLL();
            continue;
        } else {
            r5 = r14;
            SETSP((sp - 40));
            r0 = GCALL2(0x0604D47C, r12, r5);
            r0 = (short)r0;
            if ((r0 & r0) == 0) {
                break;
            } else {
                r0 = LD16(42 + (sp - 40));
                if (r0 == 2) {
                    SETSP((sp - 40));
                    r0 = GCALL0(0x0602BA34);
                    r6 = r11;
                    SETSP((sp - 40));
                    r0 = GCALL4(0x0604E250, r12, r13, r6, r0);
                    r14 = r0;
                    if (((short)r8) > ((short)r14)) {
                        r14 = r13;
                    }
                    if (!(((short)r14) == ((short)r13))) {
                        SETSP((sp - 40));
                        r5 = R(5);
                        SETIN(0, r0);
                        r0 = GCALL3(r9, 4, r5, r6);
                    }
                    r4 = LD32(sp - 40);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 40));
                    SETPR(0x0604E224);
                    r0 = GCALL4(0x0604E07C, r4, r12, r13, r14);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 40));
                    SETPR(0x0604E22A);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL1(0x06006D36, 2);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                    POLL();
                    continue;
                } else {
                    if (((short)r14) == ((short)r11)) {
                        break;
                    } else {
                        SETSP((sp - 40));
                        r0 = GCALL0(0x0602BA34);
                        r6 = r11;
                        SETSP((sp - 40));
                        r0 = GCALL4(0x0604E250, r12, r13, r6, r0);
                        r14 = r0;
                        if (((short)r8) > ((short)r14)) {
                            r14 = r13;
                        }
                        if (!(((short)r14) == ((short)r13))) {
                            SETSP((sp - 40));
                            r5 = R(5);
                            SETIN(0, r0);
                            r0 = GCALL3(r9, 4, r5, r6);
                        }
                        r4 = LD32(sp - 40);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 40));
                        SETPR(0x0604E224);
                        r0 = GCALL4(0x0604E07C, r4, r12, r13, r14);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 40));
                        SETPR(0x0604E22A);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                    }
                }
            }
        }
        POLL();
    }
    SETSP((sp - 40));
    SETIN(0, r0);
    r0 = GCALL2(r9, 5, r5);
    r4 = LD32(sp - 40);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0604E23A);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x0604E132, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604E380(int r4)
{
    int r0, r11, r12, r13, r14, c2011, c2012;
    ENTRY_SP(sp);

    r11 = R(11);
    r12 = R(12);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 24));
    r13 = 0x06006D36;
    ST16(sp - 24, r4);
    SETR(13, 0x06006D36);
    SETPR(0x0604E394);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 10);
    SETR(11, c2011);
    SETR(12, c2012);
    r11 = 0x06009F02;
    r12 = 4;
    r14 = 0;
    do {
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604E39E);
        r0 = GCALL0(r11);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604E3A2);
        r0 = GCALL1(r13, 3);
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) >= r12)));
    SETSP((sp - 24));
    SETPR(0x0604E3AE);
    r0 = GCALL1(r13, 30);
    r4 = LD16(sp - 24);
    SETSP((sp - 24));
    SETPR(0x0604E3B4);
    r0 = GCALL2(0x0604E3D0, r4, 0);
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604E3D0(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r7, r8, r9, r10, r11, r12, r13, r14, c3, c4, c5, c1009, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 252));
    r10 = 0x060D7E68;
    ST16(sp - 244, r5);
    r1 = LD16(0x060BF5EA);
    if ((r1 & r1) == 0) {
        r8 = (short)r4;
        r14 = 0x060C029D;
        r12 = 0x060C029C;
        r11 = 0;
        if (!(r8 == 1)) {
            if (!(r8 == 2)) {
                r13 = r11;
            } else {
                r13 = 1;
            }
            r9 = LD8(r12);
            r3 = LD8(r14);
            ST16(sp - 252, r3);
            r5 = LD8(r14);
            r4 = LD8(r12);
            SETSP((sp - 252));
            r0 = GCALL2(0x0604D47C, (r4 & 255), (r5 & 255));
            ST16(sp - 248, r0);
            if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                SETSP((sp - 252));
                r0 = GCALL1(0x0600996A, 1);
                r14 = (sp - 252) + 20;
                SETSP((sp - 252));
                r0 = GCALL2(0x060381EA, 90, r14);
                SETSP((sp - 252));
                r0 = GCALL2(0x060382E0, r14, 6);
                SETSP((sp - 252));
                r0 = GCALL2(0x0603830A, r14, 3);
                r0 = LD16(sp - 244);
                ST32(sp - 240, r0);
                if (r0 == -1) {
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E566);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL1(0x06006D36, 2);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                } else {
                    SETSP((sp - 252));
                    r0 = GCALL0(0x0604F07C);
                    r0 = LD16(sp - 244);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E538);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    r0 = GCALL2(0x0604F104, 24, r0);
                    SETR(8, c2008);
                    SETR(9, c2009);
                }
                SETSP((sp - 252));
                r0 = GCALL1(0x0604D922, r9);
                r4 = r9;
                if (!((((short)r0) & ((short)r0)) == 0)) {
                    r13 = 2;
                }
                SETSP((sp - 252));
                r0 = GCALL1(0x0604D8C4, r4);
                r8 = r0;
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 252));
                SETPR(0x0604E57C);
                r0 = GCALL0(0x0604D9A0);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 252));
                SETPR(0x0604E584);
                r0 = GCALL3(0x0604DA96, r9, r8, r13);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 252));
                SETPR(0x0604E58E);
                r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                ST16(sp - 248, r0);
                r6 = LD16(sp - 252);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 252));
                SETPR(0x0604E598);
                r0 = GCALL3(0x0604DF66, r14, r9, r6);
                r0 = LD16(sp - 248);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 252));
                SETPR(0x0604E5A8);
                r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                if (((short)r13) == 1) {
                    r7 = LD16(sp - 252);
                    r6 = LD16(sp - 252);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E5BA);
                    r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                    r2 = LD16(sp - 252);
                    ST16(sp - 252, (r2 + 1));
                }
                ST32((sp - 256), r13);
                r0 = LD16(sp - 252);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 256));
                SETPR(0x0604E5CE);
                r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                SETSP((sp - 252));
                r8 = r0;
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETPR(0x0604E5D8);
                r0 = GCALL1(0x06038370, r14);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETPR(0x0604E5DE);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06006D36, 2);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETPR(0x0604E5E2);
                r0 = GCALL0(0x0604DB5C);
                if (!(((short)r8) >= 0)) {
                    do {
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E5EC);
                        r0 = GCALL0(0x0604ED8E);
                        r3 = LD8(r12);
                        r13 = r0;
                        if (!(((short)r13) == (r3 & 255))) {
                            r2 = LD16(r10);
                            r8 = r11;
                            ST16(r10, (r2 | 0x100));
                            ST8(r12, r13);
                            ST8(0x060C179E, 1);
                        } else {
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0604D922, r13);
                            r4 = r13;
                            if ((((short)r0) & ((short)r0)) == 0) {
                                r9 = r11;
                            } else {
                                r9 = 2;
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0604D8C4, r4);
                            ST16(sp - 252, r0);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E614);
                            r0 = GCALL0(0x0604D9A0);
                            r5 = LD16(sp - 252);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E61C);
                            r0 = GCALL3(0x0604DA96, r13, r5, r9);
                            r6 = LD16(sp - 252);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E626);
                            r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                            ST16(sp - 248, r0);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E630);
                            r0 = GCALL3(0x0604DF66, r14, r13, -1);
                            r6 = LD16(sp - 252);
                            r0 = LD16(sp - 248);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E640);
                            r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                            ST32((sp - 256), r9);
                            r0 = LD16(sp - 252);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 256));
                            SETPR(0x0604E64E);
                            r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                            SETSP((sp - 252));
                            r8 = r0;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E658);
                            r0 = GCALL1(0x06038370, r14);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E65E);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E662);
                            r0 = GCALL0(0x0604DB5C);
                            ST8(0x060C179E, r11);
                        }
                    } while (AGAIN(!(((short)r8) >= 0)));
                }
                r0 = LD32(sp - 240);
                if (r0 == -1) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E6A8);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL1(0x06006D36, 2);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                } else {
                    r0 = LD16(sp - 244);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E69A);
                    c2009 = R(9);
                    SETR(9, r9);
                    r0 = GCALL2(0x0604F198, 24, r0);
                    SETR(9, c2009);
                    SETSP((sp - 252));
                    r0 = GCALL0(0x0604F0A6);
                }
                SETSP((sp - 252));
                r0 = GCALL1(0x06038268, r14);
                SETR(8, r8);
                SETSP((sp - 252));
                SETPR(0x0604E6B4);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06006D36, 2);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                SETR(8, r8);
                SETSP((sp - 252));
                SETPR(0x0604E6BC);
                r0 = GCALL2(0x06009B24, 1, 4);
                r0 = r8;
            } else {
                if (!(r8 == 1)) {
                    if (!(r8 == 2)) {
                        SETSP((sp - 252));
                        r0 = GCALL2(0x06009762, 1, 2);
                    } else {
                        r13 = 1;
                    }
                    SETSP((sp - 252));
                    r0 = GCALL1(0x0600996A, 1);
                    r14 = (sp - 252) + 20;
                    SETSP((sp - 252));
                    r0 = GCALL2(0x060381EA, 90, r14);
                    SETSP((sp - 252));
                    r0 = GCALL2(0x060382E0, r14, 6);
                    SETSP((sp - 252));
                    r0 = GCALL2(0x0603830A, r14, 3);
                    r0 = LD16(sp - 244);
                    ST32(sp - 240, r0);
                    if (r0 == -1) {
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E566);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                    } else {
                        SETSP((sp - 252));
                        r0 = GCALL0(0x0604F07C);
                        r0 = LD16(sp - 244);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E538);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        r0 = GCALL2(0x0604F104, 24, r0);
                        SETR(8, c2008);
                        SETR(9, c2009);
                    }
                    SETSP((sp - 252));
                    r0 = GCALL1(0x0604D922, r9);
                    r4 = r9;
                    if (!((((short)r0) & ((short)r0)) == 0)) {
                        r13 = 2;
                    }
                    SETSP((sp - 252));
                    r0 = GCALL1(0x0604D8C4, r4);
                    r8 = r0;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E57C);
                    r0 = GCALL0(0x0604D9A0);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E584);
                    r0 = GCALL3(0x0604DA96, r9, r8, r13);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E58E);
                    r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                    ST16(sp - 248, r0);
                    r6 = LD16(sp - 252);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E598);
                    r0 = GCALL3(0x0604DF66, r14, r9, r6);
                    r0 = LD16(sp - 248);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E5A8);
                    r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                    if (((short)r13) == 1) {
                        r7 = LD16(sp - 252);
                        r6 = LD16(sp - 252);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E5BA);
                        r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                        r2 = LD16(sp - 252);
                        ST16(sp - 252, (r2 + 1));
                    }
                    ST32((sp - 256), r13);
                    r0 = LD16(sp - 252);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 256));
                    SETPR(0x0604E5CE);
                    r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                    SETSP((sp - 252));
                    r8 = r0;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETPR(0x0604E5D8);
                    r0 = GCALL1(0x06038370, r14);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETPR(0x0604E5DE);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL1(0x06006D36, 2);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETPR(0x0604E5E2);
                    r0 = GCALL0(0x0604DB5C);
                    if (!(((short)r8) >= 0)) {
                        do {
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E5EC);
                            r0 = GCALL0(0x0604ED8E);
                            r3 = LD8(r12);
                            r13 = r0;
                            if (!(((short)r13) == (r3 & 255))) {
                                r2 = LD16(r10);
                                r8 = r11;
                                ST16(r10, (r2 | 0x100));
                                ST8(r12, r13);
                                ST8(0x060C179E, 1);
                            } else {
                                SETSP((sp - 252));
                                r0 = GCALL1(0x0604D922, r13);
                                r4 = r13;
                                if ((((short)r0) & ((short)r0)) == 0) {
                                    r9 = r11;
                                } else {
                                    r9 = 2;
                                }
                                SETSP((sp - 252));
                                r0 = GCALL1(0x0604D8C4, r4);
                                ST16(sp - 252, r0);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E614);
                                r0 = GCALL0(0x0604D9A0);
                                r5 = LD16(sp - 252);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E61C);
                                r0 = GCALL3(0x0604DA96, r13, r5, r9);
                                r6 = LD16(sp - 252);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E626);
                                r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                                ST16(sp - 248, r0);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E630);
                                r0 = GCALL3(0x0604DF66, r14, r13, -1);
                                r6 = LD16(sp - 252);
                                r0 = LD16(sp - 248);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E640);
                                r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                                ST32((sp - 256), r9);
                                r0 = LD16(sp - 252);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 256));
                                SETPR(0x0604E64E);
                                r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                                SETSP((sp - 252));
                                r8 = r0;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E658);
                                r0 = GCALL1(0x06038370, r14);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E65E);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E662);
                                r0 = GCALL0(0x0604DB5C);
                                ST8(0x060C179E, r11);
                            }
                        } while (AGAIN(!(((short)r8) >= 0)));
                    }
                    r0 = LD32(sp - 240);
                    if (r0 == -1) {
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E6A8);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                    } else {
                        r0 = LD16(sp - 244);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E69A);
                        c2009 = R(9);
                        SETR(9, r9);
                        r0 = GCALL2(0x0604F198, 24, r0);
                        SETR(9, c2009);
                        SETSP((sp - 252));
                        r0 = GCALL0(0x0604F0A6);
                    }
                    SETSP((sp - 252));
                    r0 = GCALL1(0x06038268, r14);
                    SETR(8, r8);
                    SETSP((sp - 252));
                    SETPR(0x0604E6B4);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL1(0x06006D36, 2);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                    SETR(8, r8);
                    SETSP((sp - 252));
                    SETPR(0x0604E6BC);
                    r0 = GCALL2(0x06009B24, 1, 4);
                    r0 = r8;
                } else {
                    r5 = LD8(r14);
                    r4 = LD8(r12);
                    SETSP((sp - 252));
                    r0 = GCALL2(0x0604D736, (r4 & 255), (r5 & 255));
                    r4 = r0 & 255;
                    if ((((short)r4) & ((short)r4)) == 0) {
                        r3 = LD8(r12);
                        ST8(r12, (r3 + 1));
                    }
                    r2 = LD16(r10);
                    ST16(r10, (r2 | 0x100));
                    r0 = LD16(sp - 248);
                    if ((r0 & 0xFFFF) == 6) {
                        ST8(0x060C179E, r11);
                    } else {
                        ST8(0x060C179E, 2);
                    }
                    r0 = r4;
                }
            }
        } else {
            SETSP((sp - 252));
            r0 = GCALL0(0x0604D6AC);
            r13 = r0;
            r0 = LD8(r12);
            ST8(sp - 248, r0);
            r3 = LD8(r14);
            ST8(sp - 252, r3);
            r5 = LD8(r14);
            r4 = LD8(r12);
            SETSP((sp - 252));
            r0 = GCALL2(0x0604D736, (r4 & 255), (r5 & 255));
            ST8(r14, r0);
            r1 = LD8(r14);
            if ((r1 & r1) == 0) {
                r3 = LD8(r12);
                ST8(r12, (r3 + 1));
            }
            r5 = LD8(r14);
            r4 = LD8(r12);
            SETSP((sp - 252));
            GCALL2(0x060236DE, (r4 & 255), (r5 & 255));
            r0 = LD8(r12);
            c3 = (r0 & 255) == 4;
            c1009 = c3;
            if (!(c3)) {
                r0 = LD8(sp - 248);
                ST8(r12, r0);
                r3 = LD8(sp - 252);
                ST8(r14, r3);
                r9 = LD8(r12);
                r3 = LD8(r14);
                ST16(sp - 252, r3);
                r5 = LD8(r14);
                r4 = LD8(r12);
                SETSP((sp - 252));
                r0 = GCALL2(0x0604D47C, (r4 & 255), (r5 & 255));
                ST16(sp - 248, r0);
                if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                    SETSP((sp - 252));
                    r0 = GCALL1(0x0600996A, 1);
                    r14 = (sp - 252) + 20;
                    SETSP((sp - 252));
                    r0 = GCALL2(0x060381EA, 90, r14);
                    SETSP((sp - 252));
                    r0 = GCALL2(0x060382E0, r14, 6);
                    SETSP((sp - 252));
                    r0 = GCALL2(0x0603830A, r14, 3);
                    r0 = LD16(sp - 244);
                    ST32(sp - 240, r0);
                    if (r0 == -1) {
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E566);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                    } else {
                        SETSP((sp - 252));
                        r0 = GCALL0(0x0604F07C);
                        r0 = LD16(sp - 244);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E538);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        r0 = GCALL2(0x0604F104, 24, r0);
                        SETR(8, c2008);
                        SETR(9, c2009);
                    }
                    SETSP((sp - 252));
                    r0 = GCALL1(0x0604D922, r9);
                    r4 = r9;
                    if (!((((short)r0) & ((short)r0)) == 0)) {
                        r13 = 2;
                    }
                    SETSP((sp - 252));
                    r0 = GCALL1(0x0604D8C4, r4);
                    r8 = r0;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E57C);
                    r0 = GCALL0(0x0604D9A0);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E584);
                    r0 = GCALL3(0x0604DA96, r9, r8, r13);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E58E);
                    r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                    ST16(sp - 248, r0);
                    r6 = LD16(sp - 252);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E598);
                    r0 = GCALL3(0x0604DF66, r14, r9, r6);
                    r0 = LD16(sp - 248);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 252));
                    SETPR(0x0604E5A8);
                    r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                    if (((short)r13) == 1) {
                        r7 = LD16(sp - 252);
                        r6 = LD16(sp - 252);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E5BA);
                        r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                        r2 = LD16(sp - 252);
                        ST16(sp - 252, (r2 + 1));
                    }
                    ST32((sp - 256), r13);
                    r0 = LD16(sp - 252);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 256));
                    SETPR(0x0604E5CE);
                    r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                    SETSP((sp - 252));
                    r8 = r0;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETPR(0x0604E5D8);
                    r0 = GCALL1(0x06038370, r14);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETPR(0x0604E5DE);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL1(0x06006D36, 2);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETPR(0x0604E5E2);
                    r0 = GCALL0(0x0604DB5C);
                    if (!(((short)r8) >= 0)) {
                        do {
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E5EC);
                            r0 = GCALL0(0x0604ED8E);
                            r3 = LD8(r12);
                            r13 = r0;
                            if (!(((short)r13) == (r3 & 255))) {
                                r2 = LD16(r10);
                                r8 = r11;
                                ST16(r10, (r2 | 0x100));
                                ST8(r12, r13);
                                ST8(0x060C179E, 1);
                            } else {
                                SETSP((sp - 252));
                                r0 = GCALL1(0x0604D922, r13);
                                r4 = r13;
                                if ((((short)r0) & ((short)r0)) == 0) {
                                    r9 = r11;
                                } else {
                                    r9 = 2;
                                }
                                SETSP((sp - 252));
                                r0 = GCALL1(0x0604D8C4, r4);
                                ST16(sp - 252, r0);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E614);
                                r0 = GCALL0(0x0604D9A0);
                                r5 = LD16(sp - 252);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E61C);
                                r0 = GCALL3(0x0604DA96, r13, r5, r9);
                                r6 = LD16(sp - 252);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E626);
                                r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                                ST16(sp - 248, r0);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E630);
                                r0 = GCALL3(0x0604DF66, r14, r13, -1);
                                r6 = LD16(sp - 252);
                                r0 = LD16(sp - 248);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E640);
                                r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                                ST32((sp - 256), r9);
                                r0 = LD16(sp - 252);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 256));
                                SETPR(0x0604E64E);
                                r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                                SETSP((sp - 252));
                                r8 = r0;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E658);
                                r0 = GCALL1(0x06038370, r14);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E65E);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E662);
                                r0 = GCALL0(0x0604DB5C);
                                ST8(0x060C179E, r11);
                            }
                        } while (AGAIN(!(((short)r8) >= 0)));
                    }
                    r0 = LD32(sp - 240);
                    if (r0 == -1) {
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E6A8);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                    } else {
                        r0 = LD16(sp - 244);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E69A);
                        c2009 = R(9);
                        SETR(9, r9);
                        r0 = GCALL2(0x0604F198, 24, r0);
                        SETR(9, c2009);
                        SETSP((sp - 252));
                        r0 = GCALL0(0x0604F0A6);
                    }
                    SETSP((sp - 252));
                    r0 = GCALL1(0x06038268, r14);
                    SETR(8, r8);
                    SETSP((sp - 252));
                    SETPR(0x0604E6B4);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL1(0x06006D36, 2);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                    SETR(8, r8);
                    SETSP((sp - 252));
                    SETPR(0x0604E6BC);
                    r0 = GCALL2(0x06009B24, 1, 4);
                    r0 = r8;
                } else {
                    if (!(r8 == 1)) {
                        if (!(r8 == 2)) {
                            SETSP((sp - 252));
                            r0 = GCALL2(0x06009762, 1, 2);
                        } else {
                            r13 = 1;
                        }
                        SETSP((sp - 252));
                        r0 = GCALL1(0x0600996A, 1);
                        r14 = (sp - 252) + 20;
                        SETSP((sp - 252));
                        r0 = GCALL2(0x060381EA, 90, r14);
                        SETSP((sp - 252));
                        r0 = GCALL2(0x060382E0, r14, 6);
                        SETSP((sp - 252));
                        r0 = GCALL2(0x0603830A, r14, 3);
                        r0 = LD16(sp - 244);
                        ST32(sp - 240, r0);
                        if (r0 == -1) {
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E566);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                        } else {
                            SETSP((sp - 252));
                            r0 = GCALL0(0x0604F07C);
                            r0 = LD16(sp - 244);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E538);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            r0 = GCALL2(0x0604F104, 24, r0);
                            SETR(8, c2008);
                            SETR(9, c2009);
                        }
                        SETSP((sp - 252));
                        r0 = GCALL1(0x0604D922, r9);
                        r4 = r9;
                        if (!((((short)r0) & ((short)r0)) == 0)) {
                            r13 = 2;
                        }
                        SETSP((sp - 252));
                        r0 = GCALL1(0x0604D8C4, r4);
                        r8 = r0;
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E57C);
                        r0 = GCALL0(0x0604D9A0);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E584);
                        r0 = GCALL3(0x0604DA96, r9, r8, r13);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E58E);
                        r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                        ST16(sp - 248, r0);
                        r6 = LD16(sp - 252);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E598);
                        r0 = GCALL3(0x0604DF66, r14, r9, r6);
                        r0 = LD16(sp - 248);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E5A8);
                        r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                        if (((short)r13) == 1) {
                            r7 = LD16(sp - 252);
                            r6 = LD16(sp - 252);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E5BA);
                            r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                            r2 = LD16(sp - 252);
                            ST16(sp - 252, (r2 + 1));
                        }
                        ST32((sp - 256), r13);
                        r0 = LD16(sp - 252);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 256));
                        SETPR(0x0604E5CE);
                        r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                        SETSP((sp - 252));
                        r8 = r0;
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETPR(0x0604E5D8);
                        r0 = GCALL1(0x06038370, r14);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETPR(0x0604E5DE);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETPR(0x0604E5E2);
                        r0 = GCALL0(0x0604DB5C);
                        if (!(((short)r8) >= 0)) {
                            do {
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E5EC);
                                r0 = GCALL0(0x0604ED8E);
                                r3 = LD8(r12);
                                r13 = r0;
                                if (!(((short)r13) == (r3 & 255))) {
                                    r2 = LD16(r10);
                                    r8 = r11;
                                    ST16(r10, (r2 | 0x100));
                                    ST8(r12, r13);
                                    ST8(0x060C179E, 1);
                                } else {
                                    SETSP((sp - 252));
                                    r0 = GCALL1(0x0604D922, r13);
                                    r4 = r13;
                                    if ((((short)r0) & ((short)r0)) == 0) {
                                        r9 = r11;
                                    } else {
                                        r9 = 2;
                                    }
                                    SETSP((sp - 252));
                                    r0 = GCALL1(0x0604D8C4, r4);
                                    ST16(sp - 252, r0);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E614);
                                    r0 = GCALL0(0x0604D9A0);
                                    r5 = LD16(sp - 252);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E61C);
                                    r0 = GCALL3(0x0604DA96, r13, r5, r9);
                                    r6 = LD16(sp - 252);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E626);
                                    r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                                    ST16(sp - 248, r0);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E630);
                                    r0 = GCALL3(0x0604DF66, r14, r13, -1);
                                    r6 = LD16(sp - 252);
                                    r0 = LD16(sp - 248);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E640);
                                    r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                                    ST32((sp - 256), r9);
                                    r0 = LD16(sp - 252);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETSP((sp - 256));
                                    SETPR(0x0604E64E);
                                    r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                                    SETSP((sp - 252));
                                    r8 = r0;
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETPR(0x0604E658);
                                    r0 = GCALL1(0x06038370, r14);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETPR(0x0604E65E);
                                    c2008 = R(8);
                                    SETR(8, r8);
                                    c2009 = R(9);
                                    SETR(9, r9);
                                    c2010 = R(10);
                                    SETR(10, r10);
                                    c2011 = R(11);
                                    SETR(11, r11);
                                    c2012 = R(12);
                                    SETR(12, r12);
                                    r0 = GCALL1(0x06006D36, 2);
                                    SETR(8, c2008);
                                    SETR(9, c2009);
                                    SETR(10, c2010);
                                    SETR(11, c2011);
                                    SETR(12, c2012);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETPR(0x0604E662);
                                    r0 = GCALL0(0x0604DB5C);
                                    ST8(0x060C179E, r11);
                                }
                            } while (AGAIN(!(((short)r8) >= 0)));
                        }
                        r0 = LD32(sp - 240);
                        if (r0 == -1) {
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E6A8);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                        } else {
                            r0 = LD16(sp - 244);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E69A);
                            c2009 = R(9);
                            SETR(9, r9);
                            r0 = GCALL2(0x0604F198, 24, r0);
                            SETR(9, c2009);
                            SETSP((sp - 252));
                            r0 = GCALL0(0x0604F0A6);
                        }
                        SETSP((sp - 252));
                        r0 = GCALL1(0x06038268, r14);
                        SETR(8, r8);
                        SETSP((sp - 252));
                        SETPR(0x0604E6B4);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                        SETR(8, r8);
                        SETSP((sp - 252));
                        SETPR(0x0604E6BC);
                        r0 = GCALL2(0x06009B24, 1, 4);
                        r0 = r8;
                    } else {
                        r5 = LD8(r14);
                        r4 = LD8(r12);
                        SETSP((sp - 252));
                        r0 = GCALL2(0x0604D736, (r4 & 255), (r5 & 255));
                        r4 = r0 & 255;
                        if ((((short)r4) & ((short)r4)) == 0) {
                            r3 = LD8(r12);
                            ST8(r12, (r3 + 1));
                        }
                        r2 = LD16(r10);
                        ST16(r10, (r2 | 0x100));
                        r0 = LD16(sp - 248);
                        if ((r0 & 0xFFFF) == 6) {
                            ST8(0x060C179E, r11);
                        } else {
                            ST8(0x060C179E, 2);
                        }
                        r0 = r4;
                    }
                }
            } else {
                r4 = LD8(r14);
                r4 = r4 & 255;
                c4 = r4 > 4;
                c1009 = c4;
                if (!(c4)) {
                    r0 = LD8(sp - 248);
                    ST8(r12, r0);
                    r3 = LD8(sp - 252);
                    ST8(r14, r3);
                    r9 = LD8(r12);
                    r3 = LD8(r14);
                    ST16(sp - 252, r3);
                    r5 = LD8(r14);
                    r4 = LD8(r12);
                    SETSP((sp - 252));
                    r0 = GCALL2(0x0604D47C, (r4 & 255), (r5 & 255));
                    ST16(sp - 248, r0);
                    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                        SETSP((sp - 252));
                        r0 = GCALL1(0x0600996A, 1);
                        r14 = (sp - 252) + 20;
                        SETSP((sp - 252));
                        r0 = GCALL2(0x060381EA, 90, r14);
                        SETSP((sp - 252));
                        r0 = GCALL2(0x060382E0, r14, 6);
                        SETSP((sp - 252));
                        r0 = GCALL2(0x0603830A, r14, 3);
                        r0 = LD16(sp - 244);
                        ST32(sp - 240, r0);
                        if (r0 == -1) {
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E566);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                        } else {
                            SETSP((sp - 252));
                            r0 = GCALL0(0x0604F07C);
                            r0 = LD16(sp - 244);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E538);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            r0 = GCALL2(0x0604F104, 24, r0);
                            SETR(8, c2008);
                            SETR(9, c2009);
                        }
                        SETSP((sp - 252));
                        r0 = GCALL1(0x0604D922, r9);
                        r4 = r9;
                        if (!((((short)r0) & ((short)r0)) == 0)) {
                            r13 = 2;
                        }
                        SETSP((sp - 252));
                        r0 = GCALL1(0x0604D8C4, r4);
                        r8 = r0;
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E57C);
                        r0 = GCALL0(0x0604D9A0);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E584);
                        r0 = GCALL3(0x0604DA96, r9, r8, r13);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E58E);
                        r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                        ST16(sp - 248, r0);
                        r6 = LD16(sp - 252);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E598);
                        r0 = GCALL3(0x0604DF66, r14, r9, r6);
                        r0 = LD16(sp - 248);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 252));
                        SETPR(0x0604E5A8);
                        r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                        if (((short)r13) == 1) {
                            r7 = LD16(sp - 252);
                            r6 = LD16(sp - 252);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E5BA);
                            r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                            r2 = LD16(sp - 252);
                            ST16(sp - 252, (r2 + 1));
                        }
                        ST32((sp - 256), r13);
                        r0 = LD16(sp - 252);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 256));
                        SETPR(0x0604E5CE);
                        r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                        SETSP((sp - 252));
                        r8 = r0;
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETPR(0x0604E5D8);
                        r0 = GCALL1(0x06038370, r14);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETPR(0x0604E5DE);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETPR(0x0604E5E2);
                        r0 = GCALL0(0x0604DB5C);
                        if (!(((short)r8) >= 0)) {
                            do {
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E5EC);
                                r0 = GCALL0(0x0604ED8E);
                                r3 = LD8(r12);
                                r13 = r0;
                                if (!(((short)r13) == (r3 & 255))) {
                                    r2 = LD16(r10);
                                    r8 = r11;
                                    ST16(r10, (r2 | 0x100));
                                    ST8(r12, r13);
                                    ST8(0x060C179E, 1);
                                } else {
                                    SETSP((sp - 252));
                                    r0 = GCALL1(0x0604D922, r13);
                                    r4 = r13;
                                    if ((((short)r0) & ((short)r0)) == 0) {
                                        r9 = r11;
                                    } else {
                                        r9 = 2;
                                    }
                                    SETSP((sp - 252));
                                    r0 = GCALL1(0x0604D8C4, r4);
                                    ST16(sp - 252, r0);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E614);
                                    r0 = GCALL0(0x0604D9A0);
                                    r5 = LD16(sp - 252);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E61C);
                                    r0 = GCALL3(0x0604DA96, r13, r5, r9);
                                    r6 = LD16(sp - 252);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E626);
                                    r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                                    ST16(sp - 248, r0);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E630);
                                    r0 = GCALL3(0x0604DF66, r14, r13, -1);
                                    r6 = LD16(sp - 252);
                                    r0 = LD16(sp - 248);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E640);
                                    r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                                    ST32((sp - 256), r9);
                                    r0 = LD16(sp - 252);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETSP((sp - 256));
                                    SETPR(0x0604E64E);
                                    r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                                    SETSP((sp - 252));
                                    r8 = r0;
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETPR(0x0604E658);
                                    r0 = GCALL1(0x06038370, r14);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETPR(0x0604E65E);
                                    c2008 = R(8);
                                    SETR(8, r8);
                                    c2009 = R(9);
                                    SETR(9, r9);
                                    c2010 = R(10);
                                    SETR(10, r10);
                                    c2011 = R(11);
                                    SETR(11, r11);
                                    c2012 = R(12);
                                    SETR(12, r12);
                                    r0 = GCALL1(0x06006D36, 2);
                                    SETR(8, c2008);
                                    SETR(9, c2009);
                                    SETR(10, c2010);
                                    SETR(11, c2011);
                                    SETR(12, c2012);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETPR(0x0604E662);
                                    r0 = GCALL0(0x0604DB5C);
                                    ST8(0x060C179E, r11);
                                }
                            } while (AGAIN(!(((short)r8) >= 0)));
                        }
                        r0 = LD32(sp - 240);
                        if (r0 == -1) {
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E6A8);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                        } else {
                            r0 = LD16(sp - 244);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E69A);
                            c2009 = R(9);
                            SETR(9, r9);
                            r0 = GCALL2(0x0604F198, 24, r0);
                            SETR(9, c2009);
                            SETSP((sp - 252));
                            r0 = GCALL0(0x0604F0A6);
                        }
                        SETSP((sp - 252));
                        r0 = GCALL1(0x06038268, r14);
                        SETR(8, r8);
                        SETSP((sp - 252));
                        SETPR(0x0604E6B4);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        c2011 = R(11);
                        SETR(11, r11);
                        c2012 = R(12);
                        SETR(12, r12);
                        r0 = GCALL1(0x06006D36, 2);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        SETR(11, c2011);
                        SETR(12, c2012);
                        SETR(8, r8);
                        SETSP((sp - 252));
                        SETPR(0x0604E6BC);
                        r0 = GCALL2(0x06009B24, 1, 4);
                        r0 = r8;
                    } else {
                        if (!(r8 == 1)) {
                            if (!(r8 == 2)) {
                                SETSP((sp - 252));
                                r0 = GCALL2(0x06009762, 1, 2);
                            } else {
                                r13 = 1;
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0600996A, 1);
                            r14 = (sp - 252) + 20;
                            SETSP((sp - 252));
                            r0 = GCALL2(0x060381EA, 90, r14);
                            SETSP((sp - 252));
                            r0 = GCALL2(0x060382E0, r14, 6);
                            SETSP((sp - 252));
                            r0 = GCALL2(0x0603830A, r14, 3);
                            r0 = LD16(sp - 244);
                            ST32(sp - 240, r0);
                            if (r0 == -1) {
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E566);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                            } else {
                                SETSP((sp - 252));
                                r0 = GCALL0(0x0604F07C);
                                r0 = LD16(sp - 244);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E538);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                r0 = GCALL2(0x0604F104, 24, r0);
                                SETR(8, c2008);
                                SETR(9, c2009);
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0604D922, r9);
                            r4 = r9;
                            if (!((((short)r0) & ((short)r0)) == 0)) {
                                r13 = 2;
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0604D8C4, r4);
                            r8 = r0;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E57C);
                            r0 = GCALL0(0x0604D9A0);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E584);
                            r0 = GCALL3(0x0604DA96, r9, r8, r13);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E58E);
                            r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                            ST16(sp - 248, r0);
                            r6 = LD16(sp - 252);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E598);
                            r0 = GCALL3(0x0604DF66, r14, r9, r6);
                            r0 = LD16(sp - 248);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E5A8);
                            r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                            if (((short)r13) == 1) {
                                r7 = LD16(sp - 252);
                                r6 = LD16(sp - 252);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E5BA);
                                r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                                r2 = LD16(sp - 252);
                                ST16(sp - 252, (r2 + 1));
                            }
                            ST32((sp - 256), r13);
                            r0 = LD16(sp - 252);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 256));
                            SETPR(0x0604E5CE);
                            r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                            SETSP((sp - 252));
                            r8 = r0;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E5D8);
                            r0 = GCALL1(0x06038370, r14);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E5DE);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E5E2);
                            r0 = GCALL0(0x0604DB5C);
                            if (!(((short)r8) >= 0)) {
                                do {
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E5EC);
                                    r0 = GCALL0(0x0604ED8E);
                                    r3 = LD8(r12);
                                    r13 = r0;
                                    if (!(((short)r13) == (r3 & 255))) {
                                        r2 = LD16(r10);
                                        r8 = r11;
                                        ST16(r10, (r2 | 0x100));
                                        ST8(r12, r13);
                                        ST8(0x060C179E, 1);
                                    } else {
                                        SETSP((sp - 252));
                                        r0 = GCALL1(0x0604D922, r13);
                                        r4 = r13;
                                        if ((((short)r0) & ((short)r0)) == 0) {
                                            r9 = r11;
                                        } else {
                                            r9 = 2;
                                        }
                                        SETSP((sp - 252));
                                        r0 = GCALL1(0x0604D8C4, r4);
                                        ST16(sp - 252, r0);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E614);
                                        r0 = GCALL0(0x0604D9A0);
                                        r5 = LD16(sp - 252);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E61C);
                                        r0 = GCALL3(0x0604DA96, r13, r5, r9);
                                        r6 = LD16(sp - 252);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E626);
                                        r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                                        ST16(sp - 248, r0);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E630);
                                        r0 = GCALL3(0x0604DF66, r14, r13, -1);
                                        r6 = LD16(sp - 252);
                                        r0 = LD16(sp - 248);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E640);
                                        r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                                        ST32((sp - 256), r9);
                                        r0 = LD16(sp - 252);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETSP((sp - 256));
                                        SETPR(0x0604E64E);
                                        r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                                        SETSP((sp - 252));
                                        r8 = r0;
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETPR(0x0604E658);
                                        r0 = GCALL1(0x06038370, r14);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETPR(0x0604E65E);
                                        c2008 = R(8);
                                        SETR(8, r8);
                                        c2009 = R(9);
                                        SETR(9, r9);
                                        c2010 = R(10);
                                        SETR(10, r10);
                                        c2011 = R(11);
                                        SETR(11, r11);
                                        c2012 = R(12);
                                        SETR(12, r12);
                                        r0 = GCALL1(0x06006D36, 2);
                                        SETR(8, c2008);
                                        SETR(9, c2009);
                                        SETR(10, c2010);
                                        SETR(11, c2011);
                                        SETR(12, c2012);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETPR(0x0604E662);
                                        r0 = GCALL0(0x0604DB5C);
                                        ST8(0x060C179E, r11);
                                    }
                                } while (AGAIN(!(((short)r8) >= 0)));
                            }
                            r0 = LD32(sp - 240);
                            if (r0 == -1) {
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E6A8);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                            } else {
                                r0 = LD16(sp - 244);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E69A);
                                c2009 = R(9);
                                SETR(9, r9);
                                r0 = GCALL2(0x0604F198, 24, r0);
                                SETR(9, c2009);
                                SETSP((sp - 252));
                                r0 = GCALL0(0x0604F0A6);
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x06038268, r14);
                            SETR(8, r8);
                            SETSP((sp - 252));
                            SETPR(0x0604E6B4);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                            SETR(8, r8);
                            SETSP((sp - 252));
                            SETPR(0x0604E6BC);
                            r0 = GCALL2(0x06009B24, 1, 4);
                            r0 = r8;
                        } else {
                            r5 = LD8(r14);
                            r4 = LD8(r12);
                            SETSP((sp - 252));
                            r0 = GCALL2(0x0604D736, (r4 & 255), (r5 & 255));
                            r4 = r0 & 255;
                            if ((((short)r4) & ((short)r4)) == 0) {
                                r3 = LD8(r12);
                                ST8(r12, (r3 + 1));
                            }
                            r2 = LD16(r10);
                            ST16(r10, (r2 | 0x100));
                            r0 = LD16(sp - 248);
                            if ((r0 & 0xFFFF) == 6) {
                                ST8(0x060C179E, r11);
                            } else {
                                ST8(0x060C179E, 2);
                            }
                            r0 = r4;
                        }
                    }
                } else {
                    c5 = r4 >= 8;
                    c1009 = c5;
                    if (c5) {
                        r0 = LD8(sp - 248);
                        ST8(r12, r0);
                        r3 = LD8(sp - 252);
                        ST8(r14, r3);
                        r9 = LD8(r12);
                        r3 = LD8(r14);
                        ST16(sp - 252, r3);
                        r5 = LD8(r14);
                        r4 = LD8(r12);
                        SETSP((sp - 252));
                        r0 = GCALL2(0x0604D47C, (r4 & 255), (r5 & 255));
                        ST16(sp - 248, r0);
                        if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0600996A, 1);
                            r14 = (sp - 252) + 20;
                            SETSP((sp - 252));
                            r0 = GCALL2(0x060381EA, 90, r14);
                            SETSP((sp - 252));
                            r0 = GCALL2(0x060382E0, r14, 6);
                            SETSP((sp - 252));
                            r0 = GCALL2(0x0603830A, r14, 3);
                            r0 = LD16(sp - 244);
                            ST32(sp - 240, r0);
                            if (r0 == -1) {
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E566);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                            } else {
                                SETSP((sp - 252));
                                r0 = GCALL0(0x0604F07C);
                                r0 = LD16(sp - 244);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E538);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                r0 = GCALL2(0x0604F104, 24, r0);
                                SETR(8, c2008);
                                SETR(9, c2009);
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0604D922, r9);
                            r4 = r9;
                            if (!((((short)r0) & ((short)r0)) == 0)) {
                                r13 = 2;
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x0604D8C4, r4);
                            r8 = r0;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E57C);
                            r0 = GCALL0(0x0604D9A0);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E584);
                            r0 = GCALL3(0x0604DA96, r9, r8, r13);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E58E);
                            r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                            ST16(sp - 248, r0);
                            r6 = LD16(sp - 252);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E598);
                            r0 = GCALL3(0x0604DF66, r14, r9, r6);
                            r0 = LD16(sp - 248);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 252));
                            SETPR(0x0604E5A8);
                            r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                            if (((short)r13) == 1) {
                                r7 = LD16(sp - 252);
                                r6 = LD16(sp - 252);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E5BA);
                                r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                                r2 = LD16(sp - 252);
                                ST16(sp - 252, (r2 + 1));
                            }
                            ST32((sp - 256), r13);
                            r0 = LD16(sp - 252);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 256));
                            SETPR(0x0604E5CE);
                            r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                            SETSP((sp - 252));
                            r8 = r0;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E5D8);
                            r0 = GCALL1(0x06038370, r14);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E5DE);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETPR(0x0604E5E2);
                            r0 = GCALL0(0x0604DB5C);
                            if (!(((short)r8) >= 0)) {
                                do {
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E5EC);
                                    r0 = GCALL0(0x0604ED8E);
                                    r3 = LD8(r12);
                                    r13 = r0;
                                    if (!(((short)r13) == (r3 & 255))) {
                                        r2 = LD16(r10);
                                        r8 = r11;
                                        ST16(r10, (r2 | 0x100));
                                        ST8(r12, r13);
                                        ST8(0x060C179E, 1);
                                    } else {
                                        SETSP((sp - 252));
                                        r0 = GCALL1(0x0604D922, r13);
                                        r4 = r13;
                                        if ((((short)r0) & ((short)r0)) == 0) {
                                            r9 = r11;
                                        } else {
                                            r9 = 2;
                                        }
                                        SETSP((sp - 252));
                                        r0 = GCALL1(0x0604D8C4, r4);
                                        ST16(sp - 252, r0);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E614);
                                        r0 = GCALL0(0x0604D9A0);
                                        r5 = LD16(sp - 252);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E61C);
                                        r0 = GCALL3(0x0604DA96, r13, r5, r9);
                                        r6 = LD16(sp - 252);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E626);
                                        r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                                        ST16(sp - 248, r0);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E630);
                                        r0 = GCALL3(0x0604DF66, r14, r13, -1);
                                        r6 = LD16(sp - 252);
                                        r0 = LD16(sp - 248);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E640);
                                        r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                                        ST32((sp - 256), r9);
                                        r0 = LD16(sp - 252);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETSP((sp - 256));
                                        SETPR(0x0604E64E);
                                        r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                                        SETSP((sp - 252));
                                        r8 = r0;
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETPR(0x0604E658);
                                        r0 = GCALL1(0x06038370, r14);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETPR(0x0604E65E);
                                        c2008 = R(8);
                                        SETR(8, r8);
                                        c2009 = R(9);
                                        SETR(9, r9);
                                        c2010 = R(10);
                                        SETR(10, r10);
                                        c2011 = R(11);
                                        SETR(11, r11);
                                        c2012 = R(12);
                                        SETR(12, r12);
                                        r0 = GCALL1(0x06006D36, 2);
                                        SETR(8, c2008);
                                        SETR(9, c2009);
                                        SETR(10, c2010);
                                        SETR(11, c2011);
                                        SETR(12, c2012);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETPR(0x0604E662);
                                        r0 = GCALL0(0x0604DB5C);
                                        ST8(0x060C179E, r11);
                                    }
                                } while (AGAIN(!(((short)r8) >= 0)));
                            }
                            r0 = LD32(sp - 240);
                            if (r0 == -1) {
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E6A8);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                            } else {
                                r0 = LD16(sp - 244);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E69A);
                                c2009 = R(9);
                                SETR(9, r9);
                                r0 = GCALL2(0x0604F198, 24, r0);
                                SETR(9, c2009);
                                SETSP((sp - 252));
                                r0 = GCALL0(0x0604F0A6);
                            }
                            SETSP((sp - 252));
                            r0 = GCALL1(0x06038268, r14);
                            SETR(8, r8);
                            SETSP((sp - 252));
                            SETPR(0x0604E6B4);
                            c2008 = R(8);
                            SETR(8, r8);
                            c2009 = R(9);
                            SETR(9, r9);
                            c2010 = R(10);
                            SETR(10, r10);
                            c2011 = R(11);
                            SETR(11, r11);
                            c2012 = R(12);
                            SETR(12, r12);
                            r0 = GCALL1(0x06006D36, 2);
                            SETR(8, c2008);
                            SETR(9, c2009);
                            SETR(10, c2010);
                            SETR(11, c2011);
                            SETR(12, c2012);
                            SETR(8, r8);
                            SETSP((sp - 252));
                            SETPR(0x0604E6BC);
                            r0 = GCALL2(0x06009B24, 1, 4);
                            r0 = r8;
                        } else {
                            if (!(r8 == 1)) {
                                if (!(r8 == 2)) {
                                    SETSP((sp - 252));
                                    r0 = GCALL2(0x06009762, 1, 2);
                                } else {
                                    r13 = 1;
                                }
                                SETSP((sp - 252));
                                r0 = GCALL1(0x0600996A, 1);
                                r14 = (sp - 252) + 20;
                                SETSP((sp - 252));
                                r0 = GCALL2(0x060381EA, 90, r14);
                                SETSP((sp - 252));
                                r0 = GCALL2(0x060382E0, r14, 6);
                                SETSP((sp - 252));
                                r0 = GCALL2(0x0603830A, r14, 3);
                                r0 = LD16(sp - 244);
                                ST32(sp - 240, r0);
                                if (r0 == -1) {
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E566);
                                    c2008 = R(8);
                                    SETR(8, r8);
                                    c2009 = R(9);
                                    SETR(9, r9);
                                    c2010 = R(10);
                                    SETR(10, r10);
                                    c2011 = R(11);
                                    SETR(11, r11);
                                    c2012 = R(12);
                                    SETR(12, r12);
                                    r0 = GCALL1(0x06006D36, 2);
                                    SETR(8, c2008);
                                    SETR(9, c2009);
                                    SETR(10, c2010);
                                    SETR(11, c2011);
                                    SETR(12, c2012);
                                } else {
                                    SETSP((sp - 252));
                                    r0 = GCALL0(0x0604F07C);
                                    r0 = LD16(sp - 244);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E538);
                                    c2008 = R(8);
                                    SETR(8, r8);
                                    c2009 = R(9);
                                    SETR(9, r9);
                                    r0 = GCALL2(0x0604F104, 24, r0);
                                    SETR(8, c2008);
                                    SETR(9, c2009);
                                }
                                SETSP((sp - 252));
                                r0 = GCALL1(0x0604D922, r9);
                                r4 = r9;
                                if (!((((short)r0) & ((short)r0)) == 0)) {
                                    r13 = 2;
                                }
                                SETSP((sp - 252));
                                r0 = GCALL1(0x0604D8C4, r4);
                                r8 = r0;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E57C);
                                r0 = GCALL0(0x0604D9A0);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E584);
                                r0 = GCALL3(0x0604DA96, r9, r8, r13);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E58E);
                                r0 = GCALL4(0x0604DBB0, r14, r9, r8, r13);
                                ST16(sp - 248, r0);
                                r6 = LD16(sp - 252);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E598);
                                r0 = GCALL3(0x0604DF66, r14, r9, r6);
                                r0 = LD16(sp - 248);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 252));
                                SETPR(0x0604E5A8);
                                r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r9, r8, r13);
                                if (((short)r13) == 1) {
                                    r7 = LD16(sp - 252);
                                    r6 = LD16(sp - 252);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E5BA);
                                    r0 = GCALL4(0x0604E07C, r14, r9, r6, (r7 + 1));
                                    r2 = LD16(sp - 252);
                                    ST16(sp - 252, (r2 + 1));
                                }
                                ST32((sp - 256), r13);
                                r0 = LD16(sp - 252);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETSP((sp - 256));
                                SETPR(0x0604E5CE);
                                r0 = GCALL4(0x0604E176, r14, r9, r0, r8);
                                SETSP((sp - 252));
                                r8 = r0;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E5D8);
                                r0 = GCALL1(0x06038370, r14);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E5DE);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(14, r14);
                                SETPR(0x0604E5E2);
                                r0 = GCALL0(0x0604DB5C);
                                if (!(((short)r8) >= 0)) {
                                    do {
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(14, r14);
                                        SETSP((sp - 252));
                                        SETPR(0x0604E5EC);
                                        r0 = GCALL0(0x0604ED8E);
                                        r3 = LD8(r12);
                                        r13 = r0;
                                        if (!(((short)r13) == (r3 & 255))) {
                                            r2 = LD16(r10);
                                            r8 = r11;
                                            ST16(r10, (r2 | 0x100));
                                            ST8(r12, r13);
                                            ST8(0x060C179E, 1);
                                        } else {
                                            SETSP((sp - 252));
                                            r0 = GCALL1(0x0604D922, r13);
                                            r4 = r13;
                                            if ((((short)r0) & ((short)r0)) == 0) {
                                                r9 = r11;
                                            } else {
                                                r9 = 2;
                                            }
                                            SETSP((sp - 252));
                                            r0 = GCALL1(0x0604D8C4, r4);
                                            ST16(sp - 252, r0);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 252));
                                            SETPR(0x0604E614);
                                            r0 = GCALL0(0x0604D9A0);
                                            r5 = LD16(sp - 252);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 252));
                                            SETPR(0x0604E61C);
                                            r0 = GCALL3(0x0604DA96, r13, r5, r9);
                                            r6 = LD16(sp - 252);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 252));
                                            SETPR(0x0604E626);
                                            r0 = GCALL4(0x0604DBB0, r14, r13, r6, r9);
                                            ST16(sp - 248, r0);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 252));
                                            SETPR(0x0604E630);
                                            r0 = GCALL3(0x0604DF66, r14, r13, -1);
                                            r6 = LD16(sp - 252);
                                            r0 = LD16(sp - 248);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 252));
                                            SETPR(0x0604E640);
                                            r0 = GCALL4(0x0604DC24, ((r0 << 1) + r14), r13, r6, r9);
                                            ST32((sp - 256), r9);
                                            r0 = LD16(sp - 252);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(14, r14);
                                            SETSP((sp - 256));
                                            SETPR(0x0604E64E);
                                            r0 = GCALL4(0x0604E176, r14, r13, r8, r0);
                                            SETSP((sp - 252));
                                            r8 = r0;
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(14, r14);
                                            SETPR(0x0604E658);
                                            r0 = GCALL1(0x06038370, r14);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(14, r14);
                                            SETPR(0x0604E65E);
                                            c2008 = R(8);
                                            SETR(8, r8);
                                            c2009 = R(9);
                                            SETR(9, r9);
                                            c2010 = R(10);
                                            SETR(10, r10);
                                            c2011 = R(11);
                                            SETR(11, r11);
                                            c2012 = R(12);
                                            SETR(12, r12);
                                            r0 = GCALL1(0x06006D36, 2);
                                            SETR(8, c2008);
                                            SETR(9, c2009);
                                            SETR(10, c2010);
                                            SETR(11, c2011);
                                            SETR(12, c2012);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(14, r14);
                                            SETPR(0x0604E662);
                                            r0 = GCALL0(0x0604DB5C);
                                            ST8(0x060C179E, r11);
                                        }
                                    } while (AGAIN(!(((short)r8) >= 0)));
                                }
                                r0 = LD32(sp - 240);
                                if (r0 == -1) {
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E6A8);
                                    c2008 = R(8);
                                    SETR(8, r8);
                                    c2009 = R(9);
                                    SETR(9, r9);
                                    c2010 = R(10);
                                    SETR(10, r10);
                                    c2011 = R(11);
                                    SETR(11, r11);
                                    c2012 = R(12);
                                    SETR(12, r12);
                                    r0 = GCALL1(0x06006D36, 2);
                                    SETR(8, c2008);
                                    SETR(9, c2009);
                                    SETR(10, c2010);
                                    SETR(11, c2011);
                                    SETR(12, c2012);
                                } else {
                                    r0 = LD16(sp - 244);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(10, r10);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(14, r14);
                                    SETSP((sp - 252));
                                    SETPR(0x0604E69A);
                                    c2009 = R(9);
                                    SETR(9, r9);
                                    r0 = GCALL2(0x0604F198, 24, r0);
                                    SETR(9, c2009);
                                    SETSP((sp - 252));
                                    r0 = GCALL0(0x0604F0A6);
                                }
                                SETSP((sp - 252));
                                r0 = GCALL1(0x06038268, r14);
                                SETR(8, r8);
                                SETSP((sp - 252));
                                SETPR(0x0604E6B4);
                                c2008 = R(8);
                                SETR(8, r8);
                                c2009 = R(9);
                                SETR(9, r9);
                                c2010 = R(10);
                                SETR(10, r10);
                                c2011 = R(11);
                                SETR(11, r11);
                                c2012 = R(12);
                                SETR(12, r12);
                                r0 = GCALL1(0x06006D36, 2);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                                SETR(8, r8);
                                SETSP((sp - 252));
                                SETPR(0x0604E6BC);
                                r0 = GCALL2(0x06009B24, 1, 4);
                                r0 = r8;
                            } else {
                                r5 = LD8(r14);
                                r4 = LD8(r12);
                                SETSP((sp - 252));
                                r0 = GCALL2(0x0604D736, (r4 & 255), (r5 & 255));
                                r4 = r0 & 255;
                                if ((((short)r4) & ((short)r4)) == 0) {
                                    r3 = LD8(r12);
                                    ST8(r12, (r3 + 1));
                                }
                                r2 = LD16(r10);
                                ST16(r10, (r2 | 0x100));
                                r0 = LD16(sp - 248);
                                if ((r0 & 0xFFFF) == 6) {
                                    ST8(0x060C179E, r11);
                                } else {
                                    ST8(0x060C179E, 2);
                                }
                                r0 = r4;
                            }
                        }
                    } else {
                        r0 = LD8(r14);
                        r0 = r0 & 255;
                    }
                }
            }
        }
    } else {
        r1 = LD16(r10);
        ST16(r10, (r1 | 0x400));
        r0 = LD16(r10);
        ST16(r10, (r0 | 0x100));
        r0 = sp - 252;
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604E6D4(int r4)
{
    int r0, r3, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = r4;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    ST32((sp - 32), MACL());
    SETSP((sp - 32));
    r0 = GCALL1(0x06008A96, 0);
    SETR(12, r12);
    SETPR(0x0604E6F4);
    r0 = GCALL1(0x060689F8, 0x060B6ACE);
    ST16(0x060DFE14, 0x330);
    r11 = LD16(r12);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0604E702);
    r0 = GCALL1(0x06068BDC, 0x189);
    r10 = 160;
    ST32((sp - 36), r12);
    ST32((sp - 40), 0x1E5);
    SETR(10, 160);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x0604E716);
    r0 = GCALL4(0x0605895E, 0x189, 0, 160, 160);
    SETSP((sp - 32));
    r13 = 0xFF00;
    r14 = 0x06006D36;
    r9 = (((r11 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    while (1) {
        r0 = 60;
        r3 = LD16(60 + r9);
        if (!((r3 & 0xFFFF) >= r13)) {
            POLL();
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0604E770);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(10, r10);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 32));
    SETPR(0x0604E782);
    r0 = GCALL2(0x06068A8E, ((short)r11), 0x18A);
    SETR(10, r10);
    SETR(12, r12);
    SETSP((sp - 32));
    SETPR(0x0604E786);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    r0 = LD16(r12 + 2);
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    SETSP((sp - 32));
    r0 = GCALL2(0x0606AAC8, r14, 8);
    ST16(r14 + 20, -50);
    ST16(r14 + 22, 0);
    ST16(r14 + 24, 50);
    ST16(r14 + 26, 34);
    ST16(36 + r14, r10);
    ST16(38 + r14, r10);
    ST16(r14 + 10, 1);
    SETSP((sp - 32));
    r0 = GCALL1(0x0606AB24, r14);
    ST16(0x060DFE14, 0x330);
    SETSP((sp - 32));
    r0 = GCALL1(0x06039FF0, 0);
    if ((r0 & r0) == 0) {
        r14 = 0x19D;
    } else {
        SETSP((sp - 32));
        r0 = GCALL1(0x06039FF0, 1);
        if ((r0 & r0) == 0) {
            r14 = 0x19B;
        } else {
            r14 = 0x19C;
        }
    }
    ST32((sp - 36), (r12 + 4));
    ST32((sp - 40), 0x1EA);
    SETSP((sp - 40));
    SETPR(0x0604E7FA);
    r0 = GCALL4(0x0605895E, r14, 0, 40, 120);
    SETSP((sp - 32));
    SETMACL(LD32((sp - 32)));
    SETSP((sp - 28));
    SETPR(LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604E80E(int r4, int r5, int r6, int r7)
{
    int r0, r3, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = r4;
    r14 = 0x06068A8E;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = 0;
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r12 = r4 + 20;
    ST32((sp - 28), MACL());
    SETSP((sp - 28));
    r10 = 5;
    do {
        r4 = LD16(r12);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0604E82E);
        r0 = GCALL2(r14, r4, 0);
        r11 = r11 + 1;
        r12 = r12 + 2;
    } while (AGAIN(!(((short)r11) >= r10)));
    r4 = LD16(36 + r13);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x0604E840);
    SETIN(0, 36);
    r0 = GCALL2(r14, r4, 0);
    r4 = LD16(38 + r13);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x0604E848);
    SETIN(0, 38);
    r0 = GCALL2(r14, r4, 0);
    r10 = LD16(r13);
    SETR(10, r10);
    SETR(13, r13);
    SETSP((sp - 28));
    SETPR(0x0604E850);
    SETIN(0, r0);
    r0 = GCALL2(r14, ((short)r10), 0x18B);
    r12 = 0x06006D36;
    r14 = 0xFF00;
    r11 = (((r10 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    while (1) {
        r0 = 60;
        r3 = LD16(60 + r11);
        if (!((r3 & 0xFFFF) >= r14)) {
            POLL();
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0604E866);
            SETIN(0, r0);
            r0 = GCALL1(r12, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(12, r12);
    SETSP((sp - 28));
    SETPR(0x0604E876);
    r0 = GCALL1(0x06038370, r13);
    SETSP((sp - 28));
    SETPR(0x0604E87A);
    SETIN(0, r0);
    r0 = GCALL1(r12, 2);
    SETSP((sp - 28));
    r0 = GCALL1(0x06008A96, 0);
    SETMACL(LD32((sp - 28)));
    SETSP((sp - 24));
    SETPR(LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06068A5E, 0x060B6ACE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604EBEA(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r5;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = r4;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 52));
    ST16(sp - 48, r6);
    r10 = -(((r14 << 2) << 2) << 1);
    r0 = LD16(sp - 48);
    r0 = GCALL4(0x0604EA00, r13, 0, r14, r0);
    r4 = (short)r14;
    r0 = LD16(sp - 48);
    ST32(sp - 36, r0);
    if (r4 >= r0) {
        r9 = 0;
    } else {
        r9 = 1;
    }
    if (!(r4 > 0)) {
        r2 = 0;
    } else {
        r2 = 2;
    }
    r9 = r9 | r2;
    SETSP((sp - 52));
    GCALL0(0x0604EB80);
    r4 = r13 + 40;
    ST32(sp - 44, r4);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 52));
    SETPR(0x0604EC76);
    r0 = GCALL2(0x0604EB84, r4, r14);
    r12 = 0;
    r8 = 0x06006D36;
    while (1) {
        SETSP((sp - 52));
        r0 = GCALL0(0x0602BA34);
        ST32(sp - 52, r0);
        SETSP((sp - 52));
        r0 = GCALL0(0x0602B9EC);
        r4 = r0;
        r2 = LD32(sp - 52);
        r11 = r12;
        if ((r2 & 0xE00) == 0) {
            r1 = LD32(sp - 52);
            if ((r1 & 0x100) == 0) {
                r5 = (short)r9;
                if (!((2 & r5) == 0)) {
                    if (!((0x4000 & r4) == 0)) {
                        r11 = 1;
                        r14 = r14 - 1;
                    }
                }
                if (!((r5 & 1) == 0)) {
                    if (!((r4 & 0x8000) == 0)) {
                        r11 = -1;
                        r14 = r14 + 1;
                    }
                }
                r4 = (short)r14;
                r3 = LD32(sp - 36);
                if (r4 >= r3) {
                    r9 = 0;
                } else {
                    r9 = 1;
                }
                if (!(r4 > 0)) {
                    r2 = 0;
                } else {
                    r2 = 2;
                }
                r9 = r9 | r2;
                if (!((((short)r11) & ((short)r11)) == 0)) {
                    SETSP((sp - 52));
                    r0 = GCALL1(0x0600996A, 4);
                    r4 = LD32(sp - 44);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 52));
                    SETPR(0x0604ED2C);
                    r0 = GCALL2(0x0604EB84, r4, r14);
                    ST16(sp - 52, r12);
                    r9 = r12;
                    ST16(sp - 40, (r11 << 1));
                    do {
                        r6 = r14;
                        r0 = LD16(sp - 40);
                        r10 = r10 + r0;
                        r0 = LD16(sp - 48);
                        r7 = r0;
                        SETSP((sp - 52));
                        r0 = GCALL4(0x0604EA00, r13, 0, r6, r7);
                        SETSP((sp - 52));
                        GCALL0(0x0604EB80);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x0604ED50);
                        SETIN(0, r0);
                        r0 = GCALL4(r8, 2, 0, r6, r7);
                        r3 = LD16(sp - 52);
                        r3 = r3 + 4;
                        ST16(sp - 52, r3);
                    } while (AGAIN(!(((short)r3) >= 32)));
                }
                r6 = r14;
                r0 = LD16(sp - 48);
                r7 = r0;
                SETSP((sp - 52));
                r0 = GCALL4(0x0604EA00, r13, 0, r6, r7);
                SETSP((sp - 52));
                GCALL0(0x0604EB80);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 52));
                SETPR(0x0604ED74);
                SETIN(0, r0);
                r0 = GCALL4(r8, 2, r9, r6, r7);
                POLL();
                continue;
            } else {
                SETSP((sp - 52));
                r0 = GCALL1(0x0600996A, 6);
                r4 = -1;
                break;
            }
        } else {
            SETSP((sp - 52));
            r0 = GCALL1(0x0600996A, 5);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0604ECA0);
            SETIN(0, r0);
            r0 = GCALL1(r8, 41);
            r4 = r14;
            break;
        }
        POLL();
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r4;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604ED8E(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 216));
    r14 = (sp - 216) + 4;
    r13 = LD8(0x060C179A);
    r13 = r13 & 255;
    r0 = GCALL4(0x060381EA, 90, r14, r6, r7);
    r0 = GCALL2(0x060382E0, r14, 6);
    r0 = GCALL2(0x0603830A, r14, 3);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0604EDC0);
    r0 = GCALL0(0x0604D9A0);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0604EDC4);
    r0 = GCALL1(0x0604E6D4, r14);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0604EDCA);
    r0 = GCALL2(0x0604E8D8, r14, r13);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0604EDCE);
    r0 = GCALL1(0x0604EAD8, r14);
    r5 = LD8(0x060C029C);
    SETR(14, r14);
    SETPR(0x0604EDDA);
    r0 = GCALL3(0x0604EBEA, r14, (r5 & 255), r13);
    ST16(sp - 216, r0);
    SETR(14, r14);
    SETPR(0x0604EDE0);
    r0 = GCALL1(0x0604E80E, r14);
    r0 = GCALL1(0x06038268, r14);
    r4 = LD16(sp - 216);
    if (r4 >= 0) {
        r0 = r4;
    } else {
        r0 = LD8(0x060C029C);
        r0 = r0 & 255;
    }
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    r6 = R(6);
    SETR(6, r6);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604EE2C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r0 = GCALL0(0x0604D590);
    r14 = 0x060C179E;
    ST8(0x060C02A6, r0);
    r1 = LD8(0x060C179E);
    if (!((r1 & r1) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EE54);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL0(0x0600ADAE);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        SETR(8, r8);
        SETR(9, r9);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EE5A);
        r0 = GCALL0(0x0600ADCE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EE60);
        r0 = GCALL0(0x06030E20);
        SETSP((sp - 24));
        r0 = GCALL0(0x0606B36C);
        SETSP((sp - 24));
        r0 = GCALL1(0x06008A96, 1);
        SETR(8, r8);
        SETR(9, r9);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EE72);
        r0 = GCALL0(0x0600C20C);
        r10 = 2;
        r0 = LD8(r14);
        r13 = 0;
        if (!((r0 & 255) == 2)) {
            r11 = r13;
        } else {
            r11 = r10;
        }
        ST8(r14, r13);
        r14 = 0x060C029D;
        r5 = LD8(0x060C029D);
        r4 = LD8(0x060C029C);
        SETSP((sp - 24));
        r0 = GCALL2(0x0600B934, (r4 & 255), (r5 & 255));
        r12 = r0;
        ST16(0x060C02AC, r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, 0x060C029D);
        SETSP((sp - 24));
        SETPR(0x0604EEA2);
        r0 = GCALL1(0x0600B98C, r12);
        r0 = LD8(0x060C02A6);
        if ((r0 & r0) == 0) {
            r5 = LD16(126 + r12);
            r5 = r5 & 0xFFFF;
            r0 = 124;
        } else {
            r5 = LD16(122 + r12);
            r5 = r5 & 0xFFFF;
            r0 = 120;
        }
        r4 = LD16(r0 + r12);
        SETSP((sp - 24));
        r0 = GCALL2(0x0600CFC6, (r4 & 0xFFFF), r5);
        SETSP((sp - 24));
        r0 = GCALL1(0x06008A96, 0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EF08);
        r0 = GCALL0(0x06014D6C);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EF0E);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL0(0x0602EB78);
        SETR(12, c2012);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EF14);
        r0 = GCALL1(0x0602E8E0, 24);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EF1A);
        r0 = GCALL0(0x0602EA38);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EF20);
        r0 = GCALL0(0x0602E4E8);
        ST8(0x060C02A0, 255);
        r5 = LD8(r14);
        r5 = r5 & 255;
        r4 = LD8(0x060C029C);
        r4 = r4 & 255;
        SETSP((sp - 24));
        r0 = GCALL2(0x0600B950, r4, r5);
        r3 = LD32(r0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EF3A);
        SETIN(0, r0);
        r0 = GCALL2(r3, r4, r5);
        r0 = LD8(0x060C0654);
        if (!((r0 & r0) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x0604EF4E);
            r0 = GCALL4(0x06015190, 0, 0, 0, 0);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x0604EF54);
            r0 = GCALL1(0x06019590, 0);
        }
        r0 = LD8(0x060C0655);
        if (!((r0 & r0) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x0604EF68);
            r0 = GCALL4(0x06015190, 1, 0, 0, 0);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x0604EF6E);
            r0 = GCALL1(0x06019590, 1);
        }
        r4 = 1;
        r6 = 0x060C0FC4;
        r5 = 0x060C0640;
        r7 = 0x060C063C;
        ST8(0x060C0640, 1);
        ST8(0x060C0FC4, 1);
        r0 = LD8(0x060D5FB0);
        if (!(((r0 & 255) & 3) == 1)) {
            ST8(r7, r4);
        } else {
            r0 = r4;
            ST8(r5 + 1, r0);
            ST8(r6 + 1, r0);
            ST8(r7, r10);
        }
        ST8(0x060C063D, r10);
        SETSP((sp - 24));
        r0 = GCALL0(0x0600C8FA);
        SETSP((sp - 24));
        GCALL0(0x0600D8F8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EFA6);
        r0 = GCALL0(0x06022E34);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604EFAC);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 2);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        if (((r11 & 0xFFFF) & (r11 & 0xFFFF)) == 0) {
            r4 = 0x060C179F;
            r0 = LD8(0x060C179F);
            if ((r0 & r0) == 0) {
                ST8(r14, 255);
            } else {
                ST8(r14, r13);
                ST8(r4, r13);
            }
        } else {
            r3 = LD8(r14);
            ST8(r14, (r3 - 1));
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604F036);
        r0 = GCALL2(0x0604F104, 24, 15);
        SETR(8, r8);
        SETR(9, r9);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604F03C);
        r0 = GCALL2(0x0604E3D0, r11, -1);
        r12 = r0;
        SETR(8, r8);
        SETR(9, r9);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604F044);
        r0 = GCALL2(0x0604F198, 24, 15);
        if (((short)r12) >= 0) {
            ST8(r14, r12);
        } else {
            ST8(r14, r13);
        }
        r2 = LD16(0x060D7E68);
        ST16(0x060D7E68, (r2 & 0xFFDF));
        SETSP((sp - 24));
        r0 = GCALL0(0x0606B36C);
        SETPR(LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        UNFRAME(sp);
        r0 = GJUMP0(0x0600ADAE);
        return r0;
    } else {
        SETPR(LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604F104(int r4, int r5)
{
    int r0, r6, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    SETSP((sp - 36));
    ST16(sp - 36, r4);
    ST16(sp - 32, r5);
    ST16(sp - 28, 0x3FF);
    ST16(0x25F007FE, -32768);
    r0 = GCALL3(0x0609B8C0, 0x0004EC00, 1, (sp - 28));
    r5 = 0;
    r6 = 0x060FB8DC;
    ST16(0x060FB8AA, 0);
    r12 = 0x0609C0B4;
    ST16(0x060FB8A4, 47);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD8(0x060FB8DC);
    r13 = 0x73C;
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A8);
    ST16(0x060FB8A8, (r0 & 0x7FFF));
    r0 = LD16(sp - 32);
    if (!((r0 & r0) == 0)) {
        r5 = LD16(sp - 36);
        SETSP((sp - 36));
        SETIN(0, r0);
        r0 = GCALL3(r12, r13, r5, r6);
        r0 = LD16(sp - 32);
        SETSP((sp - 36));
        SETPR(0x0604F188);
        r0 = GCALL2(0x06029BD0, -1, r0);
    } else {
        r10 = 0x06006D36;
        r11 = LD16(sp - 36);
        r14 = r5;
        if (!(r5 >= r11)) {
            do {
                SETSP((sp - 36));
                SETIN(0, r0);
                r0 = GCALL2(r12, r13, r14);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0604F16E);
                SETIN(0, r0);
                r0 = GCALL1(r10, 2);
                r14 = r14 + 1;
            } while (AGAIN(!(r14 >= r11)));
        }
    }
    SETSP((sp - 24));
    SETPR(LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0604F198(int r4, int r5)
{
    int r0, r1, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 24));
    r12 = 0x0609C0B4;
    ST16(sp - 24, r5);
    r13 = 0x73C;
    r1 = LD16(sp - 24);
    if (!((r1 & r1) == 0)) {
        r5 = LD16(sp - 24);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 24));
        SETPR(0x0604F1D4);
        r0 = GCALL2(0x06029CA4, -1, r5);
        SETSP((sp - 24));
        r0 = GCALL2(r12, r13, 0);
    } else {
        r11 = 0x06006D36;
        r14 = (short)r4;
        if (r14 >= 0) {
            do {
                SETSP((sp - 24));
                r0 = GCALL2(r12, r13, r14);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 24));
                SETPR(0x0604F1C2);
                r0 = GCALL1(r11, 2);
                r14 = r14 - 1;
            } while (AGAIN(r14 >= 0));
        }
    }
    ST16(0x060FB8A4, 0);
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0604F23C(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r14 = 0x060D7E68;
    SETSP((sp - 104));
    r3 = LD16(0x060D7E68);
    if (((r3 & 0xFFFF) & 0x1000) == 0) {
        r1 = LD8(0x060C063E);
        if ((r1 & r1) == 0) {
            r4 = 0;
            r12 = 0x060C0654;
            r5 = 2;
            while (1) {
                r3 = LD8(((short)r4) + r12);
                if (!(((r3 & 255) & (r3 & 255)) == 0)) {
                    break;
                } else {
                    r4 = r4 + 1;
                    if (!(((short)r4) >= r5)) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                }
                POLL();
            }
            if (((short)r4) >= r5) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F294);
                c2009 = R(9);
                SETR(9, r9);
                r0 = GCALL2(0x06029CA4, -1, 16);
                SETR(9, c2009);
                r3 = LD8(0x060C02A5);
                ST16(sp - 104, (r3 & 255));
                SETSP((sp - 104));
                r0 = GCALL0(0x0604D758);
                r3 = LD32(0x060C0690);
                ST32(0x060B5230, r3);
                r2 = LD32(0x060C0694);
                ST32(0x060B5234, r2);
                SETR(8, r8);
                SETR(9, r9);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F2B2);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL0(0x0600ADAE);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                SETR(8, r8);
                SETR(9, r9);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F2B8);
                r0 = GCALL0(0x0600ADCE);
                SETR(8, r8);
                SETR(9, r9);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F2BE);
                r0 = GCALL0(0x06030E20);
                r10 = 0x060C029C;
                r13 = 0x060C029D;
                r5 = LD8(0x060C029D);
                r4 = LD8(0x060C029C);
                SETSP((sp - 104));
                r0 = GCALL2(0x0604D47C, (r4 & 255), (r5 & 255));
                ST16(sp - 100, r0);
                SETSP((sp - 104));
                r0 = GCALL0(0x0606B36C);
                r2 = LD16(r14);
                ST16(r14, (r2 & 0xFFDF));
                r5 = LD8(0x060C029D);
                r4 = LD8(0x060C029C);
                SETSP((sp - 104));
                r0 = GCALL2(0x0600B934, (r4 & 255), (r5 & 255));
                r11 = r0;
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 0x060C029C);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, 0x060C029D);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F2F0);
                r0 = GCALL0(0x0600C20C);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 0x060C029C);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, 0x060C029D);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F2F6);
                r0 = GCALL0(0x06014C42);
                SETSP((sp - 104));
                GCALL0(0x0602E674);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 0x060C029C);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, 0x060C029D);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F302);
                r0 = GCALL0(0x06014D6C);
                ST16(0x060C02AC, 0);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 0x060C029C);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, 0x060C029D);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F30E);
                r0 = GCALL1(0x0600B98C, r11);
                SETSP((sp - 104));
                r0 = GCALL0(0x0600C8FA);
                r5 = LD16(122 + r11);
                r4 = LD16(120 + r11);
                SETSP((sp - 104));
                r0 = GCALL2(0x0600CFC6, (r4 & 0xFFFF), (r5 & 0xFFFF));
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 0x060C029C);
                SETR(12, r12);
                SETR(13, 0x060C029D);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F32A);
                r0 = GCALL0(0x06067C10);
                r4 = LD16(sp - 104);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 0x060C029C);
                SETR(12, r12);
                SETR(13, 0x060C029D);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F332);
                r0 = GCALL1(0x06067D72, r4);
                ST8(0x060C02A0, 255);
                r5 = LD8(0x060C029D);
                r5 = r5 & 255;
                r4 = LD8(0x060C029C);
                r4 = r4 & 255;
                SETSP((sp - 104));
                r0 = GCALL2(0x0600B950, r4, r5);
                r3 = LD32(r0);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 0x060C029C);
                SETR(12, r12);
                SETR(13, 0x060C029D);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F34A);
                SETIN(0, r0);
                r0 = GCALL2(r3, r4, r5);
                r1 = LD8(r12);
                if (!((r1 & r1) == 0)) {
                    r7 = 0;
                    r6 = 0;
                    r5 = 0;
                    r4 = 0;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 104));
                    SETPR(0x0604F3DA);
                    r0 = GCALL4(0x06015190, r4, r5, r6, r7);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 104));
                    SETPR(0x0604F3E0);
                    r0 = GCALL1(0x06019590, 0);
                }
                r0 = LD8(r12 + 1);
                if (!((r0 & r0) == 0)) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 104));
                    SETPR(0x0604F3F2);
                    r0 = GCALL4(0x06015190, 1, 0, 0, 0);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 104));
                    SETPR(0x0604F3F8);
                    r0 = GCALL1(0x06019590, 1);
                }
                SETSP((sp - 104));
                GCALL0(0x0600D8F8);
                r11 = 0x06006D36;
                SETR(8, r8);
                SETR(10, r10);
                SETR(11, 0x06006D36);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F404);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, 0x06006D36);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06006D36, 2);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                r0 = LD16(r14);
                ST16(r14, (r0 | 32));
                r0 = LD8(r10);
                if ((r0 & 255) == 4) {
                    r4 = LD8(r13);
                    r4 = r4 & 255;
                    if (r4 > 3) {
                        if (!(r4 >= 8)) {
                            ST8(r13, 4);
                        }
                    }
                }
                SETSP((sp - 104));
                r0 = GCALL2(0x0604D644, 4, 4);
                if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
                    SETSP((sp - 104));
                    r0 = GCALL2(0x0604D644, 4, 7);
                    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                        SETSP((sp - 104));
                        GCALL2(0x0604D66C, 4, 4);
                    }
                }
                SETR(8, r8);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F450);
                r0 = GCALL0(0x06039016);
                SETR(8, r8);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F454);
                SETIN(0, r0);
                r0 = GCALL1(r11, 2);
                r9 = (sp - 104) + 8;
                SETSP((sp - 104));
                r0 = GCALL2(0x06038178, 30, r9);
                SETSP((sp - 104));
                r0 = GCALL2(0x060382E0, r9, 6);
                SETSP((sp - 104));
                r0 = GCALL2(0x0603830A, r9, 3);
                SETSP((sp - 104));
                r0 = GCALL0(0x0604F07C);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F47C);
                r0 = GCALL2(0x06009B62, 10, 0);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F482);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                r0 = GCALL2(0x0604F104, 24, 15);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F486);
                r0 = GCALL0(0x0604F57C);
                ST16(0x060DFE14, 0x320);
                ST32((sp - 108), r9);
                ST32((sp - 112), 0x1E5);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 112));
                SETPR(0x0604F4A0);
                r0 = GCALL4(0x0605895E, 0x1F3, 0, 128, 80);
                SETSP((sp - 104));
                while (1) {
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 104));
                    SETPR(0x0604F4A6);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    c2011 = R(11);
                    SETR(11, r11);
                    r0 = GCALL0(0x0604F680);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    r8 = r0;
                    if (!(((short)r8) == 1)) {
                        break;
                    } else {
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 104));
                        SETPR(0x0604F4B2);
                        c2011 = R(11);
                        SETR(11, r11);
                        r0 = GCALL0(0x0604F7F4);
                        SETR(11, c2011);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 104));
                        SETPR(0x0604F4BA);
                        SETIN(0, r0);
                        r0 = GCALL1(r11, 2);
                    }
                    POLL();
                }
                SETSP((sp - 104));
                r0 = GCALL1(0x06038268, r9);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F502);
                SETIN(0, r0);
                r0 = GCALL1(r11, 2);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 104));
                SETPR(0x0604F506);
                r0 = GCALL0(0x0604F5C8);
                SETSP((sp - 104));
                r0 = GCALL0(0x06009C2C);
                r0 = (short)r8;
                if (r0 == 0) {
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 104));
                    SETPR(0x0604F524);
                    r0 = GCALL0(0x06067DCC);
                    r0 = LD8(r12);
                    ST8(0x060D5F34, r0);
                    r2 = LD16(r14);
                    ST16(r14, (r2 & 0xFBFF));
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(13, r13);
                    SETSP((sp - 104));
                    SETPR(0x0604F53C);
                    r0 = GCALL2(0x0604E3D0, 0, -1);
                    ST8(r13, r0);
                    r5 = LD8(r13);
                    r4 = LD8(r10);
                    SETSP((sp - 104));
                    GCALL2(0x060236DE, (r4 & 255), (r5 & 255));
                    r0 = LD16(sp - 100);
                    if (!((r0 & r0) == 0)) {
                        SETSP((sp - 104));
                        r0 = GCALL2(0x06009762, 1, 2);
                    }
                }
                SETSP((sp - 104));
                SETPR(0x0604F55E);
                c2009 = R(9);
                SETR(9, r9);
                r0 = GCALL2(0x0604F198, 24, 15);
                SETR(9, c2009);
                SETSP((sp - 104));
                r0 = GCALL0(0x0604F0A6);
                SETSP((sp - 104));
                r0 = GCALL0(0x0606B36C);
            }
        }
    }
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604F680(void)
{
    int r0, r1, r2, r4, r6, r8, r9, r10, r11, r12, r13, r14, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    r0 = GCALL0(0x06037C24);
    r0 = GCALL0(0x060317E4);
    r0 = GCALL1(0x060691DA, 1);
    r14 = r0;
    r13 = (short)r14;
    r0 = GCALL2(0x060695EA, r13, 3);
    r0 = GCALL2(0x06069546, r13, 6);
    r1 = LD16(0x060C384A + (((r14 & 0xFFFF) * 84) & 0xFFFF));
    ST16(0x060DFE14, (r1 + 0x330));
    r0 = GCALL1(0x060692DC, r13);
    r14 = 0;
    r12 = 0x060319AC;
    ST32((sp - 24), 0);
    SETSP((sp - 24));
    r0 = GCALL4(0x060319AC, 1, 13, 11, 0);
    SETSP((sp - 20));
    r13 = 14;
    r0 = GCALL0(0x06050C8C);
    r0 = r0 & 0xFFFF;
    if ((r0 & r0) == 0) {
        r4 = 0x060B6B0A;
    } else {
        ST32((sp - 24), r14);
        SETSP((sp - 24));
        SETIN(0, r0);
        r0 = GCALL4(r12, 2, 13, 14, 0);
        r4 = 0x060B6B24;
        SETSP((sp - 20));
        r13 = 17;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x0604F704);
    r0 = GCALL1(0x06052C1C, r4);
    ST32((sp - 24), r14);
    SETSP((sp - 24));
    SETIN(0, r0);
    r0 = GCALL4(r12, 3, 13, r13, 0);
    SETSP((sp - 20));
    GCALL1(0x0603184E, 0x06052B50);
    GCALL2(0x06031854, -32, -8);
    r6 = LD16(0x060DFE14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0604F732);
    r0 = GCALL3(0x0603186C, r14, 0x183, ((int)((unsigned)((int)((unsigned)(r6 & 0xFFFF) >> 2)) >> 2)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0604F738);
    r0 = GCALL0(0x06031D54);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0604F742);
    r0 = GCALL3(0x06031D9E, 0, 16, 0);
    r13 = r0 - 1;
    r0 = (short)r13;
    if (r0 == 0) {
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x0604F7B2);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 61);
        SETR(12, c2012);
    } else {
        if (r0 == 2) {
            r2 = LD16(0x060D7E68);
            ST16(0x060D7E68, (r2 | 0x1440));
            ST8(0x060C063E, r14);
        }
    }
    SETSP((sp - 20));
    r0 = GCALL0(0x0603198C);
    SETSP((sp - 20));
    r0 = GCALL0(0x06037C80);
    SETMACL(LD32((sp - 20)));
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    r4 = R(4);
    SETR(4, r4);
    return r13;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604F7F4(void)
{
    int r0, r1, r2, r3, r4, r7, r8, r9, r10, r11, r12, r13, r14, c2011;
    ENTRY_SP(sp);

    r11 = R(11);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 64));
    r9 = (sp - 64) + 8;
    r0 = COPYB((sp - 56), 0x060B23B8, 6);
    r0 = GCALL0(0x060317E4);
    r0 = GCALL0(0x06037C24);
    r10 = (sp - 64) + 16;
    SETR(9, r9);
    SETR(10, r10);
    SETPR(0x0604F82C);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL1(0x0604FAB4, r10);
    SETR(11, c2011);
    r0 = GCALL1(0x0604FD0C, (r10 + 12));
    ST16(sp - 64, 88);
    r12 = r10;
    r0 = GCALL0(0x06050F4E);
    r1 = LD16(0x060C1798);
    ST16(0x060DFE14, (r0 + r1));
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETPR(0x0604F84E);
    r0 = GCALL1(0x06052C1C, 0x060B6B4A);
    r13 = 0;
    r11 = 255;
    r14 = 0;
    do {
        r3 = LD16(r12);
        r8 = (short)r14;
        if (r3 == r11) {
            r0 = LD16(r12 + 2);
            if (!((r0 & r0) == 0)) {
                ST8(r9 + r8, r13);
            }
        }
        ST32((sp - 68), r13);
        r0 = LD16(r12 + 2);
        ST32((sp - 72), r0);
        r2 = LD16(r12);
        ST32((sp - 76), r2);
        ST32((sp - 80), 0x1E5);
        r0 = LD16(sp - 64);
        r7 = r0;
        r0 = r14 + 1;
        ST16(sp - 60, r0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 80));
        SETPR(0x0604F88A);
        r0 = GCALL4(0x060537C8, r0, r0, 112, r7);
        SETSP((sp - 64));
        r3 = LD16(sp - 64);
        ST16(sp - 64, (r3 + 24));
        r1 = LD8((r8 + r9));
        if ((r1 & r1) == 0) {
            SETSP((sp - 64));
            r0 = GCALL2(0x06031BAA, (((short)r14) + 1), 32);
        }
        r14 = r14 + 1;
        r12 = r12 + 4;
    } while (AGAIN(!(((short)r14) >= 3)));
    ST32((sp - 68), r13);
    SETSP((sp - 68));
    r0 = GCALL4(0x060319AC, 10, 14, 20, 0);
    SETSP((sp - 64));
    GCALL2(0x06031854, -32, -8);
    r0 = GCALL0(0x06050F4E);
    r0 = DIVS(((r0 & 0xFFFF) + 0x330), 16);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604F8E4);
    r0 = GCALL3(0x0603186C, r13, 0x183, r0);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604F8EA);
    r0 = GCALL0(0x06031D54);
    GCALL1(0x0603184E, 0x06052BB6);
    r14 = 9;
    r8 = 0x0604FBA4;
    r9 = 0x06050B32;
    r12 = 0x06031D9E;
    r13 = 0x06006D36;
    while (1) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 64));
        SETPR(0x0604F900);
        SETIN(0, r0);
        r0 = GCALL1(r13, 2);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 64));
        SETPR(0x0604F90A);
        SETIN(0, r0);
        r0 = GCALL3(r12, 0, 17, (((short)r14) + 1));
        r14 = r0 - 1;
        r4 = (short)r14;
        if (!(r4 >= 0)) {
            break;
        } else {
            if (r4 >= 3) {
                break;
            } else {
                r0 = (((short)r14) << 1) << 1;
                r3 = LD16(r0 + r10);
                if (r3 == r11) {
                    SETSP((sp - 64));
                    SETPR(0x0604F9AA);
                    SETIN(0, r0);
                    r0 = GCALL1(r8, r14);
                    break;
                } else {
                    SETSP((sp - 64));
                    r0 = GCALL0(0x06050F4E);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 64));
                    SETPR(0x0604F9A0);
                    SETIN(0, r0);
                    r0 = GCALL1(r9, (r0 + 64));
                    r0 = r0 & 0xFFFF;
                    if ((r0 & r0) == 0) {
                        POLL();
                        continue;
                    } else {
                        SETSP((sp - 64));
                        SETPR(0x0604F9AA);
                        SETIN(0, r0);
                        r0 = GCALL1(r8, r14);
                        break;
                    }
                }
            }
        }
        POLL();
    }
    SETSP((sp - 64));
    r0 = GCALL0(0x0603198C);
    SETSP((sp - 64));
    r0 = GCALL0(0x06037C80);
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604F9DC(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 96));
    ST16(sp - 96, r5);
    ST32(sp - 88, r6);
    ST32(sp - 92, r7);
    ST8(0x060C1700, r4);
    SETPR(0x0604F9EE);
    r0 = GCALL1(0x0603946E, r4);
    r3 = LD16(sp - 96);
    ST32((sp - 100), ((r3 & 0xFFFF) + 1));
    ST32((sp - 104), 0x060B6B58);
    ST32((sp - 108), 0x060B23C0);
    SETSP((sp - 108));
    SETPR(0x0604FA08);
    r0 = GCALL1(0x060079E4, (sp - 84));
    r5 = LD32(sp - 88);
    SETSP((sp - 108));
    r0 = GCALL2(0x06038E1E, (sp - 84), r5);
    r4 = LD32(sp - 92);
    r5 = LD32(108 + (sp - 108));
    SETSP((sp - 108));
    SETPR(0x0604FA20);
    r0 = GCALL2(0x06039170, r4, r5);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FA28(int r4, int r5, int r6)
{
    int r0, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 96));
    ST32(sp - 96, r4);
    ST16(sp - 92, r5);
    ST32(sp - 88, r6);
    r4 = LD32(sp - 96);
    SETPR(0x0604FA3C);
    r0 = GCALL1(0x0603946E, r4);
    r2 = LD32(sp - 96);
    ST8(0x060C1700, r2);
    r0 = LD16(sp - 92);
    ST32((sp - 100), ((r0 & 0xFFFF) + 1));
    ST32((sp - 104), 0x060B6B58);
    ST32((sp - 108), 0x060B23C0);
    SETSP((sp - 108));
    SETPR(0x0604FA5C);
    r0 = GCALL1(0x060079E4, (sp - 84));
    SETSP((sp - 108));
    r0 = GCALL2(0x06038E1E, (sp - 84), 0);
    r4 = LD32(sp - 88);
    SETSP((sp - 108));
    SETPR(0x0604FA6E);
    r0 = GCALL1(0x060390FC, r4);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FA76(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 92));
    r14 = (sp - 92) + 4;
    ST16(sp - 92, r4);
    r3 = LD16(sp - 92);
    ST32((sp - 96), ((r3 & 0xFFFF) + 1));
    ST32((sp - 100), 0x060B6B58);
    ST32((sp - 104), 0x060B23C0);
    SETR(14, r14);
    SETSP((sp - 104));
    SETPR(0x0604FA98);
    r0 = GCALL4(0x060079E4, r14, 0, 0, r7);
    SETSP((sp - 104));
    r0 = GCALL2(0x06038E1E, r14, 0);
    r4 = LD8(0x060C17B6);
    SETSP((sp - 104));
    SETPR(0x0604FAAC);
    r0 = GCALL2(0x06039522, (r4 & 255), r14);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FAB4(int r4)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012, c2013;
    ENTRY_SP(sp);

    r11 = R(11);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r13 = 0x060C17B6;
    r4 = LD8(0x060C17B6);
    SETR(11, r11);
    SETR(13, 0x060C17B6);
    SETR(14, r14);
    SETPR(0x0604FAD0);
    c2013 = R(13);
    SETR(13, 0x060C17B6);
    r0 = GCALL1(0x0603946E, (r4 & 255));
    SETR(13, c2013);
    r4 = LD8(0x060C17B6);
    SETR(11, r11);
    SETR(13, 0x060C17B6);
    SETR(14, r14);
    SETPR(0x0604FADA);
    r0 = GCALL2(0x06039544, (r4 & 255), 12);
    r10 = r0;
    r0 = GCALL0(0x0604FCD4);
    r4 = LD8(0x060C17B6);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, 0x060C17B6);
    SETR(14, r14);
    SETPR(0x0604FAE8);
    c2013 = R(13);
    SETR(13, 0x060C17B6);
    r0 = GCALL3(0x0604FA28, (r4 & 255), 0, 0x060C17A4);
    SETR(13, c2013);
    if (r0 == 0) {
        SETSP((sp - 32));
        r0 = GCALL0(0x0604FC96);
        r11 = (short)r0;
    } else {
        if (r0 == 5) {
            r4 = LD8(r13);
            SETR(11, r11);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0604FB0C);
            r0 = GCALL2(0x06039544, (r4 & 255), 12);
            r10 = r0;
        } else {
            if (r0 == 8) {
                r11 = 7;
            }
        }
    }
    r9 = 0;
    r13 = 255;
    r8 = 0;
    r12 = 0x060C17A4;
    do {
        r4 = r14 + 2;
        if (!((r11 & r11) == 0)) {
            r0 = r11;
            ST16(r14, r13);
            if (!(r0 == 7)) {
                if ((r10 & r10) == 0) {
                    ST16(r4, 4);
                } else {
                    ST16(r4, r9);
                }
            } else {
                ST16(r4, r13);
                SETSP((sp - 32));
                r0 = GCALL0(0x06050F4E);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x0604FB76);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06050DCE, (240 + r0));
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
            }
        } else {
            r3 = LD8(r12);
            ST16(r14, (r3 & 255));
            r0 = LD8(r12 + 1);
            r0 = r0 & 255;
            ST16(r4, r0);
        }
        r8 = r8 + 1;
        r14 = r14 + 4;
        r12 = r12 + 2;
    } while (AGAIN(!(r8 >= 3)));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FBA4(int r4)
{
    int r0, r5, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    if (!((r4 & 0xFFFF) >= 3)) {
        r5 = ((r4 & 0xFFFF) << 1) + 0x060C17B0;
        r0 = LD8(0x060C179A);
        r4 = ((r4 & 0xFFFF) << 1) + 0x060C17A4;
        ST8(r5, r0);
        ST8(r4, r0);
        ST8(0x060C17AE, r0);
        r0 = LD8(0x060C179B);
        ST8(r5 + 1, r0);
        ST8(r4 + 1, r0);
        ST8(0x060C17AF, r0);
        SETSP((sp - 12));
        r0 = GCALL1(0x0604FC44, 0x060C17AA);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 12));
        SETPR(0x0604FBE0);
        r0 = GCALL0(0x0604FBFE);
        ST32(sp - 12, r0);
        if (!((r0 & r0) == 0)) {
            SETSP((sp - 12));
            r0 = GCALL0(0x06050F4E);
            SETSP((sp - 12));
            SETPR(0x0604FBF4);
            r0 = GCALL1(0x06050DC0, (240 + r0));
        }
    }
    r0 = LD32(sp - 12);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FBFE(void)
{
    int r0, r4;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    ST32((sp - 8), 12);
    r4 = LD8(0x060C17B6);
    SETSP((sp - 8));
    SETPR(0x0604FC12);
    r0 = GCALL4(0x0604F9DC, (r4 & 255), 0, 0x060B23C8, 0x060C17A4);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FD1C(void)
{
    int r0, r1, r2, r4, r5, r6, r7;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 20));
    SETPR(0x0604FD26);
    r0 = GCALL1(0x0604FAB4, (sp - 20));
    r5 = sp - 20;
    r4 = 255;
    r7 = 0;
    r6 = 0;
    r1 = 3;
    if (!(0 >= 3)) {
        do {
            r2 = LD16(r5);
            if (!(r2 == r4)) {
                r7 = r7 + 1;
            } else {
                r0 = LD16(r5 + 2);
                if (r0 == r4) {
                    r7 = r7 + 1;
                }
            }
            r6 = r6 + 1;
            r5 = r5 + 4;
        } while (AGAIN(!((r6 & 0xFFFF) >= r1)));
    }
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r7;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FD64(void)
{
    int r0, r4, r8, r9, r10, r11, r12, r13, r14, c2013;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0604FD70);
    r0 = GCALL0(0x06039016);
    r4 = LD8(0x060C17B6);
    r4 = r4 & 255;
    if ((r4 & r4) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 12));
        SETPR(0x0604FD84);
        r0 = GCALL1(0x0604FA76, 1);
        if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
            r14 = 0;
        } else {
            r13 = 0x060F48B0;
            r4 = LD8(0x060C17B6);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, 0x060F48B0);
            SETSP((sp - 12));
            SETPR(0x0604FD98);
            c2013 = R(13);
            SETR(13, 0x060F48B0);
            r0 = GCALL3(0x0604FA28, (r4 & 255), 1, 0x060F48B0);
            SETR(13, c2013);
            r14 = r0;
            if ((r14 & r14) == 0) {
                SETSP((sp - 12));
                r0 = GCALL3(0x060949E0, 0x060C0910, r13, 160);
                SETSP((sp - 12));
                r0 = GCALL3(0x060949E0, 0x060C09B0, (160 + r13), 80);
            } else {
                r14 = 1;
                SETR(14, 1);
                SETSP((sp - 12));
                SETPR(0x0604FDA6);
                r0 = GCALL1(0x06050E64, 16);
            }
        }
    } else {
        if (!(r4 == 1)) {
            r14 = 1;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 12));
            SETPR(0x0604FD84);
            r0 = GCALL1(0x0604FA76, 1);
            if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                r14 = 0;
            } else {
                r13 = 0x060F48B0;
                r4 = LD8(0x060C17B6);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, 0x060F48B0);
                SETSP((sp - 12));
                SETPR(0x0604FD98);
                c2013 = R(13);
                SETR(13, 0x060F48B0);
                r0 = GCALL3(0x0604FA28, (r4 & 255), 1, 0x060F48B0);
                SETR(13, c2013);
                r14 = r0;
                if ((r14 & r14) == 0) {
                    SETSP((sp - 12));
                    r0 = GCALL3(0x060949E0, 0x060C0910, r13, 160);
                    SETSP((sp - 12));
                    r0 = GCALL3(0x060949E0, 0x060C09B0, (160 + r13), 80);
                } else {
                    r14 = 1;
                    SETR(14, 1);
                    SETSP((sp - 12));
                    SETPR(0x0604FDA6);
                    r0 = GCALL1(0x06050E64, 16);
                }
            }
        }
    }
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FDD6(void)
{
    int r0, r4, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETR(13, r13);
    SETPR(0x0604FDE0);
    r0 = GCALL0(0x06039016);
    r14 = LD8(0x060C17B6);
    r14 = r14 & 255;
    if (!(r14 == 255)) {
        if ((r14 & r14) == 0) {
            SETSP((sp - 8));
            r0 = GCALL3(0x060949E0, 0x060F48B0, 0x060C0910, 160);
            SETSP((sp - 8));
            r0 = GCALL3(0x060949E0, 0x060F4950, 0x060C09B0, 80);
            ST32((sp - 12), 240);
            r4 = LD8(0x060C17B6);
            SETSP((sp - 12));
            SETPR(0x0604FE2C);
            r0 = GCALL4(0x0604F9DC, (r4 & 255), 1, 0x060B23D0, 0x060F48B0);
            SETSP((sp - 8));
            r4 = r0;
        } else {
            if (!(r14 == 1)) {
                r4 = 1;
            } else {
                SETSP((sp - 8));
                r0 = GCALL3(0x060949E0, 0x060F48B0, 0x060C0910, 160);
                SETSP((sp - 8));
                r0 = GCALL3(0x060949E0, 0x060F4950, 0x060C09B0, 80);
                ST32((sp - 12), 240);
                r4 = LD8(0x060C17B6);
                SETSP((sp - 12));
                SETPR(0x0604FE2C);
                r0 = GCALL4(0x0604F9DC, (r4 & 255), 1, 0x060B23D0, 0x060F48B0);
                SETSP((sp - 8));
                r4 = r0;
            }
        }
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r4;
    } else {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return 0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FE3C(void)
{
    int r0, r4, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0604FE42);
    r0 = GCALL0(0x0604FDD6);
    r4 = r0;
    if (!((r4 & r4) == 0)) {
        SETSP((sp - 4));
        SETPR(0x0604FE4C);
        r0 = GCALL1(0x06050DDC, 16);
        r4 = 1;
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r4;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604FE7C(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r14, c4;

    r4 = 0x060F48B0;
    r0 = LD8(0x060C068B);
    ST8(0x060F48B6, r0);
    r0 = LD8(0x060C063F);
    ST8(0x060F48B7, r0);
    r1 = LD8(0x060C063D);
    ST8(0x060F48B0, r1);
    r0 = LD8(0x060C0680);
    ST8(0x060F48B1, r0);
    r0 = LD8(0x060C0681);
    ST8(0x060F48B2, r0);
    r0 = LD8(0x060C0682);
    ST8(0x060F48B3, r0);
    r0 = LD8(0x060C0683);
    ST8(0x060F48B4, r0);
    r0 = LD8(0x060C1254);
    ST8(0x060F48B5, r0);
    r11 = 8;
    r12 = 20;
    r8 = 0x060E1C4E;
    r7 = 0;
    r9 = 0x060E1C46;
    r5 = 0;
    r2 = LD16(0x060C1256);
    r10 = 0x060E1C56;
    ST16(0x060F48E6, r2);
    r3 = LD16(0x060C1258);
    ST16(0x060F48E8, r3);
    r1 = LD32(0x060C1048);
    ST32(0x060F4B4C, r1);
    do {
        r0 = r5;
        r2 = LD8(r0 + r9);
        r6 = r7;
        ST8(((r4 + 38) + r5), r2);
        r2 = LD8(r0 + r8);
        ST8(((r4 + 46) + r5), r2);
        r14 = (((r0 << 2) + r0) << 2) & 255;
        do {
            r1 = r6;
            r2 = ((0x1FC + r4) + r14) + r6;
            r6 = r6 + 2;
            r3 = LD16((r14 + r10) + r1);
            ST16(r2, r3);
        } while (AGAIN(!((unsigned)r6 >= (unsigned)r12)));
        r5 = r5 + 1;
    } while (AGAIN(!((unsigned)r5 >= (unsigned)r11)));
    r11 = 10;
    r14 = 0x060C0672;
    r5 = r7;
    do {
        r6 = r5;
        r2 = (r4 + 58) + r5;
        r5 = r5 + 2;
        r3 = LD16(r14 + r6);
        ST16(r2, r3);
    } while (AGAIN(!((unsigned)r5 >= (unsigned)r11)));
    r8 = 0x060E1C32;
    r5 = r7;
    r9 = 0x060E1B6A;
    r10 = 0x060E1AA2;
    do {
        r2 = LD8(0x060C0640 + r5);
        r6 = r5 << 1;
        ST8(((r4 + 8) + r5), r2);
        r2 = LD8(0x060C064A + r5);
        ST8(((r4 + 18) + r5), r2);
        r2 = LD8(0x060C0654 + r5);
        ST8(((r4 + 28) + r5), r2);
        r2 = LD16(r8 + r6);
        ST16(((r4 + 68) + r6), r2);
        r2 = LD16(0x060C065E + r6);
        r3 = (r4 + 88) + r6;
        r6 = r7;
        ST16(r3, r2);
        r14 = (((r5 << 2) + r5) << 2) & 255;
        do {
            r1 = r6;
            r2 = ((r4 + 108) + r14) + r6;
            r3 = LD16((r14 + r10) + r1);
            r6 = r6 + 2;
            ST16(r2, r3);
            c4 = (unsigned)r6 >= (unsigned)r12;
            r0 = r14 + r9;
            r3 = LD16(r0 + r1);
            ST16((((0x134 + r4) + r14) + r1), r3);
        } while (AGAIN(!(c4)));
        r5 = r5 + 1;
    } while (AGAIN(!((unsigned)r5 >= (unsigned)r11)));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06040010(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r12, r13, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    ST32((sp - 28), MACL());
    SETSP((sp - 28));
    SETSP((sp - 32));
    r10 = 58;
    r13 = 0x0600996A;
    r0 = GCALL1(0x0600996A, 58);
    r0 = GCALL1(0x0604021C, 22);
    r0 = GCALL1(0x0604021C, 23);
    r12 = 0x06039FF0;
    r0 = GCALL1(0x06039FF0, 0);
    if ((r0 & r0) == 0) {
        r7 = 2;
    } else {
        r7 = 0;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 32));
    SETPR(0x06040048);
    r0 = GCALL4(0x06040814, 22, 1, 128, r7);
    SETSP((sp - 32));
    r0 = GCALL1(r12, 1);
    if ((r0 & r0) == 0) {
        r7 = 2;
    } else {
        r7 = 1;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 32));
    SETPR(0x06040082);
    r0 = GCALL4(0x06040814, 23, 1, 128, r7);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 0x0601A2AC);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 32));
    SETPR(0x0604008A);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B5FB6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 0x0601A2AC);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 32));
    SETPR(0x06040090);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B5FB6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 0x0601A2AC);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 32));
    SETPR(0x06040094);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, 0x0601A2AC);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x0604092C, 22);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(10, r10);
    SETR(11, 0x0601A2AC);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x06006D36);
    SETSP((sp - 32));
    r0 = GJUMP0(0x0604009E);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041898(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 32));
        SETPR(0x060418BC);
        r0 = GCALL2(0x06043BC2, 3, 2);
        SETR(14, 0x06006D36);
        SETSP((sp - 32));
        SETPR(0x060418C2);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 61);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        SETSP((sp - 32));
        r0 = GCALL1(0x0600996A, 78);
        SETR(9, 0x0600996A);
        SETR(14, 0x06006D36);
        SETSP((sp - 32));
        r0 = GJUMP0(0x06041944);
        return r0;
    } else {
        SETPR(LD32((sp - 32)));
        SETSP((sp - 28));
        SETR(8, LD32((sp - 28)));
        SETSP((sp - 24));
        SETR(9, LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(10, LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041E84(int r4, int r5, int r6, int r7)
{
    int r0, r3, r11, r12, r13, r14, c2011, c2012;
    ENTRY_SP(sp);

    r11 = R(11);
    r12 = R(12);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 28));
    r13 = 0x060C029C;
    r3 = LD8(0x060C029C);
    ST16(sp - 28, (r3 & 255));
    r0 = LD8(0x060C029D);
    ST16(sp - 24, (r0 & 255));
    r0 = GCALL1(0x06009A3A, 85);
    SETR(13, 0x060C029C);
    SETPR(0x06041EAE);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x0604E380, 1);
    SETR(11, c2011);
    SETR(12, c2012);
    r14 = r0;
    r6 = LD8(0x060C029C);
    r7 = r0;
    r4 = LD16(sp - 28);
    r0 = LD16(sp - 24);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r7);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        r4 = LD8(r13);
        SETSP((sp - 20));
        SETPR(LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r14));
        return r0;
    } else {
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06041ECC);
        r0 = GCALL0(0x06043480);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06041ED4);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6294);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06041EDC);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B62A4);
        SETR(11, 0x06006D36);
        SETR(12, 0x0601A942);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        r0 = GJUMP0(0x06041EE8);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060422F4(int r4, int r5, int r6, int r7)
{
    int r0, r12, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 24));
    r12 = 0x06039FBC;
    r14 = 0x06006D36;
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        while (1) {
            SETSP((sp - 24));
            r0 = GCALL0(r12);
            if ((r0 & r0) == 0) {
                POLL();
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 24));
                SETPR(0x060423EC);
                r0 = GCALL1(r14, 2);
                continue;
            } else {
                break;
            }
        }
        SETSP((sp - 20));
        SETPR(LD32((sp - 20)));
        SETSP((sp - 16));
        SETR(11, LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042312);
        r0 = GCALL4(0x0603A0D8, 0, 0, r6, r7);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604231A);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B6354);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042320);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6360);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042326);
        r0 = GCALL0(0x06023450);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604232C);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B637C);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042332);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B63A6);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042336);
        r0 = GCALL0(0x06023450);
        ST32(sp - 24, 99);
        SETSP((sp - 24));
        r0 = GCALL1(0x0600996A, 99);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042344);
        r0 = GCALL1(r14, 30);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604234A);
        r0 = GCALL2(0x060424C6, 48, 1);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604234E);
        r0 = GCALL1(r14, 61);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042358);
        r0 = GCALL3(0x06023472, 80, 0, 2);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604235E);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B63D0);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042364);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B63D0);
        r4 = LD32(sp - 24);
        SETSP((sp - 24));
        r0 = GCALL1(0x0600996A, r4);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042370);
        r0 = GCALL1(r14, 30);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042374);
        r0 = GCALL0(0x06042AD0);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604237A);
        r0 = GCALL2(0x060424C6, 64, 3);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604237E);
        r0 = GCALL1(r14, 61);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042382);
        r0 = GCALL0(0x06023450);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042388);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B63DC);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604238E);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B63E8);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06042398);
        r0 = GCALL3(0x0606AE6C, 53, 0x1F0, 0x2B0);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0604239C);
        r0 = GCALL0(0x06042ADC);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060423A4);
        r0 = GCALL2(0x060424C6, 128, 10);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060423A8);
        r0 = GCALL1(r14, 11);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(13, 0x0601A2AC);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060423AE);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B63F4);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060423B4);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B63F4);
        SETR(11, 0x06023450);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060423BE);
        r0 = GCALL3(0x06023472, 144, 0, -2);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060423C2);
        r0 = GCALL0(0x06023450);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 24));
        r0 = GJUMP0(0x060423CA);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06042476(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    SETR(13, 0x06039FE8);
    SETR(14, 0x06006D36);
    SETSP((sp - 16));
    r0 = GJUMP4(0x0604248A, r4, r5, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060424C6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r0 = DIVU(r4, r5);
    SETR(8, 0);
    SETR(9, r0);
    SETR(10, 0);
    SETR(11, r4);
    SETR(14, r5);
    SETSP((sp - 32));
    r0 = GJUMP0(0x06042562);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06043326(int r4, int r5, int r6, int r7)
{
    int r0, r2, r12, r13, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    while (1) {
        r0 = 60;
        r2 = LD16(60 + r12);
        if (!((r2 & 0xFFFF) >= r14)) {
            POLL();
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06043326);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
        }
    }
    SETSP((sp + 4));
    SETMACL(LD32((sp + 4)));
    SETSP((sp + 8));
    SETPR(LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(12, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(13, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(14, LD32((sp + 20)));
    SETSP((sp + 24));
    r0 = GJUMP1(0x0600996A, 80);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06043C1A(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL1(0x0600996A, 83);
    SETR(14, r14);
    SETPR(0x06043C30);
    r0 = GCALL2(0x06043BC2, r14, 2);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETSP((sp - 12));
    r0 = GJUMP0(0x06043C3A);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06047288(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r12 = 0x060C029C;
    SETSP((sp - 28));
    r0 = LD8(0x060C029C);
    ST16(sp - 24, (r0 & 255));
    r3 = LD8(0x060C029D);
    ST16(sp - 28, (r3 & 255));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x060C029C);
    SETPR(0x060472A8);
    c2012 = R(12);
    SETR(12, 0x060C029C);
    r0 = GCALL1(0x0604E380, 1);
    SETR(12, c2012);
    r6 = LD8(0x060C029C);
    r13 = r0;
    r5 = LD16(sp - 28);
    r7 = r0;
    r0 = LD16(sp - 24);
    r0 = GCALL4(0x0604D5D4, r0, r5, (r6 & 255), r7);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        r4 = LD8(r12);
        SETSP((sp - 16));
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(12, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r13));
        return r0;
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 28));
        SETPR(0x060472C4);
        r0 = GCALL1(0x060463A4, 0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, 0x06006D36);
        SETSP((sp - 28));
        SETPR(0x060472CA);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 61);
        SETR(12, c2012);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, 0x06006D36);
        SETSP((sp - 28));
        SETPR(0x060472D2);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B67DA);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, 0x06006D36);
        SETSP((sp - 28));
        SETPR(0x060472DA);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B67DA);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, 0x06006D36);
        SETSP((sp - 28));
        SETPR(0x060472E0);
        r0 = GCALL0(0x06023450);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, 0x06006D36);
        SETSP((sp - 28));
        SETPR(0x060472E4);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 31);
        SETR(12, c2012);
        SETSP((sp - 28));
        r0 = GCALL0(0x0604655A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, 0x06006D36);
        SETSP((sp - 28));
        r0 = GJUMP0(0x060472F0);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06047356(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 8));
        SETPR(0x0604736A);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B67EA);
        SETSP((sp - 8));
        SETPR(0x06047372);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B6804);
        SETSP((sp - 8));
        SETPR(0x06047378);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 8));
        r0 = GCALL0(0x0604655A);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        r0 = GJUMP0(0x060473D0);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604BC7C(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0604BC8C);
    r0 = GCALL2(0x06029BD0, -1, 32);
    SETR(12, 0x06006D36);
    SETR(13, 0x260060B0);
    SETR(14, 0xE00);
    SETSP((sp - 16));
    r0 = GJUMP0(0x0604BC9A);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06040170(void)
{
    int r0, r1, r2, r8, r9, r10, r11, r12, r13, r14, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06040918, 23);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06040170);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06040180);
    SETIN(0, r0);
    r0 = GCALL1(r13, 57);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06040184);
    SETIN(0, r0);
    r0 = GCALL1(r12, 1);
    if (!((r0 & r0) == 0)) {
        ST32(sp, 0x060D5FAC);
        r0 = LD16(0x060D5FC2);
        SETSP(sp);
        r0 = GCALL3(0x0600D0E4, r0, 18, 38);
        r2 = LD32(sp);
        r0 = LD16(r2 + 22);
        r0 = ((r0 & 0xFFFF) * 84) & 0xFFFF;
        r1 = LD16(r0 + 0x060C382E);
        ST16(r0 + 0x060C382E, (r1 - 8));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060401B2);
        SETIN(0, r0);
        r0 = GCALL3(r11, 1, 0x060B5FD0, 38);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060401B8);
        r0 = GCALL2(0x060408B2, 23, 2);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060401BC);
        SETIN(0, r0);
        r0 = GCALL1(r13, r10);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060401C0);
        SETIN(0, r0);
        r0 = GCALL1(r14, 31);
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060401C4);
    SETIN(0, r0);
    r0 = GCALL1(r13, r10);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060401C8);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x0604092C, 23);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP(sp);
    SETPR(0x060401CC);
    SETIN(0, r0);
    r0 = GCALL1(r14, 61);
    SETSP((sp + 4));
    SETMACL(LD32((sp + 4)));
    SETSP((sp + 8));
    SETPR(LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(10, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(11, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(12, LD32((sp + 20)));
    SETSP((sp + 24));
    SETR(13, LD32((sp + 24)));
    SETSP((sp + 28));
    SETR(14, LD32((sp + 28)));
    SETSP((sp + 32));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041944(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06043BFC, 3);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(9, r9);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041944);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(9, r9);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06041958);
    r0 = GCALL3(0x06023472, 80, 2, 0);
    SETSP(sp);
    SETIN(0, r0);
    r0 = GCALL1(r9, 82);
    r13 = 8;
    r12 = 8;
    do {
        SETSP(sp);
        r0 = GCALL1(0x060437A6, r12);
        SETR(9, r9);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0604196C);
        SETIN(0, r0);
        r0 = GCALL1(r14, 3);
        r12 = r12 - 1;
    } while (AGAIN(r12 > 0));
    SETR(9, r9);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06041978);
    r0 = GCALL0(0x06043736);
    r6 = 0x060D5F30;
    r4 = 192;
    r8 = 0x060B6138;
    r11 = 0x06023450;
    r12 = 0x0601A2AC;
    r5 = 0x060B6112;
    r0 = LD8(0x060D5F34);
    r0 = r0 & 255;
    if (!((r0 & 192) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0604199A);
        SETIN(0, r0);
        r0 = GCALL3(r12, 0, r5, r6);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060419A0);
        SETIN(0, r0);
        r0 = GCALL2(r12, 1, 0x060B6112);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060419A4);
        SETIN(0, r0);
        r0 = GCALL0(r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060419AA);
        SETIN(0, r0);
        r0 = GCALL2(r12, 0, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x060419B0);
        SETIN(0, r0);
        r0 = GCALL2(r12, 1, r8);
        SETSP(sp);
        SETIN(0, r0);
        r0 = GCALL1(r9, 82);
        r10 = 0;
        do {
            SETSP(sp);
            r0 = GCALL1(0x060437A6, r10);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060419C2);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            r10 = r10 + 1;
        } while (AGAIN(!(r10 >= r13)));
        r10 = r13;
        do {
            SETSP(sp);
            r0 = GCALL1(0x060437A6, r10);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060419D4);
            SETIN(0, r0);
            r0 = GCALL1(r14, 3);
            r10 = r10 - 1;
        } while (AGAIN(r10 > 0));
        SETR(11, r11);
        SETR(12, r12);
        SETSP(sp);
        SETPR(0x060419E0);
        r0 = GCALL0(0x06043736);
        SETR(12, r12);
        SETSP(sp);
        SETPR(0x060419E4);
        SETIN(0, r0);
        r0 = GCALL0(r11);
        SETR(12, r12);
        SETSP(sp);
        SETPR(0x060419EA);
        SETIN(0, r0);
        r0 = GCALL2(r12, 0, 0x060B6142);
        r5 = 0x060B6148;
        r4 = 1;
    } else {
        r0 = 128;
        r3 = LD8(128 + r6);
        if (((r3 & 255) & r4) == 0) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A28);
            SETIN(0, r0);
            r0 = GCALL3(r12, 1, r5, r6);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A2C);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A32);
            SETIN(0, r0);
            r0 = GCALL2(r12, 1, r8);
            SETSP(sp);
            SETIN(0, r0);
            r0 = GCALL1(r9, 82);
            r10 = 0;
            do {
                SETSP(sp);
                r0 = GCALL1(0x060437A6, r10);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP(sp);
                SETPR(0x06041A44);
                SETIN(0, r0);
                r0 = GCALL1(r14, 2);
                r10 = r10 + 1;
            } while (AGAIN(!(r10 >= r13)));
            r10 = r13;
            do {
                SETSP(sp);
                r0 = GCALL1(0x060437A6, r10);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP(sp);
                SETPR(0x06041A56);
                SETIN(0, r0);
                r0 = GCALL1(r14, 3);
                r10 = r10 - 1;
            } while (AGAIN(r10 > 0));
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A62);
            r0 = GCALL0(0x06043736);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A66);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A6C);
            SETIN(0, r0);
            r0 = GCALL2(r12, 1, 0x060B6148);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A70);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A76);
            SETIN(0, r0);
            r0 = GCALL2(r12, 0, 0x060B6112);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A7A);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041A80);
            SETIN(0, r0);
            r0 = GCALL2(r12, 0, r8);
            SETSP(sp);
            SETIN(0, r0);
            r0 = GCALL1(r9, 82);
            r10 = 0;
            do {
                SETSP(sp);
                r0 = GCALL1(0x060437A6, r10);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP(sp);
                SETPR(0x06041A92);
                SETIN(0, r0);
                r0 = GCALL1(r14, 2);
                r10 = r10 + 1;
            } while (AGAIN(!(r10 >= r13)));
            r10 = r13;
            do {
                SETSP(sp);
                r0 = GCALL1(0x060437A6, r10);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP(sp);
                SETPR(0x06041AA4);
                SETIN(0, r0);
                r0 = GCALL1(r14, 3);
                r10 = r10 - 1;
            } while (AGAIN(r10 > 0));
            SETR(11, r11);
            SETR(12, r12);
            SETSP(sp);
            SETPR(0x06041AB0);
            r0 = GCALL0(0x06043736);
            SETR(12, r12);
            SETSP(sp);
            SETPR(0x06041AB4);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            r5 = 0x060B6142;
            r4 = 0;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0604199A);
            SETIN(0, r0);
            r0 = GCALL3(r12, 0, r5, r6);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060419A0);
            SETIN(0, r0);
            r0 = GCALL2(r12, 1, 0x060B6112);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060419A4);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060419AA);
            SETIN(0, r0);
            r0 = GCALL2(r12, 0, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060419B0);
            SETIN(0, r0);
            r0 = GCALL2(r12, 1, r8);
            SETSP(sp);
            SETIN(0, r0);
            r0 = GCALL1(r9, 82);
            r10 = 0;
            do {
                SETSP(sp);
                r0 = GCALL1(0x060437A6, r10);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP(sp);
                SETPR(0x060419C2);
                SETIN(0, r0);
                r0 = GCALL1(r14, 2);
                r10 = r10 + 1;
            } while (AGAIN(!(r10 >= r13)));
            r10 = r13;
            do {
                SETSP(sp);
                r0 = GCALL1(0x060437A6, r10);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP(sp);
                SETPR(0x060419D4);
                SETIN(0, r0);
                r0 = GCALL1(r14, 3);
                r10 = r10 - 1;
            } while (AGAIN(r10 > 0));
            SETR(11, r11);
            SETR(12, r12);
            SETSP(sp);
            SETPR(0x060419E0);
            r0 = GCALL0(0x06043736);
            SETR(12, r12);
            SETSP(sp);
            SETPR(0x060419E4);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            SETR(12, r12);
            SETSP(sp);
            SETPR(0x060419EA);
            SETIN(0, r0);
            r0 = GCALL2(r12, 0, 0x060B6142);
            r5 = 0x060B6148;
            r4 = 1;
        }
    }
    SETSP(sp);
    SETPR(0x06041ABC);
    SETIN(0, r0);
    r0 = GCALL2(r12, r4, r5);
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(8, LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(9, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(10, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(11, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(12, LD32((sp + 20)));
    SETSP((sp + 24));
    SETR(13, LD32((sp + 24)));
    SETSP((sp + 28));
    SETR(14, LD32((sp + 28)));
    SETSP((sp + 32));
    r0 = GJUMP1(0x060234A6, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06041EE8(int r4, int r5, int r6, int r7)
{
    int r0, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(r12);
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06041EE8);
            r0 = GCALL1(r11, 2);
            continue;
        } else {
            break;
        }
    }
    r4 = LD8(r13);
    SETSP((sp + 8));
    SETPR(LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(11, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(12, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(13, LD32((sp + 20)));
    SETSP((sp + 24));
    SETR(14, LD32((sp + 24)));
    SETSP((sp + 28));
    r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r14));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060423CA(int r4, int r5, int r6, int r7)
{
    int r0, r12, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(r12);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(12, r12);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060423CA);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETSP(sp);
    GCALL0(0x060429A8);
    SETSP((sp + 4));
    SETPR(LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(11, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(12, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(13, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(14, LD32((sp + 20)));
    SETSP((sp + 24));
    r0 = GJUMP1(0x060234A6, 1);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604248A(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(r13);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0604248A);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x06042498);
    r0 = GCALL0(0x0603AF34);
    SETSP(sp);
    r0 = GCALL0(0x0602F368);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x060424A4);
    r0 = GCALL1(0x0603CAC0, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x060424AA);
    r0 = GCALL0(0x0603C724);
    SETSP(sp);
    SETPR(0x060424B0);
    r0 = GCALL1(0x0604E380, 1);
    ST16(sp, r0);
    r5 = LD16(sp);
    r4 = LD8(0x060C029C);
    SETSP((sp + 4));
    SETPR(LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(13, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(14, LD32((sp + 12)));
    SETSP((sp + 16));
    r0 = GJUMP2(0x060236DE, (r4 & 255), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06042562(void)
{
    int r0, r4, r8, r9, r10, r11, r12, r13, r14, c2, c7, c8, c9, c10, c1012, c1015, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (!((r14 & r14) == 0)) {
        POLL();
        if ((((short)r9) & ((short)r9)) == 0) {
            r14 = r14 - 1;
            SETSP(sp);
            r0 = DIVU(r11, r14);
            r9 = r0;
        }
        r13 = 0;
        r4 = (short)(3 & r11);
        r12 = 0;
        if (r4 == 2) {
            r12 = r14;
        }
        c2 = (r4 & r4) == 0;
        r4 = 7;
        if (c2) {
            r12 = -r14;
        }
        r4 = r4 & r11;
        r0 = (short)r4;
        if (((short)r4) == 6) {
            r13 = (int)((unsigned)r14 >> 1);
        }
        r4 = (short)r8;
        if (r0 == 2) {
            r13 = (int)((unsigned)(-r14) >> 1);
        }
        r4 = r4 + ((short)r13);
        c7 = r4 >= 0;
        c1012 = c7;
        if (!(c7)) {
            r13 = -r8;
        } else {
            c8 = (unsigned)r4 > (unsigned)r14;
            c1012 = c8;
            if (c8) {
                r13 = -r8;
            }
        }
        r4 = ((short)r10) + ((short)r12);
        c9 = r4 >= 0;
        c1015 = c9;
        if (!(c9)) {
            r12 = -r10;
        } else {
            c10 = (unsigned)r4 > (unsigned)r14;
            c1015 = c10;
            if (c10) {
                r12 = -r10;
            }
        }
        r10 = r10 + r12;
        r8 = r8 + r13;
        SETSP(sp);
        r0 = GCALL2(0x0600D5EA, r12, r13);
        r11 = r11 - 1;
        r9 = r9 - 1;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x06042562);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 2);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
    }
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(8, LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(9, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(10, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(11, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(12, LD32((sp + 20)));
    SETSP((sp + 24));
    SETR(13, LD32((sp + 24)));
    SETSP((sp + 28));
    SETR(14, LD32((sp + 28)));
    SETSP((sp + 32));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06043C3A(void)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06043BFC, r14);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06043C3A);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(13, LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(14, LD32((sp + 8)));
    SETSP((sp + 12));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06043C6A(void)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06043BFC, r14);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06043C6A);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(13, LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(14, LD32((sp + 8)));
    SETSP((sp + 12));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060472F0(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(0x060465AC);
        r0 = r0 & 0xFFFF;
        if ((r0 & r0) == 0) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060472F0);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETSP(sp);
    SETPR(0x060472FE);
    SETIN(0, r0);
    r0 = GCALL1(r14, 31);
    SETR(12, r12);
    SETR(13, r13);
    SETSP(sp);
    SETPR(0x06047302);
    r0 = GCALL0(0x06046D98);
    r4 = LD8(r12);
    SETSP((sp + 12));
    SETPR(LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(12, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(13, LD32((sp + 20)));
    SETSP((sp + 24));
    SETR(14, LD32((sp + 24)));
    SETSP((sp + 28));
    r0 = GJUMP2(0x060236DE, (r4 & 255), ((short)r13));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060473D0(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(0x060465AC);
        r0 = r0 & 0xFFFF;
        if ((r0 & r0) == 0) {
            POLL();
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060473D0);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(14, LD32((sp + 4)));
    SETSP((sp + 8));
    POLL();
    ST32((sp + 4), PR());
    SETSP((sp + 4));
    r0 = LD16(0x060D7BB2);
    r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
    SETPR(LD32((sp + 4)));
    SETSP((sp + 8));
    r0 = GJUMP1(0x06022EDA, 4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06048920(int r4)
{
    int r0, r1, r8, r9, r10, r11, r12, r13, r14, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = r4;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 256));
    r12 = 0x06037A06;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETPR(0x06048936);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x06037A06);
    r0 = GCALL1(0x06037A06, 0);
    SETR(11, c2011);
    SETR(12, c2012);
    r14 = (sp - 256) + 16;
    r0 = GCALL2(0x06038178, 100, r14);
    r0 = GCALL2(0x060382E0, r14, 1);
    GCALL1(0x06036E1A, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06048954);
    r0 = GCALL0(0x06048A68);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06048958);
    r0 = GCALL1(0x06048AC4, r14);
    r0 = GCALL1(0x060495B6, r13);
    ST32(0x060C1650, 0x0604918A);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 210);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0604896A);
    r0 = GCALL1(0x06036722, 210);
    GCALL0(0x06035926);
    ST32(0x060C1758, r14);
    ST8(0x060C175C, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, 210);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0604897E);
    c2011 = R(11);
    SETR(11, 210);
    c2012 = R(12);
    SETR(12, 0x06037A06);
    r0 = GCALL1(0x06037A06, 2);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL3(0x0603666E, 210, 0, 211);
    SETR(11, 210);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0604898E);
    r0 = GCALL1(0x0603617E, r0);
    ST32(sp - 256, (r0 & 0xFFFF));
    SETR(11, 210);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06048998);
    r0 = GCALL0(0x06036938);
    r0 = GCALL1(0x06036C10, 210);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x060489A4);
    r0 = GCALL0(0x06037414);
    SETR(12, 0x06037A06);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x060489A8);
    c2011 = R(11);
    SETR(11, 210);
    c2012 = R(12);
    SETR(12, 0x06037A06);
    r0 = GCALL1(0x06037A06, 0);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, (r0 & 255));
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    r0 = GCALL1(0x06038268, r14);
    r0 = LD32(sp - 256);
    if ((r0 & r0) == 0) {
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x060489D0);
        SETIN(0, r0);
        r0 = GCALL1(r12, 2);
    }
    ST32(0x060C1650, 0);
    r4 = LD8(0x060C1044);
    if (!(((signed char)r4) >= 10)) {
        r13 = (signed char)r4;
        SETSP((sp - 20));
        r0 = GCALL1(0x06048C40, (sp - 16));
        r1 = LD8(((r13 & 0xFFFF) + (sp - 16)));
        ST8(0x060C1044, r1);
    }
    SETSP((sp + 216));
    SETPR(LD32((sp + 216)));
    SETSP((sp + 220));
    SETR(11, LD32((sp + 220)));
    SETSP((sp + 224));
    SETR(12, LD32((sp + 224)));
    SETSP((sp + 228));
    SETR(13, LD32((sp + 228)));
    SETSP((sp + 232));
    SETR(14, LD32((sp + 232)));
    SETSP((sp + 236));
    return r13;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604BC9A(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        r3 = LD16(r13);
        if (((r3 & 0xFFFF) & r14) == 0) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0604BC9A);
            r0 = GCALL1(r12, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETSP(sp);
    SETPR(0x0604BCAA);
    r0 = GCALL2(0x06029CA4, -1, 32);
    ST32(0x060DF98C, 0);
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(12, LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(13, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(14, LD32((sp + 12)));
    SETSP((sp + 16));
    POLL();
    SETR(12, r12);
    SETSP((sp + 16));
    r0 = GJUMP0(0x06006954);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604055A(int r4)
{
    int r0, r1, r2, r3, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c28, c1011;
    ENTRY_SP(sp);

    r7 = 255;
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 0x060B6062;
    r0 = LD16((((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48) + 14);
    r5 = ((int)((unsigned)(r0 & 0xFFFF) >> 8)) & 255;
    while (1) {
        r0 = LD16(r14);
        if (!((r0 & r0) == 0)) {
            POLL();
            r2 = LD16(r14);
            if (!((unsigned)r5 >= (unsigned)(r2 & 0xFFFF))) {
                break;
            } else {
                r14 = r14 + 6;
                continue;
            }
        } else {
            break;
        }
    }
    r0 = LD16(r14 + 2);
    r13 = r5 - (r0 & 0xFFFF);
    r0 = LD16(r14 + 4);
    r13 = r13 & r7;
    r6 = r13;
    r5 = r0;
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r14);
    ST32((sp - 8), r13);
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r4 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 88));
    ST32(sp - 64, r6);
    r10 = (sp - 88) + 44;
    r3 = r10;
    ST32(sp - 84, r3);
    r0 = LD16(r4 + 8);
    r9 = r3 + 2;
    ST16(r3, r0);
    r3 = r3 + 4;
    r0 = LD16(r4 + 10);
    ST16(r9, r0);
    ST32(sp - 88, r3);
    r14 = 0;
    r0 = LD16(r4 + 12);
    ST16(r3, r0);
    r0 = LD16(14 + r4);
    r13 = r0 & 255;
    ST16(sp - 72, 0);
    r3 = (short)r13;
    ST32(sp - 76, r3);
    r12 = r5;
    if (!(r3 >= 2)) {
        SETSP((sp - 88));
        r0 = GCALL1(0x0601B308, ((short)r13));
        ST16(sp - 60, r0);
        if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
            r0 = LD16(((((short)r13) * 124) + 0x060D5F30) + 36);
            r0 = LD16((((r0 & 0xFFFF) * 124) + 0x060D5F30) + 52);
            ST16(sp - 72, (r0 + 1));
        }
        r1 = LD32(sp - 76);
        r13 = r13 << 2;
        if (!((r1 & r1) == 0)) {
            r4 = 0x174;
            c1011 = 0;
        } else {
            r4 = 0x154;
            c1011 = 1;
        }
        ST16(40 + (sp - 88), ((r13 << 2) + 96));
    }
    r11 = r14;
    r8 = 0x060C381C;
    ST32(sp - 52, ((((short)r12) << 1) + 0x060B6086));
    r1 = (short)r12;
    r0 = LD16(sp - 72);
    ST32(sp - 68, r1);
    ST32(sp - 56, ((((((r0 & 0xFFFF) << 2) << 1) + (r4 & 0xFFFF)) + r1) - 1));
    r0 = LD16(sp - 72);
    r0 = ((((r0 - 1) << 2) << 1) + r12) + 0x13B;
    r12 = 0x06068A8E;
    ST16(sp - 80, r0);
    do {
        r2 = LD32(sp - 64);
        r13 = LD16((((short)r11) << 1) + r10);
        r13 = (((r13 & 0xFFFF) * 84) & 0xFFFF) + r8;
        ST8(78 + r13, r2);
        if (!((((short)r11) & ((short)r11)) == 0)) {
            r4 = LD32(sp - 84);
            r5 = LD16((((short)r11) << 1) + r10);
            r4 = LD16(r4);
            SETSP((sp - 88));
            r0 = GCALL2(0x0600A3D8, r4, r5);
            ST16(38 + r13, 4);
            ST16(82 + r13, -2);
            r0 = (short)r11;
            if (!(r0 == 1)) {
                r0 = LD16(sp - 72);
                if ((r0 & r0) == 0) {
                    r4 = LD32(sp - 88);
                    r4 = LD16(r4);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x06040778);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, 0);
                } else {
                    r0 = LD16(sp - 80);
                    r4 = LD32(sp - 88);
                    r4 = LD16(r4);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x06040760);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, r0);
                    r0 = LD16(sp - 60);
                    r5 = r0;
                    r4 = LD32(sp - 88);
                    r4 = LD16(r4);
                    SETSP((sp - 88));
                    r0 = GCALL2(0x060407F2, r4, r5);
                }
            } else {
                r3 = LD32(sp - 76);
                if (r3 >= 2) {
                    r4 = LD16(r9);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x0604074C);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, 0);
                } else {
                    r5 = LD32(sp - 56);
                    r4 = LD16(r9);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x0604073E);
                    SETIN(0, r0);
                    r0 = GCALL2(r12, r4, r5);
                    r5 = LD16(40 + (sp - 88));
                    r4 = LD16(r9);
                    SETSP((sp - 88));
                    r0 = GCALL2(0x060407F2, r4, r5);
                }
            }
        } else {
            r0 = LD32(sp - 68);
            if (r0 == 1) {
                ST8(77 + r13, 128);
                r0 = 78;
                ST8(r0 + r13, r14);
                r0 = 38;
                ST16(38 + r13, r14);
            } else {
                if (r0 == 2) {
                    ST8(77 + r13, r14);
                    r0 = 38;
                    ST16(38 + r13, -8);
                } else {
                    if (r0 == 3) {
                        r0 = 77;
                        ST8(r0 + r13, r14);
                        r0 = 38;
                        ST16(38 + r13, r14);
                    } else {
                        if (r0 == 4) {
                            ST8(77 + r13, r14);
                            r0 = 38;
                            ST16(38 + r13, -8);
                        }
                    }
                }
            }
            r5 = LD32(sp - 52);
            r4 = LD32(sp - 84);
            r5 = LD16(r5);
            r4 = LD16(r4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 88));
            SETPR(0x0604070C);
            SETIN(0, r0);
            r0 = GCALL2(r12, r4, r5);
        }
        r11 = r11 + 1;
    } while (AGAIN(!(((short)r11) >= 3)));
    r2 = LD16(r9);
    ST32((sp - 92), (4 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r8)));
    r0 = LD32(sp - 84);
    r1 = LD16(r0);
    r3 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4);
    r0 = LD32(sp - 68);
    c28 = r0 == 2;
    r0 = r3;
    if (!(c28)) {
        r1 = 3;
    } else {
        r1 = 1;
    }
    r0 = r0 + r1;
    r1 = LD32((sp - 92));
    ST16(r1, r0);
    r3 = LD32(sp - 88);
    r3 = LD16(r3);
    r0 = LD32(sp - 84);
    r1 = LD16(r0);
    r0 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4);
    r0 = r0 + 2;
    ST16(((((r3 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4, r0);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060414E6(void)
{
    int r0, r1, r2, r3, r4, r5, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 24));
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r0 = GCALL2(0x0600CA32, ((63 & r0) & 0xFFFF), (((int)((unsigned)((int)((unsigned)((int)((unsigned)(r0 & 0xFFFF) >> 2)) >> 2)) >> 2)) & 0xFFFF));
    r13 = 0x060D7E64;
    r2 = LD32(0x060D7E64);
    r0 = LD16(0x060D7E8A);
    ST16(r2 + 18, r0);
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 18);
    r4 = 0xFF00;
    ST32(sp - 24, (((((r0 & 0xFFFF) << 2) << 1) << 1) + 0x060B6090));
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 14);
    ST16(sp - 20, r0);
    if (r0 == 0) {
        r3 = LD32(r14);
        r0 = LD16(r3 + 16);
        if ((r0 & r0) == 0) {
            r1 = LD32(r14);
            ST16(r1 + 14, 1);
        } else {
            r1 = LD32(r14);
            r0 = LD16(r1 + 16);
            ST16(r1 + 16, (r0 - 1));
        }
    } else {
        if (r0 == 1) {
            r1 = LD32(r13);
            r3 = LD16(60 + r1);
            if ((r3 & 0xFFFF) >= r4) {
                r1 = LD32(r14);
                ST16(r1 + 14, 2);
            }
        } else {
            if (r0 == 2) {
                r1 = LD32(r13);
                r3 = LD16(60 + r1);
                if ((r3 & 0xFFFF) >= r4) {
                    r1 = LD32(r14);
                    ST16(r1 + 14, 3);
                }
            } else {
                if (r0 == 3) {
                    r1 = LD32(r13);
                    r0 = LD16(r1 + 16);
                    r3 = LD16(0x060D7E88);
                    if (r0 == r3) {
                        SETSP((sp - 24));
                        r0 = GCALL0(0x0600A0B8);
                        if ((r0 & 7) == 0) {
                            r3 = LD32(r14);
                            ST16(r3 + 14, 2);
                        }
                    }
                }
            }
        }
    }
    r2 = LD32(r14);
    r0 = LD16(r2 + 14);
    r13 = 0;
    if ((r0 & r0) == 0) {
        r12 = r13;
    } else {
        r12 = LD32(r14);
        r3 = LD32(sp - 24);
        r0 = LD16(r12 + 12);
        r12 = (r0 & 0xFFFF) << 1;
        r0 = LD32(r14);
        r0 = LD16(r0 + 14);
        r12 = LD16((((((r0 & 0xFFFF) - 1) << 1) << 1) + r3) + r12);
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x060415DC);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), ((short)r12));
    r0 = LD32(r14);
    r0 = LD16(r0 + 14);
    if (!((r0 & 0xFFFF) == 2)) {
        r4 = r13;
    } else {
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 24));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        r4 = r0;
    }
    r3 = LD32(r14);
    r0 = LD16(r3 + 18);
    ST16((0x060C1742 + ((r0 & 0xFFFF) << 1)), r4);
    r0 = LD16(sp - 20);
    r5 = LD32(r14);
    r5 = LD16((14 + r5));
    r5 = r5 & 0xFFFF;
    r4 = r13;
    if (!(r0 == r5)) {
        if (!(r5 >= 4)) {
            r4 = -1;
        }
    }
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r4;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06042B3C(int r4, int r5)
{
    int r0, r2, r3, r8, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(8));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    SETSP((sp - 32));
    ST16(sp - 32, r5);
    r0 = GCALL2(0x06022F1C, r4, 0x06042C8C);
    if (r0 >= 0) {
        r11 = 0;
        r13 = 0x060D7E60;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 32));
        r0 = GCALL1(0x06008A96, 1);
        r4 = LD16(sp - 32);
        SETR(11, 0);
        SETR(13, 0x060D7E60);
        SETSP((sp - 32));
        SETPR(0x06042B72);
        r0 = GCALL1(0x06068BDC, r4);
        r2 = LD32(0x060D7E64);
        ST16(44 + r2, 1);
        r2 = LD32(0x060D7E64);
        ST16(46 + r2, 0x200);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 32));
        r0 = GCALL1(0x0606AB24, r4);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606AAC8, r4, 7);
        r3 = LD32(0x060D7E64);
        ST16(r3 + 4, 0x1CC);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606950C, r4, 1);
        r5 = LD16(sp - 32);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(11, 0);
        SETR(13, 0x060D7E60);
        SETR(14, 0x060D7E64);
        SETSP((sp - 32));
        SETPR(0x06042BAC);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 32));
        r0 = GCALL3(0x0600D0E4, r0, 30, 43);
        SETSP((sp - 32));
        r0 = GCALL0(0x0600A0B8);
        ST32(sp - 32, r0);
        r3 = LD32(0x060D7E64);
        ST8(78 + r3, 0);
        r3 = LD32(0x060D7E64);
        ST16(68 + r3, 0x100);
        r3 = LD32(0x060D7E64);
        ST16(70 + r3, 0x100);
        r3 = LD32(0x060D7E64);
        ST16(38 + r3, 0);
        r14 = 0x060980B4;
        ST16(36 + r3, 0);
        r8 = LD32(0x060D7E60);
        r8 = r8 + 12;
        r12 = LD32(sp - 32);
        r12 = (r12 << 2) + 0x060B9108;
        r4 = LD32(r12);
        SETSP((sp - 32));
        r0 = GCALL1(0x0609812C, r4);
        SETR(8, r8);
        SETR(11, 0);
        SETR(12, r12);
        SETR(13, 0x060D7E60);
        SETR(14, 0x060980B4);
        SETSP((sp - 32));
        SETPR(0x06042BFC);
        r0 = GCALL2(0x060980B4, r0, 10);
        ST16(r8, r0);
        r10 = 0x0609816C;
        r8 = LD32(0x060D7E60);
        r8 = r8 + 14;
        r4 = LD32(r12);
        SETSP((sp - 32));
        r0 = GCALL1(0x0609816C, r4);
        r5 = 10;
        SETR(8, r8);
        SETR(10, 0x0609816C);
        SETR(11, 0);
        SETR(12, r12);
        SETR(13, 0x060D7E60);
        SETR(14, 0x060980B4);
        SETSP((sp - 32));
        SETPR(0x06042C0E);
        r0 = GCALL2(0x060980B4, r0, 10);
        if (r0 >= 0) {
            r4 = LD32(r12);
            SETSP((sp - 32));
            SETIN(0, r0);
            r0 = GCALL2(r10, r4, r5);
            SETR(8, r8);
            SETR(11, r11);
            SETR(13, r13);
            SETSP((sp - 32));
            SETPR(0x06042C2A);
            SETIN(0, r0);
            r0 = GCALL2(r14, r0, 10);
        } else {
            r4 = LD32(r12);
            SETSP((sp - 32));
            SETIN(0, r0);
            r0 = GCALL2(r10, r4, r5);
            SETR(8, r8);
            SETR(11, r11);
            SETR(13, r13);
            SETSP((sp - 32));
            SETPR(0x06042C1C);
            SETIN(0, r0);
            r0 = GCALL2(r14, r0, 10);
            r0 = -r0;
        }
        ST16(r8, (-r0));
        r0 = r11;
        r3 = LD32(r13);
        ST16(r3 + 10, r0);
    }
    SETSP((sp - 28));
    SETPR(LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(8, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060432F4(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETSP((sp - 24));
    r0 = LD16(0x060D7C58);
    ST16(sp - 24, r0);
    SETPR(0x0604330E);
    r0 = GCALL2(0x06068A8E, ((short)r0), 43);
    r2 = LD16(sp - 24);
    SETR(12, ((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    SETR(13, 0x06006D36);
    SETR(14, 0xFF00);
    SETSP((sp - 24));
    r0 = GJUMP0(0x06043326);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06043C4A(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL1(0x0600996A, 83);
    SETR(14, r14);
    SETPR(0x06043C60);
    r0 = GCALL2(0x06043BC2, r14, 3);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETSP((sp - 12));
    r0 = GJUMP0(0x06043C6A);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060441AC(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 48));
    ST16(sp - 48, r5);
    r0 = GCALL2(0x06022F1C, r4, 0x06044340);
    if (r0 >= 0) {
        r12 = 0;
        r13 = 0x060D7E60;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 48));
        r0 = GCALL2(0x06008A6A, 8, 1);
        r4 = LD16(sp - 48);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETSP((sp - 48));
        SETPR(0x060441E8);
        r0 = GCALL1(0x06068BDC, (r4 & 0xFFFF));
        r2 = LD32(0x060D7E60);
        r0 = LD16(sp - 48);
        ST16(r2 + 18, r0);
        r0 = LD32(0x060D7E60);
        r0 = LD16(r0 + 8);
        ST16(sp - 40, r0);
        r0 = LD32(0x060D7E60);
        ST32((sp - 52), (10 + r0));
        SETSP((sp - 52));
        r0 = GCALL1(0x060691DA, 0x1CC);
        r9 = 0;
        r10 = 0x0600A10E;
        r11 = 0;
        r3 = LD32((sp - 52));
        ST16(r3, r0);
        ST16(sp - 38, r0);
        r8 = (sp - 48) + 4;
        do {
            ST32(sp - 48, r11);
            r2 = LD16(((sp - 40) + r11));
            r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(44 + r14, 1);
            ST16(r14 + 4, 0x1CC);
            r3 = LD32(r13);
            ST32((sp - 52), (16 + r3));
            SETSP((sp - 52));
            SETIN(0, 0x1CC);
            r0 = GCALL1(r10, 0x140);
            ST16(r14 + 16, r0);
            r1 = LD32((sp - 52));
            ST16(r1, r0);
            r0 = r12;
            ST16(r14 + 18, r0);
            r3 = LD32(sp - 48);
            ST32((sp - 52), (r3 + r8));
            SETSP((sp - 52));
            SETIN(0, r0);
            r0 = GCALL1(r10, 0x1F4);
            r2 = LD32((sp - 52));
            ST16(r2, r0);
            SETSP((sp - 48));
            r0 = GCALL1(0x0606AB4A, r14);
            SETSP((sp - 48));
            r0 = GCALL2(0x0606AAC8, r14, 0);
            ST16(46 + r14, 0x380);
            SETSP((sp - 48));
            r0 = GCALL2(0x0606950C, r14, 2);
            r9 = r9 + 1;
            r11 = r11 + 2;
        } while (AGAIN(!((r9 & 0xFFFF) >= 2)));
        r1 = LD32(r13);
        r0 = LD16(r8);
        ST16(r1 + 12, r0);
        r3 = LD32(r13);
        r0 = LD16(r8 + 2);
        ST16(r3 + 14, r0);
    }
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045448(void)
{
    int r0, r2, r4, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = 0;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r12 = 3;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 36));
    ST16(0x060DFE14, 0x380);
    r13 = 0x060B6648;
    r8 = 0x0605895E;
    r9 = 0x060691DA;
    r10 = 0x060C174E;
    r11 = 200;
    do {
        ST32((sp - 40), ((((short)r14) << 1) + r10));
        SETSP((sp - 40));
        r0 = GCALL1(r9, 1);
        r2 = LD32((sp - 40));
        ST16(r2, r0);
        ST16(sp - 36, r0);
        ST32((sp - 40), (sp - 36));
        ST32((sp - 44), r11);
        r4 = LD16(r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x06045490);
        SETIN(0, r0);
        r0 = GCALL4(r8, r4, 1, 0, 0);
        SETSP((sp - 36));
        r0 = LD16(r13 + 4);
        r6 = r0;
        r0 = LD16(r13 + 2);
        r4 = LD16(sp - 36);
        r0 = GCALL3(0x0600D0E4, r4, r0, r6);
        if (!((((short)r14) & ((short)r14)) == 0)) {
            r4 = LD16(sp - 36);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x060454B0);
            r0 = GCALL2(0x06068A8E, r4, 0);
        }
        r4 = LD16(sp - 36);
        SETSP((sp - 36));
        r0 = GCALL2(0x06069546, r4, 1);
        r14 = r14 + 1;
        r13 = r13 + 6;
    } while (AGAIN(!(((short)r14) >= r12)));
    r11 = 0;
    r10 = 0x10E;
    r14 = 0;
    r13 = 20;
    do {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x060454D0);
        r0 = GCALL2(0x060454F0, r13, r14);
        r11 = r11 + 1;
        r13 = r13 + 1;
        r14 = r14 + r10;
    } while (AGAIN(!(((short)r11) >= r12)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06045C34(int r4)
{
    int r0, r2, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = 2;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r10 = 0x060EC8B0;
    r11 = 0x0605FFF0;
    do {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06045C4E);
        r0 = GCALL1(r11, r14);
        r13 = r13 + 1;
        r0 = (r14 & 0xFFFF) << 1;
        r2 = LD16(r0 + r10);
        ST16(r0 + r10, (r2 | 128));
        r14 = r14 + 1;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)r12)));
    SETPR(LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060463A4(int r4)
{
    int r0, r2, r3, r5, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 52));
    ST16(sp - 52, r4);
    r0 = GCALL2(0x06022F1C, 4, 0x0603DDA6);
    r0 = GCALL1(0x0600996A, 191);
    r11 = 0;
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    r14 = (sp - 52) + 8;
    r0 = GCALL2(0x0605EAF6, r14, 2);
    r12 = LD16(sp - 52);
    r12 = (r12 << 1) + 0x060B6712;
    ST16(0x060DFE14, 0x380);
    ST32((sp - 56), r14);
    ST32((sp - 60), 1);
    SETR(11, 0);
    SETR(12, r12);
    SETR(13, 1);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x06046400);
    r0 = GCALL4(0x0605895E, 0x167, 1, 0, 0);
    r3 = r14 + 2;
    ST32(sp - 52, r3);
    ST32((sp - 64), r3);
    ST32((sp - 68), 1);
    SETR(11, 0);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 68));
    SETPR(0x06046416);
    r0 = GCALL4(0x0605895E, 0x169, 1, 0, 0);
    SETSP((sp - 52));
    r6 = r12 + 1;
    ST32(sp - 48, r6);
    r6 = LD8(r6);
    r5 = LD8(r12);
    r4 = LD16(r14);
    r0 = GCALL3(0x0600D0E4, r4, (r5 & 255), (r6 & 255));
    r6 = LD32(sp - 48);
    r6 = LD8(r6);
    r5 = LD8(r12);
    r4 = LD32(sp - 52);
    r4 = LD16(r4);
    r0 = GCALL3(0x0600D0E4, r4, (r5 & 255), ((r6 & 255) + 0xFFFF));
    r8 = 2;
    r9 = 0x400;
    r10 = 23;
    r12 = 0x060C381C;
    r13 = 0;
    do {
        r4 = LD16((((short)r13) << 1) + r14);
        SETSP((sp - 52));
        r0 = GCALL2(0x06069546, r4, 1);
        r4 = r12;
        if ((((short)r13) & ((short)r13)) == 0) {
            r3 = LD16((((short)r13) << 1) + r14);
            ST16(38 + ((((r3 & 0xFFFF) * 84) & 0xFFFF) + r4), 7);
        } else {
            r3 = LD16((((short)r13) << 1) + r14);
            ST16(38 + ((((r3 & 0xFFFF) * 84) & 0xFFFF) + r4), r10);
        }
        r4 = (((short)r13) << 1) + r14;
        r2 = LD16(r4);
        r13 = r13 + 1;
        r3 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r12;
        r0 = LD16(r3 + 18);
        ST16(r3 + 18, (r0 + 1));
        r3 = LD16(r4);
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r12;
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | r9));
    } while (AGAIN(!(((short)r13) >= r8)));
    r0 = r11;
    r3 = LD32(0x060D7E60);
    ST16(r3 + 12, r0);
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060493C8(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = r5 & 0xFFFF;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r10 = 0x06068A8E;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    r8 = 128;
    SETSP((sp - 44));
    r9 = 0x350;
    ST32(sp - 44, r4);
    ST32(sp - 40, (127 & r11));
    r13 = 0x340;
    do {
        r3 = LD32(sp - 44);
        r12 = ((r14 + 80) << 1) + r3;
        if (r11 == r14) {
            r4 = LD16(r12);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 44));
            SETPR(0x0604940C);
            r0 = GCALL2(r10, r4, 0);
        } else {
            if (!(r11 == 255)) {
                r4 = LD16(r12);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x06049418);
                r0 = GCALL2(r10, r4, (0x11A + r14));
                r2 = LD16(r12);
                r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                r1 = LD16(46 + r4);
                ST16(46 + r4, (r1 & 0xFC00));
                if ((r11 & r8) == 0) {
                    r0 = 46;
                    r1 = LD16(46 + r4);
                    ST16(46 + r4, (r1 | r13));
                } else {
                    r1 = LD32(sp - 40);
                    if (!(r1 == r14)) {
                        r0 = 46;
                        r1 = LD16(46 + r4);
                        ST16(46 + r4, (r1 | r9));
                    } else {
                        r0 = 46;
                        r1 = LD16(46 + r4);
                        ST16(46 + r4, (r1 | r13));
                    }
                }
            } else {
                r4 = LD16(r12);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x0604940C);
                r0 = GCALL2(r10, r4, 0);
            }
        }
        r14 = r14 + 1;
    } while (AGAIN(!(r14 >= 2)));
    SETSP((sp - 36));
    SETMACL(LD32((sp - 36)));
    SETSP((sp - 32));
    SETPR(LD32((sp - 32)));
    SETSP((sp - 28));
    SETR(8, LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(9, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(10, LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0604009E(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06040918, 22);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0604009E);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060400AC);
    SETIN(0, r0);
    r0 = GCALL1(r14, 31);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060400B0);
    r0 = GCALL1(0x0604092C, 22);
    UNFRAME(sp);
    r0 = GJUMP0(0x060400B8);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060400B8(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06040918, 22);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060400B8);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060400C6);
    r0 = GCALL1(0x0604092C, 23);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060400CA);
    r0 = GCALL1(0x0604092C, 22);
    UNFRAME(sp);
    r0 = GJUMP0(0x060400D2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060400D2(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06040918, 22);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060400D2);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060400E2);
    SETIN(0, r0);
    r0 = GCALL1(r13, 57);
    UNFRAME(sp);
    r0 = GJUMP0(0x060400EA);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060400EA(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x06040918, 23);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x060400EA);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060400F8);
    r0 = GCALL1(0x0604092C, 23);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060400FC);
    SETIN(0, r0);
    r0 = GCALL1(r14, 31);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06040100);
    SETIN(0, r0);
    r0 = GCALL1(r12, 0);
    if (!((r0 & r0) == 0)) {
        ST32(sp, 0x060D5F30);
        r0 = LD16(0x060D5F46);
        SETSP(sp);
        r0 = GCALL3(0x0600D0E4, r0, 18, 38);
        r2 = LD32(sp);
        r0 = LD16(r2 + 22);
        r0 = ((r0 & 0xFFFF) * 84) & 0xFFFF;
        r1 = LD16(r0 + 0x060C382E);
        ST16(r0 + 0x060C382E, (r1 - 8));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0604012E);
        SETIN(0, r0);
        r0 = GCALL3(r11, 0, 0x060B5FBC, 38);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x06040134);
        r0 = GCALL2(0x060408B2, 22, 2);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x06040138);
        SETIN(0, r0);
        r0 = GCALL1(r14, 31);
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0604013C);
    SETIN(0, r0);
    r0 = GCALL1(r13, r10);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06040140);
    r0 = GCALL1(0x0604092C, 22);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06040144);
    r0 = GCALL1(0x0604092C, 23);
    UNFRAME(sp);
    r0 = GJUMP0(0x06040170);
    return r0;
}
