#include "krnl.h"


int f060900AC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETPR(0x060900BA);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 16)));
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 16));
        r0 = GCALL0(0x0606C79A);
        SETSP((sp - 16));
        r0 = GCALL1(0x060144F4, 0x060901CC);
        r3 = LD32(0x060D7B3C);
        r2 = LD16(38 + r3);
        ST16(38 + r3, (r2 - 24));
        r5 = LD32(0x060D7768);
        r4 = LD16(0x060C1AA8);
        r5 = LD16(80 + r5);
        SETR(14, 0x060D7B3C);
        SETSP((sp - 16));
        SETPR(0x060900EE);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 7));
        ST32((sp - 20), 0);
        ST32((sp - 24), 0);
        r2 = LD32(0x060D7B3C);
        r0 = LD16(r2 + 18);
        ST32((sp - 28), r0);
        r3 = LD32(0x060D7B3C);
        r0 = LD16(r3 + 16);
        ST32((sp - 32), r0);
        r3 = LD32(0x060D7768);
        r1 = LD16(80 + r3);
        ST32((sp - 36), ((r1 & 0xFFFF) + 8));
        r3 = LD32(0x060D7B3C);
        r1 = LD16(40 + r3);
        ST32((sp - 40), (r1 & 0xFFFF));
        r7 = LD32(0x060D7B3C);
        r6 = LD32(0x060D7B3C);
        r7 = LD16(46 + r7);
        r6 = LD16(44 + r6);
        SETR(13, 0);
        SETR(14, 0x060D7B3C);
        SETSP((sp - 40));
        SETPR(0x06090130);
        r0 = GCALL4(0x0606CAE4, 0, 10, (r6 & 0xFFFF), (r7 & 0xFFFF));
        ST16(0x060C3238, r0);
        SETSP((sp - 16));
        r0 = GCALL2(0x0606AB08, (r0 & 0xFFFF), 3);
        r2 = LD16(0x060C1AAA);
        ST16(0x060C3866 + (((r2 & 0xFFFF) * 84) & 0xFFFF), 0);
        r4 = LD32(0x060D7B3C);
        SETSP((sp - 16));
        r0 = GCALL2(0x0606AAC8, r4, 3);
        SETMACL(LD32((sp - 16)));
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060901CC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3, r8, r9, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(9));
    ST32((sp - 12), R(8));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETPR(0x060901DC);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 20)));
        SETPR(LD32((sp - 16)));
        SETR(8, LD32((sp - 12)));
        SETR(9, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r14 = 0x060D7B3C;
        r4 = LD32(0x060D7B3C);
        r3 = LD16(38 + r4);
        if (!(r3 > -128)) {
            SETSP((sp - 20));
            SETPR(0x0609023C);
            r0 = GCALL0(0x06090888);
            SETSP((sp - 20));
            r0 = GCALL1(0x060144F4, 0x0606D23C);
            SETSP((sp - 20));
            r0 = GCALL1(0x0606CC12, 0x060C3238);
        } else {
            r1 = LD16(38 + r4);
            ST16(38 + r4, (r1 - 1));
            r9 = LD32(r14);
            r8 = LD32(r14);
            r4 = LD32(r14);
            r4 = LD16(38 + r4);
            SETSP((sp - 20));
            r0 = GCALL1(0x060949D0, (r4 << 1));
            r0 = r0 + 0x100;
            ST16((r8 + 70), r0);
            ST16((r9 + 68), r0);
            r5 = LD32(r14);
            r5 = LD16(38 + r5);
            r5 = (r5 << 1) + 0x100;
            r1 = LD16(0x060C3238);
            r4 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(70 + r4, r5);
            ST16(68 + r4, r5);
        }
        SETMACL(LD32((sp - 20)));
        SETPR(LD32((sp - 16)));
        SETR(8, LD32((sp - 12)));
        SETR(9, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}
void f06090266(void)
{
}

int f0609026A(int r4)
{
    int r0, r2, r3, r5, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 60);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = r4;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 60));
    r0 = GCALL1(0x0600996A, 235);
    r13 = -96;
    r9 = 0x060D5F30;
    r8 = 0;
    r10 = 0x060D7768;
    r11 = 0;
    ST16(0x060C3242 + (r14 << 1), 0);
    ST32(sp - 60, (0x060C3248 + ((signed char)((short)r14 * (short)14))));
    r0 = (r14 << 2) << 2;
    ST32(sp - 56, (((r14 << 2) << 2) << 1));
    ST16(sp - 52, r0);
    r12 = 124;
    while (!(r13 > 96)) {
        POLL();
        r3 = r11 << 1;
        ST32(sp - 40, r3);
        r2 = LD32(sp - 60);
        ST16((r3 + r2), r8);
        r3 = LD32(r10);
        r0 = LD16(r3 + 24);
        ST32(sp - 48, ((r0 & 0xFFFF) + r13));
        r3 = LD32(r10);
        r0 = LD16(r3 + 28);
        r3 = LD32(sp - 56);
        ST32(sp - 44, (((r0 & 0xFFFF) - 32) + r3));
        r0 = r14;
        if (!(r0 == 1)) {
            r6 = LD32(sp - 44);
            r5 = LD32(sp - 48);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x0609033A);
            r0 = GCALL3(0x0606AE6C, 138, r5, r6);
            r4 = r0;
            if (!((r4 & r4) == 0)) {
                r5 = (r4 * r12) + r9;
                ST16(66 + r5, r14);
                ST16(68 + r5, r11);
                r2 = LD16(0x060C1AAA);
                r3 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C384A;
                r0 = LD16(sp - 52);
                r2 = LD16(r3);
                ST16(r3, (r2 + r0));
                if ((r14 & r14) == 0) {
                    r0 = 1;
                    ST8(((r4 * r12) + r9) + 7, 1);
                }
            }
            r3 = LD32(sp - 60);
            r11 = r11 + 1;
            r2 = LD32(sp - 40);
            ST16((r2 + r3), r4);
        } else {
            if (!((r13 & r13) == 0)) {
                r6 = LD32(sp - 44);
                r5 = LD32(sp - 48);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x0609033A);
                r0 = GCALL3(0x0606AE6C, 138, r5, r6);
                r4 = r0;
                if (!((r4 & r4) == 0)) {
                    r5 = (r4 * r12) + r9;
                    ST16(66 + r5, r14);
                    ST16(68 + r5, r11);
                    r2 = LD16(0x060C1AAA);
                    r3 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C384A;
                    r0 = LD16(sp - 52);
                    r2 = LD16(r3);
                    ST16(r3, (r2 + r0));
                    if ((r14 & r14) == 0) {
                        r0 = 1;
                        ST8(((r4 * r12) + r9) + 7, 1);
                    }
                }
                r3 = LD32(sp - 60);
                r11 = r11 + 1;
                r2 = LD32(sp - 40);
                ST16((r2 + r3), r4);
            }
        }
        r13 = r13 + 32;
    }
    ST16(0x060C3272, 1);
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

int f060903A2(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060903AE);
    r0 = GCALL3(0x0606B0DE, 0x060BB71E, 241, 12);
    r3 = LD32(0x060D7768);
    r2 = LD16(42 + r3);
    ST16(42 + r3, (r2 | 32));
    r3 = LD16(0x060C062C);
    ST32((((short)(((r3 << 2) + r3) << 2)) + 0x060E2154) + 8, 0x06090654);
    r3 = LD16(0x060C062C);
    ST32((((short)(((r3 << 2) + r3) << 2)) + 0x060E2154) + 12, 0x060906E4);
    SETSP((sp - 4));
    r0 = GCALL1(0x060144F4, 0x06090478);
    r5 = LD32(0x060D7768);
    r4 = LD16(0x060C1AA8);
    r5 = LD16(80 + r5);
    SETSP((sp - 4));
    SETPR(0x06090400);
    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), (r5 & 0xFFFF));
    SETSP((sp - 4));
    r0 = GCALL2(0x0609BE40, 0, 2);
    r4 = LD32(0x060D7B3C);
    SETSP((sp - 4));
    r0 = GCALL2(0x060695B0, r4, 2);
    ST16(0x060C3274, 31);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x0609C0B4, 0x400, 31);
    return r0;
}

int f06090478(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETPR(0x06090484);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r13 = 0x060D7768;
        r14 = 0x060C3274;
        r0 = LD16(0x060C3274);
        if ((r0 & r0) == 0) {
            r4 = LD32(0x060D7B3C);
            SETSP((sp - 12));
            r0 = GCALL2(0x060695B0, r4, 0);
            r3 = LD32(r13);
            r1 = LD16(42 + r3);
            ST16(42 + r3, (r1 & 0xFFDF));
            SETSP((sp - 12));
            r0 = GCALL1(0x060144F4, 0x060904EE);
            r2 = LD32(r13);
            r3 = LD16(68 + r2);
            if ((r3 & r3) == 0) {
                ST16(0x060C3272, 0);
            }
        } else {
            r3 = LD32(r13);
            r2 = LD16(68 + r3);
            if ((r2 & r2) == 0) {
                r3 = LD16(r14);
                ST16(r14, (r3 - 1));
            }
            r5 = LD16(r14);
            SETSP((sp - 12));
            r0 = GCALL2(0x0609C0B4, 0x400, r5);
        }
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060905D8(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060905E0);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD32(0x060D7B3C);
        r1 = LD16(60 + r3);
        if ((r1 & 0xFFFF) >= 0xFF00) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06090618);
            r5 = LD32(0x060D7768);
            r4 = LD32(0x060D7768);
            r0 = LD16(r5 + 28);
            r5 = r0 & 0xFFFF;
            r0 = LD16(r4 + 24);
            SETSP((sp - 4));
            SETPR(0x0609060C);
            r0 = GCALL2(0x06090736, (r0 & 0xFFFF), r5);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090654(void)
{
    int r0, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL0(0x0600A0B8);
    if ((r0 & 15) == 0) {
        r14 = LD32(0x060D7768);
        r0 = LD16(66 + r14);
        if (!((r0 & 0xFFFF) == 2)) {
            r5 = LD16(80 + r14);
            r4 = LD16(0x060C1AA8);
            SETSP((sp - 8));
            SETPR(0x06090696);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 6));
            SETSP((sp - 8));
            r0 = GCALL1(0x06014516, 0x060905D8);
        } else {
            SETSP((sp - 8));
            r0 = GCALL1(0x06014516, 0x06090618);
        }
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return 1;
    } else {
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return 0;
    }
}

int f060906E4(void)
{
    gaddr cur = LD32(CURRENT);
    gaddr flags;

    ST16(0x060C3242 + LDU16(cur + 66) * 2, 1);
    cur = LD32(CURRENT);
    flags = FLAGS_AT(LDU16(cur + 20));
    ST16(flags, LDU16(flags) & 0xFF77);
    ST16(LDU16(cur + 68) * 2 + 0x060C3248 + (signed char)(LD8(cur + 67) * 14), 0);
    return GJUMP1(0x060144F4, 0x0606D2C8);
}

int f06090736(int r4, int r5)
{
    int r0, r2, r6;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    r6 = r5;
    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    ST32(sp - 16, r4);
    ST32(sp - 12, r5);
    r5 = LD32(sp - 16);
    SETSP((sp - 16));
    SETPR(0x0609074C);
    r0 = GCALL3(0x0606AE6C, 139, r5, r6);
    r4 = r0;
    if (!((r4 & r4) == 0)) {
        r2 = LD16(0x060C062C);
        r0 = 0x060D5F64;
        ST16(0x060D5F64 + (r4 * 124), r2);
    }
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0609076A(void)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06090776);
    r0 = GCALL3(0x0606B0DE, 0x060BB742, 241, 12);
    SETSP((sp - 4));
    r0 = GCALL1(0x060144F4, 0x06090796);
    r3 = LD16(0x060C062C);
    SETPR(LD32((sp - 4)));
    ST32(0x060E2154 + ((short)(((r3 << 2) + r3) << 2)), 0x06090858);
    return 0x060E2154;
}

int f06090796(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0609079E);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x060907C6);
        r2 = LD32(0x060D7768);
        ST8(r2 + 6, 2);
        SETSP((sp - 4));
        r0 = GCALL1(0x06014516, 0x0606E7F4);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090858(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06090860);
    r0 = GCALL0(0x0606C8C0);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return 0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x0606D23C);
        SETPR(LD32((sp - 4)));
        return 1;
    }
}

int f06090888(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP3(0x0606AE6C, 141, 0x200, 0x360);
    return r0;
}

int f06090894(int n)
{
    return (GCALL1(0x0600A0EC, 17 - (n << 1)) << 4) + (n << 4) + 0x1A0;
}

int f060908C2(int n)
{
    return (GCALL1(0x0600A0EC, 11 - (n << 1)) << 4) + (n << 4) + 0x1C0;
}

int f060908FA(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    r3 = LD16(0x060C062C);
    r4 = 0x060BB750;
    ST16(0x060C327A, r3);
    while (1) {
        r0 = LD16(r4);
        if (!(r0 == -1)) {
            POLL();
            r4 = r4 + 2;
            continue;
        } else {
            break;
        }
    }
    SETSP((sp - 16));
    SETPR(0x06090944);
    r0 = GCALL3(0x0606B0DE, r4, 250, 14);
    SETSP((sp - 16));
    r0 = GCALL0(0x0606C776);
    r3 = LD32(0x060D7768);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 2));
    r3 = LD32(0x060D7768);
    r2 = LD16(42 + r3);
    ST16(42 + r3, (r2 | 160));
    r4 = LD16(0x060C1AA8);
    SETSP((sp - 16));
    r0 = GCALL2(0x06069462, r4, 0x1E1);
    r3 = LD32(0x060D7B3C);
    r1 = LD16(40 + r3);
    ST16(40 + r3, (r1 | 0x1000));
    ST16(0x060C327C, 0);
    ST16(0x060C328E, 0);
    ST16(0x060C328C, 0);
    ST16(0x060C328A, 0);
    ST16(0x060C3288, 0);
    ST16(0x060C3286, 0);
    ST16(0x060C3294, 5);
    ST16(0x060C3296, 2);
    r2 = LD32(0x060D7768);
    r0 = LD8(r2 + 7);
    ST16(0x060C3298, (r0 & 255));
    SETSP((sp - 16));
    r0 = GCALL1(0x060144F4, 0x060909F2);
    r5 = LD32(0x060D7768);
    r5 = LD16(80 + r5);
    r4 = LD16(0x060C1AA8);
    SETR(13, 0x060D7B3C);
    SETR(14, 0);
    SETSP((sp - 16));
    SETPR(0x060909C4);
    r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 45));
    r4 = LD32(0x060D7B3C);
    SETSP((sp - 16));
    r0 = GCALL2(0x0606AAC8, r4, 3);
    r2 = LD32(0x060D7B3C);
    ST16(70 + r2, 0x200);
    ST16(68 + r2, 0x200);
    ST16(0x060C327E, 0);
    ST16(0x060C3282, 2);
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x0600996A, 226);
    return r0;
}

int f060909F2(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x060909FC);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r14 = 0x060D7768;
        r4 = LD32(0x060D7768);
        r0 = LD16(r4 + 28);
        if (!((r0 & 0xFFFF) > 192)) {
            r0 = LD16(r4 + 28);
            r5 = r0 & 0xFFFF;
            ST16(r4 + 28, 0x220);
            r2 = LD32(0x060D7B3C);
            r0 = LD32(r14);
            r0 = LD16(r0 + 28);
            ST16(38 + r2, (r5 - r0));
            ST16(0x060C327E, 1);
            r3 = LD32(r14);
            r2 = LD16(42 + r3);
            ST16(42 + r3, (r2 & 0xFF7F));
            r5 = LD32(r14);
            r5 = LD16(80 + r5);
            r4 = LD16(0x060C1AA8);
            SETSP((sp - 8));
            SETPR(0x06090AC0);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 7));
            r3 = LD16(0x060C062C);
            ST32(0x060E2158 + ((short)(((r3 << 2) + r3) << 2)), 0x06092556);
            SETSP((sp - 8));
            r0 = GCALL1(0x060144F4, 0x06090AEA);
        } else {
            r0 = LD16(r4 + 28);
            ST16(r4 + 28, (r0 - 4));
        }
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090AEA(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06090AF2);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r4 = LD32(0x060D7B3C);
        r2 = LD16(38 + r4);
        if (r2 >= 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x0600996A, 216);
            r3 = LD32(0x060D7B3C);
            ST16(38 + r3, 0);
            ST16(0x060C327E, 0);
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06090B84);
            SETSP((sp - 4));
            r0 = GCALL1(0x06014516, 0x0609289A);
        } else {
            r1 = LD16(38 + r4);
            ST16(38 + r4, (r1 + 4));
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090CC0(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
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
    SETSP((sp - 64));
    r0 = COPYW(0x06094450, (sp - 64), 0x060B2D00, 32);
    SETSP((sp - 64));
    SETPR(0x06090CE2);
    r0 = GCALL0(0x0606CF3E);
    if ((r0 & r0) == 0) {
        ST16(0x060C3284, 0);
        r3 = LD32(0x060E2150);
        r1 = LD32(r3 + 8);
        SETSP((sp - 64));
        SETPR(0x06090CF6);
        r0 = GCALL0(r1);
        if ((r0 & r0) == 0) {
            SETSP((sp - 64));
            r0 = GCALL0(0x0606DA9E);
            r9 = 0x0606B648;
            r10 = 4;
            r12 = 0x060D7768;
            r13 = 1;
            r14 = 0x060C1F24;
            r11 = 0;
            while (1) {
                r1 = LD16(r14);
                r3 = LD32(r12);
                if (((r1 & 0xFFFF) & r13) == 0) {
                    r2 = 0;
                } else {
                    r2 = r13;
                }
                ST16(44 + r3, r2);
                SETSP((sp - 64));
                r0 = GCALL0(r9);
                if (!((r0 & r0) == 0)) {
                    break;
                } else {
                    r11 = r11 + 1;
                    r0 = LD16(r14);
                    ST16(r14, ((r0 & 3) + 1));
                    if (!((unsigned)r11 >= (unsigned)r10)) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                }
                POLL();
            }
            if (!((unsigned)r11 >= (unsigned)r10)) {
                r2 = LD32(r12);
                r0 = LD8(r14 + 1);
                ST8(r2 + 6, r0);
                SETSP((sp - 64));
                r0 = GCALL0(0x0606B620);
                r2 = LD32(r12);
                r0 = LD8(r2 + 6);
                if (((r0 & 255) & r13) == 0) {
                    r5 = LD32(r12);
                    r0 = LD8(r5 + 6);
                    r3 = LD32(r12);
                    r5 = LD16(0x060BB7BC + ((r0 & 255) << 1));
                    r2 = LD16(80 + r3);
                    r4 = LD16(0x060C1AA8);
                    SETR(12, r12);
                    SETSP((sp - 64));
                    SETPR(0x06090D7A);
                    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + (r2 & 0xFFFF)));
                    r3 = LD32(r12);
                    ST32((sp - 68), (56 + r3));
                    r8 = LD32(r12);
                    SETSP((sp - 68));
                    r0 = GCALL0(0x0600A0B8);
                    r0 = LD16((((r0 & 7) << 2) + (sp - 64)) + 2);
                    ST16((r8 + 54), r0);
                    r1 = LD32((sp - 68));
                    ST16(r1, ((r0 + 0xFFFF) & 240));
                    SETSP((sp - 64));
                    r0 = GCALL1(0x06014516, 0x0606E70E);
                } else {
                    SETSP((sp - 64));
                    r0 = GCALL1(0x06014516, 0x06090DC4);
                }
            }
        }
        SETSP((sp - 64));
        r0 = GCALL0(0x0606D410);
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

int f06090DC4(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06090DCC);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x06090E04);
        r5 = LD32(0x060D7768);
        r4 = LD16(0x060C1AA8);
        r5 = LD16(80 + r5);
        SETSP((sp - 4));
        SETPR(0x06090DEE);
        r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 2));
        r2 = LD32(0x060D7768);
        ST16(62 + r2, 30);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090E04(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06090E0C);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD32(0x060D7768);
        r0 = LD16(62 + r3);
        if ((r0 & r0) == 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06090E40);
            SETSP((sp - 4));
            r0 = GCALL1(0x0608AAEE, 0x060BB7C6);
            SETSP((sp - 4));
            r0 = GCALL1(0x06014516, 0x0608ABA2);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090E40(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x06090E4A);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r4 = LD16(0x060C1AA8);
        r5 = LD32(0x060D7768);
        r5 = LD16(80 + r5);
        SETR(14, 0x060D7768);
        SETSP((sp - 8));
        SETPR(0x06090E64);
        r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 7));
        r3 = LD32(0x060D7768);
        r0 = LD16(r3 + 18);
        ST16(r3 + 18, (r0 & 0xFFDF));
        SETSP((sp - 8));
        r0 = GCALL0(0x0606C776);
        r1 = LD32(0x060D7768);
        ST16((54 + r1), 32);
        ST16((56 + r1), 16);
        SETSP((sp - 8));
        r0 = GCALL1(0x060144F4, 0x06090F20);
        SETSP((sp - 8));
        r0 = GCALL1(0x0600996A, 217);
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090F20(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(8));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETPR(0x06090F2E);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 16)));
        SETR(8, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r14 = 0x060D7B3C;
        r4 = LD32(0x060D7B3C);
        SETSP((sp - 16));
        r0 = GCALL3(0x0606CC30, r4, 0x100, 8);
        r4 = LD32(0x060D7B3C);
        SETSP((sp - 16));
        r0 = GCALL3(0x0606CC7A, r4, 0x100, 8);
        r13 = 0x060D7768;
        r3 = LD32(0x060D7768);
        r8 = 54 + r3;
        SETSP((sp - 16));
        r0 = GCALL2(0x0606D7A6, 0, 0x100);
        r2 = LD16(r8);
        ST16(r8, (r2 - r0));
        r3 = LD32(0x060D7768);
        r0 = LD16(54 + r3);
        if ((r0 & r0) == 0) {
            SETSP((sp - 16));
            r0 = GCALL1(0x0600996A, 216);
            r3 = LD32(r13);
            r0 = LD16(r3 + 18);
            ST16(r3 + 18, (r0 | 32));
            SETSP((sp - 16));
            r0 = GCALL0(0x0606C7AA);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06090FA4);
            r0 = GCALL0(0x0606C8C0);
            r3 = LD32(r14);
            ST16(38 + r3, 0);
            SETSP((sp - 16));
            r0 = GCALL1(0x060144F4, 0x0609289A);
        } else {
            r4 = LD32(r13);
            r4 = LD16(54 + r4);
            SETSP((sp - 16));
            r0 = GCALL1(0x0606CE8C, ((r4 & 0xFFFF) << 2));
            r2 = LD32(r14);
            ST16(38 + r2, (-((short)((int)((unsigned)(((r0 << 2) << 2) << 1) >> 16)))));
        }
        SETPR(LD32((sp - 16)));
        SETR(8, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06090FCA(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(8));
    ST32((sp - 12), PR());
    SETSP((sp - 16));
    SETPR(0x06090FD8);
    r0 = GCALL0(0x0606CF3E);
    if ((r0 & r0) == 0) {
        ST16(0x060C3284, 1);
        SETSP((sp - 16));
        r0 = GCALL0(0x0606B620);
        r14 = 0x060D7768;
        r2 = LD32(0x060D7768);
        r0 = LD16(r2 + 28);
        if ((r0 & 0xFFFF) > 0x1E0) {
            r3 = 0;
        } else {
            r3 = 1;
        }
        ST32(sp - 16, r3);
        if (!((r3 & r3) == 0)) {
            r2 = 16;
        } else {
            SETSP((sp - 16));
            r0 = GCALL0(0x0600A0B8);
            if ((r0 & 1) == 0) {
                r2 = 32;
            } else {
                r2 = 16;
            }
        }
        ST32(sp - 16, (r2 + 0x1C0));
        SETSP((sp - 16));
        r0 = GCALL1(0x060144F4, 0x060910F6);
        ST16(0x060C1F24, 4);
        SETSP((sp - 16));
        r0 = GCALL0(0x0606B648);
        if (!((r0 & r0) == 0)) {
            r0 = LD32(r14);
            r3 = LD8(0x060C1F25);
            ST8((6 + r0), r3);
            r5 = LD32(r14);
            r0 = LD8(r5 + 6);
            r3 = LD32(r14);
            r5 = LD16(0x060BB7BC + ((r0 & 255) << 1));
            r1 = LD16(80 + r3);
            r4 = LD16(0x060C1AA8);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x060910A8);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + (r1 & 0xFFFF)));
            r3 = LD32(r14);
            ST16(r3 + 12, 1);
            r3 = LD32(r14);
            ST16(r3 + 10, 0x4000);
            r3 = LD32(0x060D7B3C);
            ST16(62 + r3, 0x200);
            r3 = LD32(r14);
            r2 = LD32(sp - 16);
            r0 = LD16(r3 + 28);
            r0 = r0 - r2;
            ST16((r3 + 54), r0);
            ST16((56 + r3), ((r0 + 0xFFFF) & 240));
            SETSP((sp - 16));
            r0 = GCALL1(0x06014516, 0x0606E70E);
        }
        SETPR(LD32((sp - 12)));
        SETR(8, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    } else {
        SETPR(LD32((sp - 12)));
        SETR(8, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    }
}

int f060910F6(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETPR(0x0609110C);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 32)));
        SETR(8, LD32((sp - 28)));
        SETR(9, LD32((sp - 24)));
        SETR(10, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 32));
        r0 = GCALL1(0x060144F4, 0x060911FA);
        r12 = 0x060D7768;
        r13 = 1;
        r10 = 0;
        r14 = 0x060C1F24;
        r2 = LD32(0x060D7768);
        ST16(r2 + 12, 1);
        r3 = LD32(0x060D7768);
        ST16(r3 + 10, 0);
        r3 = LD32(0x060D7B3C);
        ST16(62 + r3, 0x100);
        SETSP((sp - 32));
        r0 = GCALL0(0x0600A0B8);
        if ((r0 & 1) == 0) {
            r3 = 3;
        } else {
            r3 = 1;
        }
        r8 = 0x060B90B4;
        r11 = 2;
        ST16(r14, r3);
        r2 = LD32(r12);
        r9 = 0x0606B648;
        ST16(44 + r2, r13);
        r13 = r10;
        while (1) {
            SETSP((sp - 32));
            r0 = GCALL0(r9);
            if (!((r0 & r0) == 0)) {
                break;
            } else {
                r13 = r13 + 1;
                r0 = LD16(r14);
                r3 = LD16(((r0 & 0xFFFF) << 1) + r8);
                ST16(r14, r3);
                if (!((unsigned)r13 >= (unsigned)r11)) {
                    POLL();
                    continue;
                } else {
                    break;
                }
            }
            POLL();
        }
        if ((unsigned)r13 >= (unsigned)r11) {
            r3 = LD32(r12);
            ST16(44 + r3, r10);
        } else {
            r2 = LD32(r12);
            r0 = LD8(r14 + 1);
            ST8(r2 + 6, r0);
            SETSP((sp - 32));
            r0 = GCALL1(0x06014516, 0x06090DC4);
        }
        SETPR(LD32((sp - 32)));
        SETR(8, LD32((sp - 28)));
        SETR(9, LD32((sp - 24)));
        SETR(10, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060911FA(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091202);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD16(0x060C3280);
        if (!((r3 & r3) == 0)) {
            r4 = 0x06091C22;
        } else {
            r4 = 0x0609172A;
        }
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, r4);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091228(void)
{
    int pick;

    if (LD16(0x060C3284))
        return 0;
    pick = GCALL0(0x0600A0B8) & 3;
    if (LD16(LD32(MOVER_PTR) + 66) && pick != 0) {
        if (pick == 1) {
            ST16(0x060C3280, 1);
            GCALL1(0x06014516, 0x06090FCA);
        } else {
            GCALL1(0x06014516, 0x0609137A);
        }
        return 1;
    }
    if (LD16(0x060C3282)) {
        ST16(0x060C3282, LD16(0x060C3282) - 1);
        return 0;
    }
    ST16(0x060C3282, 2);
    if (GCALL0(0x0606C5D6)) {
        ST16(0x060C3280, 0);
        GCALL1(0x06014516, 0x06090FCA);
        return 1;
    }
    if (GCALL0(0x0606BE44)) {
        GCALL1(0x06014516, 0x06091468);
        return 1;
    }
    GCALL0(0x0606E81C);
    if (GCALL0(0x0606BF8C) && !GCALL1(0x0606BCD8, LDU16(LD32(CURRENT) + 64))) {
        GCALL1(0x06014516, 0x060919B0);
        return 1;
    }
    if (!GCALL0(0x0606C4FA))
        return 0;
    if (LDU16(REC(LDU16(LD32(CURRENT) + 64)) + 28) < 0x230)
        return 0;
    ST16(0x060C3280, 1);
    GCALL1(0x06014516, 0x06090FCA);
    return 1;
}

int f0609137A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091382);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        ST16(0x060C3284, 1);
        ST16(0x060C3292, 0);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x060913AC);
        SETSP((sp - 4));
        r0 = GCALL1(0x06014516, 0x06091D28);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060913AC(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060913B4);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r5 = LD32(0x060D7768);
        r4 = LD16(0x060C1AA8);
        r5 = LD16(80 + r5);
        SETSP((sp - 4));
        SETPR(0x060913CE);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 2));
        SETSP((sp - 4));
        r0 = GCALL1(0x0606CC12, 0x060C328A);
        r3 = LD32(0x060D7768);
        ST16(62 + r3, 120);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x060913F4);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091468(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091470);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        ST16(0x060C3284, 1);
        ST16(0x060C3292, 1);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x0609149A);
        SETSP((sp - 4));
        r0 = GCALL1(0x06014516, 0x06091D28);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f0609149A(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060914A2);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD32(0x060D7768);
        ST16(62 + r3, 10);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x060914C4);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060914C4(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETPR(0x060914D0);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r14 = 0x060D7768;
        r3 = LD32(0x060D7768);
        r2 = LD16(62 + r3);
        if ((r2 & r2) == 0) {
            SETSP((sp - 12));
            r0 = GCALL1(0x0600996A, 219);
            r5 = LD32(r14);
            r5 = LD16(80 + r5);
            r4 = LD16(0x060C328E);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x060914FC);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 29));
            SETSP((sp - 12));
            r0 = GCALL0(0x0606BF8C);
            r13 = r0;
            r7 = LD32(r14);
            r0 = LD16(r7 + 28);
            r6 = LD32(r14);
            r7 = r0 & 0xFFFF;
            r0 = LD16(r6 + 24);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x0609151A);
            r0 = GCALL4(0x060932B4, 0, r13, ((r0 & 0xFFFF) - 32), r7);
            r7 = LD32(r14);
            r6 = LD32(r14);
            r0 = LD16(r7 + 28);
            r7 = r0 & 0xFFFF;
            r0 = LD16(r6 + 24);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06091530);
            r0 = GCALL4(0x060932B4, 1, r13, ((r0 & 0xFFFF) - 32), r7);
            r7 = LD32(r14);
            r0 = LD16(r7 + 28);
            r6 = LD32(r14);
            r7 = r0 & 0xFFFF;
            r0 = LD16(r6 + 24);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06091546);
            r0 = GCALL4(0x060932B4, 2, r13, ((r0 & 0xFFFF) - 32), r7);
            r7 = LD32(r14);
            r6 = LD32(r14);
            r0 = LD16(r7 + 28);
            r7 = r0 & 0xFFFF;
            r0 = LD16(r6 + 24);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x0609155C);
            r0 = GCALL4(0x060932B4, 3, r13, ((r0 & 0xFFFF) - 32), r7);
            r7 = LD32(r14);
            r0 = LD16(r7 + 28);
            r6 = LD32(r14);
            r7 = r0 & 0xFFFF;
            r0 = LD16(r6 + 24);
            SETSP((sp - 12));
            SETPR(0x06091572);
            r0 = GCALL4(0x060932B4, 4, r13, ((r0 & 0xFFFF) - 32), r7);
            SETSP((sp - 12));
            r0 = GCALL1(0x060144F4, 0x060915D0);
        }
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060915D0(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETPR(0x060915DC);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 12)));
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r14 = 0x060C328E;
        r2 = LD16(0x060C328E);
        r2 = LD16(0x060C3858 + (((r2 & 0xFFFF) * 84) & 0xFFFF));
        if ((r2 & 0xFFFF) >= 0xFF00) {
            SETSP((sp - 12));
            r0 = GCALL1(0x060144F4, 0x0609162C);
            r4 = LD16(r14);
            SETSP((sp - 12));
            r0 = GCALL2(0x0606AB08, (r4 & 0xFFFF), 3);
            r2 = LD16(r14);
            ST16(0x060C3860 + (((r2 & 0xFFFF) * 84) & 0xFFFF), 0x100);
        }
        SETMACL(LD32((sp - 12)));
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f0609162C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    SETSP((sp - 8));
    SETPR(0x06091636);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r2 = LD16(0x060C328E);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r1 = LD16(68 + r4);
        if ((r1 & r1) == 0) {
            SETSP((sp - 8));
            r0 = GCALL1(0x0606CC12, 0x060C328E);
            SETSP((sp - 8));
            r0 = GCALL1(0x060144F4, 0x060916D0);
            r5 = LD32(0x060D7768);
            r4 = LD16(0x060C328A);
            r5 = LD16(80 + r5);
            SETSP((sp - 8));
            SETPR(0x06091682);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 14));
        } else {
            r3 = LD16(68 + r4);
            ST16(68 + r4, (r3 - 16));
        }
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060916D0(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    SETSP((sp - 8));
    SETPR(0x060916DA);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r2 = LD16(0x060C328A);
        r2 = LD16(0x060C3858 + (((r2 & 0xFFFF) * 84) & 0xFFFF));
        if ((r2 & 0xFFFF) >= 0xFF00) {
            SETSP((sp - 8));
            r0 = GCALL0(0x060145A8);
            SETSP((sp - 8));
            r0 = GCALL1(0x0606CC12, 0x060C328A);
            r5 = LD32(0x060D7768);
            r4 = LD16(0x060C1AA8);
            r5 = LD16(80 + r5);
            SETSP((sp - 8));
            SETPR(0x0609171A);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 2));
        }
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f0609172A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091732);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        ST16(0x060C3284, 1);
        ST16(0x060C3292, 2);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x0609175C);
        SETSP((sp - 4));
        r0 = GCALL1(0x06014516, 0x06091D28);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f0609175C(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091764);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL0(0x06091848);
        r2 = LD32(0x060D7768);
        ST16(62 + r2, 0x1E0);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x060917E0);
        SETSP((sp - 4));
        r0 = GCALL1(0x0600996A, 236);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

void f06091848(void)
{
    short odd[13];
    short even[13];
    int limit = DIVS(LDU16(LD32(CURRENT) + 24) - 416, 16);
    int i, row, cell;

    i = 0;
    do {
        even[i] = (unsigned)i > (unsigned)limit ? 5 : ((unsigned)i >= (unsigned)limit ? 6 : 7);
        odd[i] = (i & 1) ? 0 : 6;
    } while (AGAIN(++i <= 12));
    even[0] = 6;
    even[12] = 6;
    cell = GCALL2(0x0600CAE4, 0x1A0, 0x1C0);
    row = 0;
    while (row <= 10) {
        POLL();
        if ((unsigned)row >= (unsigned)DIVS(LDU16(LD32(CURRENT) + 28) - 448, 16)) {
            gaddr p = 0x060EE8B0 + cell * 2;

            i = 0;
            do {
                ST16(p, LD16(p) | ((row & 1) ? odd[i] : even[i]));
                p += 2;
            } while (AGAIN(++i <= 12));
        }
        row++;
        cell += 64;
    }
}

void f06091968(void)
{
    int cell = GCALL2(0x0600CAE4, 0x1A0, 0x1C0);
    int row = 0;
    int col;

    do {
        gaddr p = 0x060EE8B0 + (cell + row * 64) * 2;

        col = 0;
        do {
            ST16(p, LDU16(p) & 0xFF00);
            p += 2;
        } while (AGAIN(++col <= 12));
    } while (AGAIN(++row <= 10));
}

int f060919B0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060919B8);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        ST16(0x060C3284, 1);
        ST16(0x060C3286, 1);
        r5 = LD32(0x060D7768);
        r5 = LD16(80 + r5);
        r4 = LD16(0x060C1AA8);
        SETSP((sp - 4));
        SETPR(0x060919DC);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 7));
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x06091A28);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091A28(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETPR(0x06091A34);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 12)));
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD16(0x060C3286);
        if ((r0 & 0xFFFF) == 2) {
            ST32((sp - 16), 1);
            r2 = LD16(0x060C3288);
            ST32((sp - 20), (r2 & 0xFFFF));
            r3 = LD32(0x060D7B3C);
            r0 = LD16(r3 + 18);
            ST32((sp - 24), (r0 - 27));
            r3 = LD32(0x060D7B3C);
            r0 = LD16(r3 + 16);
            ST32((sp - 28), r0);
            r3 = LD32(0x060D7768);
            r0 = LD16(80 + r3);
            ST32((sp - 32), ((r0 & 0xFFFF) + 42));
            r3 = LD32(0x060D7B3C);
            r2 = LD16(40 + r3);
            ST32((sp - 36), (r2 & 0xFFFF));
            r7 = LD32(0x060D7B3C);
            r7 = LD16(46 + r7);
            r6 = LD32(0x060D7B3C);
            r6 = LD16(44 + r6);
            r5 = LD32(0x060D7B3C);
            r0 = LD16(r5 + 4);
            SETSP((sp - 36));
            SETPR(0x06091A92);
            r0 = GCALL4(0x0606CAE4, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
            ST16(0x060C328A, r0);
            r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            SETSP((sp - 12));
            r0 = GCALL2(0x0606AAC8, r14, 3);
            ST16(74 + r14, 0);
            ST16(68 + r14, 0x100);
            ST16(70 + r14, 0);
            SETSP((sp - 12));
            r0 = GCALL1(0x060144F4, 0x06091AD6);
        }
        SETMACL(LD32((sp - 12)));
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091BAC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091BB4);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD32(0x060D7768);
        r1 = LD16(62 + r3);
        if ((r1 & r1) == 0) {
            ST16(0x060C3286, 3);
            SETSP((sp - 4));
            r0 = GCALL1(0x0606CC12, 0x060C328A);
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06091BE6);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091C22(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091C2A);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        ST16(0x060C3284, 1);
        ST16(0x060C3286, 1);
        r5 = LD32(0x060D7768);
        r4 = LD16(0x060C1AA8);
        r5 = LD16(80 + r5);
        SETSP((sp - 4));
        SETPR(0x06091C4E);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 7));
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x06091C62);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091C62(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETPR(0x06091C70);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD16(0x060C3286);
        if ((r0 & 0xFFFF) == 2) {
            r14 = 0x060D7768;
            r1 = LD32(0x060D7768);
            ST16(62 + r1, 60);
            SETSP((sp - 16));
            r0 = GCALL1(0x060144F4, 0x06091CFC);
            r5 = 10;
            r2 = LD32(0x060D7768);
            r4 = LD16(0x060C3298);
            r0 = LD8(r2 + 7);
            r13 = 0x060C3294;
            r4 = (r4 & 0xFFFF) - (r0 & 255);
            ST16(0x060C3294, (r4 + 5));
            r1 = LD16(0x060C3294);
            if ((r1 & 0xFFFF) > 10) {
                ST16(r13, r5);
            }
            r5 = 0x060C3296;
            ST16(0x060C3296, (r4 + 2));
            r3 = LD16(0x060C3296);
            r4 = 5;
            r12 = 0;
            if ((r3 & 0xFFFF) > 5) {
                ST16(r5, r4);
            }
            while (1) {
                r2 = LD16(r13);
                if (!((unsigned)r12 >= (unsigned)(r2 & 0xFFFF))) {
                    POLL();
                    r6 = LD32(r14);
                    r5 = LD32(r14);
                    r0 = LD16(r6 + 28);
                    r6 = r0 & 0xFFFF;
                    r0 = LD16(r5 + 24);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 16));
                    SETPR(0x06091CDC);
                    r0 = GCALL3(0x06093A6A, r12, (r0 & 0xFFFF), r6);
                    r12 = r12 + 1;
                    continue;
                } else {
                    break;
                }
            }
        }
        SETPR(LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091CFC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091D04);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD32(0x060D7768);
        r1 = LD16(62 + r3);
        if ((r1 & r1) == 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x0609172A);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091D28(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091D30);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD16(0x060C3286);
        if (!((r0 & 0xFFFF) == 2)) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06091DE0);
            r4 = LD16(0x060C1AA8);
            r5 = LD32(0x060D7768);
            r5 = LD16(80 + r5);
            SETSP((sp - 4));
            SETPR(0x06091D68);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 2));
            r2 = LD32(0x060D7768);
            ST16(62 + r2, 30);
        } else {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06091E28);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091DE0(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091DE8);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD32(0x060D7768);
        r0 = LD16(62 + r3);
        if ((r0 & r0) == 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06091E28);
            ST16(0x060C3286, 1);
            r5 = LD32(0x060D7768);
            r5 = LD16(80 + r5);
            r4 = LD16(0x060C1AA8);
            SETSP((sp - 4));
            SETPR(0x06091E1C);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 7));
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091E28(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x06091E32);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD16(0x060C3286);
        if ((r0 & 0xFFFF) == 2) {
            SETSP((sp - 8));
            r0 = GCALL1(0x060144F4, 0x06091ECE);
            SETSP((sp - 8));
            SETPR(0x06091E4C);
            r0 = GCALL0(0x060928F8);
            if ((r0 & r0) == 0) {
                ST16(0x060C3278, 1);
            }
            r4 = LD16(0x060C1AA8);
            r5 = LD32(0x060D7768);
            r5 = LD16(80 + r5);
            SETSP((sp - 8));
            SETPR(0x06091E6C);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 6));
            ST32((sp - 12), 1);
            r2 = LD16(0x060C3290);
            ST32((sp - 16), (r2 & 0xFFFF));
            r0 = LD32(0x060D7B3C);
            r0 = LD16(r0 + 18);
            ST32((sp - 20), r0);
            r2 = LD32(0x060D7B3C);
            r0 = LD16(r2 + 16);
            ST32((sp - 24), r0);
            r2 = LD32(0x060D7768);
            r3 = LD16(80 + r2);
            ST32((sp - 28), ((r3 & 0xFFFF) + 8));
            r2 = LD32(0x060D7B3C);
            r3 = LD16(40 + r2);
            ST32((sp - 32), (r3 & 0xFFFF));
            r7 = LD32(0x060D7B3C);
            r7 = LD16(46 + r7);
            r6 = LD32(0x060D7B3C);
            r6 = LD16(44 + r6);
            r5 = LD32(0x060D7B3C);
            r0 = LD16(r5 + 4);
            SETSP((sp - 32));
            SETPR(0x06091EBA);
            r0 = GCALL4(0x0606CAE4, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
            ST16(0x060C328A, r0);
        }
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091ECE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091ED6);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD16(0x060C3278);
        if ((r0 & 0xFFFF) == 1) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06091EFE);
            ST16(0x060C3286, 3);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091EFE(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETPR(0x06091F0C);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 16)));
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r2 = LD16(0x060C328A);
        r2 = LD16(0x060C3858 + (((r2 & 0xFFFF) * 84) & 0xFFFF));
        if ((r2 & 0xFFFF) >= 0xFF00) {
            SETSP((sp - 16));
            r0 = GCALL1(0x060144F4, 0x06091FB6);
            r5 = LD32(0x060D7768);
            r4 = LD16(0x060C328A);
            r5 = LD16(80 + r5);
            SETR(13, 0x060D7768);
            SETSP((sp - 16));
            SETPR(0x06091F46);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 9));
            ST32((sp - 20), -1);
            r2 = LD16(0x060C3290);
            ST32((sp - 24), (r2 & 0xFFFF));
            r0 = LD32(0x060D7B3C);
            r0 = LD16(r0 + 18);
            ST32((sp - 28), r0);
            r2 = LD32(0x060D7B3C);
            r0 = LD16(r2 + 16);
            ST32((sp - 32), r0);
            r2 = LD32(0x060D7768);
            r0 = LD16(80 + r2);
            ST32((sp - 36), ((r0 & 0xFFFF) + 10));
            r3 = LD32(0x060D7B3C);
            r2 = LD16(40 + r3);
            ST32((sp - 40), (r2 & 0xFFFF));
            r7 = LD32(0x060D7B3C);
            r7 = LD16(46 + r7);
            r6 = LD32(0x060D7B3C);
            r6 = LD16(44 + r6);
            r5 = LD32(0x060D7B3C);
            r0 = LD16(r5 + 4);
            SETR(13, 0x060D7768);
            SETSP((sp - 40));
            SETPR(0x06091F92);
            r0 = GCALL4(0x0606CAE4, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
            ST16(0x060C328C, r0);
            r3 = LD32(0x060D7768);
            ST16(62 + r3, 60);
        }
        SETMACL(LD32((sp - 16)));
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06091FB6(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    SETSP((sp - 8));
    SETPR(0x06091FC0);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r2 = LD16(0x060C328A);
        r2 = LD16(0x060C3858 + (((r2 & 0xFFFF) * 84) & 0xFFFF));
        if ((r2 & 0xFFFF) >= 0xFF00) {
            SETSP((sp - 8));
            r0 = GCALL1(0x060144F4, 0x06092074);
            r5 = LD32(0x060D7768);
            r4 = LD16(0x060C328A);
            r5 = LD16(80 + r5);
            SETSP((sp - 8));
            SETPR(0x06092006);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 11));
            SETSP((sp - 8));
            r0 = GCALL1(0x0606CC12, 0x060C328C);
        } else {
            r1 = LD32(0x060D7768);
            r3 = LD16(62 + r1);
            if ((r3 & r3) == 0) {
                SETSP((sp - 8));
                r0 = GCALL1(0x060144F4, 0x06092074);
                r5 = LD32(0x060D7768);
                r4 = LD16(0x060C328A);
                r5 = LD16(80 + r5);
                SETSP((sp - 8));
                SETPR(0x06092006);
                r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 11));
                SETSP((sp - 8));
                r0 = GCALL1(0x0606CC12, 0x060C328C);
            }
        }
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06092074(int r4, int r5, int r6, int r7)
{
    int r0, r2, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    SETPR(0x06092086);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 24)));
        SETPR(LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r14 = 0x060C328A;
        r2 = LD16(0x060C328A);
        r2 = LD16(0x060C3858 + (((r2 & 0xFFFF) * 84) & 0xFFFF));
        if ((r2 & 0xFFFF) >= 0xFF00) {
            r5 = 0x060C3278;
            r11 = 0x060D7768;
            r12 = 0x06068ACC;
            r13 = 0x060144F4;
            r4 = LD16(0x060C3292);
            r0 = r4 & 0xFFFF;
            r4 = r0;
            if (!(r0 == 1)) {
                if (!(r4 == 2)) {
                    r4 = 0x06092228;
                } else {
                    ST16(r5, 7);
                    r5 = LD32(r11);
                    r4 = LD16(r14);
                    r5 = LD16(80 + r5);
                    SETR(13, r13);
                    SETSP((sp - 24));
                    SETPR(0x06092100);
                    r0 = GCALL2(r12, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 15));
                    r4 = 0x0609212A;
                }
                SETSP((sp - 24));
                r0 = GCALL1(r13, r4);
            } else {
                ST16(r5, 2);
                r5 = LD32(r11);
                r4 = LD16(0x060C1AA8);
                r5 = LD16(80 + r5);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 24));
                SETPR(0x060920CC);
                r0 = GCALL2(r12, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 6));
                r5 = LD32(r11);
                r4 = LD16(r14);
                r5 = LD16(80 + r5);
                SETR(13, r13);
                SETSP((sp - 24));
                SETPR(0x060920DC);
                r0 = GCALL2(r12, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 12));
                SETSP((sp - 24));
                r0 = GCALL1(r13, 0x0609212A);
            }
        }
        SETMACL(LD32((sp - 24)));
        SETPR(LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f0609212A(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x06092134);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r5 = LD16(0x060C3292);
        r5 = r5 & 0xFFFF;
        r6 = LD16(0x060C3278);
        r14 = LD32(0x060D7768);
        r6 = r6 & 0xFFFF;
        r4 = LD16(0x060C328A);
        r4 = r4 & 0xFFFF;
        if (!(r5 == 1)) {
            if (r5 == 2) {
                if (r6 == 6) {
                    r5 = LD16(80 + r14);
                    SETSP((sp - 8));
                    SETPR(0x0609219A);
                    r0 = GCALL2(0x06068ACC, r4, ((r5 & 0xFFFF) + 16));
                    SETSP((sp - 8));
                    r0 = GCALL1(0x060144F4, 0x06092228);
                } else {
                    r2 = LD16(0x060C3290);
                    if ((r2 & r2) == 0) {
                        r5 = LD16(80 + r14);
                        SETSP((sp - 8));
                        SETPR(0x0609219A);
                        r0 = GCALL2(0x06068ACC, r4, ((r5 & 0xFFFF) + 16));
                        SETSP((sp - 8));
                        r0 = GCALL1(0x060144F4, 0x06092228);
                    }
                }
            }
        } else {
            if (r6 == 5) {
                r5 = LD16(80 + r14);
                SETSP((sp - 8));
                SETPR(0x0609216E);
                r0 = GCALL2(0x06068A8E, r4, ((r5 & 0xFFFF) + 13));
                SETSP((sp - 8));
                r0 = GCALL1(0x060144F4, 0x060921B0);
            } else {
                r2 = LD16(0x060C3290);
                if ((r2 & r2) == 0) {
                    r5 = LD16(80 + r14);
                    SETSP((sp - 8));
                    SETPR(0x0609216E);
                    r0 = GCALL2(0x06068A8E, r4, ((r5 & 0xFFFF) + 13));
                    SETSP((sp - 8));
                    r0 = GCALL1(0x060144F4, 0x060921B0);
                }
            }
        }
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060921B0(int r4, int r5, int r6, int r7)
{
    int r0, r1;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060921B8);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD16(0x060C3278);
        if ((r0 & 0xFFFF) == 6) {
            r0 = LD16(0x060C3292);
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06092228);
        } else {
            r1 = LD16(0x060C3290);
            if ((r1 & r1) == 0) {
                r0 = LD16(0x060C3292);
                SETSP((sp - 4));
                r0 = GCALL1(0x060144F4, 0x06092228);
            }
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060923B4(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    SETSP((sp - 8));
    SETPR(0x060923BE);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r7 = 0x060D7768;
        r5 = LD32(0x060D7768);
        r0 = LD16(62 + r5);
        if ((r0 & r0) == 0) {
            SETSP((sp - 8));
            r0 = GCALL1(0x0606CC12, 0x060C328A);
            SETSP((sp - 8));
            r0 = GCALL1(0x060144F4, 0x06092458);
            r4 = LD16(0x060C328C);
            SETSP((sp - 8));
            r0 = GCALL2(0x0606AB08, (r4 & 0xFFFF), 7);
            r2 = LD16(0x060C328C);
            ST16(0x060C386E + (((r2 & 0xFFFF) * 84) & 0xFFFF), -92);
        } else {
            r2 = LD16(0x060C328A);
            r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            r6 = LD16(62 + r5);
            SETSP((sp - 8));
            r0 = DIVS((r6 & 0xFFFF), 16);
            SETSP((sp - 8));
            r0 = MODU((r6 & 0xFFFF), (r0 + 1));
            if ((r0 & r0) == 0) {
                ST16(38 + r4, 0x200);
            } else {
                ST16(38 + r4, 0);
            }
            r0 = LD32(r7);
            r0 = LD16(r0 + 62);
            if (((r0 & 0xFFFF) & 7) == 0) {
                r0 = LD16(r4 + 18);
                ST16(r4 + 18, (r0 + 1));
            }
        }
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06092458(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    SETSP((sp - 8));
    SETPR(0x06092462);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r2 = LD16(0x060C328C);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r3 = LD16(38 + r4);
        if (!(r3 > -196)) {
            SETSP((sp - 8));
            r0 = GCALL1(0x060144F4, 0x060924F4);
            r2 = LD32(0x060D7768);
            ST16(62 + r2, 128);
        } else {
            r1 = LD16(38 + r4);
            ST16(38 + r4, (r1 - 2));
            r3 = LD8(78 + r4);
            ST8(78 + r4, (r3 - 8));
        }
        SETMACL(LD32((sp - 8)));
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060924F4(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060924FC);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r4 = LD32(0x060D7768);
        r0 = LD16(62 + r4);
        if ((r0 & r0) == 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x0606D398);
            SETSP((sp - 4));
            r0 = GCALL0(0x06039FAC);
            SETSP((sp - 4));
            r0 = GCALL0(0x06039FB4);
        } else {
            r5 = LD16(62 + r4);
            SETSP((sp - 4));
            r0 = DIVS((r5 & 0xFFFF), 16);
            SETSP((sp - 4));
            r0 = MODU((r5 & 0xFFFF), (r0 + 1));
            r4 = LD32(0x060D7B3C);
            if ((r0 & r0) == 0) {
                r2 = 0x200;
            } else {
                r2 = 0;
            }
            ST16(38 + r4, r2);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060925D4(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r0 = LD32(0x060D7768);
    r0 = LD8(r0 + 4);
    if (((r0 & 255) & 192) == 0) {
        r13 = 0x060C327C;
        r14 = 0x060D7B3C;
        r4 = LD16(0x060C327C);
        r12 = LD32(0x060D7B3C);
        if (!(((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0)) {
            r0 = LD16(r12 + 16);
            r13 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(r13 + 16, r0);
            r0 = LD32(r14);
            r0 = LD16(r0 + 18);
            ST16(r13 + 18, r0);
            r0 = LD32(r14);
            r0 = LD16(r0 + 10);
            ST16(r13 + 10, r0);
            r4 = LD32(r14);
            r4 = LD16(38 + r4);
            SETSP((sp - 20));
            r0 = GCALL1(0x060949D0, (r4 << 2));
            r6 = LD32(r14);
            r4 = r0;
            r6 = LD16(68 + r6);
            r5 = r6 & 0xFFFF;
            r7 = LD32(r14);
            if (!((unsigned)r4 > (unsigned)r5)) {
                r5 = r4;
            }
            r7 = LD16(70 + r7);
            r7 = r7 & 0xFFFF;
            r6 = r6 - r5;
            if ((unsigned)r4 > (unsigned)r7) {
                r4 = r7;
            }
            ST16(68 + r13, r6);
            r3 = LD32(r14);
            r2 = LD16(70 + r3);
            ST16(70 + r13, ((int)((unsigned)((r2 & 0xFFFF) - r4) >> 1)));
            r1 = LD32(0x060D7768);
            r0 = LD16(r1 + 24);
            SETSP((sp - 20));
            r0 = DIVS((-512 + r0), 3);
            r0 = -r0;
            ST8((78 + r13), r0);
        } else {
            ST32((sp - 24), 0);
            ST32((sp - 28), 0);
            r0 = LD16(r12 + 18);
            ST32((sp - 32), r0);
            r0 = LD16(r12 + 16);
            ST32((sp - 36), r0);
            ST32((sp - 40), 0);
            r2 = LD16(40 + r12);
            ST32((sp - 44), (r2 & 0xFFFF));
            r7 = LD16(46 + r12);
            r6 = LD16(44 + r12);
            SETR(13, r13);
            SETSP((sp - 44));
            SETPR(0x0609267E);
            r0 = GCALL4(0x0606CAE4, 0, 10, (r6 & 0xFFFF), (r7 & 0xFFFF));
            ST16(r13, r0);
            r4 = LD16(r13);
            SETSP((sp - 20));
            r0 = GCALL1(0x0606ABCC, (r4 & 0xFFFF));
            r4 = LD16(r13);
            SETSP((sp - 20));
            r0 = GCALL2(0x0606AB08, (r4 & 0xFFFF), 7);
            r2 = LD16(r13);
            r0 = 0x060C386A;
            ST8(0x060C386A + (((r2 & 0xFFFF) * 84) & 0xFFFF), 32);
        }
        SETMACL(LD32((sp - 20)));
        SETPR(LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        SETMACL(LD32((sp - 20)));
        SETPR(LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP1(0x0606CC12, 0x060C327C);
        return r0;
    }
}

void f06092840(void)
{
    GJUMP0(0x0609288C);
}

int f0609289A(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x0608AAEE, 0x060BB7E0);
    SETSP((sp - 4));
    r0 = GCALL1(0x060144F4, 0x0608ABA2);
    SETSP((sp - 4));
    SETPR(0x060928B2);
    r0 = GCALL0(0x0608ABA2);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060928F8(void)
{
    int r0, r2, r3, r4, r5, r6, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST16(0x060C3290, 0);
    r6 = LD32(0x060D7768);
    r5 = LD32(0x060D7768);
    r0 = LD16(r6 + 28);
    r6 = r0 + 0xFFCE;
    r0 = LD16(r5 + 24);
    SETSP((sp - 16));
    SETPR(0x0609291E);
    r0 = GCALL3(0x0606AE6C, 142, r0, r6);
    r14 = r0;
    if (!((r14 & r14) == 0)) {
        r2 = LD16(0x060C327A);
        r4 = (r14 * 124) + 0x060D5F30;
        ST16(52 + r4, r2);
        r2 = LD16(42 + r4);
        ST16(42 + r4, (r2 | 128));
        r5 = LD32(0x060D7B3C);
        r0 = LD16(r5 + 4);
        r4 = LD16(0x060C1AAA);
        SETSP((sp - 16));
        r0 = GCALL2(0x06069462, r4, r0);
        r5 = LD16(0x060C3288);
        r4 = LD16(0x060C1AAA);
        SETSP((sp - 16));
        r0 = GCALL3(0x060693DC, (r4 & 0xFFFF), (r5 & 0xFFFF), 1);
        r3 = LD16(0x060C1AAA);
        ST16(0x060C3290, r3);
    }
    ST16(0x060C3278, 0);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14;
}

int f0609297A(void)
{
    int r0, r2, r3, r4;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x06092988);
    r0 = GCALL3(0x0606B0DE, 0x060BB806, 250, 14);
    SETSP((sp - 8));
    r0 = GCALL0(0x0606C7FE);
    SETSP((sp - 8));
    r0 = GCALL1(0x060144F4, 0x060929D8);
    r3 = LD32(0x060D7768);
    r2 = LD16(42 + r3);
    ST16(42 + r3, (r2 | 0x180));
    r4 = LD32(0x060D7B3C);
    SETSP((sp - 8));
    r0 = GCALL2(0x0606AAC8, r4, 3);
    r2 = LD32(0x060D7B3C);
    ST16(74 + r2, 0);
    ST16(72 + r2, 0);
    r3 = LD32(0x060D7B3C);
    ST16(70 + r3, 0);
    ST16(68 + r3, 0);
    r3 = LD32(0x060D7768);
    ST16(62 + r3, 34);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 62;
}

int f060929D8(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETPR(0x060929E4);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r14 = 0x060D7B3C;
        r13 = LD32(0x060D7768);
        r0 = LD16(62 + r13);
        if ((r0 & r0) == 0) {
            r5 = LD16(80 + r13);
            r4 = LD16(0x060C1AA8);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06092A7A);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 19));
            ST16(0x060C3278, 1);
            r2 = LD32(r14);
            ST16(68 + r2, 0x100);
            r2 = LD32(r14);
            ST16(70 + r2, 0x100);
            SETSP((sp - 12));
            r0 = GCALL1(0x060144F4, 0x06092AB0);
            SETSP((sp - 12));
            r0 = GCALL1(0x0600996A, 234);
        } else {
            r0 = LD16(r13 + 28);
            ST16(r13 + 28, (r0 + 1));
            r2 = LD32(r14);
            r1 = LD16(68 + r2);
            ST16(68 + r2, (r1 + 8));
            r2 = LD32(r14);
            r1 = LD16(70 + r2);
            ST16(70 + r2, (r1 + 8));
        }
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06092AB0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 64);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 40));
    SETPR(0x06092ACA);
    r0 = GCALL0(0x0606CF3E);
    if ((r0 & r0) == 0) {
        r13 = 0x060C3278;
        r14 = 0x060D7B3C;
        r5 = LD16(0x060C3278);
        r0 = r5 & 0xFFFF;
        r5 = r0;
        if (!(r0 == 1)) {
            r10 = LD16(0x060C328A);
            r4 = LD16(0x060C1AA8);
            r10 = r10 & 0xFFFF;
            r4 = r4 & 0xFFFF;
            if (!(r5 == 2)) {
                r12 = 0x060C328E;
                r6 = LD16(0x060C3292);
                r6 = r6 & 0xFFFF;
                r11 = LD32(0x060D7768);
                if (!(r5 == 3)) {
                    r9 = 0x06068ACC;
                    r10 = 2;
                    if (!(r5 == 4)) {
                        if (!(r5 == 5)) {
                            if (!(r5 == 6)) {
                                if (!(r5 == 7)) {
                                    if (r5 == 255) {
                                        if (!((r6 & r6) == 0)) {
                                            SETSP((sp - 40));
                                            SETPR(0x06092DE6);
                                            r0 = GCALL3(r9, r4, 0, r6);
                                            SETSP((sp - 40));
                                            r0 = GCALL1(0x060144F4, 0x0606D23C);
                                        } else {
                                            SETSP((sp - 40));
                                            SETPR(0x06092D92);
                                            r0 = GCALL3(r9, r4, 0, r6);
                                            SETSP((sp - 40));
                                            r0 = GCALL1(0x060144F4, 0x0606D23C);
                                            r6 = LD16(0x060C327A);
                                            r6 = ((r6 & 0xFFFF) * 124) + 0x060D5F30;
                                            ST32(sp - 40, r6);
                                            r0 = LD16(r6 + 28);
                                            r6 = r0 & 0xFFFF;
                                            r5 = LD32(sp - 40);
                                            r0 = LD16(r5 + 24);
                                            SETSP((sp - 40));
                                            SETPR(0x06092DBC);
                                            r0 = GCALL3(0x06092E1C, 0, ((r0 & 0xFFFF) - 16), r6);
                                            r6 = LD16(0x060C327A);
                                            r6 = ((r6 & 0xFFFF) * 124) + 0x060D5F30;
                                            ST32(sp - 40, r6);
                                            r0 = LD16(r6 + 28);
                                            r5 = LD32(sp - 40);
                                            r6 = r0 & 0xFFFF;
                                            r0 = LD16(r5 + 24);
                                            SETSP((sp - 40));
                                            SETPR(0x06092DDE);
                                            r0 = GCALL3(0x06092E1C, 0, ((r0 & 0xFFFF) + 16), r6);
                                        }
                                    }
                                } else {
                                    r0 = LD32(r14);
                                    r2 = LD16(r0 + 36);
                                    r4 = 0;
                                    if (r2 >= 25) {
                                        r4 = r4 + 1;
                                    } else {
                                        r0 = LD32(r14);
                                        r1 = LD16(r0 + 36);
                                        ST16(r0 + 36, (r1 + 5));
                                    }
                                    r3 = LD32(r14);
                                    r2 = LD16(38 + r3);
                                    if (!(r2 > -9)) {
                                        r4 = r4 + 1;
                                    } else {
                                        r1 = LD32(r14);
                                        r2 = LD16(38 + r1);
                                        ST16(38 + r1, (r2 - 3));
                                    }
                                    if ((unsigned)r4 >= (unsigned)r10) {
                                        r2 = LD32(r14);
                                        r1 = LD16(36 + r2);
                                        ST16(72 + r2, r1);
                                        ST16(r13, r10);
                                    }
                                }
                            }
                        } else {
                            if (r6 == 1) {
                                r0 = LD16(r12);
                                r3 = LD16(0x060C3858 + (((r0 & 0xFFFF) * 84) & 0xFFFF));
                                if ((r3 & 0xFFFF) >= 0xFF00) {
                                    r4 = LD16(r12);
                                    r5 = LD16(80 + r11);
                                    SETR(13, r13);
                                    SETSP((sp - 40));
                                    SETPR(0x06092CEE);
                                    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 28));
                                    ST16(r13, 6);
                                }
                            }
                        }
                    } else {
                        SETR(10, r10);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETSP((sp - 40));
                        SETPR(0x06092C46);
                        r0 = GCALL3(r9, r4, 0, r6);
                        r0 = LD16(0x060C3292);
                        if (!((r0 & 0xFFFF) == 1)) {
                            ST16(r13, 6);
                        } else {
                            r1 = LD16(r12);
                            r4 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                            r3 = LD16(36 + r4);
                            r5 = 0;
                            if (!(r3 > -32)) {
                                r5 = r5 + 1;
                            } else {
                                r1 = LD16(36 + r4);
                                ST16(36 + r4, (r1 - 4));
                            }
                            r2 = LD16(38 + r4);
                            if (!(r2 > -8)) {
                                r5 = r5 + 1;
                            } else {
                                r1 = LD16(38 + r4);
                                ST16(38 + r4, (r1 - 1));
                            }
                            if ((unsigned)r5 >= (unsigned)r10) {
                                r4 = LD16(r12);
                                r5 = LD32(0x060D7768);
                                r5 = LD16(80 + r5);
                                SETR(13, r13);
                                SETSP((sp - 40));
                                SETPR(0x06092CA8);
                                r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 27));
                                ST16(r13, 5);
                            }
                        }
                    }
                } else {
                    if (r6 == 1) {
                        ST32((sp - 44), 1);
                        ST32((sp - 48), r10);
                        r3 = LD32(r14);
                        r0 = LD16(r3 + 18);
                        ST32((sp - 52), r0);
                        r3 = LD32(r14);
                        r0 = LD16(r3 + 16);
                        ST32((sp - 56), r0);
                        r3 = LD16(80 + r11);
                        ST32((sp - 60), ((r3 & 0xFFFF) + 26));
                        r1 = LD32(r14);
                        r3 = LD16(40 + r1);
                        ST32((sp - 64), (r3 & 0xFFFF));
                        r7 = LD32(r14);
                        r7 = LD16(46 + r7);
                        r6 = LD32(r14);
                        r5 = LD32(r14);
                        r6 = LD16(44 + r6);
                        r0 = LD16(r5 + 4);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETSP((sp - 64));
                        SETPR(0x06092C1E);
                        r0 = GCALL4(0x0606CAE4, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
                        ST16(r12, r0);
                    }
                    SETSP((sp - 40));
                    r0 = GCALL1(0x0608AAEE, 0x060BB820);
                    SETSP((sp - 40));
                    r0 = GCALL1(0x06014516, 0x0608ABA2);
                    ST16(r13, 4);
                }
            } else {
                SETSP((sp - 40));
                r0 = GCALL3(0x060693DC, r4, r10, 1);
                SETSP((sp - 40));
                r0 = GCALL1(0x0608AAEE, 0x060BB812);
                SETSP((sp - 40));
                r0 = GCALL1(0x06014516, 0x0608ABA2);
                ST16(r13, 3);
            }
        } else {
            r1 = LD32(0x26006034);
            SETSP((sp - 40));
            r0 = MODU(((int)((unsigned)r1 >> 2)), 24);
            SETSP((sp - 40));
            r0 = DIVU((r0 << 8), 23);
            r13 = r0;
            SETSP((sp - 40));
            r0 = GCALL1(0x0606CE8C, r0);
            SETSP((sp - 40));
            r0 = HELPER((int)r0 >> 9);
            r2 = LD32(r14);
            ST32((sp - 44), (68 + r2));
            r8 = LD32(r14);
            SETSP((sp - 44));
            r0 = GCALL1(0x060949D0, r0);
            r0 = r0 + 128;
            ST16((r8 + 70), r0);
            r2 = LD32((sp - 44));
            ST16(r2, r0);
            if ((r13 & r13) == 0) {
                SETSP((sp - 40));
                r0 = GCALL1(0x0600996A, 234);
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
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    } else {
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
}

int f06092E1C(int r4, int r5, int r6)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    ST32(sp - 20, r4);
    ST32(sp - 16, r5);
    ST32(sp - 12, r6);
    r5 = LD32(sp - 16);
    SETSP((sp - 20));
    SETPR(0x06092E32);
    r0 = GCALL3(0x0606AE6C, 143, r5, r6);
    r4 = r0;
    if (!((r4 & r4) == 0)) {
        r2 = LD16(0x060C327A);
        r5 = (r4 * 124) + 0x060D5F30;
        ST16(52 + r5, r2);
        r3 = LD32(sp - 20);
        ST16(66 + r5, r3);
        r2 = LD16(0x060C1AAA);
        r1 = LD32(sp - 20);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        if (!((r1 & r1) == 0)) {
            ST16(70 + r4, 0x100);
            r0 = 68;
            ST16(68 + r4, 0x100);
        } else {
            ST16(70 + r4, 0x180);
            ST16(68 + r4, 0x180);
            r0 = 38;
            ST16(38 + r4, -16);
        }
    }
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06092EB4(int r4, int r5, int r6, int r7)
{
    int r0, r1, r8;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(8));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETPR(0x06092EC4);
    r0 = GCALL3(0x0606B0DE, 0x060BB82E, 250, 14);
    SETSP((sp - 12));
    r0 = GCALL1(0x060144F4, 0x06092F10);
    r4 = LD32(0x060D7B3C);
    SETSP((sp - 12));
    r0 = GCALL2(0x0606AAC8, r4, 3);
    r1 = LD32(0x060D7768);
    ST16(68 + r1, 0);
    r8 = LD32(0x060D7768);
    SETSP((sp - 12));
    r0 = GCALL0(0x0600A0B8);
    ST16((r8 + 62), (r0 & 15));
    r5 = LD16(0x060C327A);
    r4 = LD16(0x060C1AAA);
    r5 = LD16(0x060D5F46 + ((r5 & 0xFFFF) * 124));
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(8, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP3(0x060693DC, (r4 & 0xFFFF), (r5 & 0xFFFF), 1);
    return r0;
}

int f0609306E(void)
{
    int r0, r2, r3, r5, r6, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r14 = 0x060D7768;
    r13 = LD32(0x060D7768);
    r3 = LD16(62 + r13);
    if (!((r3 & r3) == 0)) {
        r0 = 0;
    } else {
        r0 = LD16(r13 + 28);
        r6 = r0 & 0xFFFF;
        r0 = LD16(r13 + 24);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x0609308C);
        r0 = GCALL3(0x06092E1C, 1, (r0 & 0xFFFF), r6);
        r6 = LD32(r14);
        r0 = LD16(r6 + 28);
        r5 = LD32(r14);
        r6 = r0 & 0xFFFF;
        r0 = LD16(r5 + 24);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x0609309C);
        r0 = GCALL3(0x06092E1C, 1, (r0 & 0xFFFF), r6);
        r6 = LD32(r14);
        r0 = LD16(r6 + 28);
        r5 = LD32(r14);
        r6 = r0 & 0xFFFF;
        r0 = LD16(r5 + 24);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x060930AC);
        r0 = GCALL3(0x06092E1C, 1, (r0 & 0xFFFF), r6);
        r6 = LD32(r14);
        r0 = LD16(r6 + 28);
        r5 = LD32(r14);
        r6 = r0 & 0xFFFF;
        r0 = LD16(r5 + 24);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x060930BC);
        r0 = GCALL3(0x06092E1C, 1, (r0 & 0xFFFF), r6);
        r2 = LD32(r14);
        ST16(48 + r2, 0);
        SETSP((sp - 12));
        r0 = GCALL1(0x060144F4, 0x0606D23C);
        r0 = 1;
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060930DA(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 56);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(8));
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    r13 = 0x060D7B3C;
    r14 = 0x060D7768;
    r3 = LD32(0x060D7B3C);
    r0 = LD16(r3 + 4);
    ST16(r3 + 4, (r0 + 1));
    r2 = LD32(0x060D7768);
    r3 = LD16(66 + r2);
    if (!((r3 & r3) == 0)) {
        r3 = 12;
    } else {
        r3 = 11;
    }
    ST32(sp - 32, r3);
    r0 = LD32(r14);
    r0 = LD16(r0 + 54);
    SETSP((sp - 32));
    r0 = GCALL1(0x0606CE8C, (((15 & (r0 & 0xFFFF)) << 2) << 1));
    r2 = LD32(r13);
    r1 = LD32(sp - 32);
    SETSP((sp - 32));
    r0 = SAR(r0, r1);
    r11 = 0x06068A8E;
    r12 = 0x060C1AA8;
    ST16((38 + r2), (-r0));
    r3 = LD32(r14);
    r2 = LD16(54 + r3);
    if (!((r2 & 0xFFFF) > 8)) {
        r2 = LD32(r14);
        r1 = LD16(54 + r2);
        if (!((r1 & 0xFFFF) > 2)) {
            SETSP((sp - 32));
            r0 = GCALL1(0x0600996A, 230);
            SETSP((sp - 32));
            r0 = GCALL0(0x0606C7AA);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060931C0);
            r0 = GCALL0(0x0606C8C0);
            r5 = LD32(r14);
            r5 = LD16(80 + r5);
            r5 = (r5 & 0xFFFF) + 32;
        } else {
            r5 = LD32(r14);
            r5 = LD16(80 + r5);
            r5 = (r5 & 0xFFFF) + 30;
        }
        r4 = LD16(r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060931D0);
        r0 = GCALL2(r11, (r4 & 0xFFFF), r5);
    } else {
        r1 = LD32(r14);
        r2 = LD16(66 + r1);
        if ((r2 & r2) == 0) {
            SETSP((sp - 32));
            r0 = GCALL0(0x0606C776);
        }
        r4 = LD16(r12);
        r5 = LD32(r14);
        r5 = LD16(80 + r5);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0609318E);
        r0 = GCALL2(r11, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 31));
    }
    r3 = LD32(r14);
    r0 = LD16(68 + r3);
    if (!((r0 & r0) == 0)) {
        r4 = LD32(r14);
        r4 = LD16(68 + r4);
        r0 = LD32(r13);
        r0 = LD16(r0 + 16);
        r4 = ((((r4 & 0xFFFF) & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(r4 + 16, r0);
        r0 = LD32(r13);
        r0 = LD16(r0 + 18);
        ST16(r4 + 18, r0);
    } else {
        r8 = LD32(r14);
        ST32((sp - 36), 0);
        r8 = r8 + 68;
        ST32((sp - 40), 0);
        r2 = LD32(r13);
        r0 = LD16(r2 + 18);
        ST32((sp - 44), r0);
        r3 = LD32(r13);
        r0 = LD16(r3 + 16);
        ST32((sp - 48), r0);
        r3 = LD32(r14);
        r2 = LD16(80 + r3);
        ST32((sp - 52), ((r2 & 0xFFFF) + 33));
        r3 = LD32(r13);
        r2 = LD16(40 + r3);
        ST32((sp - 56), (r2 & 0xFFFF));
        r7 = LD32(r13);
        r7 = LD16(46 + r7);
        r6 = LD32(r13);
        r6 = LD16(44 + r6);
        SETR(8, r8);
        SETSP((sp - 56));
        SETPR(0x0609321E);
        r0 = GCALL4(0x0606CAE4, 0, 10, (r6 & 0xFFFF), (r7 & 0xFFFF));
        ST16(r8, r0);
    }
    SETMACL(LD32((sp - 28)));
    SETPR(LD32((sp - 24)));
    SETR(8, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06093256(void)
{
    int r0, r4;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r4 = LD32(0x060D7768);
    SETSP((sp - 4));
    r0 = GCALL1(0x0606CC12, (r4 + 68));
    SETSP((sp - 4));
    r0 = GCALL1(0x060144F4, 0x0606D2C8);
    SETSP((sp - 4));
    SETPR(0x06093270);
    r0 = GCALL0(0x0606D2C8);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060932B4(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    ST32(sp - 20, r4);
    ST32(sp - 24, r5);
    ST32(sp - 16, r6);
    ST32(sp - 12, r7);
    r5 = LD32(sp - 16);
    SETSP((sp - 24));
    SETPR(0x060932CC);
    r0 = GCALL3(0x0606AE6C, 144, r5, r7);
    r5 = r0;
    if (!((r5 & r5) == 0)) {
        r2 = LD16(0x060C327A);
        r4 = (r5 * 124) + 0x060D5F30;
        ST16(52 + r4, r2);
        r3 = LD32(sp - 20);
        ST16(66 + r4, r3);
        r0 = 68;
        r2 = LD32(sp - 24);
        ST16(68 + r4, r2);
    }
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060932FA(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06093306);
    r0 = GCALL3(0x0606B0DE, 0x060BB83A, 250, 14);
    r2 = LD32(0x060D7768);
    ST16(r2 + 18, 0);
    SETSP((sp - 4));
    r0 = GCALL0(0x0606C78E);
    r3 = LD32(0x060D7768);
    r2 = LD16(42 + r3);
    ST16(42 + r3, (r2 | 0x102));
    r3 = LD16(0x060C062C);
    ST32((((short)(((r3 << 2) + r3) << 2)) + 0x060E2154) + 4, 0x060934EC);
    r3 = LD16(0x060C062C);
    ST32((((short)(((r3 << 2) + r3) << 2)) + 0x060E2154) + 12, 0x06093528);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x060144F4, 0x0609338C);
    return r0;
}

int f0609338C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r11, r13;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(8));
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    SETSP((sp - 44));
    SETPR(0x060933A0);
    r0 = GCALL0(0x06093542);
    r13 = 0x060D7768;
    r2 = LD32(0x060D7768);
    r3 = LD16(66 + r2);
    ST32(sp - 44, (r3 & 0xFFFF));
    r2 = LD32(0x060D7768);
    r3 = LD16(68 + r2);
    ST32(sp - 32, (r3 & 0xFFFF));
    SETSP((sp - 44));
    r0 = GCALL1(0x060144F4, 0x0606D23C);
    SETSP((sp - 44));
    r0 = GCALL0(0x06074770);
    r4 = r0;
    if (!((unsigned)r4 >= (unsigned)8)) {
        r1 = LD32(r13);
        ST16(90 + r1, r4);
        r4 = ((short)((short)r4 * (short)220)) + 0x060C1F78;
        ST32(0x060C2658, r4);
        r8 = r4 + 12;
        r4 = LD32(r13);
        r0 = LD16(r4 + 24);
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r0 & 0xFFFF));
        ST32(r8, r0);
        r8 = LD32(0x060C2658);
        r4 = LD32(r13);
        r0 = LD16(r4 + 28);
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r0 & 0xFFFF));
        ST32((r8 + 16), r0);
        r8 = LD32(0x060C2658);
        r4 = LD32(r13);
        r11 = LD32(sp - 32);
        r0 = LD16(r4 + 24);
        r2 = LD32(sp - 44);
        r11 = (((signed char)((short)r11 * (short)60)) + 0x060BB846) + ((signed char)(((r2 << 1) + r2) << 2));
        r4 = r11;
        ST32(sp - 40, r11);
        ST32(sp - 36, r4);
        r4 = LD16(r4);
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r4 + (r0 & 0xFFFF)));
        ST32((r8 + 20), r0);
        r8 = LD32(0x060C2658);
        r4 = LD32(r13);
        r0 = LD16(r4 + 28);
        r4 = LD32(sp - 36);
        r4 = LD16((r4 + 2));
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r4 + (r0 & 0xFFFF)));
        ST32((r8 + 24), r0);
        r8 = LD32(0x060C2658);
        r4 = LD32(r13);
        r0 = LD16(r4 + 24);
        r4 = r11 + 4;
        ST32(sp - 44, r4);
        r4 = LD16(r4);
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r4 + (r0 & 0xFFFF)));
        ST32((r8 + 28), r0);
        r8 = LD32(0x060C2658);
        r4 = LD32(r13);
        r0 = LD16(r4 + 28);
        r4 = LD32(sp - 44);
        r4 = LD16((r4 + 2));
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r4 + (r0 & 0xFFFF)));
        ST32((r8 + 32), r0);
        r8 = LD32(0x060C2658);
        r4 = LD32(r13);
        r0 = LD16(r4 + 24);
        r4 = r11 + 8;
        ST32(sp - 44, r4);
        r4 = LD16(r4);
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r4 + (r0 & 0xFFFF)));
        ST32((r8 + 36), r0);
        r8 = LD32(0x060C2658);
        r4 = LD32(r13);
        r0 = LD16(r4 + 28);
        r4 = LD32(sp - 44);
        r4 = LD16((r4 + 2));
        SETSP((sp - 44));
        r0 = GCALL1(0x060980DC, (r4 + (r0 & 0xFFFF)));
        ST32((r8 + 40), r0);
        r3 = LD32(0x060C2658);
        ST32(r3 + 8, 4);
        r3 = LD32(0x060C2658);
        ST32(76 + r3, 16);
        r3 = LD32(0x060C2658);
        r1 = LD16(212 + r3);
        ST16(212 + r3, (r1 | 1));
        SETMACL(LD32((sp - 28)));
        SETPR(LD32((sp - 24)));
        SETR(8, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP1(0x06014516, 0x060747C0);
        return r0;
    } else {
        SETMACL(LD32((sp - 28)));
        SETPR(LD32((sp - 24)));
        SETR(8, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    }
}

int f060934EC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x0609360C);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP0(0x0606C8C0);
    return r0;
}

int f06093528(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x060936AE);
    SETSP((sp - 4));
    r0 = GCALL1(0x060144F4, 0x0606D2C8);
    SETSP((sp - 4));
    SETPR(0x0609353C);
    r0 = GCALL0(0x0606D2C8);
    SETPR(LD32((sp - 4)));
    return r0;
}

void f0609360C(void)
{
    gaddr buf = 0x060C329A + (short)((short)LD16(LD32(CURRENT) + 66) * 76);
    unsigned int head = LDU16(buf);
    unsigned int i = 0;
    unsigned int id;
    gaddr obj;

    ST32(0x060C3418, buf);
    ST16(buf + 2 + head * 2, LD16(LD32(MOVER_PTR) + 16));
    ST16(LD32(0x060C3418) + 34 + head * 2, LD16(LD32(MOVER_PTR) + 18));
    ST16(LD32(0x060C3418), LD16(LD32(0x060C3418)) + 1);
    ST16(LD32(0x060C3418), LD16(LD32(0x060C3418)) & 15);
    do {
        id = LDU16(LD32(0x060C3418) + 66 + i);
        head = (head - 2) & 15;
        if (id) {
            obj = OBJ(id);
            ST16(obj + 16, LD16(LD32(0x060C3418) + 2 + head * 2));
            ST16(obj + 18, LD16(LD32(0x060C3418) + 34 + head * 2));
            ST16(obj + 4, LD16(LD32(MOVER_PTR) + 4));
        }
        i += 2;
    } while (AGAIN(i < 10));
}

void f060936AE(void)
{
    int i = 0;

    ST32(0x060C3418, (short)(LD16(LD32(CURRENT) + 66) * 76) + 0x060C329A);
    do {
        GCALL1(0x0606CC12, LD32(0x060C3418) + 66 + i * 2);
    } while (AGAIN(++i < 5));
}

int f06093718(int r4, int r5, int r6)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    ST32(sp - 20, r4);
    ST32(sp - 16, r5);
    ST32(sp - 12, r6);
    r5 = LD32(sp - 16);
    SETSP((sp - 20));
    SETPR(0x0609372E);
    r0 = GCALL3(0x0606AE6C, 145, r5, r6);
    r4 = r0;
    if (!((r4 & r4) == 0)) {
        r2 = LD16(0x060C327A);
        r5 = (r4 * 124) + 0x060D5F30;
        ST16(52 + r5, r2);
        r3 = LD32(sp - 20);
        ST16(66 + r5, r3);
        r2 = LD16(0x060C1AAA);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(70 + r4, 0);
        ST16(68 + r4, 0);
        ST16(38 + r4, -34);
        r3 = LD32(sp - 20);
        r0 = 62;
        ST16(62 + r5, (((r3 + ((int)((unsigned)-34 >> 16))) << 2) << 2));
    }
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06093784(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x06093792);
    r0 = GCALL3(0x0606B0DE, 0x060BB8BE, 250, 14);
    SETSP((sp - 8));
    r0 = GCALL0(0x0606C776);
    r3 = LD16(0x060C062C);
    ST32(0x060E2160 + ((short)(((r3 << 2) + r3) << 2)), 0x06093A42);
    SETSP((sp - 8));
    r0 = GCALL1(0x060144F4, 0x060937EA);
    r4 = LD32(0x060D7B3C);
    SETSP((sp - 8));
    r0 = GCALL2(0x0606AAC8, r4, 3);
    r0 = 74;
    r1 = LD32(0x060D7B3C);
    ST16(74 + r1, 0);
    r14 = LD16(0x060C328A);
    if (((r14 & 0xFFFF) & (r14 & 0xFFFF)) == 0) {
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 8)));
        r4 = LD16(0x060C1AA8);
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP3(0x060693DC, (r4 & 0xFFFF), (r14 & 0xFFFF), 1);
        return r0;
    }
}

int f060937EA(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060937F2);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r3 = LD32(0x060D7768);
        r1 = LD16(62 + r3);
        if ((r1 & r1) == 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x06093874);
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f060939C0(void)
{
    int r0, r1, r3, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    r3 = LD16(0x060C327A);
    r0 = LD16(0x060D5F46 + ((r3 & 0xFFFF) * 124));
    r0 = r0 & 0xFFFF;
    ST32(sp - 16, r0);
    r0 = LD16(0x060C385E + (((r0 & 0xFFFF) * 84) & 0xFFFF));
    r14 = 0;
    if (!((r0 & r0) == 0)) {
        r14 = 1;
    } else {
        SETSP((sp - 16));
        r0 = GCALL0(0x0606C4C0);
        if (!((r0 & r0) == 0)) {
            r14 = 1;
        }
    }
    r3 = LD32(0x060D7768);
    r1 = LD16(62 + r3);
    if ((r1 & r1) == 0) {
        SETSP((sp - 16));
        r0 = GCALL1(0x060144F4, 0x0606D23C);
        r5 = LD32(0x060D7768);
        r4 = LD16(0x060C1AA8);
        r5 = LD16(80 + r5);
        SETSP((sp - 16));
        SETPR(0x06093A2A);
        r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 44));
        SETSP((sp - 16));
        r0 = GCALL1(0x06014516, 0x0606D88C);
        r0 = 1;
    } else {
        if ((r14 & r14) == 0) {
            r0 = 0;
        } else {
            SETSP((sp - 16));
            r0 = GCALL1(0x060144F4, 0x0606D23C);
            r5 = LD32(0x060D7768);
            r4 = LD16(0x060C1AA8);
            r5 = LD16(80 + r5);
            SETSP((sp - 16));
            SETPR(0x06093A2A);
            r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 44));
            SETSP((sp - 16));
            r0 = GCALL1(0x06014516, 0x0606D88C);
            r0 = 1;
        }
    }
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06093A42(void)
{
    int r0, r4;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r4 = LD32(0x060D7768);
    r0 = LD16(r4 + 20);
    SETSP((sp - 4));
    SETPR(0x06093A56);
    r0 = GCALL4(0x0606CBFE, (r0 & 0xFFFF), 1, 3, 0);
    SETSP((sp - 4));
    r0 = GCALL1(0x060144F4, 0x0606D2C8);
    SETSP((sp - 4));
    SETPR(0x06093A64);
    r0 = GCALL0(0x0606D2C8);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06093A6A(int r4, int r5, int r6)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    ST32(sp - 16, r4);
    ST32(sp - 20, r5);
    ST32(sp - 12, r6);
    SETSP((sp - 20));
    r0 = GCALL1(0x0600996A, 228);
    r6 = LD32(sp - 12);
    r5 = LD32(sp - 20);
    SETSP((sp - 20));
    SETPR(0x06093A8A);
    r0 = GCALL3(0x0606AE6C, 146, r5, r6);
    r5 = r0;
    if (!((r5 & r5) == 0)) {
        r2 = LD16(0x060C327A);
        r4 = (r5 * 124) + 0x060D5F30;
        ST16(52 + r4, r2);
        r3 = LD32(sp - 16);
        ST16(66 + r4, r3);
        r2 = LD16(0x060C1AAA);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(70 + r4, 0);
        ST16(68 + r4, 0);
        r0 = 38;
        ST16(38 + r4, -40);
    }
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06093B20(void)
{
    int r0, r1, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x06093B2E);
    r0 = GCALL3(0x0606B0DE, 0x060BB8CA, 250, 14);
    SETSP((sp - 8));
    r0 = GCALL0(0x0606C776);
    r3 = LD16(0x060C062C);
    ST32(0x060E2160 + ((short)(((r3 << 2) + r3) << 2)), 0x06093D9C);
    SETSP((sp - 8));
    r0 = GCALL1(0x060144F4, 0x06093B8C);
    r4 = LD32(0x060D7B3C);
    SETSP((sp - 8));
    r0 = GCALL2(0x0606AAC8, r4, 3);
    r1 = LD32(0x060D7B3C);
    ST16(74 + r1, 0);
    r14 = LD16(0x060C3288);
    if (!(((r14 & 0xFFFF) & (r14 & 0xFFFF)) == 0)) {
        r4 = LD16(0x060C1AA8);
        SETSP((sp - 8));
        r0 = GCALL3(0x060693DC, (r4 & 0xFFFF), (r14 & 0xFFFF), 1);
    }
    r3 = LD32(0x060D7768);
    ST16(68 + r3, 0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 68;
}

int f06093CA2(int r4, int r5, int r6, int r7)
{
    int r0, r3, c1;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06093CAA);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x06093D0A);
        SETSP((sp - 4));
        r0 = GCALL0(0x0600A0B8);
        r4 = LD32(0x060D7768);
        r5 = (((r0 & 3) + 1) << 2) << 2;
        r0 = LD16(r4 + 28);
        r5 = r5 << 1;
        c1 = ((r0 & 0xFFFF) & 16) == 0;
        r0 = 66;
        if (!(c1)) {
            r5 = r5 + 16;
        }
        r4 = LD16(r0 + r4);
        r3 = LD16(0x060C3294);
        r4 = (r4 & 0xFFFF) - ((int)((unsigned)(r3 & 0xFFFF) >> 1));
        if (r4 >= 0) {
            r4 = r4 + 1;
        }
        SETSP((sp - 4));
        r0 = GCALL2(0x06074B2C, ((r4 << 2) << 2), r5);
        SETSP((sp - 4));
        r0 = GCALL1(0x06014516, 0x06074CB4);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06093D0A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06093D12);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL1(0x0600996A, 229);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x06093D50);
        r4 = LD16(0x060C1AA8);
        r5 = LD32(0x060D7768);
        r5 = LD16(80 + r5);
        SETSP((sp - 4));
        SETPR(0x06093D3C);
        r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 40));
        SETSP((sp - 4));
        r0 = GCALL1(0x06014516, 0x0606D88C);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06093D50(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06093D58);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r5 = LD32(0x060D7768);
        r4 = LD16(0x060C1AA8);
        r5 = LD16(80 + r5);
        SETSP((sp - 4));
        SETPR(0x06093D72);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 36));
        r4 = LD32(0x060D7B3C);
        r0 = LD16(38 + r4);
        if ((r0 & r0) == 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x0606D23C);
        } else {
            r3 = LD16(38 + r4);
            ST16(38 + r4, (r3 + 2));
        }
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        POLL();
        SETSP(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

int f06093D9C(void)
{
    int r0, r4, r6, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060D7768;
    r4 = LD32(0x060D7768);
    SETSP((sp - 8));
    r0 = GCALL1(0x0606CC12, (r4 + 68));
    r0 = LD32(0x060D7768);
    r0 = LD16(r0 + 20);
    r0 = LD16(((r0 & 0xFFFF) << 1) + 0x060EC8B0);
    if (((r0 & 0xFFFF) & 128) == 0) {
        r4 = LD32(r14);
        r6 = LD16(0x060C3296);
        r0 = LD16(r4 + 20);
        SETSP((sp - 8));
        SETPR(0x06093DD0);
        r0 = GCALL4(0x0606CBFE, (r0 & 0xFFFF), 1, (r6 & 0xFFFF), 0);
    }
    SETSP((sp - 8));
    r0 = GCALL1(0x060144F4, 0x0606D2C8);
    SETSP((sp - 8));
    SETPR(0x06093DDE);
    r0 = GCALL0(0x0606D2C8);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06093DE4(void)
{
    int r0, r1, r2, r4, r5, r6, r7, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    r5 = 0x060D7B3C;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r13 = LD32(0x060D7768);
    r0 = LD16(68 + r13);
    r14 = LD32(0x060D7B3C);
    if (!((r0 & r0) == 0)) {
        r1 = LD16(68 + r13);
        r0 = LD16(r14 + 16);
        r4 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(r4 + 16, r0);
        r0 = LD32(r5);
        r0 = LD16(r0 + 18);
        ST16(r4 + 18, r0);
    } else {
        ST32((sp - 24), 0);
        ST32((sp - 28), 0);
        r0 = LD16(r14 + 18);
        ST32((sp - 32), r0);
        r0 = LD16(r14 + 16);
        ST32((sp - 36), r0);
        r2 = LD16(80 + r13);
        ST32((sp - 40), ((r2 & 0xFFFF) + 41));
        r1 = LD16(40 + r14);
        ST32((sp - 44), (r1 & 0xFFFF));
        r7 = LD16(46 + r14);
        r6 = LD16(44 + r14);
        SETR(13, r13);
        SETSP((sp - 44));
        SETPR(0x06093E32);
        r0 = GCALL4(0x0606CAE4, 0, 10, (r6 & 0xFFFF), (r7 & 0xFFFF));
        ST16((68 + r13), r0);
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060949D0(int x)
{
    return x < 0 ? -x : x;
}

gaddr f060949E0(gaddr dst, gaddr src, unsigned int n)
{
    unsigned int i = 0;

    if (dst == src || n == 0)
        return dst;
    if (dst < src)
        do {
            ST8(dst + i, LD8(src + i));
            i++;
        } while (AGAIN(i < n));
    else
        do {
            i++;
            ST8(dst + n - i, LD8(src + n - i));
        } while (AGAIN(i < n));
    return dst;
}

gaddr f06094A24(gaddr p, signed char c)
{
    for (;;) {
        if (LD8(p) == c) {
            return p;
        }
        POLL();
        if (LD8(p) == 0) {
            return 0;
        }
        p++;
    }
}

int f06094A44(gaddr a, gaddr b)
{
    return STRCMP(a, b);
}

gaddr f06094A58(gaddr dst, gaddr src)
{
    return STRCPY(dst, src);
}

/* Length of a zero-terminated string. */
int f06094A6C(gaddr s)
{
    int n;

    for (n = 0; LD8(s + n); n++)
        POLL();
    return n;
}

void f06094A7C(gaddr s, gaddr delims)
{
    gaddr end;
    int i, c;

    if (s != 0) {
        ST32(0x060FA8B0, s);
    }
    if (LD32(0x060FA8B0) == 0) {
        return;
    }
    while (LD8(LD32(0x060FA8B0)) != 0) {
        POLL();
        i = 0;
        while ((c = LD8(delims + i)) != 0 && c != LD8(LD32(0x060FA8B0))) {
            POLL();
            i++;
        }
        if (LD8(delims + i) == 0) {
            break;
        }
        ST32(0x060FA8B0, LD32(0x060FA8B0) + 1);
    }
    if (LD8(LD32(0x060FA8B0)) == 0) {
        ST32(0x060FA8B0, 0);
        return;
    }
    end = GCALL2(0x06094CC0, LD32(0x060FA8B0), delims);
    ST32(0x060FA8B0, end);
    if (end != 0) {
        ST8(LD32(0x060FA8B0), 0);
        ST32(0x060FA8B0, LD32(0x060FA8B0) + 1);
    }
}

int f06094C74(gaddr a, gaddr b, unsigned int n)
{
    unsigned int i = 0;

    if (n == 0) {
        return 0;
    }
    do {
        int x = LD8(a);
        int y = LD8(b);

        a++;
        b++;
        if (x != y) {
            break;
        }
        i++;
    } while (AGAIN(i < n));
    return LDU8(a - 1) - LDU8(b - 1);
}

gaddr f06094CA8(gaddr dst, int value, unsigned int n)
{
    unsigned int i = 0;

    if (n != 0)
        do {
            ST8(dst + i, value);
            i++;
        } while (AGAIN(i < n));
    return dst;
}

gaddr f06094CC0(gaddr s, gaddr set)
{
    int i = 0;
    int j, c;

    while (LD8(s + i) != 0) {
        POLL();
        j = 0;
        while ((c = LD8(set + j)) != 0 && c != LD8(s + i)) {
            POLL();
            j++;
        }
        if (LD8(set + j) != 0) {
            return s + i;
        }
        i++;
    }
    return 0;
}

int f06095158(gaddr a, gaddr b, unsigned int n)
{
    unsigned int i = 0;
    int c;

    if (n == 0)
        return 0;
    do {
        c = LD8(a++);
        if (c != LD8(b++) || c == 0)
            break;
    } while (AGAIN(++i < n));
    return (unsigned char)LD8(a - 1) - (unsigned char)LD8(b - 1);
}

gaddr f06095198(gaddr dst, gaddr src, unsigned int n)
{
    gaddr d = dst;
    unsigned int i = 0;

    while (i < n && LD8(src) != 0) {
        POLL();
        ST8(d, LD8(src));
        src++;
        d++;
        i++;
    }
    if (i < n)
        do {
            ST8(d, 0);
            d++;
            i++;
        } while (AGAIN(i < n));
    return dst;
}

int f06095434(gaddr dst)
{
    FRAME(sp, 36);
    gaddr cmd = sp - 20;
    gaddr reply = sp - 28;
    int status;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 0);
    status = GCALL4(0x060A4FBE, 0, cmd, reply, 1);
    GCALL2(0x060A5058, reply, dst);
    return status;
}

void f0609546E(int a)
{
    GJUMP1(0x060A5020, a);
}

int f06095474(gaddr dst)
{
    FRAME(sp, 24);
    gaddr reply = sp - 20;
    int status = GCALL1(0x060954B8, reply);
    int first;

    if (status == 0) {
        GCALL2(0x060A5058, reply, dst);
        first = LDU8(dst);
        if (first == 255 || !(first & 32)) {
            status = -8;
        }
    }
    return status;
}

/* Reads the eight bytes at dst until two reads agree, at most 100 times. */
int f060954B8(gaddr dst)
{
    FRAME(sp, 40);
    gaddr second = sp - 40;
    int tries = 0;
    int mask;

    do {
        mask = (SR() >> 4) & 15;
        SETSR(SR() | 0xF0);
        GCALL1(0x06095ACE, dst);
        GCALL1(0x06095ACE, second);
        SETSR((mask << 4) | (SR() & ~0xF0));
        if (LD32(dst) == LD32(second) && LD32(dst + 4) == LD32(second + 4))
            return 0;
        tries++;
    } while (AGAIN(tries < 100));
    return -3;
}

int f0609553A(gaddr dst)
{
    FRAME(sp, 32);
    gaddr cmd = sp - 24;
    gaddr reply = sp - 32;
    int status;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 1);
    status = GCALL3(0x060A4FA8, 0, cmd, reply);
    ST8(dst, LD8(reply + 2));
    ST8(dst + 1, LD8(reply + 3));
    ST8(dst + 2, LD8(reply + 5));
    ST8(dst + 3, LD8(reply + 6));
    ST8(dst + 4, LD8(reply + 7));
    return status;
}

int f0609559C(gaddr dst)
{
    FRAME(sp, 32);
    gaddr cmd = sp - 20;
    gaddr reply = sp - 28;
    int status;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 2);
    status = GCALL3(0x060A4FA8, 0, cmd, reply);
    if (status != 0) {
        return status;
    }
    return GCALL2(0x0609593A, LD32(reply) & 0x00FFFFFF, dst);
}

void f060955E0(int code, gaddr out)
{
    FRAME(sp, 36);
    gaddr resp = sp - 32;
    gaddr cmd = sp - 24;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 3);
    ST8(cmd + 1, code);
    GCALL3(0x060A4FA8, 0, cmd, resp);
    ST32(out, LD32(resp + 4));
}

int f06095622(int code, int arg, int b6, int b7)
{
    FRAME(sp, 20);
    gaddr cmd = sp - 20;
    int status;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 4);
    ST8(cmd + 1, code);
    ST16(cmd + 2, arg);
    ST8(cmd + 6, b6);
    ST8(cmd + 7, b7);
    if ((code & 129) != 1)
        return GCALL2(0x060A4FAC, 0, cmd);
    GCALL1(0x060A5076, 0x2904);
    GCALL1(0x0609591C, 65);
    status = GCALL2(0x060A4FAC, 64, cmd);
    if (status == 0)
        GCALL0(0x0609590A);
    return status;
}

int f0609568C(void)
{
    FRAME(sp, 16);
    gaddr cmd = sp - 16;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 5);
    return GCALL2(0x060A4FAC, 0, cmd);
}

int f060956CC(int mode)
{
    FRAME(sp, 20);
    gaddr resp = sp - 20;
    int status = GCALL2(0x06095A84, mode == 1 ? 130 : 2, resp);

    if (mode == 1 && status == 0 && (LD32(resp) & 128))
        status = -4;
    if (status != 0)
        GCALL1(0x06095716, sp - 12);
    GCALL1(0x06095904, -3);
    return status;
}

int f06095716(gaddr out)
{
    FRAME(sp, 36);
    gaddr resp = sp - 28;
    gaddr cmd = sp - 20;
    int status;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 6);
    status = GCALL3(0x060A4FA8, 0, cmd, resp);
    ST32(out, LD32(resp) & 0x00FFFFFF);
    GCALL1(0x06095904, -3);
    return status;
}

int f0609576C(gaddr src)
{
    FRAME(sp, 24);
    gaddr cmd = sp - 24;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 16);
    GCALL2(0x060957B0, src, cmd + 1);
    ST8(cmd + 4, LD8(src + 16));
    GCALL2(0x060957B0, src + 8, cmd + 5);
    return GCALL2(0x060A4FAC, 0, cmd);
}

void f060957B0(gaddr src, gaddr dst)
{
    switch (LD32(src)) {
    case 1:
        ST8(dst, LD8(src + 5) | 128);
        ST8(dst + 1, LD8(src + 6));
        ST8(dst + 2, LD8(src + 7));
        break;
    case 2:
        ST8(dst, 0);
        ST8(dst + 1, LD8(src + 4));
        ST8(dst + 2, LD8(src + 5));
        break;
    case 3:
        ST8(dst, 255);
        ST8(dst + 1, 255);
        ST8(dst + 2, 255);
        break;
    default:
        ST8(dst, 0);
        ST8(dst + 1, 0);
        ST8(dst + 2, 0);
        break;
    }
}

void f0609580A(gaddr src)
{
    FRAME(sp, 20);
    gaddr cmd = sp - 20;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 17);
    GCALL2(0x060957B0, src, cmd + 1);
    GCALL2(0x060A4FAC, 0, cmd);
}

int f06095836(int code)
{
    FRAME(sp, 20);
    gaddr cmd = sp - 20;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 18);
    ST8(cmd + 1, code);
    return GCALL2(0x060A4FAC, 0, cmd);
}

void f06095868(gaddr dst)
{
    FRAME(sp, 8);

    GCALL3(0x0609587E, dst, sp - 8, 0);
}

int f0609587E(gaddr dst, gaddr extra, int arg)
{
    FRAME(sp, 40);
    gaddr cmd = sp - 24;
    gaddr reply = sp - 32;
    int status, head;

    ST32(cmd, 0);
    ST32(cmd + 4, 0);
    ST8(cmd, 32);
    ST8(cmd + 1, arg);
    status = GCALL3(0x060A4FA8, 0, cmd, reply);
    if (status != 0) {
        return status;
    }
    head = LD32(reply);
    ST32(extra, LDU8(reply + 7));
    return GCALL2(0x0609593A, head & 0x00FFFFFF, dst);
}

int f060958E4(void)
{
    return 0x25818000;
}

unsigned short f060958EA(void)
{
    return LDU16(CD_HIRQ);
}

void f060958F2(int mask)
{
    ST16(CD_HIRQ_SHADOW, LD16(CD_HIRQ_SHADOW) | LD16(CD_HIRQ));
    GJUMP1(0x06095904, mask | 1);
}

void f06095904(int value)
{
    ST16(CD_HIRQ, value);
}

void f0609590A(void)
{
    GCALL1(0x06095904, 0xBE1);
    ST16(CD_HIRQ_SHADOW, 0xBE1);
}

void f0609591C(unsigned short bits)
{
    ST16(0x060FA8B8, LDU16(0x060FA8B8) | bits);
}

int f0609593A(int count, gaddr dst)
{
    FRAME(sp, 16);
    int status = GCALL1(0x060956CC, 0);
    int i;

    if (status != 0)
        return status;
    if (count > 0) {
        i = 0;
        do {
            ST16(dst, LD16(CD_DATA));
            dst += 2;
            i++;
        } while (AGAIN(i < count));
    }
    status = GCALL1(0x06095716, sp - 16);
    if (status == 0 && count != LD32(sp - 16))
        status = -7;
    return status;
}

int f06095992(int a, int b, int c)
{
    int result;
    RAISE_MASK(mask);

    result = GCALL5(0x060959CA, a, b, c, 0, mask);
    RESTORE_MASK(mask);
    return result;
}

int f060959CA(int mask, gaddr cmd, gaddr resp)
{
    FRAME(sp, 28);
    int hirq;
    int status;
    int first;

    ST16(CD_HIRQ_SHADOW, LD16(CD_HIRQ_SHADOW) | LD16(CD_HIRQ));
    hirq = LDU16(CD_HIRQ_SHADOW);
    if ((hirq & mask) != mask)
        return -1;
    if (!(hirq & 1))
        return -2;
    GCALL1(0x06095904, ~(mask | 1));
    ST16(CD_HIRQ_SHADOW, LD16(CD_HIRQ_SHADOW) & 0xFFFE);
    GCALL1(0x06095AB4, cmd);
    status = GCALL2(0x06095A84, 1, sp - 24);
    if (status != 0)
        return status;
    GCALL1(0x06095ACE, resp);
    first = LDU8(resp);
    if (first == 255)
        status = -5;
    else if (first & 128)
        status = -6;
    if (status == 0)
        ST16(CD_HIRQ_SHADOW, LD16(CD_HIRQ_SHADOW) & ~mask);
    return status;
}

int f06095A84(int mask, gaddr out)
{
    int i = 0;
    int hirq;

    do {
        hirq = LDU16(CD_HIRQ);
        if (mask & hirq) {
            ST32(out, hirq);
            return 0;
        }
        i++;
    } while (AGAIN(i < 0x240000));
    return -3;
}

void f06095AB4(gaddr cmd)
{
    ST16(CD_CR1, LD16(cmd));
    ST16(CD_CR2, LD16(cmd + 2));
    ST16(CD_CR3, LD16(cmd + 4));
    ST16(CD_CR4, LD16(cmd + 6));
}

void f06095ACE(gaddr resp)
{
    ST16(resp, LD16(CD_CR1));
    ST16(resp + 2, LD16(CD_CR2));
    ST16(resp + 4, LD16(CD_CR3));
    ST16(resp + 6, LD16(CD_CR4));
}

int f06095B04(int r4, int r5, int r6, int r7)
{
    int r0, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = r4;
    ST32((sp - 12), PR());
    ST32(sp - 16, r5);
    ST32(0x060FA8C4, 0);
    r14 = r6;
    if (!(r13 >= 1)) {
        r0 = -5;
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        if (!(r13 > 24)) {
            r0 = LD32(sp - 16);
            if ((r0 & 3) == 0) {
                if ((r14 & r14) == 0) {
                    r3 = LD32(0x06000344);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 16));
                    SETPR(0x06095B5E);
                    r0 = GCALL4(r3, -2049, 0, r6, r7);
                    r3 = LD32(sp - 16);
                    ST32(0x060FA8BC, r3);
                    SETSP((sp - 16));
                    r0 = GCALL1(0x06096AC0, r13);
                    if (!((r14 & r14) == 0)) {
                        r4 = 0;
                    } else {
                        r4 = 1;
                    }
                    SETSP((sp - 16));
                    r0 = GCALL1(0x060A6790, r4);
                    r4 = r0;
                    if (!((r4 & r4) == 0)) {
                        SETPR(LD32((sp - 12)));
                        SETR(13, LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        UNFRAME(sp);
                        SETSP(sp);
                        r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
                        return r0;
                    } else {
                        r0 = LD32(0x060FA8BC);
                        r0 = LD32(r0 + 196);
                        if (!((r0 & 1) == 0)) {
                            SETSP((sp - 16));
                            SETPR(0x06095B9E);
                            r0 = GCALL1(0x060969E0, r14);
                            r14 = r0;
                            if (r14 >= 0) {
                                SETR(14, r14);
                                SETSP((sp - 16));
                                SETPR(0x06095BB8);
                                r0 = GCALL4(0x06096C60, 0, 0, r6, r7);
                                r4 = r0;
                                if (r4 >= 0) {
                                    r0 = r14;
                                } else {
                                    r0 = r4;
                                }
                                SETPR(LD32((sp - 12)));
                                SETR(13, LD32((sp - 8)));
                                SETR(14, LD32((sp - 4)));
                                return r0;
                            } else {
                                r4 = r14;
                                SETPR(LD32((sp - 12)));
                                SETR(13, LD32((sp - 8)));
                                SETR(14, LD32((sp - 4)));
                                UNFRAME(sp);
                                SETSP(sp);
                                r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
                                return r0;
                            }
                        } else {
                            SETPR(LD32((sp - 12)));
                            SETR(13, LD32((sp - 8)));
                            SETR(14, LD32((sp - 4)));
                            UNFRAME(sp);
                            SETSP(sp);
                            r0 = GJUMP4(0x06096C60, -2, 0, r6, r7);
                            return r0;
                        }
                    }
                } else {
                    r4 = LD32(r14);
                    if ((r4 & r4) == 0) {
                        r3 = LD32(r14 + 4);
                        if (!(r3 >= 2)) {
                            r0 = -4;
                            SETPR(LD32((sp - 12)));
                            SETR(13, LD32((sp - 8)));
                            SETR(14, LD32((sp - 4)));
                            return r0;
                        } else {
                            r0 = LD32(r14 + 8);
                            if (!((r0 & r0) == 0)) {
                                r3 = LD32(0x06000344);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 16));
                                SETPR(0x06095B5E);
                                r0 = GCALL4(r3, -2049, 0, r6, r7);
                                r3 = LD32(sp - 16);
                                ST32(0x060FA8BC, r3);
                                SETSP((sp - 16));
                                r0 = GCALL1(0x06096AC0, r13);
                                if (!((r14 & r14) == 0)) {
                                    r4 = 0;
                                } else {
                                    r4 = 1;
                                }
                                SETSP((sp - 16));
                                r0 = GCALL1(0x060A6790, r4);
                                r4 = r0;
                                if (!((r4 & r4) == 0)) {
                                    SETPR(LD32((sp - 12)));
                                    SETR(13, LD32((sp - 8)));
                                    SETR(14, LD32((sp - 4)));
                                    UNFRAME(sp);
                                    SETSP(sp);
                                    r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
                                    return r0;
                                } else {
                                    r0 = LD32(0x060FA8BC);
                                    r0 = LD32(r0 + 196);
                                    if (!((r0 & 1) == 0)) {
                                        SETSP((sp - 16));
                                        SETPR(0x06095B9E);
                                        r0 = GCALL1(0x060969E0, r14);
                                        r14 = r0;
                                        if (r14 >= 0) {
                                            SETR(14, r14);
                                            SETSP((sp - 16));
                                            SETPR(0x06095BB8);
                                            r0 = GCALL4(0x06096C60, 0, 0, r6, r7);
                                            r4 = r0;
                                            if (r4 >= 0) {
                                                r0 = r14;
                                            } else {
                                                r0 = r4;
                                            }
                                            SETPR(LD32((sp - 12)));
                                            SETR(13, LD32((sp - 8)));
                                            SETR(14, LD32((sp - 4)));
                                            return r0;
                                        } else {
                                            r4 = r14;
                                            SETPR(LD32((sp - 12)));
                                            SETR(13, LD32((sp - 8)));
                                            SETR(14, LD32((sp - 4)));
                                            UNFRAME(sp);
                                            SETSP(sp);
                                            r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
                                            return r0;
                                        }
                                    } else {
                                        SETPR(LD32((sp - 12)));
                                        SETR(13, LD32((sp - 8)));
                                        SETR(14, LD32((sp - 4)));
                                        UNFRAME(sp);
                                        SETSP(sp);
                                        r0 = GJUMP4(0x06096C60, -2, 0, r6, r7);
                                        return r0;
                                    }
                                }
                            } else {
                                r0 = -4;
                                SETPR(LD32((sp - 12)));
                                SETR(13, LD32((sp - 8)));
                                SETR(14, LD32((sp - 4)));
                                return r0;
                            }
                        }
                    } else {
                        if (!(r4 == 1)) {
                            r0 = -4;
                            SETPR(LD32((sp - 12)));
                            SETR(13, LD32((sp - 8)));
                            SETR(14, LD32((sp - 4)));
                            return r0;
                        } else {
                            r3 = LD32(r14 + 4);
                            if (!(r3 >= 2)) {
                                r0 = -4;
                                SETPR(LD32((sp - 12)));
                                SETR(13, LD32((sp - 8)));
                                SETR(14, LD32((sp - 4)));
                                return r0;
                            } else {
                                r0 = LD32(r14 + 8);
                                if (!((r0 & r0) == 0)) {
                                    r3 = LD32(0x06000344);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 16));
                                    SETPR(0x06095B5E);
                                    r0 = GCALL4(r3, -2049, 0, r6, r7);
                                    r3 = LD32(sp - 16);
                                    ST32(0x060FA8BC, r3);
                                    SETSP((sp - 16));
                                    r0 = GCALL1(0x06096AC0, r13);
                                    if (!((r14 & r14) == 0)) {
                                        r4 = 0;
                                    } else {
                                        r4 = 1;
                                    }
                                    SETSP((sp - 16));
                                    r0 = GCALL1(0x060A6790, r4);
                                    r4 = r0;
                                    if (!((r4 & r4) == 0)) {
                                        SETPR(LD32((sp - 12)));
                                        SETR(13, LD32((sp - 8)));
                                        SETR(14, LD32((sp - 4)));
                                        UNFRAME(sp);
                                        SETSP(sp);
                                        r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
                                        return r0;
                                    } else {
                                        r0 = LD32(0x060FA8BC);
                                        r0 = LD32(r0 + 196);
                                        if (!((r0 & 1) == 0)) {
                                            SETSP((sp - 16));
                                            SETPR(0x06095B9E);
                                            r0 = GCALL1(0x060969E0, r14);
                                            r14 = r0;
                                            if (r14 >= 0) {
                                                SETR(14, r14);
                                                SETSP((sp - 16));
                                                SETPR(0x06095BB8);
                                                r0 = GCALL4(0x06096C60, 0, 0, r6, r7);
                                                r4 = r0;
                                                if (r4 >= 0) {
                                                    r0 = r14;
                                                } else {
                                                    r0 = r4;
                                                }
                                                SETPR(LD32((sp - 12)));
                                                SETR(13, LD32((sp - 8)));
                                                SETR(14, LD32((sp - 4)));
                                                return r0;
                                            } else {
                                                r4 = r14;
                                                SETPR(LD32((sp - 12)));
                                                SETR(13, LD32((sp - 8)));
                                                SETR(14, LD32((sp - 4)));
                                                UNFRAME(sp);
                                                SETSP(sp);
                                                r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
                                                return r0;
                                            }
                                        } else {
                                            SETPR(LD32((sp - 12)));
                                            SETR(13, LD32((sp - 8)));
                                            SETR(14, LD32((sp - 4)));
                                            UNFRAME(sp);
                                            SETSP(sp);
                                            r0 = GJUMP4(0x06096C60, -2, 0, r6, r7);
                                            return r0;
                                        }
                                    }
                                } else {
                                    r0 = -4;
                                    SETPR(LD32((sp - 12)));
                                    SETR(13, LD32((sp - 8)));
                                    SETR(14, LD32((sp - 4)));
                                    return r0;
                                }
                            }
                        }
                    }
                }
            } else {
                r0 = -21;
                SETPR(LD32((sp - 12)));
                SETR(13, LD32((sp - 8)));
                SETR(14, LD32((sp - 4)));
                return r0;
            }
        } else {
            r0 = -5;
            SETPR(LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        }
    }
}

int f06095D34(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = LD32(0x060FA8BC);
    r14 = r14 + 152;
    r0 = LD32(r14 + 8);
    if ((r0 & r0) == 0) {
        SETSP((sp - 12));
        SETPR(0x06095D52);
        r0 = GCALL4(0x06096C60, -8, 0, r6, r7);
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return 0;
    } else {
        r0 = LD32(r14);
        if (r0 == 1) {
            if (!(r4 >= 0)) {
                SETSP((sp - 12));
                SETPR(0x06095D6A);
                r0 = GCALL4(0x06096C60, -9, 0, r6, r7);
                SETPR(LD32((sp - 8)));
                SETR(14, LD32((sp - 4)));
                return 0;
            } else {
                r3 = LD32(r14 + 12);
                if (r3 > r4) {
                    r5 = LD32(r14 + 8);
                    SETSP((sp - 12));
                    r0 = GCALL2(0x060A56D8, r4, r5);
                    ST32(sp - 12, r0);
                    SETSP((sp - 12));
                    SETPR(0x06095D80);
                    r0 = GCALL4(0x06096C60, 0, 0, r6, r7);
                    if (r0 >= 0) {
                        r0 = LD32(sp - 12);
                        SETPR(LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        return r0 + 12;
                    } else {
                        SETPR(LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        return 0;
                    }
                } else {
                    SETSP((sp - 12));
                    SETPR(0x06095D6A);
                    r0 = GCALL4(0x06096C60, -9, 0, r6, r7);
                    SETPR(LD32((sp - 8)));
                    SETR(14, LD32((sp - 4)));
                    return 0;
                }
            }
        } else {
            SETSP((sp - 12));
            SETPR(0x06095D52);
            r0 = GCALL4(0x06096C60, -8, 0, r6, r7);
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return 0;
        }
    }
}

int f06096498(int r4, int r5, int r6, int r7)
{
    int r0, r1;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32(sp - 8, r4);
    if (!((r4 & r4) == 0)) {
        SETSP((sp - 8));
        SETPR(0x060964B4);
        r0 = GCALL4(0x06096C60, 0, 0, r6, r7);
        if (r0 >= 0) {
            r0 = LD32(sp - 8);
            r1 = LD32(r0 + 8);
            if (!((r1 & r1) == 0)) {
                SETPR(LD32((sp - 4)));
                return 0;
            } else {
                SETPR(LD32((sp - 4)));
                return 1;
            }
        } else {
            SETPR(LD32((sp - 4)));
            return 1;
        }
    } else {
        SETSP((sp - 8));
        SETPR(0x060964A8);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETPR(LD32((sp - 4)));
        return 1;
    }
}

int f06096596(gaddr p)
{
    gaddr q = p + 12;

    if (LD32(q + 28) == 0) {
        if (GCALL1(0x060A6BA0, q) == 2)
            ST32(p + 8, 1);
    }
    return LD32(p + 8);
}

int f060968E0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32(sp - 16, r5);
    if (!((r4 & r4) == 0)) {
        r13 = (r4 + 12) + 28;
        r1 = LD32(r13);
        r14 = LD32(120 + r4);
        if ((r1 & r1) == 0) {
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06096910);
            r0 = GCALL2(0x060A7400, r14, r13);
        }
        r2 = LD32(sp - 16);
        r3 = LD32(r14 + 4);
        ST32(r2, r3);
        r0 = LD32(r14);
    } else {
        SETSP((sp - 16));
        SETPR(0x060968F2);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        r0 = 0;
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0609696C(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);

    r3 = LD32(0x060FA8BC);
    ST32(184 + r3, r4);
    r3 = LD32(0x060FA8BC);
    ST32(188 + r3, r5);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP4(0x06096C60, 0, 0, 0x060FA8BC, r7);
    return r0;
}

void f0609697E(gaddr dst)
{
    COPYW(0x0609445C, dst, LD32(0x060FA8BC) + 184, 12);
}

int f06096A7C(void)
{
    return 0;
}

void f06096A80(void)
{
    gaddr p = LD32(0x060FA8BC) + 4;

    ST32(p, 0x060A69A2);
    ST32(p + 4, 0x060A6B08);
    ST32(p + 8, 0x060A6BFE);
    ST32(p + 12, 0x060A6BF2);
}

void f06096AC0(int n)
{
    gaddr g;
    gaddr p;
    int i;

    ST32(LD32(0x060FA8BC), n);
    GCALL0(0x06096A80);
    g = LD32(0x060FA8BC);
    ST32(g + 148, 0);
    ST32(g + 180, 0);
    ST32(g + 168, 0);
    ST32(g + 176, 0);
    ST32(g + 172, 0);
    ST32(g + 184, 0);
    ST32(g + 196, 0);
    if (n > 0) {
        p = g + 0xC60;
        i = 0;
        do {
            ST32(p, 0);
            p += 168;
        } while (AGAIN(++i < n));
    }
    for (i = 0; i < 5; i++) {
        ST32(g + 0x438 + i * 4, 0);
        ST32(g + 0x44C + i * 4, 0);
    }
}

int f06096B3C(gaddr list)
{
    int i;

    for (i = 0; i < LD32(list + 4); i++) {
        POLL();
        if (LD32(list) ? GCALL2(0x060A56FA, i, LD32(list + 8)) & 1 : GCALL2(0x060A56E8, i, LD32(list + 8)) & 1)
            break;
    }
    return i > LD32(list + 4) ? 0 : i + 1;
}

gaddr f06096B9C(void)
{
    gaddr table = LD32(0x060FA8BC);
    gaddr slot = table + 0xC60;
    int i = 0;

    while (i < LD32(table)) {
        POLL();
        if (!LD32(slot))
            break;
        i++;
        slot += 168;
    }
    if (i != LD32(table)) {
        ST32(slot, 1);
        return slot;
    }
    return 0;
}

void f06096BCE(gaddr p)
{
    ST32(p, 0);
}

int f06096BEC(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = r4;
    ST32((sp - 16), R(11));
    r14 = r13 + 12;
    ST32((sp - 20), PR());
    r11 = 0x060FA8BC;
    ST32(sp - 28, r5);
    r4 = LD32(0x060FA8BC);
    r3 = LD32(180 + r4);
    r12 = 0;
    if (r3 == r13) {
        ST32(180 + r4, r12);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06096C1A);
        r0 = GCALL4(0x060A5F8E, r13, -1, r6, r7);
    }
    r5 = LD32(r11);
    r0 = 168;
    r5 = LD32(168 + r5);
    r4 = LD32(r14 + 28);
    if (r5 == r13) {
        r3 = LD32(r11);
        ST32(168 + r3, r12);
        r2 = LD32(r11);
        r4 = ((r4 << 2) << 2) + (r2 + 4);
        ST32(sp - 24, r4);
        r2 = LD32(r4 + 4);
        r5 = LD32(sp - 28);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06096C4A);
        r0 = GCALL2(r2, r14, r5);
        ST32(80 + r14, r12);
        r0 = 88;
        ST32(88 + r14, r12);
    } else {
        if (!((r4 & r4) == 0)) {
            if ((r5 & r5) == 0) {
                r3 = LD32(r11);
                ST32(168 + r3, r12);
                r2 = LD32(r11);
                r4 = ((r4 << 2) << 2) + (r2 + 4);
                ST32(sp - 24, r4);
                r2 = LD32(r4 + 4);
                r5 = LD32(sp - 28);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 28));
                SETPR(0x06096C4A);
                r0 = GCALL2(r2, r14, r5);
                ST32(80 + r14, r12);
                r0 = 88;
                ST32(88 + r14, r12);
            }
        }
    }
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06096C60(int r4)
{
    int r0, r1, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r0 = LD32(0x060FC080);
    r14 = r4;
    if (r0 == -16) {
        r14 = -25;
    } else {
        if (r0 == -14) {
            r14 = -2;
        } else {
            if (r0 == -13) {
                r14 = -23;
            }
        }
    }
    r13 = LD32(0x060FA8BC);
    r13 = r13 + 184;
    ST32(r13 + 8, r14);
    if (!((r14 & r14) == 0)) {
        r1 = LD32(r13);
        if (!((r1 & r1) == 0)) {
            r3 = LD32(r13);
            r4 = LD32(r13 + 4);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06096CA6);
            r0 = GCALL2(r3, r4, r14);
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14;
}

int f06096CB0(int key)
{
    gaddr list = LD32(0x060FA8BC) + 52;
    int i = 0;

    while (i < LD32(list + 96)) {
        POLL();
        if (key == LD32(list + i * 4))
            break;
        i++;
    }
    return i == LD32(list + 96) ? -1 : i;
}

int f06096CF4(int r4)
{
    int r0, r2;
    int v8;

    v8 = r4;
    r0 = GCALL5(0x06096CB0, r4, 0, 0, 0, v8);
    if (r0 == -1) {
        r4 = LD32(0x060FA8BC);
        r4 = r4 + 52;
        r2 = LD32(96 + r4);
        r0 = 96;
        ST32(((r2 << 2) + r4), v8);
        r2 = LD32(96 + r4);
        ST32(96 + r4, (r2 + 1));
    }
    return r0;
}

void f06096D28(int key)
{
    gaddr list;
    int i, last;

    if (!key)
        return;
    i = GCALL1(0x06096CB0, key);
    if (i == -1)
        return;
    list = LD32(0x060FA8BC) + 52;
    last = LD32(list + 96) - 1;
    ST32(list + 96, last);
    if (i < last) {
        do {
            ST32(list + i * 4, LD32(list + (i + 1) * 4));
        } while (AGAIN(++i < last));
    }
    ST32(list + i * 4, 0);
}

int f06096D74(int r4, int r5, int r6)
{
    int r0, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    r14 = r4;
    ST32((sp - 8), PR());
    ST32(sp - 16, r5);
    ST32(sp - 12, r6);
    if (!((r14 & r14) == 0)) {
        SETSP((sp - 16));
        r0 = GCALL1(0x060A5EEC, (r14 + 108));
        r6 = LD32(sp - 12);
        r5 = LD32(sp - 16);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06096DA2);
        r0 = GCALL3(0x060A681A, (r14 + 12), r5, r6);
        if (!((r0 & r0) == 0)) {
            ST32(r14 + 4, 0);
            ST32(r14 + 8, 0);
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r14;
        } else {
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return 0;
        }
    } else {
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return 0;
    }
}

int f060970DA(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), PR());
    ST32(sp - 20, r5);
    SETSP((sp - 20));
    SETPR(0x060970EA);
    r0 = GCALL4(0x06095D9C, r4, (sp - 16), r6, r7);
    r4 = r0;
    if (r4 >= 0) {
        r0 = LD8(sp - 8);
        r4 = r0 & 255;
        if (!((r4 & r4) == 0)) {
            r1 = LD32(sp - 20);
            SETSP((sp - 20));
            r0 = DIVS(r1, r4);
            r3 = r0;
            r0 = LD8(sp - 7);
            r3 = r3 * ((r0 & 255) + r4);
            r0 = LD32((sp - 16));
            SETPR(LD32((sp - 4)));
            return r0 + r3;
        } else {
            r3 = LD32(sp - 20);
            r0 = LD32((sp - 16));
            SETPR(LD32((sp - 4)));
            return r0 + r3;
        }
    } else {
        SETPR(LD32((sp - 4)));
        return r4;
    }
}

int f0609713C(int r4, int r5)
{
    int r0, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    r14 = r4;
    ST32((sp - 8), PR());
    r0 = LD32((r4 + 28));
    if (!((r0 & r0) == 0)) {
        ST32(84 + r14, r5);
        ST32(88 + r14, 0);
    } else {
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06097150);
        r0 = GCALL2(0x060A6902, r14, r5);
    }
    ST32(80 + r14, 0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 80;
}

void f06097184(gaddr src, gaddr out0, gaddr out4, gaddr out16)
{
    FRAME(sp, 0);
    gaddr out20 = LD32(sp);
    gaddr remaining = LD32(sp + 4);
    gaddr byte14 = LD32(sp + 8);
    gaddr byte15 = LD32(sp + 12);

    if (out0)
        ST32(out0, LD32(src));
    if (out4)
        ST32(out4, LD32(src + 4));
    if (out16)
        ST32(out16, LD32(src + 16));
    if (out20)
        ST32(out20, LD32(src + 20));
    if (remaining)
        ST32(remaining, LD32(src + 16) - LD32(src + 24));
    if (byte14)
        ST32(byte14, LDU8(src + 14));
    if (byte15)
        ST32(byte15, LDU8(src + 15));
}

int f0609720A(gaddr p)
{
    return LD32(p + 88);
}

int f060972D8(int n)
{
    int guess;
    int prev;

    if (n > 0) {
        guess = n > 0x10000 ? n : 0x10000;
        do {
            prev = guess;
            guess = (GCALL2(0x060980C8, n, guess) + guess) / 2;
        } while (AGAIN(guess < prev));
        return prev;
    }
    return n != 0 ? 0xFFFF0000 : 0;
}

int f0609732A(int a, int b)
{
    int x = ABS(a);
    int y = ABS(b);
    int big = x > y ? x : y;
    int scale, squares;

    if (x > 0x10000 || y > 0x10000) {
        scale = GCALL1(0x060980E4, big);
        x = DIVS(x, scale);
        y = DIVS(y, scale);
        squares = FMUL(x, x);
        squares += FMUL(y, y);
        return scale * GCALL1(0x060972D8, squares);
    }
    scale = GCALL2(0x060980C8, 0x10000, big);
    x = FMUL(x, scale);
    y = FMUL(y, scale);
    squares = FMUL(x, x);
    squares += FMUL(y, y);
    return GJUMP2(0x060980C8, GCALL1(0x060972D8, squares), scale);
}

int f060975F6(int x, gaddr xs, gaddr a, gaddr b)
{
    FRAME(sp, 0);
    unsigned int lo = 0;
    unsigned int hi = LD32(sp) - 1;
    unsigned int mid;
    int t, span, acc, r;

    if (hi > 0)
        do {
            mid = (lo + hi) >> 1;
            if (WORD(xs, mid) >= x)
                hi = mid;
            else
                lo = mid + 1;
        } while (AGAIN(lo < hi));
    if (lo > 0)
        lo--;
    t = x - WORD(xs, lo);
    span = WORD(xs, lo + 1) - WORD(xs, lo);
    acc = FMUL(FDIV(FMUL(WORD(b, lo + 1) - WORD(b, lo), t), span) + WORD(b, lo) * 3, t);
    acc += FDIV(WORD(a, lo + 1) - WORD(a, lo), span);
    r = FMUL(acc - FMUL((WORD(b, lo) << 1) + WORD(b, lo + 1), span), t);
    return r + WORD(a, lo);
}

int f060976D8(int x, gaddr xs, gaddr a, gaddr b)
{
    FRAME(sp, 0);
    unsigned int lo = 0;
    unsigned int hi = LD32(sp) - 1;
    gaddr slope = LD32(sp + 4);
    unsigned int mid;
    int t, span, rise, acc, r;

    if (hi > 0) {
        do {
            mid = (lo + hi) >> 1;
            if (WORD(xs, mid) >= x) {
                hi = mid;
            } else {
                lo = mid + 1;
            }
        } while (AGAIN(lo < hi));
    }
    if (lo > 0) {
        lo--;
    }
    t = x - WORD(xs, lo);
    span = WORD(xs, lo + 1) - WORD(xs, lo);
    rise = FMUL(WORD(b, lo + 1) - WORD(b, lo), t);
    rise = FDIV(rise, span);
    acc = FMUL(rise + WORD(b, lo) * 2, t) * 3;
    acc += FDIV(WORD(a, lo + 1) - WORD(a, lo), span);
    ST32(slope, acc - FMUL((WORD(b, lo) << 1) + WORD(b, lo + 1), span));
    rise = FMUL(WORD(b, lo + 1) - WORD(b, lo), t);
    rise = FDIV(rise, span);
    acc = FMUL(rise + WORD(b, lo) * 3, t);
    acc += FDIV(WORD(a, lo + 1) - WORD(a, lo), span);
    r = FMUL(acc - FMUL((WORD(b, lo) << 1) + WORD(b, lo + 1), span), t);
    return r + WORD(a, lo);
}

void f060978BC(gaddr dist, gaddr xs, gaddr ys, gaddr zs)
{
    FRAME(sp, 0);
    unsigned int n = LD32(sp + 12);
    unsigned int i = 1;
    int len;

    ST32(dist, 0);
    if (n > 1) {
        do {
            len = GCALL2(0x0609732A, WORD(xs, i) - WORD(xs, i - 1), WORD(ys, i) - WORD(ys, i - 1));
            len = GCALL2(0x0609732A, len, WORD(zs, i) - WORD(zs, i - 1));
            SET_WORD(dist, i, len + WORD(dist, i - 1));
            i++;
        } while (AGAIN(i < n));
    }
    i = 1;
    if (n > 1) {
        do {
            SET_WORD(dist, i, FDIV(WORD(dist, i), WORD(dist, n - 1)));
            i++;
        } while (AGAIN(i < n));
    }
    GCALL4(0x0609741C, dist, xs, LD32(sp), n);
    GCALL4(0x0609741C, dist, ys, LD32(sp + 4), n);
    UNFRAME(sp);
    GJUMP4(0x0609741C, dist, zs, LD32(sp + 8), n);
}

void f0609799C(gaddr a, gaddr out_low, gaddr out_high, int b)
{
    FRAME(sp, 0);
    int n = LD32(sp + 16);

    ST32(out_low, GCALL5(0x060975F6, a, b, LD32(sp), LD32(sp + 8), n));
    ST32(out_high, GCALL5(0x060975F6, a, b, LD32(sp + 4), LD32(sp + 12), n));
}

void f060979DC(int x, gaddr out_a, gaddr out_b, gaddr xs)
{
    FRAME(sp, 0);
    gaddr unit_a = LD32(sp + 20);
    gaddr unit_b = LD32(sp + 24);
    int n = LD32(sp + 16);
    int len;

    ST32(out_a, GCALL6(0x060976D8, x, xs, LD32(sp), LD32(sp + 8), n, unit_a));
    ST32(out_b, GCALL6(0x060976D8, x, xs, LD32(sp + 4), LD32(sp + 12), n, unit_b));
    len = GCALL2(0x0609732A, LD32(unit_a), LD32(unit_b));
    ST32(unit_a, FDIV(LD32(unit_a), len));
    ST32(unit_b, FDIV(LD32(unit_b), len));
}

void f06097A4C(int x, gaddr out_a, gaddr out_b, gaddr out_c)
{
    FRAME(sp, 0);
    gaddr xs = LD32(sp);
    int n = LD32(sp + 28);

    ST32(out_a, GCALL5(0x060975F6, x, xs, LD32(sp + 4), LD32(sp + 16), n));
    ST32(out_b, GCALL5(0x060975F6, x, xs, LD32(sp + 8), LD32(sp + 20), n));
    ST32(out_c, GCALL5(0x060975F6, x, xs, LD32(sp + 12), LD32(sp + 24), n));
}

int f06097AB0(int x, gaddr out_a, gaddr out_b, gaddr out_c)
{
    FRAME(sp, 0);
    gaddr xs = LD32(sp);
    int n = LD32(sp + 28);
    gaddr unit_a = LD32(sp + 32);
    gaddr unit_b = LD32(sp + 36);
    gaddr unit_c = LD32(sp + 40);
    int len;
    int last;

    ST32(out_a, GCALL6(0x060976D8, x, xs, LD32(sp + 4), LD32(sp + 16), n, unit_a));
    ST32(out_b, GCALL6(0x060976D8, x, xs, LD32(sp + 8), LD32(sp + 20), n, unit_b));
    ST32(out_c, GCALL6(0x060976D8, x, xs, LD32(sp + 12), LD32(sp + 24), n, unit_c));
    len = GCALL2(0x0609732A, LD32(unit_a), LD32(unit_b));
    len = GCALL2(0x0609732A, len, LD32(unit_c));
    ST32(unit_a, FDIV(LD32(unit_a), len));
    ST32(unit_b, FDIV(LD32(unit_b), len));
    last = FDIV(LD32(unit_c), len);
    ST32(unit_c, last);
    return last;
}

int f06097B7C(unsigned int a, unsigned int b)
{
    if (a < 3)
        return 0;
    return b >= 2 ? b : 0;
}

int f06097B92(gaddr src, unsigned int limit)
{
    int i;

    if ((unsigned int)LD32(src) < limit)
        return 0;
    for (i = 0; i < 9; i++)
        ST32(0x060FA8C8 + i * 4, LD32(src + 4 + i * 4));
    return 1;
}

int f06097E20(int a, gaddr tab, int c, int d)
{
    FRAME(sp, 16);
    gaddr out = LD32(sp);
    unsigned int i = 0;
    int last = d - 1;
    int t;

    if (GCALL2(0x06097B7C, c, d) == 0) {
        return 0;
    }
    if (GCALL2(0x06097B92, a, c) == 0) {
        return 0;
    }
    if (c != 0) {
        do {
            gaddr p = tab + i * 12;

            ST32(LD32(0x060FA8D0) + i * 4, LD32(p));
            ST32(LD32(0x060FA8D4) + i * 4, LD32(p + 4));
            ST32(LD32(0x060FA8D8) + i * 4, LD32(p + 8));
            i++;
        } while (AGAIN(i < (unsigned int)c));
    }
    GCALL8(0x060978BC, LD32(0x060FA8DC), LD32(0x060FA8D0), LD32(0x060FA8D4), LD32(0x060FA8D8), LD32(0x060FA8E0),
           LD32(0x060FA8E4), LD32(0x060FA8E8), c);
    i = 0;
    if (d != 0) {
        do {
            gaddr rec = out + i * 12;
            int den = GCALL1(0x060980DC, last);

            t = FDIV(GCALL1(0x060980DC, i), den);
            ST32(sp - 16, LD32(0x060FA8E0));
            ST32(sp - 12, LD32(0x060FA8E4));
            ST32(sp - 8, LD32(0x060FA8E8));
            ST32(sp - 4, c);
            GCALL8(0x06097A4C, t, rec, rec + 4, rec + 8, LD32(0x060FA8DC), LD32(0x060FA8D0), LD32(0x060FA8D4),
                   LD32(0x060FA8D8));
            i++;
        } while (AGAIN(i < (unsigned int)d));
    }
    return d;
}

int f06097F5C(int a, gaddr tab, int c, int d)
{
    FRAME(sp, 28);
    gaddr out = LD32(sp);
    gaddr unit = LD32(sp + 4);
    unsigned int i = 0;
    int last = d - 1;
    int t;

    if (GCALL2(0x06097B7C, c, d) == 0) {
        return 0;
    }
    if (GCALL2(0x06097B92, a, c) == 0) {
        return 0;
    }
    if (c != 0) {
        do {
            gaddr p = tab + i * 12;

            ST32(LD32(0x060FA8D0) + i * 4, LD32(p));
            ST32(LD32(0x060FA8D4) + i * 4, LD32(p + 4));
            ST32(LD32(0x060FA8D8) + i * 4, LD32(p + 8));
            i++;
        } while (AGAIN(i < (unsigned int)c));
    }
    GCALL8(0x060978BC, LD32(0x060FA8DC), LD32(0x060FA8D0), LD32(0x060FA8D4), LD32(0x060FA8D8), LD32(0x060FA8E0),
           LD32(0x060FA8E4), LD32(0x060FA8E8), c);
    i = 0;
    if (d != 0) {
        do {
            gaddr rec = out + i * 12;
            gaddr dir = unit + i * 12;
            int den = GCALL1(0x060980DC, last);

            t = FDIV(GCALL1(0x060980DC, i), den);
            ST32(sp - 28, LD32(0x060FA8E0));
            ST32(sp - 24, LD32(0x060FA8E4));
            ST32(sp - 20, LD32(0x060FA8E8));
            ST32(sp - 16, c);
            ST32(sp - 12, dir);
            ST32(sp - 8, dir + 4);
            ST32(sp - 4, dir + 8);
            GCALL8(0x06097AB0, t, rec, rec + 4, rec + 8, LD32(0x060FA8DC), LD32(0x060FA8D0), LD32(0x060FA8D4),
                   LD32(0x060FA8D8));
            i++;
        } while (AGAIN(i < (unsigned int)d));
    }
    return d;
}

int f060980C8(int num, int den)
{
    ST32(0xFFFFFF00, den);
    ST32(0xFFFFFF10, (short)((unsigned int)num >> 16));
    ST32(0xFFFFFF14, num << 16);
    return LD32(0xFFFFFF14);
}

int f060980DC(short v)
{
    return v << 16;
}

int f060980E4(int x)
{
    return (short)(x >> 16);
}

int f0609812C(int angle)
{
    int neg = 0;

    if (angle < 0) {
        neg = 1;
        angle = -angle;
    }
    if (angle >= 0x00B40000)
        angle = 0;
    else if (angle > 0x005A0000)
        angle = 0x00B40000 - angle;
    angle = GCALL1(0x060981B6, angle);
    return neg ? -angle : angle;
}

int f0609816C(int angle)
{
    int neg = 1;

    if (angle < 0)
        angle = -angle;
    if (angle >= 0x00B40000)
        angle = 0;
    else if (angle > 0x005A0000)
        angle = 0x00B40000 - angle;
    else
        neg = 0;
    angle = GCALL1(0x060981B0, angle);
    return neg ? -angle : angle;
}

/* The angle in 16.16 degrees of the point (x, y), found in the table of tangents at 06098428. */
int f06098348(int y, int x)
{
    int ay = ABS(y);
    int ax = ABS(x);
    int ratio;
    int lo = 0;
    int hi = 90;
    int mid;
    int angle;
    gaddr entry;

    if (ax >= 65) {
        ST32(SH2_DVSR, ax);
        ST32(SH2_DVDNTH, (short)((unsigned int)ay >> 16));
        ST32(SH2_DVDNTL, ay << 16);
        ratio = LD32(SH2_DVDNTL);
    } else {
        ratio = 0x7FFF0000;
    }
    for (;;) {
        mid = (lo + hi) >> 1;
        if (LD32(0x06098428 + mid * 8) > ratio) {
            hi = mid;
        } else {
            lo = mid + 1;
            if (ratio < LD32(0x06098428 + lo * 8))
                break;
        }
        if (lo >= hi)
            break;
        POLL();
    }
    entry = 0x06098428 + mid * 8;
    angle = (int)(((long long)LD32(entry + 4) * (ratio - LD32(entry))) >> 16);
    if (angle > 0x00010000)
        angle = 0x00010000;
    angle += mid << 16;
    if (y < 0)
        angle = -angle;
    if (x < 0)
        angle = (y < 0 ? -0x00B40000 : 0x00B40000) - angle;
    return angle;
}

int f06098700(int r4, int r5, int r6)
{
    int r0, r1;

    ST16(r4, r5);
    ST32(r4 + 8, r6);
    ST32(r4 + 4, r6);
    r6 = 0x060B11A4;
    r5 = LD32(r4 + 4);
    r0 = 12;
    do {
        r1 = LD32(r6);
        r6 = r6 + 4;
        ST32(r5, r1);
        r0 = r0 - 1;
        r5 = r5 + 4;
    } while (AGAIN(!(r0 == 0)));
    return r0;
}

void f0609870C(gaddr obj)
{
    gaddr src = 0x060B11A4;
    gaddr dst = LD32(obj + 4);
    int i = 0;

    do {
        ST32(dst, LD32(src));
        src += 4;
        dst += 4;
    } while (AGAIN(++i < 12));
}

int f0609879E(int ctx, int angle)
{
    int sine = GCALL1(0x0609812C, angle);
    int cosine = GCALL1(0x0609816C, angle);
    gaddr m = LD32(ctx + 4);
    int x, y;

    x = LD32(m + 4);
    y = LD32(m + 8);
    ST32(m + 4, DOT(cosine, x, sine, y));
    ST32(m + 8, DOT(-sine, x, cosine, y));
    x = LD32(m + 20);
    y = LD32(m + 24);
    ST32(m + 20, DOT(cosine, x, sine, y));
    ST32(m + 24, DOT(-sine, x, cosine, y));
    x = LD32(m + 36);
    y = LD32(m + 40);
    ST32(m + 36, DOT(cosine, x, sine, y));
    x = DOT(-sine, x, cosine, y);
    ST32(m + 40, x);
    return x;
}

/* Rotates the first and third words of the three 16-byte rows at LD32(rec + 4) by angle. */
void f0609886C(gaddr rec, int angle)
{
    int sine = GCALL1(0x0609812C, angle);
    int cosine = GCALL1(0x0609816C, angle);
    gaddr row = LD32(rec + 4);
    int x;
    int z;
    int i;

    for (i = 0; i < 3; i++) {
        x = LD32(row);
        z = LD32(row + 8);
        ST32(row, dot16(x, cosine, z, -sine));
        ST32(row + 8, dot16(x, sine, z, cosine));
        row += 16;
    }
}

int f0609893C(int ctx, int angle)
{
    int sine = GCALL1(0x0609812C, angle);
    int cosine = GCALL1(0x0609816C, angle);
    gaddr m = LD32(ctx + 4);
    int x, y;

    x = LD32(m);
    y = LD32(m + 4);
    ST32(m, DOT(cosine, x, sine, y));
    ST32(m + 4, DOT(-sine, x, cosine, y));
    x = LD32(m + 16);
    y = LD32(m + 20);
    ST32(m + 16, DOT(cosine, x, sine, y));
    ST32(m + 20, DOT(-sine, x, cosine, y));
    x = LD32(m + 32);
    y = LD32(m + 36);
    ST32(m + 32, DOT(cosine, x, sine, y));
    x = DOT(-sine, x, cosine, y);
    ST32(m + 36, x);
    return x;
}

/* Stores a[0] * b[0] and a[1] * b[1], each divided by a[2], as the two halfwords at out. */
void f06098BEC(gaddr a, gaddr b, gaddr out)
{
    int x;
    int y;
    int recip;

    ST32(SH2_DVSR, LD32(a + 8));
    ST32(SH2_DVDNTH, 1);
    ST32(SH2_DVDNTL, 0);
    x = (int)(((long long)LD32(a) * LD32(b)) >> 16);
    y = (int)(((long long)LD32(a + 4) * LD32(b + 4)) >> 16);
    recip = LD32(SH2_DVDNTL);
    ST16(out, (int)(((long long)x * recip) >> 32));
    ST16(out + 2, (int)(((long long)y * recip) >> 32));
}

int f06098C6C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    r10 = 240;
    r11 = 0x060FA90C;
    r12 = 0x060FA910;
    r13 = 0x060FA903;
    r14 = 0;
    ST8(0x060FA901, 0);
    ST8(0x060FA8EC, 0);
    ST32(0x060FA960, 0);
    ST8(0x060FA903, 0);
    ST8(0x060FA904, 0);
    ST8(0x060FA905, 240);
    ST8(SMPC_DDR1, 0);
    ST8(SMPC_DDR2, 0);
    ST8(SMPC_EXLE, 0);
    ST8(SMPC_IOSEL, 0);
    ST8(0x060FA907, r4);
    r4 = 1;
    r0 = LD8(0x060FA907);
    r0 = r0 & 255;
    if (r0 == 0) {
        POLL();
        ST8(r13, (r4 & 255));
        ST8(r13 + 1, (r14 & 255));
        ST8(0x060FA900, r14);
        r0 = SR();
        ST32(sp - 32, (((int)((unsigned)((int)((unsigned)r0 >> 2)) >> 2)) & 15));
        r0 = SR();
        SETSR(((r0 & -241) | 240));
        r1 = LD32(0x06000300);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06098CEA);
        r0 = GCALL4(r1, 71, 0x060990AA, r6, r7);
        r3 = LD32(0x06000344);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06098CF4);
        r0 = GCALL2(r3, -129, 0);
        ST8(0x060FA970, r14);
        r0 = LD32(sp - 32);
        r1 = SR();
        SETSR(((((r0 & 15) << 2) << 2) | (r1 & -241)));
        SETMACL(LD32((sp - 28)));
        SETPR(LD32((sp - 24)));
        SETR(10, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
    } else {
        if (r0 == 1) {
            POLL();
            ST8(r13, (r14 & 255));
            ST8(r13 + 1, 8);
        } else {
            if (r0 == 2) {
                POLL();
                ST8(r13, (r4 & 255));
                ST8(r13 + 1, 8);
                ST8(0x060FA938, (r14 & 255));
            }
        }
        ST8(r11, r6);
        ST16(0x060FA90A, r5);
        r2 = LD8(35 + (sp - 32));
        ST8(0x060FA908, r2);
        ST32(r12, r7);
        ST32(0x060FA918, r14);
        r2 = LD8(r11);
        if ((r2 & 255) > 15) {
            r0 = LD8(r13 + 1);
            ST8(r13 + 1, (r0 | 80));
        }
        ST32(0x060FA948, 0x060FA939);
        ST32(0x060FA8F0, 0x060FA940);
        ST32(0x060FA958, 0x060FA94C);
        ST32(0x060FA954, 0x060FA950);
        ST8(0x060FA950, r10);
        r2 = LD32(0x060FA954);
        ST8(r2 + 1, (r14 & 255));
        r3 = LD32(0x060FA954);
        ST8((r3 + 2), r10);
        r3 = LD32(0x060FA954);
        ST8((r3 + 2) + 1, (r14 & 255));
        r3 = LD32(r12);
        ST32(0x060FA91C, r3);
        r4 = LD8(r11);
        r3 = LD16(0x060FA90A);
        r2 = LD32(r12);
        r4 = ((r4 & 255) + 2) * (r3 & 0xFFFF);
        ST32(0x060FA920, (r2 + r4));
        r1 = LD32(r12);
        ST32(0x060FA928, ((r4 << 1) + r1));
        ST8(0x060FA902, r14);
        SETSP((sp - 32));
        r0 = GCALL0(0x060998A0);
        r0 = SR();
        ST32(sp - 32, (((int)((unsigned)((int)((unsigned)r0 >> 2)) >> 2)) & 15));
        r0 = SR();
        SETSR(((r0 & -241) | 240));
        r2 = LD32(0x06000300);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06098E2A);
        r0 = GCALL4(r2, 71, 0x060990AA, 240, r7);
        r3 = LD32(0x06000344);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06098E34);
        r0 = GCALL2(r3, -129, 0);
        ST8(0x060FA970, r14);
        r0 = LD32(sp - 32);
        r1 = SR();
        SETSR(((((r0 & 15) << 2) << 2) | (r1 & -241)));
        SETMACL(LD32((sp - 28)));
        SETPR(LD32((sp - 24)));
        SETR(10, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
    }
    r4 = 0x060FA970;
    r0 = LD8(0x060FA970);
    if (!((r0 & 255) == 4)) {
        r5 = 1;
        ST8(r4, 3);
        r6 = SMPC_SF;
        r3 = LD8(SMPC_SF);
        if (!(((r3 & 255) & 1) == 1)) {
            ST8(r6, (r5 & 255));
            r3 = LD8(0x060FA903);
            ST8(SMPC_IREG0, r3);
            r0 = LD8(0x060FA904);
            ST8(SMPC_IREG1, r0);
            r0 = LD8(0x060FA905);
            ST8(SMPC_IREG2, r0);
            ST8(SMPC_COMREG, 16);
            ST8(r4, 2);
            return 0;
        } else {
            return 1;
        }
    } else {
        return 1;
    }
}

int f06098EA4(gaddr first, gaddr second)
{
    int mode = LD8(0x060FA907) & 255;
    int count;

    if (mode != 1 && mode != 2) {
        ST32(first, 0);
        return 1;
    }
    if ((LD8(SMPC_SR) & 16) == 16) {
        count = LD32(0x060FA960) + 1;
        ST32(0x060FA960, count);
        if (count >= 3) {
            ST8(0x060FA8EC, 1);
            ST32(0x060FA960, LD32(0x060FA960) - 1);
        }
    } else {
        ST8(0x060FA8EC, 0);
        ST32(0x060FA960, 0);
    }
    if (LD32(0x060FA918) < (LD8(0x060FA908) & 255)) {
        ST32(0x060FA918, LD32(0x060FA918) + 1);
        return 0;
    }
    ST32(0x060FA918, 0);
    if (LD32(0x060FA914) == 0 || (LD8(0x060FA970) & 255) == 2 || (LD8(0x060FA970) & 255) == 3) {
        ST8(0x060FA970, (LD8(0x060FA970) & 255) == 4 ? 0 : 4);
        if (!(LD8(0x060FA970) & 255))
            ST8(0x060FA901, LD8(0x060FA901) + 1);
        if ((LD8(0x060FA901) & 255) >= 3) {
            if ((LD8(0x060FA981) & 255) == 1)
                GCALL1(0x06099A2E, 15);
            if (LD32(0x060FA974) > 0)
                ST32(0x060FA968, LD32(0x060FA968) + 1);
            GCALL0(0x0609998C);
            while (LD32(0x060FA968) < 2) {
                POLL();
                ST8(LD32(0x060FA958) + LD32(0x060FA968) * 2, 240);
                ST8(LD32(0x060FA958) + LD32(0x060FA968) * 2 + 1, 0);
                ST32(0x060FA968, LD32(0x060FA968) + 1);
            }
            ST8(0x060FA901, LD8(0x060FA901) - 1);
        } else {
            GCALL0(0x06099A5C);
        }
    } else {
        if ((LD8(0x060FA970) & 255) != 4)
            ST8(0x060FA901, 0);
        ST8(0x060FA970, 0);
    }
    if ((LD8(0x060FA938) & 255) == 1) {
        ST8(0x060FA902, 1);
        ST32(0x060FA924, LD32(0x060FA948));
        ST32(0x060FA948, LD32(0x060FA8F0));
        ST32(0x060FA8F0, LD32(0x060FA924));
    } else {
        ST8(0x060FA902, 0);
    }
    ST32(0x060FA95C, LD32(0x060FA958));
    ST32(0x060FA958, LD32(0x060FA954));
    ST32(0x060FA954, LD32(0x060FA95C));
    ST32(0x060FA924, LD32(0x060FA920));
    ST32(0x060FA920, LD32(0x060FA91C));
    ST32(0x060FA91C, LD32(0x060FA924));
    ST32(first, LD32(0x060FA924));
    ST32(second, LD32(0x060FA954));
    GCALL0(0x060998A0);
    if ((LD8(0x060FA970) & 255) == 4)
        return 1;
    ST8(0x060FA970, 3);
    if ((LD8(SMPC_SF) & 1) == 1)
        return 1;
    ST8(SMPC_SF, 1);
    ST8(SMPC_IREG0, LD8(0x060FA903));
    ST8(SMPC_IREG1, LD8(0x060FA904));
    ST8(SMPC_IREG2, LD8(0x060FA905));
    ST8(SMPC_COMREG, 16);
    ST8(0x060FA970, 2);
    return 0;
}

void f060990AA(void)
{
    int state, mode, i;
    RAISE_MASK(mask);

    state = LDU8(0x060FA970);
    if (state == 0 || state == 1 || state == 3) {
        ST8(0x060FA970, 3);
    } else if (state != 4) {
        mode = LDU8(0x060FA907);
        if (mode == 0) {
            POLL();
            smpc_read_header();
            RESTORE_MASK(mask);
            return;
        }
        if (mode == 1) {
            POLL();
            smpc_parse();
        } else if (mode == 2) {
            POLL();
            if (LDU8(0x060FA938) != 0) {
                smpc_parse();
            } else if ((LDU8(SMPC_SR) & 0x80) == 0x80) {
                ST8(0x060FA970, 3);
            } else {
                for (i = 0; i < 7; i++) {
                    POLL();
                    ST8(LD32(0x060FA948) + i, LD8(SMPC_OREG0 + (7 - i) * 2));
                }
                ST8(0x060FA938, 1);
                ST8(0x060FA970, 2);
            }
        }
    }
    smpc_answer();
    RESTORE_MASK(mask);
}

void f060997BC(void)
{
    if ((unsigned int)LD32(0x060FA964) >= SMPC_SR && (LD8(SMPC_SR) & 0x20))
        ST8(0x060FA970, 2);
}

void f060997F0(unsigned int end)
{
    ST32(0x060FA930, LD32(0x060FA928));
    ST32(0x060FA934, LD32(0x060FA928));
    ST8(0x060FA92C, 1);
    while ((unsigned int)LD32(0x060FA964) < end) {
        POLL();
        ST8(LD32(0x060FA934), LD8(LD32(0x060FA964)));
        ST32(0x060FA934, LD32(0x060FA934) + 1);
        ST32(0x060FA964, LD32(0x060FA964) + 2);
    }
}

void f06099828(void)
{
    unsigned int i;

    for (i = 0; i < (unsigned char)LD8(0x060FA97C); i++) {
        POLL();
        ST8(LD32(0x060FA920) + ((unsigned char)LD8(0x060FA90C) + 2) * LD32(0x060FA914) + i + 2,
            LD8(LD32(0x060FA930) + (unsigned char)LD8(0x060FA92C) * i));
    }
}

void f060998A0(void)
{
    gaddr buf;

    ST8(0x060FA980, 1);
    ST8(0x060FA981, 0);
    ST8(0x060FA982, 0);
    ST8(0x060FA983, 0);
    ST8(0x060FA984, 0);
    ST8(0x060FA985, 0);
    ST8(0x060FA938, 0);
    ST32(0x060FA914, 0);
    ST32(0x060FA968, 0);
    ST32(0x060FA96C, 0);
    ST32(0x060FA974, 0);
    ST8(0x060FA906, 0);
    buf = LD32(0x060FA958);
    ST8(buf, 240);
    ST8(buf + 1, 0);
    ST8(buf + 2, 240);
    ST8(buf + 3, 0);
}

void f0609998C(void)
{
    while (LD32(0x060FA974) > 0 && LD32(0x060FA914) < LDU16(0x060FA90A)) {
        POLL();
        ST8((LDU8(0x060FA90C) + 2) * LD32(0x060FA914) + LD32(0x060FA920), 240);
        GCALL1(0x06099A2E, 15);
        ST32(0x060FA974, LD32(0x060FA974) - 1);
        ST32(0x060FA914, LD32(0x060FA914) + 1);
    }
}

void f06099A2E(unsigned char value)
{
    ST8(LD32(0x060FA920) + ((LD8(0x060FA90C) & 255) + 2) * LD32(0x060FA914) + 1, value);
}

int f06099A5C(void)
{
    FRAME(sp, 28);

    ST32(sp - 28, LD32(0x060FA920));
    ST32(sp - 24, LD32(0x060FA91C));
    ST32(sp - 20, LD32(0x060FA958));
    ST32(sp - 16, LD32(0x060FA954));
    ST32(sp - 12, LD32(0x060FA914));
    ST32(sp - 8, LD32(0x060FA96C));
    if (GCALL1(0x06099AA6, sp - 28) & 255) {
        return GCALL1(0x06099AA6, sp - 28) & 255;
    }
    return 0;
}

int f06099AA6(gaddr s)
{
    int copy, fill, drow, srow, a, b, skip, x;

    if (LD32(s + 20) > 0) {
        ST32(s + 20, LD32(s + 20) - 1);
    } else {
        ST8(LD32(s + 8), LD8(LD32(s + 12)));
        ST8(LD32(s + 8) + 1, LD8(LD32(s + 12) + 1));
    }
    a = LDU8(LD32(s + 8) + 1);
    if (a <= LD32(s + 16)) {
        copy = 0;
        fill = 0;
        drow = a;
        srow = LDU8(LD32(s + 12) + 1);
        ST32(s + 16, LD32(s + 16) - a);
    } else {
        b = LDU8(LD32(s + 12) + 1);
        skip = LD32(s + 16);
        drow = skip;
        if (a <= b) {
            copy = a - skip;
            fill = 0;
            srow = skip;
        } else if (b <= skip) {
            copy = 0;
            fill = a - skip;
            srow = b;
        } else {
            copy = b - skip;
            fill = a - b;
            srow = skip;
        }
        ST32(s + 16, 0);
    }
    while (copy > 0) {
        POLL();
        ST8(LD32(s) + STRIDE * drow, LD8(LD32(s + 4) + STRIDE * srow));
        ST8(LD32(s) + STRIDE * drow + 1, LD8(LD32(s + 4) + STRIDE * srow + 1));
        x = 0;
        while (x < LDU8(0x060FA90C)) {
            POLL();
            ST8(LD32(s) + STRIDE * drow + x + 2, LD8(LD32(s + 4) + STRIDE * srow + x + 2));
            x++;
        }
        ST32(0x060FA914, LD32(0x060FA914) + 1);
        if (LD32(0x060FA914) >= LDU16(0x060FA90A)) {
            return 0;
        }
        srow++;
        drow++;
        copy--;
    }
    if (fill > 0) {
        do {
            ST8(LD32(s) + STRIDE * drow, 240);
            ST8(LD32(s) + STRIDE * drow + 1, 15);
            ST32(0x060FA914, LD32(0x060FA914) + 1);
            if (LD32(0x060FA914) >= LDU16(0x060FA90A)) {
                return 0;
            }
            fill--;
            drow++;
        } while (AGAIN(fill > 0));
    }
    ST32(s, LD32(s) + STRIDE * LDU8(LD32(s + 8) + 1));
    ST32(s + 4, LD32(s + 4) + STRIDE * LDU8(LD32(s + 12) + 1));
    ST32(s + 8, LD32(s + 8) + 2);
    ST32(s + 12, LD32(s + 12) + 2);
    return 1;
}

void f06099CDC(int addr, unsigned short mode, int src)
{
    if (mode != 1 && mode != LDU16(0x060BB900))
        return;
    addr &= 0x0007FFFF;
    ST32(0x060FAA4C, addr);
    GCALL3(0x0609B734, addr | VDP2_VRAM, src, mode << 1);
    ST32(0x060FAA4C, (unsigned int)LD32(0x060FAA4C) >> 1);
    if (mode != 1)
        ST32(0x060FAA10 + 60, LD32(0x060FAA10 + 60) | 0x80000000);
    if (!LDU16(0x060BB8FC))
        ST16(0x060BB8FC, 1);
}

int f06099D58(int r4, int r5, int r6)
{
    int r0, r2, r3, r7, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    r10 = 0x1E0;
    r12 = 0x060BB8FE;
    r13 = 0x060BB900;
    r14 = 0x060FA9A0;
    r7 = LD32(0x06000324);
    r2 = LD16(0x060FA9A0);
    ST16(0x060FA9A0, (r2 & 0xFFCF));
    r0 = r5 & 255;
    if (r0 == 0) {
        POLL();
        ST16(r13, 224);
    } else {
        if (r0 == 1) {
            POLL();
            ST16(r13, 240);
            r0 = LD16(r14);
            r0 = r0 | 16;
            ST16(r14, r0);
        } else {
            if (r0 == 2) {
                POLL();
                ST16(r13, 0x100);
                r0 = LD16(r14);
                r0 = r0 | 32;
                ST16(r14, r0);
            }
        }
    }
    r3 = LD16(r14);
    ST16(r14, (r3 & 0xFF3F));
    r0 = r4 & 255;
    if (!(r0 == 0)) {
        if (r0 == 2) {
            POLL();
            r0 = LD16(r14);
            r0 = r0 | 128;
            ST16(r14, r0);
        } else {
            if (r0 == 3) {
                POLL();
                r2 = LD16(r13);
                r3 = LD16(r13);
                ST16(r13, (r3 + r2));
                r0 = LD16(r14);
                r0 = r0 | 192;
                ST16(r14, r0);
            }
        }
    }
    r3 = LD16(r14);
    ST16(r14, (r3 & 0xFFF0));
    r11 = 0x06000320;
    r0 = r6 & 255;
    if (r0 == 0) {
        POLL();
        if (!((r7 & r7) == 0)) {
            r3 = LD32(r11);
            SETR(12, r12);
            SETSP((sp - 24));
            SETPR(0x06099DEA);
            r0 = GCALL4(r3, 0, r5, r6, r7);
        }
        ST16(r12, 0x140);
    } else {
        if (r0 == 1) {
            POLL();
            if (!(r7 == 1)) {
                r3 = LD32(r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 24));
                SETPR(0x06099DFC);
                r0 = GCALL4(r3, 1, r5, r6, r7);
            }
            ST16(r12, 0x160);
            r0 = LD16(r14);
            r0 = r0 | 1;
            ST16(r14, r0);
        } else {
            if (r0 == 2) {
                POLL();
                if (!((r7 & r7) == 0)) {
                    r3 = LD32(r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 24));
                    SETPR(0x06099E3E);
                    r0 = GCALL4(r3, 0, r5, r6, r7);
                }
                ST16(r12, 0x280);
                r0 = LD16(r14);
                r0 = r0 | 2;
                ST16(r14, r0);
            } else {
                if (r0 == 3) {
                    POLL();
                    if (!(r7 == 1)) {
                        r3 = LD32(r11);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 24));
                        SETPR(0x06099E54);
                        r0 = GCALL4(r3, 1, r5, r6, r7);
                    }
                    ST16(r12, 0x2C0);
                    r0 = LD16(r14);
                    r0 = r0 | 3;
                    ST16(r14, r0);
                } else {
                    if (r0 == 4) {
                        POLL();
                        if (!((r7 & r7) == 0)) {
                            r3 = LD32(r11);
                            SETR(10, r10);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 24));
                            SETPR(0x06099E68);
                            r0 = GCALL4(r3, 0, r5, r6, r7);
                        }
                        ST16(r12, 0x140);
                        ST16(r13, (r10 & 0xFFFF));
                        r0 = LD16(r14);
                        r0 = r0 | 4;
                        ST16(r14, r0);
                    } else {
                        if (r0 == 5) {
                            POLL();
                            if (!(r7 == 1)) {
                                r3 = LD32(r11);
                                SETR(10, r10);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 24));
                                SETPR(0x06099E82);
                                r0 = GCALL4(r3, 1, r5, r6, r7);
                            }
                            ST16(r12, 0x160);
                            ST16(r13, (r10 & 0xFFFF));
                            r0 = LD16(r14);
                            r0 = r0 | 5;
                            ST16(r14, r0);
                        } else {
                            if (r0 == 6) {
                                POLL();
                                if (!((r7 & r7) == 0)) {
                                    r3 = LD32(r11);
                                    SETR(10, r10);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 24));
                                    SETPR(0x06099E9A);
                                    r0 = GCALL4(r3, 0, r5, r6, r7);
                                }
                                ST16(r12, 0x280);
                                ST16(r13, (r10 & 0xFFFF));
                                r0 = LD16(r14);
                                r0 = r0 | 6;
                                ST16(r14, r0);
                            } else {
                                if (r0 == 7) {
                                    POLL();
                                    if (!(r7 == 1)) {
                                        r3 = LD32(r11);
                                        SETR(10, r10);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 24));
                                        SETPR(0x06099EB4);
                                        r0 = GCALL4(r3, 1, r5, r6, r7);
                                    }
                                    ST16(r12, 0x2C0);
                                    ST16(r13, (r10 & 0xFFFF));
                                    r0 = LD16(r14);
                                    r0 = r0 | 7;
                                    ST16(r14, r0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    r4 = 0x060BB8FC;
    r2 = LD16(0x060BB8FC);
    if (((r2 & 0xFFFF) & (r2 & 0xFFFF)) == 0) {
        ST16(r4, 1);
    }
    SETPR(LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06099F0C(gaddr p)
{
    int i;

    ST32(p, 0);
    ST32(p + 4, 0);
    for (i = 8; i < 15; i++)
        ST8(p + i, 0);
}

void f06099F30(gaddr cfg)
{
    int mode;
    int ones = 0;
    int sel = 0;

    ST32(0x060FB85C, 0);
    ST32(0x060FB860, 0);
    ST32(0x060FB864, LD32(cfg));
    ST32(0x060FB868, LD32(cfg + 4));
    ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0x7FFF);
    if ((LD8(cfg + 8) & 255) == 1)
        ST16(0x060FA9AE, LDU16(0x060FA9AE) | 0x100);
    else
        ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFEFF);
    if ((LD8(cfg + 9) & 255) == 1)
        ST16(0x060FA9AE, LDU16(0x060FA9AE) | 0x200);
    else
        ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFDFF);

    mode = LD8(cfg + 10) & 255;
    if (mode < 4) {
        ST16(0x060FA9AE, (LDU16(0x060FA9AE) & 0xFFFC) | mode);
        if (mode == 1) {
            if (LD32(0x060FB864) == 0)
                sel = 1;
            else
                ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFFC);
            ST16(0x060FAA56, LDU16(0x060FAA56) & 0xFF00);
            ST32(0x060FB85C, LD32(0x060FB864) + VDP2_VRAM);
            ones = 1;
        }
    } else if (mode == 4) {
        ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
        ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM);
    }

    mode = LD8(cfg + 11) & 255;
    if (mode < 4) {
        ST16(0x060FA9AE, (LDU16(0x060FA9AE) & 0xFFF3) | (mode << 2));
        if (mode == 1) {
            if (ones) {
                if (LD32(0x060FB868))
                    ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFF3);
                ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
                ST16(0x060FAA56, LDU16(0x060FAA56) | 0x100);
                ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM_A1);
                ones++;
            } else {
                if (LD32(0x060FB864) == 0)
                    sel = 2;
                else
                    ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFF3);
                ST16(0x060FAA56, LDU16(0x060FAA56) & 0xFF00);
                ST16(0x060FAA56, LDU16(0x060FAA56) | 1);
                ST32(0x060FB85C, LD32(0x060FB864) + VDP2_VRAM_A1);
                ones = 1;
            }
        }
    } else if (mode == 4) {
        ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
        ST16(0x060FAA56, LDU16(0x060FAA56) | 0x100);
        ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM_A1);
    }

    mode = LD8(cfg + 12) & 255;
    if (mode < 4) {
        ST16(0x060FA9AE, (LDU16(0x060FA9AE) & 0xFFCF) | (mode << 4));
        if (mode == 1) {
            if (ones) {
                if (LD32(0x060FB868))
                    ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFCF);
                ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
                ST16(0x060FAA56, LDU16(0x060FAA56) | 0x200);
                ones++;
                ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM_B0);
            } else {
                if (LD32(0x060FB864) == 0)
                    sel = 3;
                else
                    ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFCF);
                ST16(0x060FAA56, LDU16(0x060FAA56) & 0xFF00);
                ST16(0x060FAA56, LDU16(0x060FAA56) | 2);
                ST32(0x060FB85C, LD32(0x060FB864) + VDP2_VRAM_B0);
                ones = 1;
            }
        }
    } else if (mode == 4 && LD32(0x060FB868)) {
        ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
        ST16(0x060FAA56, LDU16(0x060FAA56) | 0x200);
        ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM_B0);
    }

    mode = LD8(cfg + 13) & 255;
    if (mode < 4) {
        ST16(0x060FA9AE, (LDU16(0x060FA9AE) & 0xFF3F) | (mode << 6));
        if (mode == 1) {
            if (ones) {
                if (LD32(0x060FB868))
                    ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFF3F);
                ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
                ST16(0x060FAA56, LDU16(0x060FAA56) | 0x300);
                ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM_B1);
            } else {
                if (LD32(0x060FB864) == 0)
                    sel = 4;
                else
                    ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFF3F);
                ST16(0x060FAA56, LDU16(0x060FAA56) & 0xFF00);
                ST16(0x060FAA56, LDU16(0x060FAA56) | 3);
                ST32(0x060FB85C, LD32(0x060FB864) + VDP2_VRAM_B1);
            }
        }
    } else if (mode == 4 && LD32(0x060FB868)) {
        ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
        ST16(0x060FAA56, LDU16(0x060FAA56) | 0x300);
        ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM_B1);
    }

    if (LD32(0x060FB860))
        return;
    if ((LD8(cfg + 14) & 255) == 1 && LD32(0x060FB85C) == 0 && GCALL0(0x0609C062) == 1) {
        ST16(0x060FA9AE, LDU16(0x060FA9AE) | 0x8000);
        ST32(0x060FB85C, 0x25F00800);
        return;
    }
    if (LD32(0x060FB85C)) {
        if (LD8(0x060FB871)) {
            if (LD32(0x060FB868) == 0)
                ST32(0x060FB868, LD32(0x060FB864) + 0x400);
            if (LD32(0x060FB864) == 0)
                ST32(0x060FB864, -1);
            ST32(0x060FB860, LD32(0x060FB868) + LD32(0x060FB85C));
            ST16(0x060FAA56, (LDU16(0x060FAA56) & 255) | (LDU16(0x060FAA56) << 8));
            if (sel == 1) {
                POLL();
                ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFFC);
            } else if (sel == 2) {
                POLL();
                ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFF3);
            } else if (sel == 3) {
                POLL();
                ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFFCF);
            } else if (sel == 4) {
                POLL();
                ST16(0x060FA9AE, LDU16(0x060FA9AE) & 0xFF3F);
            }
        }
        return;
    }
    if (LD32(0x060FB864) && LD8(0x060FB870)) {
        ST16(0x060FAA56, LDU16(0x060FAA56) & 0xFF00);
        ST16(0x060FAA56, LDU16(0x060FAA56) | (DIVS(LD32(0x060FB864), 0x00020000) & 0xFFFF));
        ST32(0x060FB85C, LD32(0x060FB864) + VDP2_VRAM);
    }
    if (LD32(0x060FB868) && LD8(0x060FB871)) {
        ST16(0x060FAA56, LDU16(0x060FAA56) & 255);
        ST16(0x060FAA56, LDU16(0x060FAA56) | ((DIVS(LD32(0x060FB868), 0x00020000) & 0xFFFF) << 8));
        ST32(0x060FB860, LD32(0x060FB868) + VDP2_VRAM);
    }
}

void f0609A464(gaddr p)
{
    int i = 0;

    ST8(p, 0);
    ST8(p + 1, 0);
    ST8(p + 2, 0);
    ST8(p + 3, 0);
    ST8(p + 4, 0);
    ST8(p + 5, 0);
    ST8(p + 6, 0);
    ST8(p + 8, 0);
    ST8(p + 7, 0);
    ST16(p + 10, 0);
    do {
        ST32(p + 12 + i * 4, 0);
    } while (AGAIN(++i < 16));
}

#define SETF(p, keep, bits) ST16((p), (LDU16(p) & (keep)) | (bits))
#define PACK_SIZE(p) ST16((p), (LDU16(d + 10) & 0x3FFF) | ((LDU8(d + 2) << 15) & 0x8000) | top)

static void fill_pairs(gaddr d, gaddr dst, int n, int divisor)
{
    int i = 0;
    int low;
    int high;

    if ((unsigned short)n == 0) {
        return;
    }
    do {
        low = DIVU(LD32(d + 12 + (unsigned short)i * 8) + 0xDA200000, divisor) & 63;
        high = DIVU(LD32(d + 16 + (unsigned short)i * 8) + 0xDA200000, divisor) & 63;
        ST16(dst + (unsigned short)i * 2, low | ((high << 8) & 0x3F00));
    } while (AGAIN((unsigned short)++i < (unsigned short)n));
}

/* A mode with no case, or mode 2 when the checks fail, runs the tail with dest, dest1, shift and n as they were on entry. */
void f0609A4AC(int mode, gaddr d)
{
    int top = (LDU8(d + 8) << 14) & 0x4000;
    gaddr dest = mode;
    gaddr dest1 = 12;
    gaddr dest2 = 0;
    int shift = top;
    int n = 0x060FA9A0;
    int w;
    int out;
    int nibble;

    switch ((unsigned short)mode) {
    case 1:
        POLL();
        SETF(0x060FA9C0, 0xFFEF, (LDU8(d) << 4) & 16);
        SETF(0x060FA9CA, 0xFEFF, (LDU8(d + 1) << 8) & 0x100);
        PACK_SIZE(0x060FA9D8);
        SETF(0x060FA9CA, 0xFBFF, (LDU8(d + 4) << 10) & 0x400);
        SETF(0x060FA9CA, 0x8FFF, (LDU8(d + 5) << 12) & 0x7000);
        SETF(0x060FA9CA, 0xFDFF, (LDU8(d + 6) << 9) & 0x200);
        n = 8;
        if (LDU8(0x060FB870) == 1 && LDU8(0x060FB871) == 1) {
            SETF(0x060FA9DE, 0xFFF0, 0);
            dest = 0x060FA9DE;
            shift = 0;
            dest1 = 0x060FA9F0;
            dest2 = 0x060FAA00;
            SETF(0x060FA9DA, 0xFCFF, ((LDU8(d + 3) << 8) & 0x300) | ((LDU8(d + 3) << 12) & 0x3000));
            SETF(0x060FA9DA, 0x33FF, ((LDU8(d + 7) << 10) & 0xC00) | ((LDU8(d + 7) << 14) & 0xC000));
        } else if (LDU8(0x060FB870) == 1) {
            SETF(0x060FA9DE, 0xFFF0, 0);
            dest = 0x060FA9DE;
            shift = 0;
            dest1 = 0x060FA9F0;
            SETF(0x060FA9DA, 0xFCFF, (LDU8(d + 3) << 8) & 0x300);
            SETF(0x060FA9DA, 0xF3FF, (LDU8(d + 7) << 10) & 0xC00);
        } else if (LDU8(0x060FB871) == 1) {
            SETF(0x060FA9DE, 0xFF0F, 0);
            dest = 0x060FA9DE;
            shift = 4;
            dest1 = 0x060FAA00;
            SETF(0x060FA9DA, 0xCFFF, (LDU8(d + 3) << 12) & 0x3000);
            SETF(0x060FA9DA, 0x3FFF, (LDU8(d + 7) << 14) & 0xC000);
        }
        break;
    case 2:
        POLL();
        if (LDU8(0x060FB870) == 1 && LDU8(0x060FB871) == 2) {
            SETF(0x060FA9C0, 0xFFDF, 0);
            if (LDU8(d) != 0) {
                ST16(0x060FA9C0, LDU16(0x060FA9C0) | 32);
            }
            SETF(0x060FA9C8, 0xFFFE, LDU8(d + 1) & 1);
            PACK_SIZE(0x060FA9D0);
            SETF(0x060FA9DA, 0xCFFF, (LDU8(d + 3) << 12) & 0x3000);
            SETF(0x060FA9DA, 0x3FFF, (LDU8(d + 7) << 14) & 0xC000);
            SETF(0x060FA9C8, 0xFF8F, (LDU8(d + 5) << 4) & 112);
            SETF(0x060FA9C8, 0xFFFD, 0);
            n = 8;
            SETF(0x060FA9DE, 0xFF0F, 0);
            dest = 0x060FA9DE;
            shift = 4;
            dest1 = 0x060FAA00;
        }
        break;
    case 4:
        POLL();
        SETF(0x060FA9C0, 0xFFFE, LDU8(d) & 1);
        SETF(0x060FA9C8, 0xFFFE, LDU8(d + 1) & 1);
        PACK_SIZE(0x060FA9D0);
        SETF(0x060FA9DA, 0xFFFC, LDU8(d + 3) & 3);
        SETF(0x060FA9C8, 0xFFF3, (LDU8(d + 4) << 2) & 12);
        SETF(0x060FA9C8, 0xFF8F, (LDU8(d + 5) << 4) & 112);
        SETF(0x060FA9C8, 0xFFFD, (LDU8(d + 6) << 1) & 2);
        SETF(0x060FA9DC, 0xFFF0, 0);
        dest = 0x060FA9DC;
        shift = 0;
        dest1 = 0x060FA9E0;
        n = 2;
        break;
    case 8:
        POLL();
        SETF(0x060FA9C0, 0xFFFD, (LDU8(d) << 1) & 2);
        SETF(0x060FA9C8, 0xFEFF, (LDU8(d + 1) << 8) & 0x100);
        PACK_SIZE(0x060FA9D2);
        SETF(0x060FA9DA, 0xFFF3, (LDU8(d + 3) << 2) & 12);
        SETF(0x060FA9C8, 0xF3FF, (LDU8(d + 4) << 10) & 0xC00);
        SETF(0x060FA9C8, 0xCFFF, (LDU8(d + 5) << 12) & 0x3000);
        SETF(0x060FA9C8, 0xFDFF, (LDU8(d + 6) << 9) & 0x200);
        SETF(0x060FA9DC, 0xFF0F, 0);
        dest = 0x060FA9DC;
        shift = 4;
        dest1 = 0x060FA9E4;
        n = 2;
        break;
    case 16:
        POLL();
        SETF(0x060FA9C0, 0xFFFB, (LDU8(d) << 2) & 4);
        SETF(0x060FA9CA, 0xFFFE, LDU8(d + 1) & 1);
        PACK_SIZE(0x060FA9D4);
        SETF(0x060FA9DA, 0xFFCF, (LDU8(d + 3) << 4) & 48);
        SETF(0x060FA9CA, 0xFFFD, (LDU8(d + 5) << 1) & 2);
        SETF(0x060FA9DC, 0xF0FF, 0);
        dest = 0x060FA9DC;
        shift = 8;
        dest1 = 0x060FA9E8;
        n = 2;
        break;
    case 32:
        POLL();
        SETF(0x060FA9C0, 0xFFF7, (LDU8(d) << 3) & 8);
        SETF(0x060FA9CA, 0xFFEF, (LDU8(d + 1) << 4) & 16);
        PACK_SIZE(0x060FA9D6);
        SETF(0x060FA9DA, 0xFF3F, (LDU8(d + 3) << 6) & 192);
        SETF(0x060FA9CA, 0xFFDF, (LDU8(d + 5) << 5) & 32);
        SETF(0x060FA9DC, 0x0FFF, 0);
        dest = 0x060FA9DC;
        shift = 12;
        dest1 = 0x060FA9EC;
        n = 2;
        break;
    }
    if (LDU8(d + 6) == 1) {
        w = (unsigned short)(((unsigned int)(LD32(d + 12) + 0xDA200000) >> 17) & 7);
        out = SHL(w, (unsigned short)shift);
    } else {
        if (LDU8(d + 2) == 1) {
            w = LDU8(d + 1) == 0 ? 0x2000 : 0x800;
        } else {
            w = LDU8(d + 1) == 0 ? 0x4000 : 0x1000;
        }
        out = SHL((unsigned short)((DIVU(LD32(d + 12) + 0xDA200000, w) & 0x1C0) >> 6), (unsigned short)shift);
    }
    ST16(dest, LDU16(dest) | out);
    fill_pairs(d, dest1, n, w);
    if (dest2 != 0) {
        nibble = LDU16(dest) & 15;
        ST16(dest, nibble);
        ST16(dest, nibble | (nibble << 4));
        fill_pairs(d, dest2, n, w);
    }
    if (LDU16(0x060BB8FC) == 0) {
        ST16(0x060BB8FC, 1);
    }
}

void f0609AFCC(gaddr src)
{
    int i = 0;

    do {
        ST16(0x060FA9B0 + i * 2, LD16(src + i * 2));
    } while (AGAIN(++i < 8));
}

void f0609AFF4(void)
{
    int i;

    GCALL0(0x0609DA54);
    ST32(0x060FB878, 0);
    ST32(0x060FB87C, 0);
    ST32(0x060FB880, 0);
    ST32(0x060FB884, 0);
    ST32(0x060FB890, 0);
    ST32(0x060FB894, 0);
    ST16(0x060FB858, 0);
    ST16(0x060FB85A, 0);
    ST16(0x060FB86C, 0);
    ST16(0x060FB86E, 0);
    ST32(0x060FB85C, 0);
    ST32(0x060FB860, 0);
    ST32(0x060FB864, 0);
    ST32(0x060FB868, 0);
    GCALL0(0x0609C010);
    ST32(0x060FA99C, VDP2_TVMD);
    ST16(0x060FA9A0, 0x8000);
    ST16(0x060FA9A2, 0);
    ST16(0x060FA9A6, 0);
    ST16(0x060FA9AC, 0);
    ST16(0x060FA9AE, 0x8000 >> 2);
    i = 0;
    do {
        ST16(0x060FA9B0 + i * 2, 0xFFFF);
    } while (AGAIN(++i < 8));
    for (i = 0; i < 4; i++)
        ST16(0x060FA9C0 + i * 2, 0);
    for (i = 0; i < 12; i++)
        ST16(0x060FA9C8 + i * 2, 0);
    i = 0;
    do {
        ST16(0x060FA9E0 + i * 2, 0);
    } while (AGAIN(++i < 8));
    i = 0;
    do {
        ST16(0x060FA9F0 + i * 2, 0);
    } while (AGAIN(++i < 16));
    ST32(0x060FAA10, 0);
    ST32(0x060FAA14, 0);
    ST32(0x060FAA18, 0x00010000);
    ST32(0x060FAA1C, 0x00010000);
    ST32(0x060FAA20, 0);
    ST32(0x060FAA24, 0);
    ST32(0x060FAA28, 0x00010000);
    ST32(0x060FAA2C, 0x00010000);
    for (i = 0; i < 6; i++)
        ST16(0x060FAA30 + i * 2, 0);
    ST32(0x060FAA3C, 0);
    ST32(0x060FAA40, 0);
    ST32(0x060FAA44, 0);
    ST32(0x060FAA48, 0);
    ST32(0x060FAA4C, 0);
    for (i = 0; i < 6; i++)
        ST16(0x060FAA50 + i * 2, 0);
    ST32(0x060FAA5C, 0);
    for (i = 0; i < 12; i++)
        ST16(0x060FAA60 + i * 2, 0);
    ST32(0x060FAA78, 0);
    ST32(0x060FAA7C, 0);
    if (!LDU16(0x060BB8FC))
        ST16(0x060BB8FC, 1);
}

int f0609B336(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), R(14));
    r14 = 0x060FB890;
    r7 = 0x060FAA10;
    r0 = LD32(0x060BB8F8);
    if (r0 == 1) {
        POLL();
        r2 = LD32(0x060FAAC4);
        ST32(0x060FAAC4, (r2 + r4));
        r3 = LD32(0x060FAAC8);
        ST32(0x060FAAC8, (r3 + r5));
        r0 = LD32(0x060FB85C);
        if ((r0 & r0) == 0) {
            ST32(r14, 0);
        } else {
            r0 = LD32(0x060FB864);
            if ((r0 & r0) == 0) {
                r3 = LD32(r14);
                ST32(r14, (r3 + r6));
            } else {
                r0 = LD32(0x060FB888);
                if (!((r0 & r0) == 0)) {
                    ST32(r14, 0);
                } else {
                    r3 = LD32(r14);
                    ST32(r14, (r3 + r6));
                }
            }
        }
        r0 = LD32(r14);
        if ((r0 & r0) == 0) {
            SETR(14, LD32((sp - 4)));
            return r0;
        } else {
            SETR(14, LD32((sp - 4)));
            UNFRAME(sp);
            SETSP(sp);
            r0 = GJUMP3(0x060A93DC, 0, 0, 0);
            return r0;
        }
    } else {
        if (r0 == 2) {
            POLL();
            r2 = LD32(0x060FAB44);
            ST32(0x060FAB44, (r2 + r4));
            r3 = LD32(0x060FAB48);
            ST32(0x060FAB48, (r3 + r5));
            r0 = LD32(0x060FB860);
            if ((r0 & r0) == 0) {
                ST32(r14 + 4, 0);
            } else {
                r0 = LD32(0x060FB868);
                if ((r0 & r0) == 0) {
                    r3 = LD32(r14 + 4);
                    ST32(r14 + 4, (r3 + r6));
                } else {
                    r0 = LD32(0x060FB88C);
                    if (!((r0 & r0) == 0)) {
                        ST32(r14 + 4, 0);
                    } else {
                        r3 = LD32(r14 + 4);
                        ST32(r14 + 4, (r3 + r6));
                    }
                }
            }
            r0 = LD32(r14 + 4);
            if ((r0 & r0) == 0) {
                SETR(14, LD32((sp - 4)));
                return r0;
            } else {
                SETR(14, LD32((sp - 4)));
                UNFRAME(sp);
                SETSP(sp);
                r0 = GJUMP3(0x060A93DC, 0, 0, 0);
                return r0;
            }
        } else {
            if (!(r0 == 4)) {
                if (!(r0 == 8)) {
                    if (r0 == 16) {
                        POLL();
                        r2 = LD16(32 + r7);
                        ST16(32 + r7, (r2 + ((short)((int)((unsigned)r4 >> 16)))));
                        r0 = 34;
                        r3 = LD16(34 + r7);
                        ST16(34 + r7, (r3 + ((short)((int)((unsigned)r5 >> 16)))));
                    } else {
                        if (r0 == 32) {
                            POLL();
                            r2 = LD16(36 + r7);
                            ST16(36 + r7, (r2 + ((short)((int)((unsigned)r4 >> 16)))));
                            r0 = 38;
                            r3 = LD16(38 + r7);
                            ST16(38 + r7, (r3 + ((short)((int)((unsigned)r5 >> 16)))));
                        }
                    }
                } else {
                    POLL();
                    r2 = LD32(r7 + 16);
                    ST32(r7 + 16, (r2 + r4));
                    r3 = LD32(r7 + 20);
                    ST32(r7 + 20, (r3 + r5));
                }
            } else {
                POLL();
                r2 = LD32(r7);
                ST32(r7, (r2 + r4));
                r3 = LD32(r7 + 4);
                ST32(r7 + 4, (r3 + r5));
            }
            SETR(14, LD32((sp - 4)));
            return r0;
        }
    }
}

int f0609B488(int r4, int r5, int r6, int r7)
{
    int r0, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    r9 = 0x00FF0000;
    r10 = 0x060980C8;
    r11 = 0x4000;
    r12 = 0x00010000;
    r14 = r4;
    r13 = r5;
    r0 = LD32(0x060BB8F8);
    if (r0 == 1) {
        POLL();
        SETSP((sp - 28));
        r0 = GCALL4(r10, r12, r14, r6, r7);
        r14 = r0;
        SETSP((sp - 28));
        r0 = GCALL2(r10, r12, r13);
        r13 = r0;
    } else {
        if (r0 == 2) {
            POLL();
            SETSP((sp - 28));
            r0 = GCALL4(r10, r12, r14, r6, r7);
            r14 = r0;
            SETSP((sp - 28));
            r0 = GCALL2(r10, r12, r13);
            r13 = r0;
        } else {
            if (r0 == 4) {
                POLL();
                if (!(r14 > r9)) {
                    if (r14 >= r11) {
                        if ((r14 & r14) == 0) {
                            r14 = r12;
                        }
                    } else {
                        r14 = r11;
                    }
                } else {
                    r14 = r9;
                }
                if (!(r13 > r9)) {
                    if (r13 >= r11) {
                        if ((r13 & r13) == 0) {
                            r13 = r12;
                        }
                    } else {
                        r13 = r11;
                    }
                } else {
                    r13 = r9;
                }
                SETSP((sp - 28));
                r0 = GCALL4(r10, r12, r14, r6, r7);
                r14 = r0;
                SETSP((sp - 28));
                r0 = GCALL2(r10, r12, r13);
                r13 = r0;
            } else {
                if (r0 == 8) {
                    POLL();
                    if (!(r14 > r9)) {
                        if (r14 >= r11) {
                            if ((r14 & r14) == 0) {
                                r14 = r12;
                            }
                        } else {
                            r14 = r11;
                        }
                    } else {
                        r14 = r9;
                    }
                    if (!(r13 > r9)) {
                        if (r13 >= r11) {
                            if ((r13 & r13) == 0) {
                                r13 = r12;
                            }
                        } else {
                            r13 = r11;
                        }
                    } else {
                        r13 = r9;
                    }
                    SETSP((sp - 28));
                    r0 = GCALL4(r10, r12, r14, r6, r7);
                    r14 = r0;
                    SETSP((sp - 28));
                    r0 = GCALL2(r10, r12, r13);
                    r13 = r0;
                }
            }
        }
    }
    r6 = 0x060FAA50;
    r5 = 0x060FAA80;
    r4 = 0x060FAA10;
    r0 = LD32(0x060BB8F8);
    if (r0 == 1) {
        POLL();
        r4 = r5;
        ST32(76 + r4, r14);
        ST32(80 + r4, r13);
        r0 = LD16(r6 + 4);
        r0 = r0 & 0xFFFF;
        if ((r0 & 255) == 0) {
            SETPR(LD32((sp - 28)));
            SETR(9, LD32((sp - 24)));
            SETR(10, LD32((sp - 20)));
            SETR(11, LD32((sp - 16)));
            SETR(12, LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        } else {
            SETPR(LD32((sp - 28)));
            SETR(9, LD32((sp - 24)));
            SETR(10, LD32((sp - 20)));
            SETR(11, LD32((sp - 16)));
            SETR(12, LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            UNFRAME(sp);
            SETSP(sp);
            r0 = GJUMP3(0x060A93DC, 0, 0, 0);
            return r0;
        }
    } else {
        if (r0 == 2) {
            POLL();
            r4 = 128 + r5;
            ST32(76 + r4, r14);
            ST32(80 + r4, r13);
            r0 = LD16(r6 + 4);
            if ((((r0 & 0xFFFF) & 0xFF00) & ((r0 & 0xFFFF) & 0xFF00)) == 0) {
                SETPR(LD32((sp - 28)));
                SETR(9, LD32((sp - 24)));
                SETR(10, LD32((sp - 20)));
                SETR(11, LD32((sp - 16)));
                SETR(12, LD32((sp - 12)));
                SETR(13, LD32((sp - 8)));
                SETR(14, LD32((sp - 4)));
                return r0;
            } else {
                SETPR(LD32((sp - 28)));
                SETR(9, LD32((sp - 24)));
                SETR(10, LD32((sp - 20)));
                SETR(11, LD32((sp - 16)));
                SETR(12, LD32((sp - 12)));
                SETR(13, LD32((sp - 8)));
                SETR(14, LD32((sp - 4)));
                UNFRAME(sp);
                SETSP(sp);
                r0 = GJUMP3(0x060A93DC, 0, 0, 0);
                return r0;
            }
        } else {
            if (r0 == 4) {
                POLL();
                ST32(r4 + 8, r14);
                ST32(r4 + 12, r13);
            } else {
                if (r0 == 8) {
                    POLL();
                    ST32(r4 + 24, r14);
                    ST32(r4 + 28, r13);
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
    }
}

void f0609B5B4(void)
{
    if (LDU16(0x060FB858) && LD32(0x060FB85C)) {
        GCALL3(0x0609B734, LD32(0x060FB85C), 0x060FAB80, LD32(0x060FB850) << 1);
        ST16(0x060FB858, 0);
    }
    if (LDU16(0x060FB85A) && LD32(0x060FB860)) {
        GCALL3(0x0609B734, LD32(0x060FB860), 0x060FB1E8, LD32(0x060FB854) << 1);
        ST16(0x060FB85A, 0);
    }
    if (LDU16(0x060BB902) == 1) {
        POLL();
        GCALL3(0x0609B734, LD32(0x060FB874), 0x060FAA80, 128);
    } else if (LDU16(0x060BB902) == 2) {
        POLL();
        GCALL3(0x0609B734, LD32(0x060FB874), 0x060FAA80, 0x100);
    }
    GCALL3(0x0609B734, LD32(0x060FA99C), 0x060FA9A0, 40);
    GCALL3(0x0609B734, LD32(0x060FA99C) + 40, 0x060FA9C8, 72);
    GCALL3(0x0609B734, LD32(0x060FA99C) + 112, 0x060FAA10, 64);
    GCALL3(0x0609B734, LD32(0x060FA99C) + 176, 0x060FAA50, 16);
    GCALL3(0x0609B734, LD32(0x060FA99C) + 192, 0x060FAA60, 32);
}

void f0609B69A(void)
{
    if (LDU16(0x060BB8FC) == 1) {
        POLL();
        GCALL0(0x0609B5B4);
        ST16(0x060BB8FC, 0);
    } else if (LDU16(0x060BB8FC) == 2) {
        POLL();
        GCALL3(0x0609B734, LD32(0x060FA988), LD32(0x060FA98C), LDU16(0x060BB8F0) << 2);
        GCALL3(0x0609B734, LD32(0x060FA990), LD32(0x060FA994), LDU16(0x060BB8F2) << 2);
        GCALL0(0x0609B5B4);
        ST16(0x060BB8FC, 0);
    }
    GCALL0(0x0609C634);
    if (LD8(0x060FB8DC) & 128) {
        GCALL3(0x0609B734, LD32(0x060BB904), 0x060FB89C, 16);
        BITSET(0x060FB8DC, 0, 1);
    }
    if (LD8(0x060FB8DC) & 64) {
        GCALL3(0x0609B734, LD32(0x060BB908), 0x060FB8AC, 8);
        BITSET(0x060FB8DC, 0, 0x101);
    }
    if (LD8(0x060FB8DC) & 32) {
        GCALL3(0x0609B734, LD32(0x060BB90C), 0x060FB8B4, 6);
        BITSET(0x060FB8DC, 0, 0x201);
    }
    if (LD8(0x060FB8DC) & 16) {
        GCALL3(0x0609B734, LD32(0x060BB910), 0x060FB8BA, 8);
        BITSET(0x060FB8DC, 0, 0x301);
    }
    if (LD8(0x060FB8DC) & 8) {
        GCALL3(0x0609B734, LD32(0x060BB914), 0x060FB8C2, 8);
        BITSET(0x060FB8DC, 0, 0x401);
    }
    if (LD8(0x060FB8DC) & 4) {
        GCALL3(0x0609B734, LD32(0x060BB918), 0x060FB8CA, 16);
        BITSET(0x060FB8DC, 0, 0x501);
    }
}

void f0609B734(gaddr dst, gaddr src, unsigned int n)
{
    unsigned int words = n >> 1;
    unsigned int i = 0;

    if (words != 0)
        do {
            i++;
            ST16(dst, LD16(src));
            dst += 2;
            src += 2;
        } while (AGAIN(i < words));
}

void f0609B750(int mode)
{
    if ((unsigned int)mode <= 2) {
        POLL();
        ST16(0x060FA9AE, (LDU16(0x060FA9AE) & 0xFFF) | mode << 12);
    }
    if (!LDU16(0x060BB8FC))
        ST16(0x060BB8FC, 1);
}

/* Copies count halfwords, each plus a bias, to VDP2 VRAM at addr; does nothing unless count is 1 or the halfword at 060BB900. */
void f0609B8C0(unsigned int addr, unsigned short count, gaddr src)
{
    unsigned short bias = LD32(0x060FB8E0) << 8;
    gaddr dst;
    int i;

    if (count != 1 && count != LDU16(0x060BB900))
        return;
    addr &= 0x7FFFF;
    ST32(0x060FAA48, addr);
    dst = addr | VDP2_VRAM;
    if (count > 0) {
        i = 0;
        do {
            ST16(dst + i * 2, LD16(src + i * 2) + bias);
        } while (AGAIN(++i < count));
    }
    ST32(0x060FAA48, LD32(0x060FAA48) >> 1);
    if (count != 1)
        ST32(0x060FAA48, LD32(0x060FAA48) | 0x80000000);
    if (!LDU16(0x060BB8FC))
        ST16(0x060BB8FC, 1);
}

void f0609B960(int a, int b, int c)
{
    BITSET(0x060FB8DC, 1, 1);
    ST16(0x060FB89C, (LDU16(0x060FB89C) & 0xFFF0) | (a & 255));
    BITSET(0x060FB8DC, 1, 1);
    ST16(0x060FB89C, (LDU16(0x060FB89C) & 0xFFDF) | ((b & 255) << 5));
    BITSET(0x060FB8DC, 1, 1);
    ST16(0x060FB89C, (LDU16(0x060FB89C) & 0xFFEF) | ((c & 255) << 4));
}

void f0609B9E0(int row, int col, int count, gaddr src)
{
    if (GCALL0(0x0609C062) != 2) {
        gaddr dst = VDP2_CRAM + (GCALL1(0x060A8D0C, row) << 9) + (col << 1);

        if (count == 1) {
            ST16(dst, LD16(src));
        } else {
            POLL();
            GJUMP3(0x0609B734, dst, src, count << 1);
        }
    } else {
        gaddr dst = VDP2_CRAM + (GCALL1(0x060A8D0C, row) << 10) + (col << 2);

        if (count == 1) {
            ST32(dst, LD32(src));
        } else {
            POLL();
            GJUMP3(0x0609B734, dst, src, count << 2);
        }
    }
}

void f0609BA80(int mask)
{
    int i = 0;

    do {
        ST32(0x060FB8E4 + i * 4, LD32(0x060FB8E4 + i * 4) & ~mask);
    } while (AGAIN(++i < 8));
    ST32(0x060FB904, LD32(0x060FB904) & ~mask);
}

void f0609BE40(unsigned char hi, unsigned char top)
{
    ST8(0x060FB8DC, (LD8(0x060FB8DC) & 127) | 128);
    ST16(0x060FB89C, (LDU16(0x060FB89C) & 0xFFF) | top << 12);
    ST16(0x060FB89C, (LD16(0x060FB89C) & 0xF0FF) | hi << 8);
}

void f0609BE8C(int mode, int target, unsigned int steps, gaddr from)
{
    FRAME(sp, 24);
    gaddr to = LD32(sp);
    gaddr slot;
    int v;

    if (LDU8(0x060FB930) != 0)
        return;
    if (target == 0 && steps == 0)
        return;
    ST8(0x060FB930, 3);
    ST32(0x060FB908, mode);
    ST32(0x060FB90C, target);
    ST16(0x060FB91C, LD16(to) - LD16(from));
    ST16(0x060FB91E, LD16(to + 2) - LD16(from + 2));
    ST16(0x060FB920, LD16(to + 4) - LD16(from + 4));
    ST16(0x060FB922, LD16(0x060FB91C));
    ST16(0x060FB924, LD16(0x060FB91E));
    ST16(0x060FB926, LD16(0x060FB920));
    ST16(0x060FB928, LD16(to));
    ST16(0x060FB92A, LD16(to + 2));
    ST16(0x060FB92C, LD16(to + 4));
    for (slot = 0x060FB91C; slot <= 0x060FB920; slot += 2) {
        v = LD16(slot);
        if (steps == 0 || (unsigned int)(v >= 0 ? v : -v) <= steps)
            ST16(slot, v > 0 ? 1 : -1);
        else
            ST16(slot, DIVS16(v, (short)steps));
    }
    if (steps != 0)
        ST32(0x060FB90C, 0);
    ST32(0x060FB910, LD32(0x060FB90C));
}

void f0609C010(void)
{
    int i;

    GCALL0(0x0609CCDC);
    GCALL0(0x0609D24C);
    GCALL0(0x0609D328);
    GCALL0(0x0609D3B8);
    GCALL0(0x0609D494);
    GCALL0(0x0609D550);
    i = 0;
    do {
        ST32(0x060FB8E4 + i * 4, 0);
    } while (AGAIN(++i < 8));
    ST32(0x060FB904, 0);
    ST8(0x060FB930, 0);
}

int f0609C062(void)
{
    return (LDU16(0x060FA9AE) & 0x3000) >> 12;
}

int f0609C0B4(int r4, int r5)
{
    int r0, r2, r6, r7, r8, r9, r10, r11, r12, r13, r14;

    r7 = 1;
    r11 = 32;
    r9 = 64;
    r8 = 0xFF00;
    r10 = 0x060FB8C2;
    r12 = 0xFFBF;
    r13 = 0x060FB8BA;
    r14 = 0x060FB8DC;
    r6 = 0x060FB89C;
    r0 = BITSET(0x060FB8DC, 1, 1);
    r0 = LD16(0x060FB8A8);
    ST16(0x060FB8A8, (((r0 & 0xFFFF) & 0xFDFF) & 0xFFFF));
    r0 = BITSET(0x060FB8DC, 1, 1);
    r0 = LD16(0x060FB8A8);
    r0 = ((r0 & 0xFFFF) & 0xFEFF) & 0xFFFF;
    ST16(0x060FB8A8, r0);
    if (!(((0x100 & r4) & (0x100 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r2 = LD16(r13);
            ST16(r13, ((((r2 & 0xFFFF) & r8) | (r5 & 255)) & 0xFFFF));
        }
    }
    if (!(((0x200 & r4) & (0x200 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r0 = LD16(r13);
            r0 = (((r0 & 0xFFFF) & 255) | ((r5 & 255) << 8)) & 0xFFFF;
            ST16(r13, r0);
        }
    }
    if (!(((0x400 & r4) & (0x400 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r0 = LD16(r13 + 2);
            r0 = (((r0 & 0xFFFF) & r8) | (r5 & 255)) & 0xFFFF;
            ST16(r13 + 2, r0);
        }
    }
    if (!(((0x800 & r4) & (0x800 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r0 = LD16(r13 + 2);
            r0 = (((r0 & 0xFFFF) & 255) | ((r5 & 255) << 8)) & 0xFFFF;
            ST16(r13 + 2, r0);
        }
    }
    if (!(((0x1000 & r4) & (0x1000 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r0 = LD16(r13 + 4);
            r0 = (((r0 & 0xFFFF) & r8) | (r5 & 255)) & 0xFFFF;
            ST16(r13 + 4, r0);
        }
    }
    if (!(((0x2000 & r4) & (0x2000 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r0 = LD16(r13 + 4);
            r0 = (((r0 & 0xFFFF) & 255) | ((r5 & 255) << 8)) & 0xFFFF;
            ST16(r13 + 4, r0);
        }
    }
    if (!(((0x4000 & r4) & (0x4000 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r0 = LD16(r13 + 6);
            r0 = (((r0 & 0xFFFF) & r8) | (r5 & 255)) & 0xFFFF;
            ST16(r13 + 6, r0);
        }
    }
    if (!(((0x8000 & r4) & (0x8000 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r12) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & r12) | r9) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x301);
            r0 = LD16(r13 + 6);
            r0 = (((r0 & 0xFFFF) & 255) | ((r5 & 255) << 8)) & 0xFFFF;
            ST16(r13 + 6, r0);
        }
    }
    if (!(((4 & r4) & (4 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & 0xFFFE) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, ((((r0 & 0xFFFF) & 0xFFFE) | r7) & 0xFFFF));
            r0 = BITSET(r14, r7, 0x401);
            r2 = LD16(r10);
            ST16(r10, ((((r2 & 0xFFFF) & r8) | (r5 & 255)) & 0xFFFF));
        }
    } else {
        if (!(((2 & r4) & (2 & r4)) == 0)) {
            if ((r5 & 255) >= r11) {
                r0 = BITSET(r14, r7, 1);
                r0 = LD16(r6 + 12);
                r0 = ((r0 & 0xFFFF) & 0xFFFE) & 0xFFFF;
                ST16(r6 + 12, r0);
            } else {
                r0 = BITSET(r14, r7, 1);
                r0 = LD16(r6 + 12);
                ST16(r6 + 12, ((((r0 & 0xFFFF) & 0xFFFE) | r7) & 0xFFFF));
                r0 = BITSET(r14, r7, 0x401);
                r2 = LD16(r10);
                ST16(r10, ((((r2 & 0xFFFF) & r8) | (r5 & 255)) & 0xFFFF));
            }
        }
    }
    if (!(((8 & r4) & (8 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & 0xFFFD) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, (((r0 & 0xFFFF) & 0xFFFD) | 2));
            r0 = BITSET(r14, r7, 0x401);
            r0 = LD16(r10);
            r0 = (((r0 & 0xFFFF) & 255) | ((r5 & 255) << 8)) & 0xFFFF;
            ST16(r10, r0);
        }
    } else {
        if (!(((128 & r4) & (128 & r4)) == 0)) {
            if ((r5 & 255) >= r11) {
                r0 = BITSET(r14, r7, 1);
                r0 = LD16(r6 + 12);
                r0 = ((r0 & 0xFFFF) & 0xFFFD) & 0xFFFF;
                ST16(r6 + 12, r0);
            } else {
                r0 = BITSET(r14, r7, 1);
                r0 = LD16(r6 + 12);
                ST16(r6 + 12, (((r0 & 0xFFFF) & 0xFFFD) | 2));
                r0 = BITSET(r14, r7, 0x401);
                r0 = LD16(r10);
                r0 = (((r0 & 0xFFFF) & 255) | ((r5 & 255) << 8)) & 0xFFFF;
                ST16(r10, r0);
            }
        }
    }
    if (!(((16 & r4) & (16 & r4)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & 0xFFFB) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, (((r0 & 0xFFFF) & 0xFFFB) | 4));
            r0 = BITSET(r14, r7, 0x401);
            r0 = LD16(r10 + 2);
            r0 = (((r0 & 0xFFFF) & r8) | (r5 & 255)) & 0xFFFF;
            ST16(r10 + 2, r0);
        }
    }
    if (!(((r4 & r11) & (r4 & r11)) == 0)) {
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & 0xFFF7) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, (((r0 & 0xFFFF) & 0xFFF7) | 8));
            r0 = BITSET(r14, r7, 0x401);
            r0 = LD16(r10 + 2);
            r0 = (((r0 & 0xFFFF) & 255) | ((r5 & 255) << 8)) & 0xFFFF;
            ST16(r10 + 2, r0);
        }
    }
    if (!(((r4 & r7) & (r4 & r7)) == 0)) {
        r4 = 0xFFEF;
        if ((r5 & 255) >= r11) {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            r0 = ((r0 & 0xFFFF) & r4) & 0xFFFF;
            ST16(r6 + 12, r0);
        } else {
            r0 = BITSET(r14, r7, 1);
            r0 = LD16(r6 + 12);
            ST16(r6 + 12, (((r0 & 0xFFFF) & r4) | 16));
            r0 = BITSET(r14, r7, 0x401);
            r0 = r5 & 255;
            ST16(r10 + 4, r0);
        }
    }
    return r0;
}

void f0609CBF8(int second, short a, short b, short c)
{
    gaddr lane = second ? 0x060FB8D4 : 0x060FB8CE;

    LATCH(0x501);
    ST16(lane, (LDU16(lane) & 0x1FF) + a);
    LATCH(0x501);
    ST16(lane + 2, (LDU16(lane + 2) & 0x1FF) + b);
    LATCH(0x501);
    ST16(lane + 4, (LDU16(lane + 4) & 0x1FF) + c);
}

void f0609CCDC(void)
{
    int bit;
    int pass;

    SET_FIELD(1, 0x060FB89C, 0xFFF, 0x3000);
    MASK(1, 0x060FB8A8, 0xFFBF);
    SET_FIELD(1, 0x060FB89C, 0xFFDF, 32);
    MASK(1, 0x060FB89C, 0xFFEF);
    SET_FIELD(1, 0x060FB89C, 0xFFF0, 7);
    for (pass = 0; pass < 2; pass++) {
        MASK(1, 0x060FB8A0, 0xFFF0);
        MASK(1, 0x060FB8A0, 0xFF0F);
        MASK(1, 0x060FB8A0, 0xF0FF);
        MASK(1, 0x060FB8A0, 0x0FFF);
        MASK(1, 0x060FB8A2, 0xFFF0);
        MASK(1, 0x060FB8A2, 0xFF0F);
    }
    for (bit = 1; bit <= 0x20; bit <<= 1)
        MASK(1, 0x060FB8A4, ~bit);
    MASK_FIELDS(0x060FB8A6);
    MASK(1, 0x060FB8A8, 0x7FFF);
    MASK(1, 0x060FB8A8, 0x8FFF);
    MASK(1, 0x060FB8A8, 0xFBFF);
    MASK(1, 0x060FB8A8, 0xFDFF);
    SET_FIELD(1, 0x060FB8A8, 0xFEFF, 0x100);
    MASK(1, 0x060FB8A8, 0xFFBF);
    for (bit = 0x20; bit >= 1; bit >>= 1)
        MASK(1, 0x060FB8A8, ~bit);
    MASK_FIELDS(0x060FB8AA);
    for (bit = 1; bit <= 0x20; bit <<= 1)
        MASK(1, 0x060FB89E, ~bit);
    MASK(1, 0x060FB89E, 0xFEFF);
    LATCH(1);
}

void f0609D24C(void)
{
    gaddr reg;

    for (reg = 0x060FB8AC; reg <= 0x060FB8B2; reg += 2) {
        MASK(0x101, reg, 0xFFF0);
        MASK(0x101, reg, 0xF0FF);
    }
    LATCH(0x101);
}

void f0609D328(void)
{
    SET_FIELD(0x201, 0x060FB8B4, 0xFF00, 3);
    SET_FIELD(0x201, 0x060FB8B4, 255, 0x200);
    SET_FIELD(0x201, 0x060FB8B6, 0xFF00, 1);
    MASK(0x201, 0x060FB8B6, 255);
    LATCH(0x201);
    ST16(0x060FB8B8, 4);
    LATCH(0x201);
}

void f0609D3B8(void)
{
    gaddr reg;

    for (reg = 0x060FB8BA; reg <= 0x060FB8BE; reg += 2) {
        MASK(0x301, reg, 0xFF00);
        MASK(0x301, reg, 255);
    }
    MASK(0x301, 0x060FB8C0, 0xFF00);
    MASK(0x301, 0x060FB8BE, 255);
    LATCH(0x301);
}

void f0609D494(void)
{
    MASK(0x401, 0x060FB8C2, 0xFF00);
    MASK(0x401, 0x060FB8C2, 255);
    MASK(0x401, 0x060FB8C4, 0xFF00);
    MASK(0x401, 0x060FB8C4, 255);
    LATCH(0x401);
    ST16(0x060FB8C6, 0);
    MASK(0x401, 0x060FB8C8, 0xFF00);
    MASK(0x401, 0x060FB8C8, 255);
    LATCH(0x401);
}

void f0609D550(void)
{
    gaddr reg;
    int bit;

    for (bit = 1; bit <= 0x40; bit <<= 1)
        MASK(0x501, 0x060FB8CA, ~bit);
    for (bit = 1; bit <= 0x40; bit <<= 1)
        MASK(0x501, 0x060FB8CC, ~bit);
    for (reg = 0x060FB8CE; reg <= 0x060FB8D8; reg += 2) {
        LATCH(0x501);
        ST16(reg, 0);
    }
    LATCH(0x501);
}

void f0609D730(int mask)
{
    int bit;

    MASK(1, 0x060FB89E, 0xFEFF);
    for (bit = 1; bit <= 0x20; bit <<= 1)
        MASK(1, 0x060FB89E, ~bit);
    if (mask == 0)
        return;
    SET_FIELD(1, 0x060FB89E, 0xFEFF, 0x100);
    if (mask & 4)
        SET_FIELD(1, 0x060FB89E, 0xFFFE, 1);
    if (mask & 2)
        SET_FIELD(1, 0x060FB89E, 0xFFFE, 1);
    if (mask & 8)
        SET_FIELD(1, 0x060FB89E, 0xFFFD, 2);
    if (mask & 128)
        SET_FIELD(1, 0x060FB89E, 0xFFFD, 2);
    if (mask & 16)
        SET_FIELD(1, 0x060FB89E, 0xFFFB, 4);
    if (mask & 32)
        SET_FIELD(1, 0x060FB89E, 0xFFF7, 8);
    if (mask & 1)
        SET_FIELD(1, 0x060FB89E, 0xFFEF, 16);
    if (mask & 0x00080000)
        SET_FIELD(1, 0x060FB89E, 0xFFDF, 32);
}

void f0609D96C(unsigned short mode)
{
    int state, flag, index;

    if (mode == 0xFFFF) {
        state = 2;
        flag = 0;
        index = mode;
    } else if (mode == 0xFFFE) {
        state = 3;
        flag = 0;
        index = mode;
    } else {
        flag = !(mode & 0x8000);
        index = mode & 0x7FFF;
        state = index > 1;
    }
    ST16(0x060BB91C, state);
    ST32(0x060BB920, flag);
    ST32(0x060BB924, index);
    ST16(VDP1_FBCR, state ? LDU16(0x060FBF72) | 3 : LDU16(0x060FBF72));
}

int f0609DA34(void)
{
    if (LD32(0x060BB924) != 0) {
        ST32(0x060BB92C, 1);
        do {
        } while (AGAIN(LD32(0x060BB92C) != 0));
        do {
        } while (AGAIN(LD32(0x060BB930) != 0));
    }
    return 0;
}

void f0609DA54(void)
{
    int p;

    ST16(0x060BB91C, 0);
    ST32(0x060BB920, 1);
    for (p = 0x060BB924; p <= 0x060BB934; p += 4)
        ST32(p, 0);
    ST32(0x060FBF34, 0);
}

void f0609DA9C(void)
{
    unsigned short state = LDU16(0x060BB91C);

    if (state == 2) {
        if (LD32(0x060BB92C)) {
            GCALL1(0x0609B69A, 0x060BB91C);
            ST32(0x060FBF34, 2);
        }
    } else if (state == 3) {
        if (LD32(0x060BB92C)) {
            ST16(VDP1_TVMR, LDU16(0x060FBF70) | 8);
            ST16(VDP1_FBCR, LDU16(0x060FBF72) | 3);
            GCALL3(0x0609B69A, 0x060BB91C, VDP1_FBCR, 0x060FBF72);
            ST32(0x060FBF34, 3);
        }
    } else if (state != 0) {
        ST32(0x060BB928, LD32(0x060BB928) + 1);
        if (LD32(0x060BB920) == 1 && LD32(0x060BB924) - 1 <= LD32(0x060BB928))
            ST16(VDP1_FBCR, LDU16(0x060FBF72) | 2);
        if (LD32(0x060BB924) <= LD32(0x060BB928)) {
            if (LD32(0x060BB92C)) {
                GCALL3(0x0609B69A, 0x060BB91C, VDP1_FBCR, 0x060FBF72);
                ST32(0x060FBF34, 1);
            }
            ST32(0x060BB928, 0);
        }
    } else {
        GCALL3(0x0609B69A, 0x060BB91C, VDP1_FBCR, 0x060FBF72);
        ST32(0x060BB92C, 0);
    }
}

void f0609DB80(void)
{
    int mode;

    if (LDU16(0x060FBF74)) {
        ST16(VDP1_FBCR, LDU16(0x060FBF72) | ((LD16(VDP2_TVSTAT) & 2) ? 12 : 8));
        ST32(0x060FBF34, 0);
        ST32(0x060BB92C, 0);
        return;
    }
    mode = LD32(0x060FBF34);
    if (!mode)
        return;
    if (mode == 2 && LD32(0x060BB938) && !(LDU16(VDP1_EDSR) & 2)) {
        ST32(0x060BB930, 1);
    } else {
        if (LD32(0x060FBF34) != 3)
            ST16(VDP1_FBCR, LDU16(0x060FBF72) | 3);
        else
            ST16(VDP1_TVMR, LD16(0x060FBF70));
        ST32(0x060FBF34, 0);
        ST32(0x060BB930, 0);
    }
    ST32(0x060BB92C, 0);
}

void f0609DC4C(unsigned char sel, int a, int flags, int b)
{
    FRAME(sp, 0);
    gaddr first, second;

    POLL();
    if (sel == 0) {
        ST32(0x060FAA78, 0);
        first = 0x060FAA60;
        second = 0x060FAA64;
    } else if (sel == 1) {
        ST32(0x060FAA7C, 0);
        first = 0x060FAA68;
        second = 0x060FAA6C;
    } else {
        return;
    }
    if (LDU16(0x060BB8FE) > 0x160) {
        ST16(first, LD16(sp + 2));
        ST16(second, LD16(sp + 10));
    } else {
        ST16(first, LDU16(sp + 2) << 1);
        ST16(second, LDU16(sp + 10) << 1);
    }
    ST16(first + 2, LD16(sp + 6));
    ST16(second + 2, LD16(sp + 14));
    if (sel == 0) {
        SEND_BLOCKS(a, b, flags, 1, 254, 2, 253);
    } else {
        SEND_BLOCKS(a, b, flags, 4, 251, 8, 247);
    }
}

void f0609DD9C(unsigned char sel, int a, int flags, int b)
{
    FRAME(sp, 0);
    int vram = LD32(sp);
    int start = LD32(sp + 4);
    unsigned int count = LD32(sp + 8);
    gaddr src = LD32(sp + 12);
    gaddr first, second, dst;
    unsigned int i = 0;

    POLL();
    if (sel == 0) {
        ST32(0x060FAA78, (((0xDA200000 + vram) >> 1) & 0x0007FFFE) | 0x80000000);
        first = 0x060FAA60;
        second = 0x060FAA64;
    } else if (sel == 1) {
        ST32(0x060FAA7C, (((0xDA200000 + vram) >> 1) & 0x0007FFFE) | 0x80000000);
        first = 0x060FAA68;
        second = 0x060FAA6C;
    } else {
        return;
    }
    ST16(first + 2, start);
    ST16(second + 2, start + count - 1);
    if (count != 0) {
        dst = (start << 2) + vram;
        if (LDU16(0x060BB8FE) > 0x160)
            do {
                i++;
                ST16(dst, LD16(src));
                ST16(dst + 2, LD16(src + 2));
                dst += 4;
                src += 4;
            } while (AGAIN((unsigned short)i < count));
        else
            do {
                i++;
                ST16(dst, LDU16(src) << 1);
                ST16(dst + 2, LDU16(src + 2) << 1);
                dst += 4;
                src += 4;
            } while (AGAIN((unsigned short)i < count));
    }
    if (sel == 0) {
        SEND_BLOCKS(a, b, flags, 1, 254, 2, 253);
    } else {
        SEND_BLOCKS(a, b, flags, 4, 251, 8, 247);
    }
}

void f0609DF54(int a, int flags, int b)
{
    if ((a | flags) != 0)
        GCALL5(0x060AA39C, a, flags, 0x060FAA70, 128, 127);
    if ((b | flags) != 0)
        GCALL5(0x060AA39C, b, flags, 0x060FAA70, 16, 0xEF);
    GCALL5(0x060AA39C, flags, 0xFFFEFFFF, 0x060FAA70, 32, 0xDF);
    if (flags == 0)
        SET_FIELD(1, 0x060FB89C, 0xFFEF, 0);
    else
        SET_FIELD(1, 0x060FB89C, 0xFFEF, 16);
    if (LDU16(0x060BB8FC) == 0)
        ST16(0x060BB8FC, 1);
}

void f0609E020(int sel)
{
    int field;

    MASK(1, 0x060FB8A8, 0xFBFF);
    SET_FIELD(1, 0x060FB8A8, 0x7FFF, 0x8000);
    if (sel == 1)
        field = 0x1000;
    else if (sel == 2)
        field = 0x2000;
    else if (sel == 4)
        field = 0x2000;
    else if (sel == 8)
        field = 0x4000;
    else if (sel == 16)
        field = 0x5000;
    else if (sel == 32)
        field = 0x6000;
    else if (sel == 128)
        field = 0x4000;
    else if (sel == 0x100)
        field = 0;
    else
        return;
    POLL();
    SET_FIELD(1, 0x060FB8A8, 0x8FFF, field);
}

void f0609E27E(int mode)
{
    int bit;

    POLL();
    if (mode == 1)
        bit = 4;
    else if (mode == 2 || mode == 4)
        bit = 0;
    else if (mode == 8 || mode == 128)
        bit = 1;
    else if (mode == 16)
        bit = 2;
    else if (mode == 32)
        bit = 3;
    else if (mode == 0x100)
        bit = 5;
    else
        return;
    POLL();
    LATCH(1);
    ST16(0x060FB8A4, LDU16(0x060FB8A4) | (1 << bit));
}

/* Clears the bit that flag names in the halfword at 060FB8A4. */
void f0609E282(int flag)
{
    int cleared;

    POLL();
    switch (flag) {
    case 1:
        cleared = ~0x10;
        break;
    case 2:
    case 4:
        cleared = ~0x01;
        break;
    case 8:
    case 128:
        cleared = ~0x02;
        break;
    case 16:
        cleared = ~0x04;
        break;
    case 32:
        cleared = ~0x08;
        break;
    case 256:
        cleared = ~0x20;
        break;
    default:
        return;
    }
    POLL();
    BITSET(0x060FB8DC, 1, 1);
    ST16(0x060FB8A4, LDU16(0x060FB8A4) & cleared);
}

void f0609E28C(gaddr sound)
{
    gaddr state;
    int size;

    SMPC_COMMAND(7);
    ST16(0x25B00400, 0x200);
    GCALL2(0x0609EF42, SCSP_RAM, 0xB000);
    GCALL3(0x0609F004, SCSP_RAM, LD32(sound), LDU16(sound + 4));
    ST32(0x060FBF44, LD32(SCSP_RAM + 0x400) + SCSP_RAM);
    state = LD32(SCSP_RAM + 0x404) + SCSP_RAM;
    ST32(0x060FBF48, state);
    ST32(0x060FBF38, ((LDU16(SCSP_RAM + 0x412) << 16) | LDU16(SCSP_RAM + 0x414)) + SCSP_RAM);
    ST32(0x060FBF64, state);
    ST32(0x060FBF4C, LD32(SCSP_RAM + 0x408) + SCSP_RAM);
    ST32(0x060FBF50, state + 128);
    ST32(0x060FBF5C, state + 160);
    ST32(0x060FBF60, state + 176);
    ST32(0x060FBF54, state + 144);
    ST32(0x060FBF58, state + 148);
    size = LDU16(sound + 12) << 1;
    size = size - MODS(size, 4) + 4;
    GCALL3(0x0609F004, LD32(LD32(0x060FBF44) + 8) + SCSP_RAM, LD32(sound + 8), size);
    ST32(0x060FBF40, 0);
    SMPC_COMMAND(6);
}

void f0609E3FA(int a, int b, int c, int d)
{
    FRAME(sp, 20);
    gaddr dst = sp - 16;
    gaddr header = sp - 20;

    GCALL4(0x0609EF5C, dst, header, c, d);
    GCALL3(0x0609F004, LD32(dst), a, b);
    ST32(LD32(header), LD32(LD32(header)) | 0x80000000);
}

void f0609E434(signed char sel)
{
    int i;

    if (LD32(0x060FBF40) != 0) {
        return;
    }
    ST32(0x060FBF40, 1);
    for (i = 0; i < 2; i++) {
        int n;

        if ((GCALL0(0x0609F00A) & 255) == 0) {
            ST32(0x060FBF40, 0);
            return;
        }
        ST8(LD32(0x060FBF64) + 2, sel);
        ST16(LD32(0x060FBF64), 0x800);
        while (LD16(LD32(0x060FBF64)) != 0) {
            POLL();
            for (n = 32; n != 0; n--) {
                POLL();
                (void)LD32(0);
            }
        }
    }
    ST32(0x060FBF40, 0);
}

void f0609E4E4(signed char arg)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, arg);
        ST16(LD32(0x060FBF64), 0x8200);
    }
    ST32(0x060FBF40, 0);
}

void f0609E53C(signed char arg)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, arg);
        ST16(LD32(0x060FBF64), 0x8300);
    }
    ST32(0x060FBF40, 0);
}

void f0609E586(signed char a, signed char b)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, a);
        ST8(LD32(0x060FBF64) + 3, b);
        ST16(LD32(0x060FBF64), 0x8700);
    }
    ST32(0x060FBF40, 0);
}

int f0609E5EC(signed char a, unsigned char b, signed char c)
{
    gaddr tail;
    int packed;

    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, a);
    tail = LD32(0x060FBF64) + 3;
    packed = GCALL1(0x0609EFD4, c);
    ST8(tail, (packed & 0xFFFF) | (b << 5));
    ST16(LD32(0x060FBF64), 0x8800);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609E674(gaddr dst, signed char sel)
{
    int n;

    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST16(0x25A00418, 0);
    ST8(LD32(0x060FBF64) + 2, sel);
    ST16(LD32(0x060FBF64), 0x8900);
    for (;;) {
        ST16(dst, LD16(0x25A00418));
        if (LD16(dst) != 0) {
            break;
        }
        POLL();
        for (n = 32; n != 0; n--) {
            POLL();
            (void)LD32(0);
        }
    }
    ST32(0x060FBF40, 0);
    return 0;
}

void f0609E708(void)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255)
        ST16(LD32(0x060FBF64), 0xC00);
    ST32(0x060FBF40, 0);
}

void f0609E750(void)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255)
        ST16(LD32(0x060FBF64), 0xD00);
    ST32(0x060FBF40, 0);
}

int f0609E78C(signed char a, signed char b, signed char c, signed char d)
{
    if (LD32(0x060FBF40))
        return 1;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, a);
        ST8(LD32(0x060FBF64) + 3, b);
        ST8(LD32(0x060FBF64) + 4, c);
        ST8(LD32(0x060FBF64) + 5, d);
        ST16(LD32(0x060FBF64), 0x100);
        ST32(0x060FBF40, 0);
        return 0;
    }
    ST32(0x060FBF40, 0);
    return 1;
}

void f0609E80C(signed char arg)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, arg);
        ST16(LD32(0x060FBF64), 0x200);
    }
    ST32(0x060FBF40, 0);
}

void f0609E862(signed char arg)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, arg);
        ST16(LD32(0x060FBF64), 0x300);
    }
    ST32(0x060FBF40, 0);
}

void f0609E8B8(signed char arg)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, arg);
        ST16(LD32(0x060FBF64), 0x400);
    }
    ST32(0x060FBF40, 0);
}

void f0609E902(signed char a, signed char b, signed char c)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, a);
        ST8(LD32(0x060FBF64) + 3, b);
        ST8(LD32(0x060FBF64) + 4, c);
        ST16(LD32(0x060FBF64), 0x500);
    }
    ST32(0x060FBF40, 0);
}

int f0609E972(signed char sel, short value)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, sel);
    ST8(LD32(0x060FBF64) + 4, HELPER(value >> 8));
    ST8(LD32(0x060FBF64) + 5, value);
    ST16(LD32(0x060FBF64), 0x700);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609E9E4(unsigned char a, unsigned char b, unsigned char c, unsigned char d)
{
    FRAME(sp, 0);

    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, (b << 3) | c);
    ST8(LD32(0x060FBF64) + 3, (a << 5) | d);
    ST8(LD32(0x060FBF64) + 4, LD8(sp + 3));
    ST8(LD32(0x060FBF64) + 5, LD8(sp + 7));
    ST16(LD32(0x060FBF64), 0x900);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609EA86(signed char a, signed char b, signed char c)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, a);
    ST8(LD32(0x060FBF64) + 3, b | c);
    ST16(LD32(0x060FBF64), 0xE00);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609EAF8(gaddr p, gaddr q)
{
    gaddr tail;
    int packed;

    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, LDU8(p) | LDU8(q));
    tail = LD32(0x060FBF64) + 3;
    packed = GCALL1(0x0609EFD4, LD8(q + 2));
    ST8(tail, (LDU8(q + 1) << 5) | (packed & 0xFFFF));
    ST8(LD32(0x060FBF64) + 4, LDU16(p + 2) >> 8);
    ST8(LD32(0x060FBF64) + 5, LD16(p + 2));
    ST8(LD32(0x060FBF64) + 6, LDU16(p + 4) >> 8);
    ST8(LD32(0x060FBF64) + 7, LD16(p + 4));
    ST8(LD32(0x060FBF64) + 8, LDU16(q + 4) >> 8);
    ST8(LD32(0x060FBF64) + 9, LD16(q + 4));
    ST8(LD32(0x060FBF64) + 10, (LDU8(q + 6) << 3) | LDU8(q + 7));
    ST8(LD32(0x060FBF64) + 11, (LDU8(q + 8) << 3) | LDU8(q + 9));
    ST8(LD32(0x060FBF64) + 13, 0);
    ST16(LD32(0x060FBF64), 0x8500);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609EC08(signed char sel)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, sel);
    ST16(LD32(0x060FBF64), 0x8600);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609EC5E(gaddr p)
{
    gaddr tail;
    int packed;

    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, LD8(p));
    tail = LD32(0x060FBF64) + 3;
    packed = GCALL1(0x0609EFD4, LD8(p + 2));
    ST8(tail, (LDU8(p + 1) << 5) | (packed & 0xFFFF));
    ST8(LD32(0x060FBF64) + 4, LDU16(p + 4) >> 8);
    ST8(LD32(0x060FBF64) + 5, LD16(p + 4));
    ST8(LD32(0x060FBF64) + 6, (LDU8(p + 6) << 3) | LDU8(p + 7));
    ST8(LD32(0x060FBF64) + 7, (LDU8(p + 8) << 3) | LDU8(p + 9));
    ST16(LD32(0x060FBF64), 0x8A00);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609ED2C(void)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST16(LD32(0x060FBF64), 0xA00);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609ED78(void)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST16(LD32(0x060FBF64), 0xB00);
    ST32(0x060FBF40, 0);
    return 0;
}

void f0609EDB4(signed char a, signed char b)
{
    if (LD32(0x060FBF40))
        return;
    ST32(0x060FBF40, 1);
    if (GCALL0(0x0609F00A) & 255) {
        ST8(LD32(0x060FBF64) + 2, (a & 255) << 5);
        ST8(LD32(0x060FBF64) + 3, (b & 255) << 5);
        ST16(LD32(0x060FBF64), 0x8000);
    }
    ST32(0x060FBF40, 0);
}

int f0609EE2A(signed char a, signed char b)
{
    gaddr p;

    if (LD32(0x060FBF40))
        return 1;
    ST32(0x060FBF40, 1);
    if (!(unsigned char)GCALL0(0x0609F00A)) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    p = LD32(0x060FBF64) + 2;
    ST8(p, GCALL1(0x0609EFD4, a));
    p = LD32(0x060FBF64) + 3;
    ST8(p, GCALL1(0x0609EFD4, b));
    ST16(LD32(0x060FBF64), 0x8100);
    ST32(0x060FBF40, 0);
    return 0;
}

void f0609EEA8(gaddr dst, unsigned char index)
{
    int off = index * 2;

    ST16(dst, LDU16(LD32(0x060FBF50) + off) & 0xFF00);
    ST8(dst + 2, LD16(LD32(0x060FBF50) + off));
}

void f0609EF42(gaddr dst, int n)
{
    GJUMP3(0x06094CA8, dst, 0, n);
}

void f0609EF5C(gaddr out_pos, gaddr out_entry, unsigned short kind, unsigned short id)
{
    unsigned int entry = LD32(LD32(0x060FBF4C));
    int i = 1;

    while (!(entry & 0x80000000)) {
        POLL();
        if (HELPER((entry & 0x70000000) >> 28) == kind && ((entry & 0x0F000000) >> 24) == id) {
            ST32(out_pos, (entry & 0x000FFFFF) + SCSP_RAM);
            ST32(out_entry, LD32(0x060FBF4C) + (i - 1) * 8 + 4);
            break;
        }
        entry = LD32(LD32(0x060FBF4C) + i * 8);
        i++;
    }
}

int f0609EFD4(signed char x)
{
    return x >= 0 ? x : 16 - x;
}

int f0609F004(gaddr dst, gaddr src, int n)
{
    return GJUMP3(0x060949E0, dst, src, n);
}

int f0609F00A(void)
{
    gaddr cursor = 0x060FBF64;
    gaddr first = 0x060FBF48;

    if (LDU8(LD32(cursor)) == 0) {
        ST32(cursor, LD32(first));
    } else {
        if (LD32(cursor) >= LD32(first) + 112)
            return 0;
        ST32(cursor, LD32(cursor) + 16);
    }
    while (LD32(cursor) < LD32(first) + 112) {
        POLL();
        if (LDU8(LD32(cursor)) == 0)
            return 1;
        ST32(cursor, LD32(cursor) + 16);
    }
    return 0;
}

int f0609F090(signed char a, signed char b)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 2, a);
    ST8(LD32(0x060FBF64) + 3, b);
    ST16(LD32(0x060FBF64), 0x1200);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609F0F4(signed char a, signed char b, signed char c)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST8(LD32(0x060FBF64) + 3, a);
    ST8(LD32(0x060FBF64) + 4, b);
    ST8(LD32(0x060FBF64) + 5, c);
    ST16(LD32(0x060FBF64), 0x1100);
    ST32(0x060FBF40, 0);
    return 0;
}

int f0609F15A(void)
{
    if (LD32(0x060FBF40) != 0) {
        return 1;
    }
    ST32(0x060FBF40, 1);
    if ((GCALL0(0x0609F00A) & 255) == 0) {
        ST32(0x060FBF40, 0);
        return 1;
    }
    ST16(LD32(0x060FBF64), 0x1300);
    ST32(0x060FBF40, 0);
    return 0;
}

void f0609F1A8(gaddr cmd)
{
    RAISE_MASK(mask);

    GCALL1(0x0609F448, 0);
    GCALL3(0x0609F274, 0, 0, 0);
    ST16(VDP1_FBCR, LD16(0x060FBF72));
    ST16(VDP1_PTMR, 2);
    ST16(VDP1_EWDR, 0x8000);
    ST16(VDP1_EWLR, 0);
    ST16(VDP1_EWRR, 0xFFFF);
    GCALL5(0x0609F354, 0x8000, 0, 0, (LD32(0x060FBF68) - 1) & 0xFFFF, (LD32(0x060FBF6C) - 1) & 0xFFFF);
    ST32(cmd, VDP1_VRAM);
    ST8(VDP1_VRAM, 128);
    ST8(LD32(cmd) + 1, 0);
    RESTORE_MASK(mask);
    ST32(0x060BB938, 1);
}

void f0609F274(unsigned short mode, unsigned short idx, unsigned short wide)
{
    int a, b;

    if (idx > 7)
        idx = 0;
    ST16(0x060FBF70, mode & 7);
    ST16(VDP1_TVMR, mode & 7);
    a = LD16(0x060BB94C + idx * 4);
    b = LD16(0x060BB94C + idx * 4 + 2);
    ST32(0x060FBF68, a);
    if (wide == 1)
        b <<= 1;
    ST32(0x060FBF6C, b);
    ST16(0x060BB94A, mode == 1 || mode == 3);
    ST16(0x060FBF74, wide ? 8 : 0);
    ST16(0x060FBF76, 0);
}

void f0609F354(int color, unsigned short x1, unsigned short y1, int x2)
{
    FRAME(sp, 0);
    int y2 = LDU16(sp + 2);
    int mode = LDU16(0x060BB94A);
    int half = LDU16(0x060FBF74);

    ST16(0x060BB940, color);
    ST16(0x060BB942, x1);
    ST16(0x060BB944, y1);
    ST16(0x060BB946, x2);
    ST16(0x060BB948, y2);
    ST16(VDP1_EWDR, color);
    if (mode == 0)
        x1 >>= 3;
    else
        x1 >>= 4;
    if (half)
        y1 >>= 1;
    ST16(0x060BB93C, (x1 << 9) + y1);
    ST16(VDP1_EWLR, LD16(0x060BB93C));
    if (mode == 0)
        x2 = (unsigned short)(x2 + 1) >> 3;
    else
        x2 = (unsigned short)(x2 + 1) >> 4;
    if (half)
        y2 >>= 1;
    ST16(0x060BB93E, (x2 << 9) + y2);
    ST16(VDP1_EWRR, LD16(0x060BB93E));
}

void f0609F448(int flag)
{
    ST16(0x060FBF72, flag ? 16 : 0);
}

void f0609F464(gaddr desc)
{
    unsigned int rounded = (LDU16(desc + 2) + 3) & 0xFFFC;

    ST32(0x060FBF88, LDU16(desc + 6));
    ST32(0x060FBF84, LD32(desc + 12));
    GCALL1(0x0609F1A8, 0x060FBFB4);
    ST16(LAYOUT, LDU16(desc) + 4);
    ST16(LAYOUT + 2, LDU16(desc) + 4);
    ST16(LAYOUT + 4, rounded);
    ST16(LAYOUT + 6, rounded >> 2);
    ST16(LAYOUT + 8, LD16(desc + 4));
    ST16(LAYOUT + 10, LD16(desc + 4));
    ST16(LAYOUT + 24, 0x4000 - (((LDU16(LAYOUT + 2) + LDU16(LAYOUT + 6)) * 2 + LDU16(LAYOUT + 10) + 1) & 0xFFFF));
    ST32(LAYOUT_A, LD32(0x060FBFB4) + 32);
    ST32(LAYOUT_A + 8, (LDU16(LAYOUT + 2) << 5) + LD32(LAYOUT_A));
    ST32(LAYOUT_B, (LDU16(LAYOUT + 6) << 5) + LD32(LAYOUT_A + 8));
    ST32(LAYOUT_B + 8, (LDU16(LAYOUT + 2) << 5) + LD32(LAYOUT_B));
    ST32(LAYOUT + 12, (LDU16(LAYOUT + 6) << 5) + LD32(LAYOUT_B + 8));
    ST32(LAYOUT + 20, (LDU16(LAYOUT + 10) << 5) + LD32(LAYOUT + 12));
    ST16(LAYOUT_A + 4, 4);
    ST16(LAYOUT_A + 12, LDU16(LAYOUT_A + 4) + (LDU16(LAYOUT + 2) << 2));
    ST16(LAYOUT_B + 4, LDU16(LAYOUT_A + 12) + (LDU16(LAYOUT + 6) << 2));
    ST16(LAYOUT_B + 12, LDU16(LAYOUT_B + 4) + (LDU16(LAYOUT + 2) << 2));
    ST16(LAYOUT + 16, LDU16(LAYOUT_B + 12) + (LDU16(LAYOUT + 6) << 2));
    GCALL0(0x0609F88E);
    ST32(0x060FBFBC, LD32(0x060FBFB4));
    ST16(LD32(0x060FBFB4), 0x8000);
    ST32(0x060FBFA0, LD32(desc + 16));
    ST32(0x060FBFA4, LD32(desc + 20));
    ST32(0x060FBF8C, LDU16(desc + 8));
    ST32(0x060FBF98, 0);
    GCALL3(0x06094CA8, LD32(0x060FBFA4), 255, LDU16(desc + 8) << 2);
    ST32(0x060FBFB8, 0);
    ST32(0x060FBF90, 4);
    GCALL1(0x0609F66C, 0x8000);
    ST32(0x060FBF7C, 0);
    ST32(0x060FBF78, LD32(0x060FBF7C));
}

void f0609F61E(int a, int b, int c)
{
    POLL();
    GJUMP3(0x0609F274, a, b, c);
}

void f0609F624(unsigned short mode)
{
    ST16(0x060FC002, mode);
    POLL();
    GJUMP1(0x0609D96C, mode);
}

int f0609F66C(short x)
{
    GCALL5(0x0609F354, x, 0, 0, (LD32(0x060FBF68) - 1) & 0xFFFF, (LD32(0x060FBF6C) - 1) & 0xFFFF);
    ST16(0x060FC000, x);
    return x;
}

int f0609F6CC(unsigned short i, gaddr p)
{
    return GJUMP3(0x060949E0, LD32(0x060FBFCC) + i * 32, p, 32);
}

void f0609F708(unsigned short id, unsigned short kind, int pos, unsigned short w)
{
    FRAME(sp, 0);
    int h = LDU16(sp + 2);
    gaddr src = LD32(sp + 4);
    unsigned int size = w * h;
    unsigned int blocks;
    gaddr rec;

    if (kind >= 40)
        size <<= 1;
    else if (kind <= 8)
        size >>= 1;
    blocks = (size + 31) >> 5;
    rec = LD32(0x060FBF84) + id * 10;
    if (LDU16(rec) == 0) {
        ST16(rec, GCALL1(0x060A029A, (unsigned short)blocks));
        ST16(rec + 8, blocks);
    }
    if (blocks <= LDU16(rec + 8)) {
        if (src)
            GCALL3(0x060949E0, LD32(0x060FBFB4) + (LDU16(rec) << 3), src, (blocks << 4) << 1);
        ST16(rec + 4, kind);
        ST16(rec + 6, pos);
        ST16(rec + 2, (w << 5) + h);
    }
}

void f0609F838(unsigned short index)
{
    unsigned int off = index * 10;
    gaddr entry;

    if (LDU16(LD32(0x060FBF84) + off)) {
        entry = LD32(0x060FBF84) + off;
        GCALL2(0x060A0338, LD16(entry), LD16(entry + 8));
        ST16(LD32(0x060FBF84) + off, 0);
    }
}

void f0609F88E(void)
{
    int i;

    for (i = 0; i < LD32(0x060FBF88); i++) {
        POLL();
        ST16(LD32(0x060FBF84) + i * 10, 0);
    }
    if (LDU16(0x060FBFC0 + 24)) {
        gaddr block = LD32(0x060FBFC0 + 20);

        ST32(0x060FBFFC, block);
        ST32(block, 0);
        ST16(LD32(0x060FBFFC) + 4, LD16(0x060FBFC0 + 24));
    } else {
        ST32(0x060FBFFC, 0);
    }
}

int f0609F938(gaddr dst)
{
    gaddr p = LD32(0x060FBFFC);
    unsigned short longest = 0;
    int total = 0;

    while (p != 0) {
        POLL();
        if (longest < LDU16(p + 4)) {
            longest = LD16(p + 4);
        }
        total += LDU16(p + 4);
        p = LD32(p);
    }
    ST16(dst + 12, total);
    ST16(dst + 14, longest);
    ST16(dst, LD16(0x060FBFC0));
    ST16(dst + 2, LD16(0x060FBFC4));
    ST16(dst + 4, LD16(0x060FBFC8));
    ST16(dst + 6, LD32(0x060FBF88));
    ST16(dst + 8, LD32(0x060FBF8C));
    ST16(dst + 10, LD32(0x060FBF90));
    return (unsigned short)LD32(0x060FBF90);
}

void f0609F9A4(unsigned short value)
{
    gaddr entry, p;

    ST32(0x060FBF80, 1);
    ST32(0x060FBFB8, LD32(0x060FBFB8) ^ 1);
    ST32(0x060FBF90, 4);
    ST32(0x060FBF98, value);
    ST32(0x060FBF9C, 0);
    ST32(0x060FBFA8, LD32(0x060FBFA0));
    ST32(0x060FBF94, LD32(0x060FBF90));
    entry = (LD32(0x060FBFB8) << 4) + 0x060FBFDC;
    ST32(0x060FBFAC, LD32(entry));
    ST16(0x060FBFB0, LD16(entry + 4));
    ST16(0x060FC008, LD16(entry + 12));
    p = LD32(0x060FBFAC) + 128;
    ST32(0x060FC004, p);
    ST16(p, 0x4000);
    ST32(0x060FC004, LD32(0x060FC004) + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
}

/* Starts the VDP1 command list; the system clip and local coordinate commands only when 060FC002 is 0xFFFF. */
void f0609FA48(void)
{
    FRAME(sp, 44);
    gaddr box = sp - 44;
    gaddr table;
    gaddr cmd;

    GCALL0(0x0609FBC0);
    table = LD32(0x060FBFAC);
    ST16(table + (LD32(0x060FBF90) << 5), 0x8000);
    ST16(LD32(0x060FBFBC), 0x5000);
    if (LDU16(0x060FC002) != 0xFFFF) {
        ST16(LD32(0x060FBFBC) + 2, LDU16(0x060FBFB0) + 16);
        return;
    }
    ST32(0x060FBF90, 0);
    ST16(box, 0);
    ST16(box + 2, 0);
    ST16(box + 4, LD32(0x060FBF68) - 1);
    ST16(box + 6, 0);
    ST16(box + 8, LD32(0x060FBF68) - 1);
    ST16(box + 10, LD32(0x060FBF6C) - 1);
    ST16(box + 12, 0);
    ST16(box + 14, LD32(0x060FBF6C) - 1);
    ST32(0x060FBF90, 1);
    ST16(table, 10);
    ST16(table + 12, 0);
    ST16(table + 14, 0);
    ST32(0x060FBF90, 2);
    cmd = table + 32;
    ST16(cmd, 4);
    ST16(cmd + 4, 232);
    ST16(cmd + 6, LD16(0x060FC000));
    GCALL3(0x060949E0, cmd + 12, box, 16);
    ST16(cmd + 28, 0);
    ST32(0x060FBF90, 3);
    cmd = table + 64;
    ST16(cmd, 10);
    ST16(cmd + 12, LD32(0x060FBF78));
    ST16(cmd + 14, LD32(0x060FBF7C));
    cmd = table + 96;
    ST16(cmd, 0x5000);
    ST16(cmd + 2, LDU16(0x060FBFB0) + 16);
    ST16(LD32(0x060FBFBC) + 2, LD16(0x060FBFB0));
}

void f0609FBC0(void)
{
    if (LD32(0x060FBF9C)) {
        GCALL0(0x060AA57C);
        ST32(0x060FC004, (LD32(0x060FBF90) << 5) + LD32(0x060FBFAC));
    }
}

void f0609FC04(int arg, gaddr src)
{
    gaddr rec;

    if (LD32(0x060FBF98))
        GCALL1(0x060AA50C, arg);
    rec = LD32(0x060FC004);
    ST32(0x060FC004, rec + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
    ST16(rec, 10);
    ST16(rec + 12, LD16(src));
    ST32(0x060FBF78, LD16(rec + 12));
    ST16(rec + 14, LD16(src + 2));
    ST32(0x060FBF7C, LD16(rec + 14));
}

void f0609FC50(int arg, gaddr src)
{
    gaddr rec;

    if (LD32(0x060FBF98))
        GCALL1(0x060AA50C, arg);
    rec = LD32(0x060FC004);
    ST32(0x060FC004, rec + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
    ST16(rec, 9);
    ST16(rec + 20, LD16(src));
    ST16(rec + 22, LD16(src + 2));
}

void f0609FCA4(int arg, gaddr src)
{
    gaddr rec;

    if (LD32(0x060FBF98))
        GCALL1(0x060AA50C, arg);
    rec = LD32(0x060FC004);
    ST32(0x060FC004, rec + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
    ST16(rec, 8);
    ST16(rec + 12, LD16(src));
    ST16(rec + 14, LD16(src + 2));
    ST16(rec + 20, LD16(src + 4));
    ST16(rec + 22, LD16(src + 6));
}

void f0609FCE8(int unit, unsigned short flags, unsigned short pos, gaddr coords)
{
    FRAME(sp, 0);
    int ext = LDU16(sp + 2);
    gaddr cmd;

    if (LD32(0x060FBF98))
        GCALL1(0x060AA50C, unit);
    cmd = LD32(0x060FC004);
    ST32(0x060FC004, cmd + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
    ST16(cmd, 6);
    ST16(cmd + 4, flags);
    if ((flags & 56) == 8)
        ST16(cmd + 6, LDU16(0x060FBFD0) + (pos << 2));
    else
        ST16(cmd + 6, pos);
    ST16(cmd + 12, LD16(coords));
    ST16(cmd + 14, LD16(coords + 2));
    ST16(cmd + 16, LD16(coords + 4));
    ST16(cmd + 18, LD16(coords + 6));
    ST16(cmd + 28, ext == 0xFFFF ? 0 : LDU16(0x060FC008) + ext);
}

void f0609FD9E(int unit, unsigned short flags, unsigned short pos, gaddr coords)
{
    FRAME(sp, 0);
    int ext = LDU16(sp + 2);
    gaddr cmd;

    if (LD32(0x060FBF98))
        GCALL1(0x060AA50C, unit);
    cmd = LD32(0x060FC004);
    ST32(0x060FC004, cmd + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
    ST16(cmd, 5);
    ST16(cmd + 4, flags);
    if ((flags & 56) == 8)
        ST16(cmd + 6, LDU16(0x060FBFD0) + (pos << 2));
    else
        ST16(cmd + 6, pos);
    GCALL3(0x060949E0, cmd + 12, coords, 16);
    ST16(cmd + 28, ext == 0xFFFF ? 0 : LDU16(0x060FC008) + ext);
}

void f0609FE50(int unit, unsigned short flags, unsigned short pos, gaddr coords)
{
    FRAME(sp, 0);
    int ext = LDU16(sp + 2);
    gaddr cmd;

    if (LD32(0x060FBF98))
        GCALL1(0x060AA50C, unit);
    cmd = LD32(0x060FC004);
    ST32(0x060FC004, cmd + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
    ST16(cmd, 4);
    ST16(cmd + 4, flags);
    if ((flags & 56) == 8)
        ST16(cmd + 6, LDU16(0x060FBFD0) + (pos << 2));
    else
        ST16(cmd + 6, pos);
    GCALL3(0x060949E0, cmd + 12, coords, 16);
    ST16(cmd + 28, ext == 0xFFFF ? 0 : LDU16(0x060FC008) + ext);
}

void f0609FF14(int unit, unsigned short flags, unsigned short mask, unsigned short pos)
{
    FRAME(sp, 0);
    int id = LDU16(sp + 2);
    gaddr coords = LD32(sp + 4);
    int ext = LDU16(sp + 10);
    gaddr rec = LD32(0x060FBF84) + id * 10;
    gaddr cmd;
    int attr;

    if (LD32(0x060FBF98))
        GCALL1(0x060AA50C, unit);
    cmd = LD32(0x060FC004);
    ST32(0x060FC004, cmd + 32);
    ST32(0x060FBF90, LD32(0x060FBF90) + 1);
    ST16(cmd, flags);
    ST16(cmd + 8, LD16(rec));
    ST16(cmd + 10, LD16(rec + 2));
    attr = (mask & ~56) | LDU16(rec + 4);
    ST16(cmd + 4, attr);
    if (pos == 0xFFFF)
        pos = LD16(rec + 6);
    if ((attr & 56) == 8)
        ST16(cmd + 6, LDU16(0x060FBFD0) + (pos << 2));
    else
        ST16(cmd + 6, pos);
    ST16(cmd + 12, LD16(coords));
    ST16(cmd + 14, LD16(coords + 2));
    ST16(cmd + 28, ext == 0xFFFF ? 0 : LDU16(0x060FC008) + ext);
}


/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609741C(int r4, int r5, int r6, int r7)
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
    r12 = r6;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r4;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 56));
    r9 = 0x060980C8;
    r11 = 0x060980B4;
    r13 = 0x060FA8C8;
    r14 = 0x060FA8CC;
    ST32(sp - 52, r5);
    ST32(sp - 44, r7);
    ST32(r12, 0);
    r0 = LD32(sp - 44);
    r0 = r0 - 1;
    ST32(sp - 40, r0);
    ST32((r0 << 2) + r12, 0);
    r2 = LD32(sp - 40);
    r10 = 0;
    if ((unsigned)r2 > (unsigned)0) {
        do {
            r0 = r10 << 2;
            ST32(sp - 56, r0);
            r3 = LD32(r13);
            r0 = r0 + r3;
            r3 = (r10 + 1) << 2;
            ST32(sp - 48, r3);
            r2 = LD32(sp - 56);
            r3 = LD32((r3 + r8));
            r2 = LD32((r2 + r8));
            ST32(r0, (r3 - r2));
            r3 = LD32(sp - 48);
            r2 = LD32(r14);
            ST32((sp - 60), (r3 + r2));
            r5 = LD32(sp - 56);
            r3 = LD32(r13);
            r5 = LD32((r5 + r3));
            r4 = LD32(sp - 48);
            r3 = LD32(sp - 52);
            r2 = LD32(sp - 56);
            r4 = LD32((r4 + r3));
            r3 = LD32((r3 + r2));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x0609749C);
            r0 = GCALL2(r9, (r4 - r3), r5);
            r10 = r10 + 1;
            r2 = LD32((sp - 60));
            ST32(r2, r0);
            r3 = LD32(sp - 40);
        } while (AGAIN(!((unsigned)r10 >= (unsigned)r3)));
    }
    r2 = LD32(r14);
    r3 = LD32(r14);
    r2 = LD32((r2 + 8));
    r3 = LD32((r3 + 4));
    ST32((sp - 60), (r2 - r3));
    r5 = LD32(r12);
    r4 = LD32(r13);
    r4 = LD32(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x060974C0);
    r0 = GCALL2(r11, r4, r5);
    r2 = LD32((sp - 60));
    r10 = 1;
    ST32(r12 + 4, (r2 - r0));
    r3 = LD32(r14);
    r2 = LD32(r8 + 8);
    r1 = LD32(r8);
    ST32((r3 + 4), ((r2 - r1) << 1));
    r3 = LD32(sp - 44);
    r3 = r3 - 2;
    ST32(sp - 52, r3);
    if ((unsigned)r3 > (unsigned)1) {
        do {
            r0 = r10 << 2;
            ST32(sp - 56, r0);
            r3 = LD32(r14);
            r4 = LD32(sp - 56);
            r5 = LD32((r0 + r3));
            r3 = LD32(r13);
            r4 = LD32((r4 + r3));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x060974F8);
            r0 = GCALL2(r9, r4, r5);
            ST32(sp - 48, r0);
            r0 = (r10 + 1) << 2;
            ST32(sp - 44, r0);
            ST32((sp - 60), (r12 + r0));
            r2 = (r10 + 2) << 2;
            ST32(sp - 36, r2);
            r3 = LD32(r14);
            r0 = r0 + r3;
            r3 = LD32((r2 + r3));
            r2 = LD32(r0);
            ST32((sp - 64), (r3 - r2));
            r5 = LD32(sp - 48);
            r4 = LD32(sp - 56);
            r4 = LD32((r4 + r12));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 64));
            SETPR(0x06097540);
            r0 = GCALL2(r11, r4, r5);
            r3 = LD32((sp - 64));
            r2 = LD32((sp - 60));
            ST32(r2, (r3 - r0));
            r3 = LD32(sp - 44);
            r2 = LD32(r14);
            ST32((sp - 60), (r3 + r2));
            r2 = LD32(sp - 36);
            r1 = LD32(sp - 56);
            r2 = LD32((r2 + r8));
            r1 = LD32((r1 + r8));
            ST32((sp - 64), ((r2 - r1) << 1));
            r5 = LD32(sp - 48);
            r4 = LD32(sp - 56);
            r3 = LD32(r13);
            r4 = LD32((r4 + r3));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 64));
            SETPR(0x0609756E);
            r0 = GCALL2(r11, r4, r5);
            r10 = r10 + 1;
            r3 = LD32((sp - 64));
            r2 = LD32((sp - 60));
            ST32(r2, (r3 - r0));
            r3 = LD32(sp - 52);
        } while (AGAIN(!((unsigned)r10 >= (unsigned)r3)));
    }
    r10 = LD32(sp - 52);
    r10 = r10 << 2;
    ST32((sp - 60), (r10 + r12));
    r0 = LD32(sp - 40);
    r4 = LD32(r13);
    r5 = LD32((r0 << 2) + r12);
    r4 = LD32((r4 + r10));
    SETR(9, r9);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x06097596);
    r0 = GCALL2(r11, r4, r5);
    r3 = LD32((sp - 60));
    r2 = LD32(r3);
    ST32(r3, (r2 - r0));
    r10 = LD32(sp - 52);
    if ((unsigned)r10 > (unsigned)0) {
        do {
            r8 = r10 << 2;
            r3 = r8 + r12;
            ST32(sp - 56, r3);
            ST32((sp - 60), r3);
            r2 = LD32(r14);
            r1 = LD32((r2 + r8));
            ST32((sp - 64), r1);
            r2 = LD32(r3);
            ST32((sp - 68), r2);
            r5 = LD32(((r10 + 1) << 2) + r12);
            r4 = LD32(r13);
            r4 = LD32((r4 + r8));
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 68));
            SETPR(0x060975CE);
            r0 = GCALL2(r11, r4, r5);
            r4 = LD32((sp - 68));
            r5 = LD32((sp - 64));
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x060975D6);
            r0 = GCALL2(r9, (r4 - r0), r5);
            r10 = r10 - 1;
            r3 = LD32((sp - 60));
            ST32(r3, r0);
        } while (AGAIN((unsigned)r10 > (unsigned)0));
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
    return;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06090034(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0609003C);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x06090048);
        r0 = GCALL1(0x06009D12, 0x060B2CF4);
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x0609005C);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609005C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06090064);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL0(0x06009EDA);
        if ((r0 & r0) == 0) {
            SETSP((sp - 4));
            r0 = GCALL1(0x0600996A, 225);
            SETSP((sp - 4));
            r0 = GCALL1(0x060144F4, 0x060900AC);
            r4 = LD16(0x060C1AA8);
            r5 = LD32(0x060D7768);
            r5 = LD16(80 + r5);
            SETSP((sp - 4));
            SETPR(0x06090098);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 6));
            SETSP((sp - 4));
            r0 = GCALL1(0x06014516, 0x0606D88C);
        }
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060904EE(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETPR(0x060904FA);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r14 = 0x060D7768;
        r4 = 0x060C3242;
        r13 = LD32(0x060D7768);
        r0 = LD16(66 + r13);
        r3 = LD16(((r0 & 0xFFFF) << 1) + 0x060C3242);
        if (((r3 & 0xFFFF) & (r3 & 0xFFFF)) == 0) {
            r3 = LD32(0x060D7B3C);
            r0 = LD16(66 + r3);
            if ((r0 & r0) == 0) {
                r0 = LD16(r13 + 20);
                SETSP((sp - 12));
                r0 = GCALL2(0x0606C82C, (r0 & 0xFFFF), 136);
            } else {
                r0 = LD16(66 + r13);
                ST16(((r0 & 0xFFFF) << 1) + r4, 1);
            }
        } else {
            r0 = LD16(r13 + 20);
            r3 = (r0 & 0xFFFF) << 1;
            r1 = LD16(0x060EC8B0 + r3);
            ST16(0x060EC8B0 + r3, (r1 & 0xFF77));
            r3 = LD32(r14);
            r0 = LD16(r3 + 66);
            r0 = LD16(((r0 & 0xFFFF) << 1) + 0x060BB73C);
            ST16(r3 + 12, ((int)((unsigned)(r0 & 0xFFFF) >> 8)));
            r3 = LD32(r14);
            r0 = LD16(r3 + 66);
            r0 = LD16(((r0 & 0xFFFF) << 1) + 0x060BB73C);
            ST16(r3 + 10, (((r0 & 0xFFFF) & 255) << 8));
            r4 = LD32(r14);
            r4 = LD16(40 + r4);
            SETSP((sp - 12));
            r0 = GCALL1(0x0606D8E6, (r4 & 0xFFFF));
        }
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06090618(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06090620);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL0(0x060145A8);
        r4 = LD16(0x060C1AA8);
        r5 = LD32(0x060D7768);
        r5 = LD16(80 + r5);
        SETSP((sp - 4));
        SETPR(0x06090640);
        r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 5));
        SETSP((sp - 4));
        r0 = GCALL1(0x06014516, 0x0606D8B6);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060907C6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060907CE);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 4));
        r0 = GCALL1(0x060144F4, 0x0606D23C);
        r4 = LD32(0x060D7768);
        r0 = LD16(r4 + 20);
        r4 = LD16(0x060B90A4);
        SETSP((sp - 4));
        SETPR(0x060907EC);
        r0 = GCALL1(0x0606C8CA, (r4 + (r0 & 0xFFFF)));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06090B84(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r4 = LD32(0x060D7B3C);
    r0 = GCALL2(0x0606AAC8, r4, 3);
    r2 = LD32(0x060D7B3C);
    ST16(70 + r2, 0x100);
    ST16(68 + r2, 0x100);
    r3 = LD32(0x060D7B3C);
    ST16(74 + r3, 0);
    GCALL0(0x0602EE0C);
    SETPR(0x06090BB4);
    r0 = GCALL4(0x0600DC72, 0, 0, r6, r7);
    r3 = LD32(0x060D7768);
    r2 = LD16(42 + r3);
    ST16(42 + r3, (r2 & 0xFFDF));
    GCALL0(0x06039FA4);
    r2 = LD16(0x060C062C);
    ST32((((short)(((r2 << 2) + r2) << 2)) + 0x060E2154) + 8, 0x06091228);
    r3 = LD16(0x060C062C);
    ST32((((short)(((r3 << 2) + r3) << 2)) + 0x060E2154) + 12, 0x0609224A);
    r0 = GCALL0(0x0606C7AA);
    r4 = R(4);
    r0 = GCALL2(0x0606B6BC, r4, 0x060C062C);
    r0 = GCALL1(0x060144F4, 0x06090CC0);
    r2 = LD32(0x060D7768);
    ST16(60 + r2, 0x1E0);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 60;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06090C14(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    ST32(sp - 8, r5);
    r3 = LD32(0x060D7768);
    ST16(r3 + 12, 1);
    r3 = LD32(0x060D7768);
    ST16(r3 + 10, 0);
    r0 = GCALL0(0x0606C7AA);
    r2 = LD32(0x060D7B3C);
    ST16(38 + r2, 0);
    r4 = LD16(0x060C062C);
    r0 = GCALL1(0x06014820, r4);
    r0 = GCALL1(0x060144F4, 0x06090CC0);
    r0 = LD32(sp - 8);
    if ((r0 & r0) == 0) {
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0606B6BC);
        return r0;
    } else {
        r5 = LD32(sp - 8);
        r4 = LD16(0x060C1AA8);
        SETSP((sp - 8));
        SETPR(0x06090C5A);
        r0 = GCALL2(0x06068ACC, (r4 & 0xFFFF), r5);
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06014516, 0x0606D8B6);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060913F4(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060913FC);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r3 = LD32(0x060D7768);
        r1 = LD16(62 + r3);
        if ((r1 & r1) == 0) {
            SETSP((sp - 4));
            r0 = GCALL0(0x060145A8);
        }
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060917E0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060917E8);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r4 = LD32(0x060D7768);
        r2 = LD16(62 + r4);
        if (!((r2 & r2) == 0)) {
            r1 = LD16(62 + r4);
            SETSP((sp - 4));
            r0 = MODS((r1 & 0xFFFF), 30);
            if ((r0 & r0) == 0) {
                SETSP((sp - 4));
                r0 = GCALL1(0x0600996A, 236);
            }
        } else {
            SETSP((sp - 4));
            r0 = GCALL0(0x06091968);
            SETSP((sp - 4));
            r0 = GCALL0(0x060145A8);
            SETSP((sp - 4));
            r0 = GCALL1(0x0606CC12, 0x060C328A);
            r4 = LD16(0x060C1AA8);
            r5 = LD32(0x060D7768);
            r5 = LD16(80 + r5);
            SETSP((sp - 4));
            SETPR(0x06091820);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 2));
        }
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06091AD6(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETPR(0x06091AE2);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 12)));
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r2 = LD16(0x060C328A);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r3 = LD16(70 + r4);
        if ((r3 & 0xFFFF) >= 0x100) {
            r1 = LD32(0x060D7768);
            ST16(62 + r1, 120);
            SETSP((sp - 12));
            r0 = GCALL1(0x060144F4, 0x06091BAC);
            r6 = LD32(0x060D7768);
            r5 = LD32(0x060D7768);
            r0 = LD16(r6 + 28);
            r6 = r0 & 0xFFFF;
            r0 = LD16(r5 + 24);
            SETR(14, 0x060D7768);
            SETSP((sp - 12));
            SETPR(0x06091B64);
            r0 = GCALL3(0x06093718, 1, (r0 & 0xFFFF), r6);
            r6 = LD32(0x060D7768);
            r0 = LD16(r6 + 28);
            r5 = LD32(0x060D7768);
            r6 = r0 & 0xFFFF;
            r0 = LD16(r5 + 24);
            SETR(14, 0x060D7768);
            SETSP((sp - 12));
            SETPR(0x06091B76);
            r0 = GCALL3(0x06093718, 2, (r0 & 0xFFFF), r6);
            r6 = LD32(0x060D7768);
            r5 = LD32(0x060D7768);
            r0 = LD16(r6 + 28);
            r6 = r0 & 0xFFFF;
            r0 = LD16(r5 + 24);
            SETR(14, 0x060D7768);
            SETSP((sp - 12));
            SETPR(0x06091B88);
            r0 = GCALL3(0x06093718, 3, (r0 & 0xFFFF), r6);
            r6 = LD32(0x060D7768);
            r0 = LD16(r6 + 28);
            r5 = LD32(0x060D7768);
            r6 = r0 & 0xFFFF;
            r0 = LD16(r5 + 24);
            SETSP((sp - 12));
            SETPR(0x06091B9A);
            r0 = GCALL3(0x06093718, 4, (r0 & 0xFFFF), r6);
        } else {
            r1 = LD16(70 + r4);
            ST16(70 + r4, (r1 + 16));
        }
        SETMACL(LD32((sp - 12)));
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06091BE6(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06091BEE);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r3 = LD16(0x060C3286);
        if ((r3 & r3) == 0) {
            r4 = LD16(0x060C1AA8);
            r5 = LD32(0x060D7768);
            r5 = LD16(80 + r5);
            SETSP((sp - 4));
            SETPR(0x06091C10);
            r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 2));
            SETSP((sp - 4));
            r0 = GCALL0(0x060145A8);
        }
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06092228(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06092230);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        ST16(0x060C3278, 255);
        SETSP((sp - 4));
        r0 = GCALL0(0x060145A8);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609224A(void)
{
    int r0, r2, r3, r5, r6, r7;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL1(0x0600996A, 223);
    r0 = GCALL0(0x0602EE02);
    r0 = GCALL1(0x0606CC12, 0x060C3288);
    SETR(14, 0x0606CC12);
    SETPR(0x0609226C);
    r0 = GCALL1(0x0606CC12, 0x060C328A);
    SETR(14, 0x0606CC12);
    SETPR(0x06092272);
    r0 = GCALL1(0x0606CC12, 0x060C328C);
    SETPR(0x06092278);
    r0 = GCALL1(0x0606CC12, 0x060C328E);
    r0 = GCALL0(0x06091968);
    r0 = GCALL1(0x060144F4, 0x060923B4);
    SETPR(0x0609228A);
    r0 = GCALL0(0x0606D2E8);
    ST32((sp - 16), -1);
    r3 = LD16(0x060C1AA8);
    ST32((sp - 20), (r3 & 0xFFFF));
    r0 = LD32(0x060D7B3C);
    r0 = LD16(r0 + 18);
    ST32((sp - 24), r0);
    r3 = LD32(0x060D7B3C);
    r0 = LD16(r3 + 16);
    ST32((sp - 28), r0);
    r3 = LD32(0x060D7768);
    r0 = LD16(80 + r3);
    ST32((sp - 32), ((r0 & 0xFFFF) + 48));
    r3 = LD32(0x060D7B3C);
    r2 = LD16(40 + r3);
    ST32((sp - 36), (r2 & 0xFFFF));
    r7 = LD32(0x060D7B3C);
    r6 = LD32(0x060D7B3C);
    r7 = LD16(46 + r7);
    r6 = LD16(44 + r6);
    r5 = LD32(0x060D7B3C);
    r0 = LD16(r5 + 4);
    SETR(13, 0x060D7768);
    SETR(14, 0x060D7B3C);
    SETSP((sp - 36));
    SETPR(0x060922D8);
    r0 = GCALL4(0x0606CAE4, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
    ST16(0x060C328A, r0);
    ST32((sp - 40), 1);
    r2 = LD16(0x060C1AA8);
    ST32((sp - 44), (r2 & 0xFFFF));
    r0 = LD32(0x060D7B3C);
    r0 = LD16(r0 + 18);
    ST32((sp - 48), r0);
    r2 = LD32(0x060D7B3C);
    r0 = LD16(r2 + 16);
    ST32((sp - 52), r0);
    r2 = LD32(0x060D7768);
    r0 = LD16(80 + r2);
    ST32((sp - 56), ((r0 & 0xFFFF) + 47));
    r3 = LD32(0x060D7B3C);
    r2 = LD16(40 + r3);
    ST32((sp - 60), (r2 & 0xFFFF));
    r7 = LD32(0x060D7B3C);
    r7 = LD16(46 + r7);
    r6 = LD32(0x060D7B3C);
    r6 = LD16(44 + r6);
    r5 = LD32(0x060D7B3C);
    r0 = LD16(r5 + 4);
    SETR(13, 0x060D7768);
    SETSP((sp - 60));
    SETPR(0x06092326);
    r0 = GCALL4(0x0606CAE4, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
    ST16(0x060C328C, r0);
    ST32((sp - 64), 63);
    SETR(13, 0x060D7768);
    SETR(14, 63);
    SETSP((sp - 64));
    SETPR(0x0609233A);
    r0 = GCALL4(0x06080864, 0x142, 32, 63, 56);
    ST32((sp - 68), 63);
    SETR(13, 0x060D7768);
    SETSP((sp - 68));
    SETPR(0x06092348);
    r0 = GCALL4(0x06080864, 0x13F, 32, 63, 56);
    r3 = LD32(0x060D7768);
    ST16(62 + r3, 248);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 62;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06092556(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    r13 = 0x060D7B3C;
    r0 = LD16(0x060C327E);
    r14 = LD32(0x060D7B3C);
    if (!((r0 & r0) == 0)) {
        r4 = LD16(38 + r14);
        SETSP((sp - 16));
        r0 = GCALL1(0x060949D0, (r4 << 1));
        r0 = r0 + 0x100;
        ST16((70 + r14), r0);
        ST16((68 + r14), r0);
    }
    r5 = 0x060C381C;
    r4 = LD16(0x060C328A);
    if (!(((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0)) {
        r1 = LD32(r13);
        r0 = LD16(66 + r1);
        ST16((66 + ((((r4 & 0xFFFF) * 84) & 0xFFFF) + r5)), r0);
    }
    r4 = LD16(0x060C328C);
    if (!(((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0)) {
        r1 = LD32(r13);
        r0 = LD16(66 + r1);
        ST16((66 + ((((r4 & 0xFFFF) * 84) & 0xFFFF) + r5)), r0);
    }
    SETSP((sp - 16));
    SETPR(0x060925CA);
    r0 = GCALL0(0x060925D4);
    SETMACL(LD32((sp - 16)));
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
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
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    r14 = 0x060D7768;
    r0 = LD32(0x060D7768);
    r0 = LD8(r0 + 4);
    r0 = r0 & 255;
    if ((r0 & 192) == 0) {
        r11 = 0x060C3288;
        r12 = 0x060C3286;
        r13 = 0x060D7B3C;
        r0 = LD16(0x060C3286);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(0x060C3288);
            if ((r0 & r0) == 0) {
                SETSP((sp - 24));
                r0 = GCALL1(0x0600996A, 227);
                ST32((sp - 28), 1);
                r2 = LD16(0x060C1AA8);
                ST32((sp - 32), (r2 & 0xFFFF));
                r0 = LD32(r13);
                r0 = LD16(r0 + 18);
                ST32((sp - 36), r0);
                r2 = LD32(r13);
                r0 = LD16(r2 + 16);
                ST32((sp - 40), r0);
                r2 = LD32(r14);
                r0 = LD16(80 + r2);
                ST32((sp - 44), ((r0 & 0xFFFF) + 3));
                r3 = LD32(r13);
                r2 = LD16(40 + r3);
                ST32((sp - 48), (r2 & 0xFFFF));
                r7 = LD32(r13);
                r7 = LD16(46 + r7);
                r6 = LD32(r13);
                r5 = LD32(r13);
                r6 = LD16(44 + r6);
                r0 = LD16(r5 + 4);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 48));
                SETPR(0x060927D2);
                r0 = GCALL4(0x0606CAE4, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
                SETSP((sp - 24));
                ST16(r11, r0);
            }
        }
        r4 = LD16(r11);
        r5 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        if (!(((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0)) {
            r2 = LD32(r13);
            r1 = LD16(66 + r2);
            ST16(66 + r5, r1);
        }
        r13 = 0x06068A8E;
        r6 = LD16(r12);
        r6 = r6 & 0xFFFF;
        r4 = LD16(r11);
        r4 = r4 & 0xFFFF;
        if (!(r6 == 1)) {
            r0 = r6;
            if (!(r0 == 3)) {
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
            } else {
                r2 = LD32(r14);
                r3 = LD16(50 + r5);
                r1 = LD16(80 + r2);
                if (!((r3 & 0xFFFF) == ((r1 & 0xFFFF) + 5))) {
                    r5 = LD32(r14);
                    r5 = LD16(80 + r5);
                    SETSP((sp - 24));
                    SETPR(0x0609288C);
                    SETIN(0, 80);
                    r0 = GCALL3(r13, r4, ((r5 & 0xFFFF) + 5), r6);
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
                } else {
                    r2 = LD16(60 + r5);
                    if (!((r2 & 0xFFFF) >= 0xFF00)) {
                        r5 = LD32(r14);
                        r5 = LD16(80 + r5);
                        SETSP((sp - 24));
                        SETPR(0x0609288C);
                        SETIN(0, 80);
                        r0 = GCALL3(r13, r4, ((r5 & 0xFFFF) + 5), r6);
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
                    } else {
                        ST16(r12, 0);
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
                        POLL();
                        UNFRAME(sp);
                        r0 = GJUMP1(0x0606CC12, 0x060C3288);
                        return r0;
                    }
                }
            }
        } else {
            r3 = LD32(r14);
            r2 = LD16(50 + r5);
            r1 = LD16(80 + r3);
            if (!((r2 & 0xFFFF) == ((r1 & 0xFFFF) + 3))) {
                r5 = LD32(r14);
                r5 = LD16(80 + r5);
                SETSP((sp - 24));
                SETPR(0x06092840);
                SETIN(0, 80);
                r0 = GCALL3(r13, r4, ((r5 & 0xFFFF) + 3), r6);
            } else {
                r2 = LD16(60 + r5);
                if (!((r2 & 0xFFFF) >= 0xFF00)) {
                    r5 = LD32(r14);
                    r5 = LD16(80 + r5);
                    SETSP((sp - 24));
                    SETPR(0x06092840);
                    SETIN(0, 80);
                    r0 = GCALL3(r13, r4, ((r5 & 0xFFFF) + 3), r6);
                } else {
                    r5 = LD32(r14);
                    r5 = LD16(80 + r5);
                    SETR(12, r12);
                    SETSP((sp - 24));
                    SETPR(0x0609282E);
                    SETIN(0, 80);
                    r0 = GCALL3(r13, r4, ((r5 & 0xFFFF) + 4), r6);
                    ST16(r12, 2);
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
    } else {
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06092F10(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x06092F1A);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r14 = 0x060D7768;
        r4 = LD32(0x060D7768);
        r3 = LD16(62 + r4);
        if ((r3 & r3) == 0) {
            r6 = 0x060C062C;
            r5 = 0x060E2154;
            r3 = LD16(66 + r4);
            if (!((r3 & r3) == 0)) {
                ST8(r4 + 7, 1);
                r3 = LD16(r6);
                ST32((((short)(((r3 << 2) + r3) << 2)) + r5) + 4, 0x060930DA);
                r3 = LD16(r6);
                ST32((((short)(((r3 << 2) + r3) << 2)) + r5) + 12, 0x06093256);
                r3 = LD32(r14);
                ST16(40 + r3, 13);
                r4 = LD32(r14);
                r4 = LD16(40 + r4);
                SETSP((sp - 8));
                r0 = GCALL1(0x0606D8E6, (r4 & 0xFFFF));
            } else {
                ST8(r4 + 7, 2);
                r3 = LD32(r14);
                r0 = LD16(r3 + 18);
                ST16(r3 + 18, (r0 & 0xFFDF));
                r3 = LD16(r6);
                ST32((((short)(((r3 << 2) + r3) << 2)) + r5) + 4, 0x060930DA);
                r3 = LD16(r6);
                ST32((((short)(((r3 << 2) + r3) << 2)) + r5) + 12, 0x06093256);
                SETSP((sp - 8));
                r0 = GCALL1(0x060144F4, 0x06093014);
            }
        }
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06093014(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0609301C);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r4 = LD32(0x060D7B3C);
        r0 = LD16(38 + r4);
        if ((r0 & r0) == 0) {
            r4 = LD32(0x060D7768);
            r4 = LD16(40 + r4);
            SETSP((sp - 4));
            r0 = GCALL1(0x0606D8E6, (r4 & 0xFFFF));
            r2 = LD16(0x060C062C);
            ST32(0x060E215C + ((short)(((r2 << 2) + r2) << 2)), 0x0609306E);
            r2 = LD32(0x060D7768);
            ST16(62 + r2, 0x384);
        } else {
            r2 = LD16(38 + r4);
            ST16(38 + r4, (r2 + 1));
        }
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06093874(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x0609387E);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r14 = 0x060D7B3C;
        r4 = LD32(0x060D7B3C);
        r3 = LD16(68 + r4);
        if ((r3 & 0xFFFF) >= 0x100) {
            r3 = LD16(38 + r4);
            if (r3 >= 0) {
                SETSP((sp - 8));
                r0 = GCALL0(0x0606C7AA);
                r3 = LD32(r14);
                ST16(38 + r3, 0);
                r3 = LD32(r14);
                ST16(66 + r3, 60);
                SETSP((sp - 8));
                r0 = GCALL1(0x060144F4, 0x06093914);
                SETSP((sp - 8));
                r0 = GCALL0(0x0606B6BC);
                r3 = LD32(0x060D7768);
                ST16(62 + r3, 0x384);
                r3 = LD16(0x060C062C);
                ST32(0x060E215C + ((short)(((r3 << 2) + r3) << 2)), 0x060939C0);
            } else {
                SETSP((sp - 8));
                r0 = GCALL2(0x0606AAC8, r4, 0);
                r3 = LD32(r14);
                r2 = LD16(38 + r3);
                ST16(38 + r3, (r2 + 1));
            }
        } else {
            r1 = LD16(68 + r4);
            ST16(68 + r4, (r1 + 16));
            r3 = LD32(r14);
            r1 = LD16(70 + r3);
            ST16(70 + r3, (r1 + 16));
        }
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06093914(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETPR(0x0609391E);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r14 = 0x060D7768;
        r4 = LD32(0x060D7768);
        r4 = LD16(40 + r4);
        SETSP((sp - 8));
        r0 = GCALL1(0x0606D8E6, (r4 & 0xFFFF));
        ST16(0x060C1F24, 2);
        SETSP((sp - 8));
        GCALL0(0x0606DA88);
        ST16(0x060C1F40, 1);
        SETSP((sp - 8));
        r0 = GCALL0(0x0606D95C);
        if (!((r0 & r0) == 0)) {
            r2 = LD32(r14);
            ST16((54 + r2), 16);
            ST16((56 + r2), 0);
            SETSP((sp - 8));
            r0 = GCALL1(0x06014516, 0x0606E70E);
        }
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06093B8C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r13;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETPR(0x06093B9A);
    r0 = GCALL0(0x0606CF3E);
    if (!((r0 & r0) == 0)) {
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
        r13 = 0x060D7B3C;
        r4 = LD32(0x060D7B3C);
        r3 = LD16(68 + r4);
        if ((r3 & 0xFFFF) >= 0x100) {
            SETSP((sp - 16));
            r0 = GCALL0(0x0600A0B8);
            if ((r0 & 1) == 0) {
                r4 = 128;
            } else {
                r4 = 64;
            }
            r2 = LD32(0x060D7768);
            ST16(r2 + 12, ((int)((unsigned)r4 >> 8)));
            r3 = LD32(0x060D7768);
            ST16(r3 + 10, ((255 & r4) << 8));
            r4 = LD32(r13);
            SETSP((sp - 16));
            r0 = GCALL2(0x0606AAC8, r4, 0);
            r2 = LD32(0x060D7768);
            ST16(62 + r2, 0x384);
            r2 = LD16(0x060C062C);
            ST32(0x060E2158 + ((short)(((r2 << 2) + r2) << 2)), 0x06093DE4);
            SETSP((sp - 16));
            r0 = GCALL1(0x060144F4, 0x06093CA2);
            r8 = LD32(0x060D7768);
            SETSP((sp - 16));
            r0 = GCALL1(0x0600A0EC, 30);
            ST16((r8 + 58), r0);
            SETSP((sp - 16));
            r0 = GCALL1(0x06014516, 0x0606E864);
        } else {
            r1 = LD16(68 + r4);
            ST16(68 + r4, (r1 + 16));
            r3 = LD32(r13);
            r1 = LD16(70 + r3);
            ST16(70 + r3, (r1 + 16));
        }
        SETPR(LD32((sp - 16)));
        SETSP((sp - 12));
        SETR(8, LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0606D410);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060945B4(int r4)
{
    int r0, r1, r2, r3;
    int v4;
    int v8;
    int v12;

    r0 = R(0);
    r1 = R(1);
    r2 = R(2);
    r3 = R(3);
    v4 = r2;
    v8 = r3;
    v12 = r4;
    if (!(r0 == 0)) {
        r4 = r2 + r0;
        while (1) {
            r0 = LD8(r2);
            r2 = r2 + 1;
            ST8(r1, r0);
            if (!((unsigned)r4 > (unsigned)r2)) {
                break;
            } else {
                r0 = LD8(r2);
                r2 = r2 + 1;
                ST8(r1 + 1, r0);
                if (!((unsigned)r4 > (unsigned)r2)) {
                    break;
                } else {
                    r0 = LD8(r2);
                    r2 = r2 + 1;
                    ST8(r1 + 2, r0);
                    if (!((unsigned)r4 > (unsigned)r2)) {
                        break;
                    } else {
                        r0 = LD8(r2);
                        r2 = r2 + 1;
                        ST8(r1 + 3, r0);
                        r1 = r1 + 4;
                        if ((unsigned)r4 > (unsigned)r2) {
                            POLL();
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            POLL();
        }
    }
    SETR(4, v12);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609489A(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094930(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094972(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094B08(int r4, int r5, int r6)
{
    int r0, r1, r2, r3;
    int v4;
    int v8;
    int v12;
    int v16;
    int v20;

    r0 = R(0);
    r1 = R(1);
    r2 = R(2);
    r3 = R(3);
    v4 = r1;
    v8 = r3;
    r3 = (r1 & 0xFFFF0000) | (((r1 & 255) << 8) | (((unsigned)r1 >> 8) & 255));
    r1 = r1 & 255;
    v12 = r4;
    r3 = r3 & 255;
    v16 = r5;
    r4 = r1;
    v20 = r6;
    r5 = 0;
    r6 = -1;
    while (1) {
        r6 = r6 << 1;
        r4 = r4 - 1;
        r5 = (r5 << 1) + 1;
        if (!(r4 > 0)) {
            break;
        } else {
            r6 = r6 << 1;
            r4 = r4 - 1;
            r5 = (r5 << 1) + 1;
            if (r4 > 0) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r4 = (32 - r1) - r3;
    r5 = r0 & r5;
    if (!((r4 & r4) == 0)) {
        while (1) {
            r5 = r5 << 1;
            r4 = r4 - 1;
            r6 = (r6 << 1) + 1;
            if (!(r4 > 0)) {
                break;
            } else {
                r5 = r5 << 1;
                r4 = r4 - 1;
                r6 = (r6 << 1) + 1;
                if (r4 > 0) {
                    POLL();
                    continue;
                } else {
                    break;
                }
            }
            POLL();
        }
    }
    r4 = LD32(r2);
    ST32(r2, (r5 | (r6 & r4)));
    SETR(4, v12);
    SETR(5, v16);
    SETR(6, v20);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060951CC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c4, c5, c1003, c1008;
    FRAME(sp, 44);

    r12 = r4 + r5;
    r13 = r12 + r5;
    r10 = LD32(sp + 4);
    r14 = LD32(sp);
    r11 = r13 + r5;
    r2 = (int)((unsigned)r6 >> 1);
    r5 = r5 - r2;
    r7 = (int)((unsigned)r7 >> 2);
    r6 = (int)((unsigned)r6 >> 2);
    r3 = LD32(sp + 12);
    if ((r3 & r3) == 0) {
        r3 = -1;
        r2 = 0;
        c1003 = 1;
    } else {
        r3 = 0;
        c1003 = 0;
    }
    r9 = r5 << 2;
    while (r7 > 0) {
        POLL();
        r8 = r6;
        if (r8 > 0) {
            while (1) {
                c4 = (unsigned)r2 >> 31;
                r2 = r2 << 1;
                c1008 = c4;
                if ((r3 & r3) == 0) {
                    r2 = LD8(r14);
                    r14 = r14 + 1;
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r2 = ((r2 << 8) | (r5 & 255)) << 8;
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r2 = (r2 | (r5 & 255)) << 8;
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r2 = r2 | (r5 & 255);
                    r3 = 32;
                    c5 = (unsigned)r2 >> 31;
                    r2 = r2 << 1;
                    c1008 = c5;
                }
                r5 = LD8(r14);
                r14 = r14 + 1;
                if (!(c1008)) {
                    r0 = LD32(sp + 8);
                    r5 = LD32(((r5 << 2) + r0));
                    r1 = LD32(r5);
                    r0 = (r1 << 16) | (int)((unsigned)r1 >> 16);
                    r1 = (r0 << 16) | (int)((unsigned)r1 >> 16);
                    ST32(r4, r1);
                    ST32(r12, r1);
                    r0 = (((r0 << 16) | (int)((unsigned)r0 >> 16)) << 16) | (int)((unsigned)r0 >> 16);
                    ST32(r4 + 4, r0);
                    ST32(r12 + 4, r0);
                    r4 = r4 + 8;
                    r12 = r12 + 8;
                    r1 = LD32((r5 + 4));
                    r0 = (r1 << 16) | (int)((unsigned)r1 >> 16);
                    r1 = (r0 << 16) | (int)((unsigned)r1 >> 16);
                    ST32(r13, r1);
                    ST32(r11, r1);
                    r0 = (((r0 << 16) | (int)((unsigned)r0 >> 16)) << 16) | (int)((unsigned)r0 >> 16);
                    ST32(r13 + 4, r0);
                    r8 = r8 - 1;
                    r13 = r13 + 8;
                    r3 = r3 - 1;
                    ST32(r11 + 4, r0);
                    r11 = r11 + 8;
                } else {
                    r5 = LD32(((r5 << 2) + r10));
                    r1 = LD32(r5);
                    ST32(r4, r1);
                    r0 = LD32((r5 + 4));
                    ST32(r12, r0);
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r5 = LD32(((r5 << 2) + r10));
                    r1 = LD32(r5);
                    ST32(r4 + 4, r1);
                    r4 = r4 + 8;
                    r0 = LD32((r5 + 4));
                    ST32(r12 + 4, r0);
                    r12 = r12 + 8;
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r5 = LD32(((r5 << 2) + r10));
                    r1 = LD32(r5);
                    ST32(r13, r1);
                    r0 = LD32((r5 + 4));
                    ST32(r11, r0);
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r5 = LD32(((r5 << 2) + r10));
                    r1 = LD32(r5);
                    ST32(r13 + 4, r1);
                    r13 = r13 + 8;
                    r0 = LD32((r5 + 4));
                    r8 = r8 - 1;
                    r3 = r3 - 1;
                    ST32(r11 + 4, r0);
                    r11 = r11 + 8;
                }
                if (!(r8 > 0)) {
                    break;
                }
                POLL();
            }
        }
        r4 = r4 + r9;
        r12 = r12 + r9;
        r13 = r13 + r9;
        r11 = r11 + r9;
        r7 = r7 - 1;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060952EC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c3, c4, c6, c7, c1005, c1008;
    FRAME(sp, 44);

    r12 = r4 + r5;
    r13 = r12 + r5;
    r10 = LD32(sp + 4);
    r14 = LD32(sp);
    r11 = r13 + r5;
    r2 = (int)((unsigned)r6 >> 1);
    r7 = (int)((unsigned)r7 >> 2);
    r6 = (int)((unsigned)r6 >> 2);
    r3 = 0;
    r9 = (r5 - r2) << 2;
    while (r7 > 0) {
        POLL();
        r8 = r6;
        if (r8 > 0) {
            while (1) {
                c3 = (unsigned)r2 >> 31;
                r2 = r2 << 1;
                c1005 = c3;
                if ((r3 & r3) == 0) {
                    r2 = LD8(r14);
                    r14 = r14 + 1;
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r2 = ((r2 << 8) | (r5 & 255)) << 8;
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r2 = (r2 | (r5 & 255)) << 8;
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    r2 = r2 | (r5 & 255);
                    r3 = 32;
                    c4 = (unsigned)r2 >> 31;
                    r2 = r2 << 1;
                    c1005 = c4;
                }
                r3 = r3 - 1;
                if (!(c1005)) {
                    r4 = r4 + 8;
                    r12 = r12 + 8;
                    r13 = r13 + 8;
                    r11 = r11 + 8;
                    r8 = r8 - 1;
                } else {
                    c6 = (unsigned)r2 >> 31;
                    r2 = r2 << 1;
                    c1008 = c6;
                    if ((r3 & r3) == 0) {
                        r2 = LD8(r14);
                        r14 = r14 + 1;
                        r5 = LD8(r14);
                        r14 = r14 + 1;
                        r2 = ((r2 << 8) | (r5 & 255)) << 8;
                        r5 = LD8(r14);
                        r14 = r14 + 1;
                        r2 = (r2 | (r5 & 255)) << 8;
                        r5 = LD8(r14);
                        r14 = r14 + 1;
                        r2 = r2 | (r5 & 255);
                        r3 = 32;
                        c7 = (unsigned)r2 >> 31;
                        r2 = r2 << 1;
                        c1008 = c7;
                    }
                    r5 = LD8(r14);
                    r14 = r14 + 1;
                    if (!(c1008)) {
                        r0 = LD32(sp + 8);
                        r5 = LD32(((r5 << 2) + r0));
                        r1 = LD32(r5);
                        r0 = (r1 << 16) | (int)((unsigned)r1 >> 16);
                        r1 = (r0 << 16) | (int)((unsigned)r1 >> 16);
                        ST32(r4, r1);
                        ST32(r12, r1);
                        r0 = (((r0 << 16) | (int)((unsigned)r0 >> 16)) << 16) | (int)((unsigned)r0 >> 16);
                        ST32(r4 + 4, r0);
                        ST32(r12 + 4, r0);
                        r4 = r4 + 8;
                        r12 = r12 + 8;
                        r1 = LD32((r5 + 4));
                        r0 = (r1 << 16) | (int)((unsigned)r1 >> 16);
                        r1 = (r0 << 16) | (int)((unsigned)r1 >> 16);
                        ST32(r13, r1);
                        ST32(r11, r1);
                        r0 = (((r0 << 16) | (int)((unsigned)r0 >> 16)) << 16) | (int)((unsigned)r0 >> 16);
                        ST32(r13 + 4, r0);
                        r8 = r8 - 1;
                        r13 = r13 + 8;
                        r3 = r3 - 1;
                        ST32(r11 + 4, r0);
                        r11 = r11 + 8;
                    } else {
                        r5 = LD32(((r5 << 2) + r10));
                        r1 = LD32(r5);
                        ST32(r4, r1);
                        r0 = LD32((r5 + 4));
                        ST32(r12, r0);
                        r5 = LD8(r14);
                        r14 = r14 + 1;
                        r5 = LD32(((r5 << 2) + r10));
                        r1 = LD32(r5);
                        ST32(r4 + 4, r1);
                        r4 = r4 + 8;
                        r0 = LD32((r5 + 4));
                        ST32(r12 + 4, r0);
                        r12 = r12 + 8;
                        r5 = LD8(r14);
                        r14 = r14 + 1;
                        r5 = LD32(((r5 << 2) + r10));
                        r1 = LD32(r5);
                        ST32(r13, r1);
                        r0 = LD32((r5 + 4));
                        ST32(r11, r0);
                        r5 = LD8(r14);
                        r14 = r14 + 1;
                        r5 = LD32(((r5 << 2) + r10));
                        r1 = LD32(r5);
                        ST32(r13 + 4, r1);
                        r13 = r13 + 8;
                        r0 = LD32((r5 + 4));
                        r8 = r8 - 1;
                        r3 = r3 - 1;
                        ST32(r11 + 4, r0);
                        r11 = r11 + 8;
                    }
                }
                if (!(r8 > 0)) {
                    break;
                }
                POLL();
            }
        }
        r4 = r4 + r9;
        r12 = r12 + r9;
        r13 = r13 + r9;
        r11 = r11 + r9;
        r7 = r7 - 1;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095BEC(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 16));
    ST32(sp - 16, r5);
    if (!((r5 & r5) == 0)) {
        SETSP((sp - 16));
        SETPR(0x06095C3C);
        r0 = GCALL4(0x06095E5A, r4, 0, r6, r7);
        r14 = r0;
        if (!((r14 & r14) == 0)) {
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06095C5E);
            r0 = GCALL4(0x060960A6, r14, 0, (sp - 12), 0);
            r6 = LD32(sp - 12);
            r5 = LD32(sp - 16);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06095C68);
            r0 = GCALL3(0x060A5610, r14, r5, r6);
            ST32(sp - 16, r0);
            SETSP((sp - 16));
            SETPR(0x06095C6E);
            r0 = GCALL1(0x06095F04, r14);
            r0 = LD32(sp - 16);
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            r6 = R(6);
            SETR(6, r6);
            r7 = R(7);
            SETR(7, r7);
            return r0;
        } else {
            r0 = LD32(0x060FA8BC);
            r0 = LD32(r0 + 192);
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            r6 = R(6);
            SETR(6, r6);
            r7 = R(7);
            SETR(7, r7);
            return r0;
        }
    } else {
        r3 = LD32(0x060FA8BC);
        r0 = LD32(160 + r3);
        if ((r0 & r0) == 0) {
            SETSP((sp - 16));
            SETPR(0x06095C1A);
            r0 = GCALL1(0x060A5712, r4);
            r4 = r0;
            if (r4 >= 0) {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                r6 = R(6);
                SETR(6, r6);
                r7 = R(7);
                SETR(7, r7);
                return r4;
            } else {
                SETSP((sp - 16));
                SETPR(0x06095C26);
                r0 = GCALL1(0x06096C60, r4);
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                r6 = R(6);
                SETR(6, r6);
                r7 = R(7);
                SETR(7, r7);
                return r0;
            }
        } else {
            SETSP((sp - 16));
            SETPR(0x06095C0C);
            r0 = GCALL4(0x06096C60, -7, 0, r6, r7);
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            r6 = R(6);
            SETR(6, r6);
            r7 = R(7);
            SETR(7, r7);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095C78(int r4, int r5, int r6, int r7)
{
    int r0, r1, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = LD32(0x060FA8BC);
    r14 = r14 + 152;
    if (!((r4 & r4) == 0)) {
        SETSP((sp - 8));
        r0 = COPYW(0x0609445C, r14, r4, 12);
        SETSP((sp - 8));
        r0 = GCALL4(0x06096B3C, r4, 0, r6, r7);
        ST32(r14 + 12, r0);
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06096C60, 0);
        return r0;
    } else {
        r1 = LD32(r14 + 8);
        if ((r1 & r1) == 0) {
            ST32(r14 + 8, 0);
            ST32(r14 + 12, 0);
            ST32(r14 + 4, 0);
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP1(0x06096C60, 0);
            return r0;
        } else {
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP4(0x06096C60, -7, 0, r6, r7);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095CBC(int r4, int r5, int r6, int r7)
{
    int r0, r14, c0, c1, c1002;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    r14 = LD32(0x060FA8BC);
    r14 = r14 + 152;
    r0 = LD32(r14 + 8);
    c0 = (r0 & r0) == 0;
    c1002 = c0;
    if (c0) {
        r4 = -8;
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06096C60, r4);
        return r0;
    } else {
        r0 = LD32(r14);
        c1 = r0 == 1;
        c1002 = c1;
        if (c1) {
            r6 = LD32(r14 + 4);
            r5 = LD32(sp - 12);
            r4 = LD32(r14 + 8);
            SETSP((sp - 12));
            r0 = GCALL4(0x060A5676, r4, r5, r6, r7);
            r14 = r0;
            if (r14 >= 0) {
                SETR(14, r14);
                SETSP((sp - 12));
                SETPR(0x06095D1A);
                r0 = GCALL1(0x06096C60, 0);
                r4 = r0;
                if (r4 >= 0) {
                    SETSP((sp - 8));
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    return r14;
                } else {
                    SETSP((sp - 8));
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    return r4;
                }
            } else {
                r4 = -9;
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                UNFRAME(sp);
                r0 = GJUMP1(0x06096C60, r4);
                return r0;
            }
        } else {
            r4 = -8;
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP1(0x06096C60, r4);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095D9C(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    ST32(sp - 12, r5);
    r14 = LD32(0x060FA8BC);
    r14 = r14 + 152;
    r0 = LD32(r14 + 8);
    if ((r0 & r0) == 0) {
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP4(0x06096C60, -10, 0, r6, r7);
        return r0;
    } else {
        if (!(r4 >= 0)) {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP4(0x06096C60, -10, 0, r6, r7);
            return r0;
        } else {
            r0 = LD32(r14 + 12);
            if (!(r4 >= r0)) {
                r0 = LD32(r14);
                if (!(r0 == 1)) {
                    r5 = LD32(r14 + 8);
                    SETSP((sp - 12));
                    r0 = GCALL2(0x060A56CA, r4, r5);
                } else {
                    r5 = LD32(r14 + 8);
                    SETSP((sp - 12));
                    r0 = GCALL2(0x060A56D8, r4, r5);
                }
                r4 = LD32(sp - 12);
                SETSP((sp - 12));
                r0 = GCALL3(0x060949E0, r4, r0, 12);
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                UNFRAME(sp);
                r0 = GJUMP3(0x06096C60, 0, 0, 12);
                return r0;
            } else {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                UNFRAME(sp);
                r0 = GJUMP4(0x06096C60, -10, 0, r6, r7);
                return r0;
            }
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06095E0C(void)
{
    int r0, r2, r3, r11, r12, r13, r14;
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
    r12 = 0x060FA8BC;
    r14 = LD32(0x060FA8BC);
    r11 = 0x060A677C;
    r14 = r14 + 0xC60;
    r13 = 0;
    while (1) {
        r3 = LD32(r12);
        r2 = LD32(r3);
        if (!(r13 >= r2)) {
            POLL();
            r0 = LD32(r14);
            if (r0 == 1) {
                r0 = LD32((r14 + 108) + 56);
                if (r0 == 4) {
                    SETSP((sp - 20));
                    r0 = GCALL3(r11, r14, 0x06096A7C, r14);
                }
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 20));
                SETPR(0x06095E40);
                r0 = GCALL1(0x06095F04, r14);
            }
            r13 = r13 + 1;
            r14 = r14 + 168;
            continue;
        } else {
            break;
        }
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095E5A(int r4, int r5, int r6, int r7)
{
    int r0, r1, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r14 = LD32(0x060FA8BC);
    r14 = r14 + 152;
    r0 = LD32(r14 + 8);
    r13 = r4;
    if ((r0 & r0) == 0) {
        SETSP((sp - 16));
        r0 = GCALL0(0x06096B9C);
        r12 = r0;
        if (!((r12 & r12) == 0)) {
            r1 = LD32(r14 + 8);
            if (!((r1 & r1) == 0)) {
                r0 = LD32(r14);
                if (!((r0 & r0) == 0)) {
                    r5 = LD32(r14 + 8);
                    SETSP((sp - 16));
                    r0 = GCALL2(0x060A56D8, r13, r5);
                } else {
                    r5 = LD32(r14 + 8);
                    SETSP((sp - 16));
                    r0 = GCALL2(0x060A56CA, r13, r5);
                }
                r5 = r0;
            } else {
                r5 = 0;
            }
            SETSP((sp - 16));
            SETPR(0x06095EC2);
            r0 = GCALL3(0x06096D74, r12, r5, r13);
            r14 = r0;
            if (!((r14 & r14) == 0)) {
                SETR(14, r14);
                SETSP((sp - 16));
                SETPR(0x06095ED4);
                r0 = GCALL1(0x06096C60, 0);
                if (r0 >= 0) {
                    r0 = r14;
                } else {
                    r0 = 0;
                }
            } else {
                SETR(14, r14);
                SETSP((sp - 16));
                SETPR(0x06095ECC);
                r0 = GCALL1(0x06096C60, -10);
                r0 = r14;
            }
        } else {
            SETSP((sp - 16));
            SETPR(0x06095E92);
            r0 = GCALL1(0x06096C60, -19);
            r0 = 0;
        }
    } else {
        if (!(r13 >= 0)) {
            SETSP((sp - 16));
            SETPR(0x06095E80);
            r0 = GCALL4(0x06096C60, -10, 0, r6, r7);
            r0 = 0;
        } else {
            r0 = LD32(r14 + 12);
            if (!(r13 >= r0)) {
                SETSP((sp - 16));
                r0 = GCALL0(0x06096B9C);
                r12 = r0;
                if (!((r12 & r12) == 0)) {
                    r1 = LD32(r14 + 8);
                    if (!((r1 & r1) == 0)) {
                        r0 = LD32(r14);
                        if (!((r0 & r0) == 0)) {
                            r5 = LD32(r14 + 8);
                            SETSP((sp - 16));
                            r0 = GCALL2(0x060A56D8, r13, r5);
                        } else {
                            r5 = LD32(r14 + 8);
                            SETSP((sp - 16));
                            r0 = GCALL2(0x060A56CA, r13, r5);
                        }
                        r5 = r0;
                    } else {
                        r5 = 0;
                    }
                    SETSP((sp - 16));
                    SETPR(0x06095EC2);
                    r0 = GCALL3(0x06096D74, r12, r5, r13);
                    r14 = r0;
                    if (!((r14 & r14) == 0)) {
                        SETR(14, r14);
                        SETSP((sp - 16));
                        SETPR(0x06095ED4);
                        r0 = GCALL1(0x06096C60, 0);
                        if (r0 >= 0) {
                            r0 = r14;
                        } else {
                            r0 = 0;
                        }
                    } else {
                        SETR(14, r14);
                        SETSP((sp - 16));
                        SETPR(0x06095ECC);
                        r0 = GCALL1(0x06096C60, -10);
                        r0 = r14;
                    }
                } else {
                    SETSP((sp - 16));
                    SETPR(0x06095E92);
                    r0 = GCALL1(0x06096C60, -19);
                    r0 = 0;
                }
            } else {
                SETSP((sp - 16));
                SETPR(0x06095E80);
                r0 = GCALL4(0x06096C60, -10, 0, r6, r7);
                r0 = 0;
            }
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
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095F04(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    if (!((r14 & r14) == 0)) {
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06095F14);
        r0 = GCALL4(0x06096BEC, r14, 1, r6, r7);
        SETSP((sp - 8));
        SETPR(0x06095F1A);
        r0 = GCALL1(0x060971D8, r14);
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06096C60, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095F22(int r4, int r5, int r6)
{
    int r0, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r5;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 28));
    r12 = r6;
    if (!((r4 & r4) == 0)) {
        r11 = LD32(0x060FA8BC);
        r13 = r4 + 12;
        r2 = LD32(r13 + 28);
        r11 = (r11 + 4) + ((r2 << 2) << 2);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06095F56);
        r0 = GCALL4(0x060960A6, r4, 0, (sp - 28), 0);
        r0 = r12;
        if (!(r0 == 1)) {
            r0 = r12;
            if (!(r0 == 2)) {
                if ((r12 & r12) == 0) {
                    if (r14 >= 0) {
                        r2 = LD32(sp - 28);
                        if (!(r14 > r2)) {
                            r3 = LD32(r11 + 8);
                            SETSP((sp - 28));
                            SETPR(0x06095F9E);
                            SETIN(0, r0);
                            r0 = GCALL2(r3, r13, r14);
                            ST32(sp - 24, r0);
                            SETSP((sp - 28));
                            SETPR(0x06095FA4);
                            r0 = GCALL1(0x06096C60, 0);
                            r4 = r0;
                            if (r4 >= 0) {
                                r0 = LD32(sp - 24);
                            } else {
                                r0 = r4;
                            }
                        } else {
                            SETSP((sp - 28));
                            SETPR(0x06095F92);
                            r0 = GCALL1(0x06096C60, -12);
                        }
                    } else {
                        r4 = -12;
                        SETSP((sp - 28));
                        SETPR(0x06095F84);
                        r0 = GCALL1(0x06096C60, r4);
                    }
                } else {
                    r4 = -13;
                    SETSP((sp - 28));
                    SETPR(0x06095F84);
                    r0 = GCALL1(0x06096C60, r4);
                }
            } else {
                r3 = LD32(sp - 28);
                r14 = r14 + r3;
                if (r14 >= 0) {
                    r2 = LD32(sp - 28);
                    if (!(r14 > r2)) {
                        r3 = LD32(r11 + 8);
                        SETSP((sp - 28));
                        SETPR(0x06095F9E);
                        SETIN(0, r0);
                        r0 = GCALL2(r3, r13, r14);
                        ST32(sp - 24, r0);
                        SETSP((sp - 28));
                        SETPR(0x06095FA4);
                        r0 = GCALL1(0x06096C60, 0);
                        r4 = r0;
                        if (r4 >= 0) {
                            r0 = LD32(sp - 24);
                        } else {
                            r0 = r4;
                        }
                    } else {
                        SETSP((sp - 28));
                        SETPR(0x06095F92);
                        r0 = GCALL1(0x06096C60, -12);
                    }
                } else {
                    r4 = -12;
                    SETSP((sp - 28));
                    SETPR(0x06095F84);
                    r0 = GCALL1(0x06096C60, r4);
                }
            }
        } else {
            r2 = LD32(r11 + 12);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06095F62);
            SETIN(0, r0);
            r0 = GCALL1(r2, r13);
            r14 = r14 + r0;
            if (r14 >= 0) {
                r2 = LD32(sp - 28);
                if (!(r14 > r2)) {
                    r3 = LD32(r11 + 8);
                    SETSP((sp - 28));
                    SETPR(0x06095F9E);
                    SETIN(0, r0);
                    r0 = GCALL2(r3, r13, r14);
                    ST32(sp - 24, r0);
                    SETSP((sp - 28));
                    SETPR(0x06095FA4);
                    r0 = GCALL1(0x06096C60, 0);
                    r4 = r0;
                    if (r4 >= 0) {
                        r0 = LD32(sp - 24);
                    } else {
                        r0 = r4;
                    }
                } else {
                    SETSP((sp - 28));
                    SETPR(0x06095F92);
                    r0 = GCALL1(0x06096C60, -12);
                }
            } else {
                r4 = -12;
                SETSP((sp - 28));
                SETPR(0x06095F84);
                r0 = GCALL1(0x06096C60, r4);
            }
        }
    } else {
        r4 = -11;
        SETSP((sp - 28));
        SETPR(0x06095F84);
        r0 = GCALL1(0x06096C60, r4);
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06095FBE(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    if (!((r4 & r4) == 0)) {
        r4 = r4 + 12;
        r2 = LD32(0x060FA8BC);
        r5 = r4 + 28;
        r1 = LD32(r5);
        r1 = ((r1 << 2) << 2) + (r2 + 4);
        ST32(sp - 8, r1);
        r1 = LD32(r1 + 12);
        SETSP((sp - 8));
        SETPR(0x06095FEC);
        r0 = GCALL4(r1, r4, r5, r6, r7);
        ST32(sp - 8, r0);
        SETSP((sp - 8));
        SETPR(0x06095FF2);
        r0 = GCALL1(0x06096C60, 0);
        r4 = r0;
        if (r4 >= 0) {
            r0 = LD32(sp - 8);
            SETSP((sp - 4));
            SETPR(LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETSP((sp - 4));
            SETPR(LD32((sp - 4)));
            SETSP(sp);
            return r4;
        }
    } else {
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP4(0x06096C60, -11, 0, r6, r7);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609600A(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    SETSP((sp - 16));
    if (!((r14 & r14) == 0)) {
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06096026);
        r0 = GCALL4(0x06095FBE, r14, 0, r6, r7);
        ST32(sp - 12, r0);
        SETSP((sp - 16));
        SETPR(0x06096032);
        r0 = GCALL4(0x060960A6, r14, 0, (sp - 16), 0);
        SETSP((sp - 16));
        SETPR(0x06096036);
        r0 = GCALL1(0x06096C60, 0);
        r3 = LD32(sp - 16);
        r2 = LD32(sp - 12);
        if (!(r2 >= r3)) {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return 0;
        } else {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return 1;
        }
    } else {
        SETSP((sp - 16));
        SETPR(0x0609601A);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096052(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 12));
    ST32(sp - 8, r5);
    if (!((r4 & r4) == 0)) {
        SETSP((sp - 12));
        SETPR(0x06096070);
        r0 = GCALL4(0x060960A6, r4, (sp - 12), 0, 0);
        r0 = LD32(sp - 12);
        if (!((r0 & r0) == 0)) {
            SETSP((sp - 12));
            SETPR(0x06096082);
            r0 = GCALL1(0x06096C60, 0);
            r4 = r0;
            if (r4 >= 0) {
                r3 = LD32(sp - 12);
                r1 = LD32(sp - 8);
                SETSP((sp - 12));
                r0 = DIVU(((r1 + r3) - 1), r3);
                SETSP((sp - 4));
                SETPR(LD32((sp - 4)));
                SETSP(sp);
                return r0;
            } else {
                SETSP((sp - 4));
                SETPR(LD32((sp - 4)));
                SETSP(sp);
                return r4;
            }
        } else {
            SETSP((sp - 4));
            SETPR(LD32((sp - 4)));
            SETSP(sp);
            return 0;
        }
    } else {
        SETSP((sp - 12));
        SETPR(0x06096060);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060960A6(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 28));
    ST32(sp - 24, r5);
    ST32(sp - 16, r6);
    ST32(sp - 20, r7);
    if (!((r4 & r4) == 0)) {
        r14 = 0;
        ST32(sp - 12, (r4 + 12));
        ST32((sp - 32), (sp - 28));
        ST32((sp - 36), 0);
        r1 = LD32(sp - 20);
        ST32((sp - 40), r1);
        r2 = LD32(sp - 16);
        ST32((sp - 44), r2);
        r7 = LD32(sp - 24);
        r4 = LD32(sp - 12);
        SETSP((sp - 44));
        r0 = GCALL4(0x06097184, r4, 0, 0, r7);
        SETSP((sp - 28));
        r0 = LD32(sp - 28);
        if (!((r0 & 8) == 0)) {
            r0 = LD32(sp - 28);
            if (!((r0 & 16) == 0)) {
                r1 = LD32(sp - 24);
                ST32(r1, r14);
            }
        }
    } else {
        SETSP((sp - 28));
        SETPR(0x060960BA);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
    }
    SETSP((sp - 28));
    SETPR(0x060960F6);
    r0 = GCALL1(0x06096C60, 0);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    r6 = R(6);
    SETR(6, r6);
    r7 = R(7);
    SETR(7, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060960FE(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 28));
    ST32(sp - 16, r6);
    ST32(sp - 20, r7);
    r14 = LD32(sp);
    if (!((r4 & r4) == 0)) {
        ST32(sp - 12, (r4 + 12));
        ST32((sp - 32), r14);
        r2 = LD32(sp - 16);
        ST32((sp - 36), r2);
        ST32((sp - 40), (sp - 24));
        ST32((sp - 44), (sp - 28));
        r4 = LD32(sp - 12);
        SETSP((sp - 44));
        r0 = GCALL4(0x06097184, r4, r5, 0, 0);
        SETSP((sp - 28));
        if (!((r14 & r14) == 0)) {
            r2 = LD32(r14);
            ST32(r14, (r2 & -7));
        }
        r0 = LD32(sp - 20);
        if (!((r0 & r0) == 0)) {
            r1 = LD32(sp - 20);
            r3 = LD32(sp - 28);
            r2 = LD32(sp - 24);
            ST32(r1, (((((r3 - 1) << 8) << 2) << 1) + r2));
        }
    } else {
        SETSP((sp - 28));
        SETPR(0x06096112);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
    }
    SETSP((sp - 28));
    SETPR(0x06096174);
    r0 = GCALL1(0x06096C60, 0);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    r6 = R(6);
    SETR(6, r6);
    r7 = R(7);
    SETR(7, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609618A(int r4, int r5, int r6, int r7)
{
    int r0, r3, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 20));
    ST32(sp - 20, r5);
    ST32(sp - 16, r6);
    r13 = r7;
    SETR(13, r13);
    SETPR(0x0609619A);
    r0 = GCALL4(0x06095E5A, r4, 0, r6, r7);
    r14 = r0;
    if (!((r14 & r14) == 0)) {
        r5 = LD32(sp - 20);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060961B4);
        r0 = GCALL3(0x06095F22, r14, r5, 0);
        if (r0 >= 0) {
            r5 = r14 + 12;
            r6 = LD32(r5 + 16);
            r4 = r6;
            if ((r4 & r4) == 0) {
                r4 = 0x914;
                r6 = 0x800;
            }
            r3 = LD32(sp - 20);
            r5 = LD32(r5 + 20);
            r5 = r5 - r3;
            if (r13 == -1) {
                r13 = r5 * r4;
            }
            SETSP((sp - 20));
            r0 = DIVS(((r13 + r4) - 1), r6);
            r4 = r0;
            r7 = r13;
            if (r5 >= r4) {
                r5 = r4;
            }
            r6 = LD32(sp - 16);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x06096202);
            r0 = GCALL4(0x06096234, r14, r5, r6, r7);
            r13 = r0;
            SETR(13, r13);
            SETSP((sp - 20));
            SETPR(0x06096208);
            r0 = GCALL1(0x06095F04, r14);
            if (r13 >= 0) {
                SETR(13, r13);
                SETSP((sp - 20));
                SETPR(0x06096210);
                r0 = GCALL1(0x06096C60, 0);
            }
            r0 = r13;
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(13, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(13, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP1(0x06096C60, -15);
            return r0;
        }
    } else {
        r0 = LD32(0x060FA8BC);
        r0 = LD32(r0 + 192);
        SETSP((sp - 12));
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096234(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 20));
    if (!((r14 & r14) == 0)) {
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0609624E);
        r0 = GCALL4(0x0609632A, r14, r5, r6, r7);
        r4 = r0;
        if ((r4 & r4) == 0) {
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0609625E);
            r0 = GCALL2(0x060967C6, r14, 0x7FFFFFFF);
            r13 = r0;
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x06096264);
            r0 = GCALL1(0x060962A2, r14);
            r4 = r0;
            if (r4 >= 0) {
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 20));
                SETPR(0x0609627E);
                r0 = GCALL3(0x06096534, r14, (sp - 16), (sp - 20));
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 20));
                SETPR(0x06096282);
                r0 = GCALL1(0x06096C60, 0);
                r4 = r0;
                if (r4 >= 0) {
                    if (r13 >= 0) {
                        SETSP((sp - 20));
                        SETPR(0x06096296);
                        r0 = GCALL2(0x060967C6, r14, r13);
                    }
                    r0 = LD32(sp - 20);
                } else {
                    r0 = r4;
                }
            } else {
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 20));
                SETPR(0x0609626E);
                r0 = GCALL1(0x06096C60, r4);
                ST32(sp - 20, r0);
                if (r13 >= 0) {
                    SETSP((sp - 20));
                    SETPR(0x06096296);
                    r0 = GCALL2(0x060967C6, r14, r13);
                }
                r0 = LD32(sp - 20);
            }
        } else {
            r0 = r4;
        }
    } else {
        SETSP((sp - 20));
        SETPR(0x06096246);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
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
int f060962A2(int r4)
{
    int r0, r2, r3, r6, r7, r10, r11, r12, r13, r14, c1, c2, c4, c5, c6, c1003, c1014;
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
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r12 = r4 + 40;
    SETSP((sp - 28));
    r11 = r4 + 108;
    ST32((sp - 32), (sp - 28));
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 32));
    SETPR(0x060962C8);
    r0 = GCALL4(0x060960FE, r13, 0, 0, 0);
    SETSP((sp - 28));
    r0 = LD32(sp - 28);
    if ((r0 & 64) == 0) {
        r14 = 0;
        c1003 = 1;
    } else {
        r14 = -1;
        c1003 = 0;
    }
    r10 = 0x000493E0;
    while (1) {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x060962DC);
        r0 = GCALL1(0x060965C0, r13);
        r4 = r0;
        c1 = (r4 & r4) == 0;
        c1014 = c1;
        if (c1) {
            r0 = r4;
            break;
        } else {
            c2 = r4 >= 0;
            c1014 = c2;
            if (!(c2)) {
                r0 = r4;
                break;
            } else {
                r0 = LD32(r11 + 52);
                if (!(r0 == 6)) {
                    r0 = LD32(r11 + 8);
                    if (!((r0 & r0) == 0)) {
                        POLL();
                        continue;
                    } else {
                        if (!(r14 >= 0)) {
                            POLL();
                            continue;
                        } else {
                            r14 = r14 + 1;
                            if (!(r14 > r10)) {
                                POLL();
                                continue;
                            } else {
                                r0 = -22;
                                break;
                            }
                        }
                    }
                } else {
                    r0 = LD32(r12);
                    c4 = (r0 & r0) == 0;
                    c1014 = c4;
                    if (!(c4)) {
                        r0 = r4;
                        break;
                    } else {
                        r3 = LD32(r12 + 44);
                        r2 = LD32(0x060FC07C);
                        c5 = r2 >= r3;
                        c1014 = c5;
                        if (!(c5)) {
                            r0 = r4;
                            break;
                        } else {
                            r0 = LD32(0x060FC078);
                            c6 = r0 == 2;
                            c1014 = c6;
                            if (!(c6)) {
                                r0 = r4;
                                break;
                            } else {
                                r0 = LD32(r11 + 8);
                                if (!((r0 & r0) == 0)) {
                                    POLL();
                                    continue;
                                } else {
                                    if (!(r14 >= 0)) {
                                        POLL();
                                        continue;
                                    } else {
                                        r14 = r14 + 1;
                                        if (!(r14 > r10)) {
                                            POLL();
                                            continue;
                                        } else {
                                            r0 = -22;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        POLL();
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
    r6 = R(6);
    SETR(6, r6);
    r7 = R(7);
    SETR(7, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609632A(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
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
    SETSP((sp - 52));
    ST32(sp - 48, r5);
    ST32(sp - 44, r6);
    ST32(sp - 40, r7);
    r11 = 0;
    if (!((r14 & r14) == 0)) {
        r10 = r14 + 12;
        ST32(sp - 36, r10);
        r8 = LD32(r10 + 20);
        r13 = r14 + 108;
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x06096360);
        r0 = GCALL4(0x06095FBE, r14, 0, r6, r7);
        r3 = LD32(sp - 48);
        r4 = r8 - r0;
        if (r4 >= r3) {
            r12 = LD32(sp - 48);
        } else {
            r12 = r4;
        }
        if (r12 >= 0) {
            r0 = LD32(r14 + 4);
            r9 = 1;
            if ((r0 & r0) == 0) {
                SETR(9, r9);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 52));
                SETPR(0x06096386);
                r0 = GCALL2(0x0609713C, r10, r12);
                r11 = r9;
            }
            ST32(r14 + 4, r9);
            ST32((sp - 56), (sp - 52));
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x06096398);
            r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
            SETSP((sp - 52));
            r0 = LD32(sp - 52);
            if ((r0 & 64) == 0) {
                r4 = LD32(r13 + 52);
                if ((r4 & r4) == 0) {
                    SETSP((sp - 52));
                    r0 = GCALL2(0x060A5F32, r13, r12);
                    r6 = LD32(sp - 40);
                    r5 = LD32(sp - 44);
                    SETSP((sp - 52));
                    GCALL4(0x060A6770, r13, r5, r6, 1);
                    SETSP((sp - 52));
                    GCALL1(0x060A5F82, r13);
                    r11 = 1;
                } else {
                    if (r4 == 6) {
                        SETSP((sp - 52));
                        r0 = GCALL2(0x060A5F32, r13, r12);
                        r6 = LD32(sp - 40);
                        r5 = LD32(sp - 44);
                        SETSP((sp - 52));
                        GCALL4(0x060A6770, r13, r5, r6, 1);
                        SETSP((sp - 52));
                        GCALL1(0x060A5F82, r13);
                        r11 = 1;
                    }
                }
            } else {
                SETSP((sp - 52));
                r0 = GCALL2(0x060A5F32, r13, 0);
                SETSP((sp - 52));
                GCALL4(0x060A6770, r13, 0, 0, 1);
            }
            if (!((r11 & r11) == 0)) {
                SETSP((sp - 52));
                r0 = GCALL1(0x06096CF4, r14);
                ST32(r14 + 8, r9);
                r4 = 0;
            } else {
                r4 = -16;
            }
        } else {
            r4 = -17;
        }
    } else {
        r4 = -11;
    }
    SETSP((sp - 52));
    SETPR(0x060963F4);
    r0 = GCALL1(0x06096C60, r4);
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
    r6 = R(6);
    SETR(6, r6);
    r7 = R(7);
    SETR(7, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096408(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 24));
    ST32(sp - 24, r5);
    if (!((r14 & r14) == 0)) {
        r13 = r14 + 12;
        ST32(sp - 20, r13);
        r1 = LD32(r14 + 4);
        if ((r1 & r1) == 0) {
            r2 = LD32(sp - 20);
            r8 = LD32(r2 + 20);
            SETR(8, r8);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x0609645E);
            r0 = GCALL4(0x06095FBE, r14, 0, r6, r7);
            r3 = LD32(sp - 24);
            r4 = r8 - r0;
            if (r4 >= r3) {
                r5 = LD32(sp - 24);
            } else {
                r5 = r4;
            }
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06096472);
            r0 = GCALL2(0x0609713C, r13, r5);
            ST32(r14 + 4, 2);
            ST32(r14 + 8, 1);
            SETSP((sp - 24));
            r0 = GCALL1(0x06096CF4, r14);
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
            r0 = GJUMP1(0x06096C60, 0);
            return r0;
        } else {
            r4 = -16;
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
            r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
            return r0;
        }
    } else {
        r4 = -11;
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
        r0 = GJUMP4(0x06096C60, r4, 0, r6, r7);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060964DC(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    if (!((r14 & r14) == 0)) {
        r13 = 0;
        ST32(r14 + 4, 0);
        ST32(r14 + 8, 0);
        SETSP((sp - 16));
        r0 = GCALL1(0x06096D28, r14);
        SETSP((sp - 16));
        r0 = GCALL1(0x0609720A, r14);
        r4 = r14;
        if (!((r0 & r0) == 0)) {
            r5 = 1;
        } else {
            r5 = r13;
        }
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06096514);
        r0 = GCALL2(0x06096BEC, r4, r5);
        SETSP((sp - 16));
        SETPR(0x06096518);
        r0 = GCALL1(0x06095FBE, r14);
        ST32(sp - 16, r0);
        SETSP((sp - 16));
        SETPR(0x0609651E);
        r0 = GCALL1(0x06096C60, 0);
        r4 = r0;
        if (r4 >= 0) {
            r0 = LD32(sp - 16);
        } else {
            r0 = r4;
        }
        SETSP((sp - 12));
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 12));
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP4(0x06096C60, -11, 0, r6, r7);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096534(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 20));
    r13 = r6;
    if (!((r14 & r14) == 0)) {
        ST32(sp - 16, (r14 + 108));
        r2 = LD32(r14 + 4);
        ST32(r5, r2);
        ST32((sp - 24), (sp - 20));
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06096564);
        r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
        SETSP((sp - 20));
        r0 = LD32(sp - 20);
        if ((r0 & 64) == 0) {
            r0 = LD32(r14 + 4);
            if (!(r0 == 2)) {
                r2 = LD32(sp - 16);
                r3 = LD32(r2 + 8);
                ST32(r13, r3);
            } else {
                SETSP((sp - 20));
                r0 = GCALL1(0x060A5E62, r14);
                ST32(r13, r0);
            }
        } else {
            ST32(r13, 0);
        }
    } else {
        SETSP((sp - 20));
        SETPR(0x06096548);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
    }
    SETSP((sp - 20));
    SETPR(0x0609658C);
    r0 = GCALL1(0x06096C60, 0);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    r6 = R(6);
    SETR(6, r6);
    r7 = R(7);
    SETR(7, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060965C0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    if (!((r14 & r14) == 0)) {
        r0 = LD32(r14 + 8);
        if ((r0 & r0) == 0) {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06096672);
            r0 = GCALL1(0x06096C60, 0);
            r4 = r0;
            if (r4 >= 0) {
                r0 = LD32(r14 + 8);
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r0;
            } else {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r4;
            }
        } else {
            r0 = LD32(0x060FA8C4);
            if (!(r0 == 1)) {
                r0 = LD32(r14 + 8);
                if (!(r0 == -1)) {
                    SETR(14, r14);
                    SETSP((sp - 12));
                    SETPR(0x06096616);
                    r0 = GCALL1(0x06096F9E, r14);
                    r4 = r0;
                    if (r4 >= 0) {
                        r1 = LD32(92 + r14);
                        if ((r1 & r1) == 0) {
                            SETR(14, r14);
                            SETSP((sp - 12));
                            SETPR(0x06096672);
                            r0 = GCALL1(0x06096C60, 0);
                            r4 = r0;
                            if (r4 >= 0) {
                                r0 = LD32(r14 + 8);
                                SETSP((sp - 8));
                                SETPR(LD32((sp - 8)));
                                SETSP((sp - 4));
                                SETR(14, LD32((sp - 4)));
                                SETSP(sp);
                                return r0;
                            } else {
                                SETSP((sp - 8));
                                SETPR(LD32((sp - 8)));
                                SETSP((sp - 4));
                                SETR(14, LD32((sp - 4)));
                                SETSP(sp);
                                return r4;
                            }
                        } else {
                            SETR(14, r14);
                            SETSP((sp - 12));
                            SETPR(0x06096632);
                            r0 = GCALL1(0x06097036, r14);
                            if (!(r0 == 6)) {
                                SETR(14, r14);
                                SETSP((sp - 12));
                                SETPR(0x06096672);
                                r0 = GCALL1(0x06096C60, 0);
                                r4 = r0;
                                if (r4 >= 0) {
                                    r0 = LD32(r14 + 8);
                                    SETSP((sp - 8));
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    return r0;
                                } else {
                                    SETSP((sp - 8));
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    return r4;
                                }
                            } else {
                                SETR(14, r14);
                                SETSP((sp - 12));
                                SETPR(0x0609663C);
                                r0 = GCALL1(0x06096F9E, r14);
                                r4 = r0;
                                if (r4 >= 0) {
                                    SETR(14, r14);
                                    SETSP((sp - 12));
                                    SETPR(0x06096660);
                                    r0 = GCALL1(0x06097212, r14);
                                    if (!((r0 & r0) == 0)) {
                                        ST32(r14 + 4, 0);
                                        ST32(r14 + 8, 0);
                                        SETSP((sp - 12));
                                        r0 = GCALL1(0x06096D28, r14);
                                    }
                                    SETR(14, r14);
                                    SETSP((sp - 12));
                                    SETPR(0x06096672);
                                    r0 = GCALL1(0x06096C60, 0);
                                    r4 = r0;
                                    if (r4 >= 0) {
                                        r0 = LD32(r14 + 8);
                                        SETSP((sp - 8));
                                        SETPR(LD32((sp - 8)));
                                        SETSP((sp - 4));
                                        SETR(14, LD32((sp - 4)));
                                        SETSP(sp);
                                        return r0;
                                    } else {
                                        SETSP((sp - 8));
                                        SETPR(LD32((sp - 8)));
                                        SETSP((sp - 4));
                                        SETR(14, LD32((sp - 4)));
                                        SETSP(sp);
                                        return r4;
                                    }
                                } else {
                                    SETSP((sp - 8));
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    return r4;
                                }
                            }
                        }
                    } else {
                        SETSP((sp - 8));
                        SETPR(LD32((sp - 8)));
                        SETSP((sp - 4));
                        SETR(14, LD32((sp - 4)));
                        SETSP(sp);
                        return r4;
                    }
                } else {
                    SETSP((sp - 12));
                    r0 = GCALL1(0x06096596, r14);
                    SETSP((sp - 8));
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    return r0;
                }
            } else {
                SETR(14, r14);
                SETSP((sp - 12));
                SETPR(0x060965EE);
                r0 = GCALL4(0x060A6108, r14, (sp - 12), r6, r7);
                r0 = LD32(0x060FA8C4);
                if (!(r0 == 1)) {
                    r0 = LD32(r14 + 8);
                    if (!(r0 == -1)) {
                        SETR(14, r14);
                        SETSP((sp - 12));
                        SETPR(0x06096616);
                        r0 = GCALL1(0x06096F9E, r14);
                        r4 = r0;
                        if (r4 >= 0) {
                            r1 = LD32(92 + r14);
                            if ((r1 & r1) == 0) {
                                SETR(14, r14);
                                SETSP((sp - 12));
                                SETPR(0x06096672);
                                r0 = GCALL1(0x06096C60, 0);
                                r4 = r0;
                                if (r4 >= 0) {
                                    r0 = LD32(r14 + 8);
                                    SETSP((sp - 8));
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    return r0;
                                } else {
                                    SETSP((sp - 8));
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    return r4;
                                }
                            } else {
                                SETR(14, r14);
                                SETSP((sp - 12));
                                SETPR(0x06096632);
                                r0 = GCALL1(0x06097036, r14);
                                if (!(r0 == 6)) {
                                    SETR(14, r14);
                                    SETSP((sp - 12));
                                    SETPR(0x06096672);
                                    r0 = GCALL1(0x06096C60, 0);
                                    r4 = r0;
                                    if (r4 >= 0) {
                                        r0 = LD32(r14 + 8);
                                        SETSP((sp - 8));
                                        SETPR(LD32((sp - 8)));
                                        SETSP((sp - 4));
                                        SETR(14, LD32((sp - 4)));
                                        SETSP(sp);
                                        return r0;
                                    } else {
                                        SETSP((sp - 8));
                                        SETPR(LD32((sp - 8)));
                                        SETSP((sp - 4));
                                        SETR(14, LD32((sp - 4)));
                                        SETSP(sp);
                                        return r4;
                                    }
                                } else {
                                    SETR(14, r14);
                                    SETSP((sp - 12));
                                    SETPR(0x0609663C);
                                    r0 = GCALL1(0x06096F9E, r14);
                                    r4 = r0;
                                    if (r4 >= 0) {
                                        SETR(14, r14);
                                        SETSP((sp - 12));
                                        SETPR(0x06096660);
                                        r0 = GCALL1(0x06097212, r14);
                                        if (!((r0 & r0) == 0)) {
                                            ST32(r14 + 4, 0);
                                            ST32(r14 + 8, 0);
                                            SETSP((sp - 12));
                                            r0 = GCALL1(0x06096D28, r14);
                                        }
                                        SETR(14, r14);
                                        SETSP((sp - 12));
                                        SETPR(0x06096672);
                                        r0 = GCALL1(0x06096C60, 0);
                                        r4 = r0;
                                        if (r4 >= 0) {
                                            r0 = LD32(r14 + 8);
                                            SETSP((sp - 8));
                                            SETPR(LD32((sp - 8)));
                                            SETSP((sp - 4));
                                            SETR(14, LD32((sp - 4)));
                                            SETSP(sp);
                                            return r0;
                                        } else {
                                            SETSP((sp - 8));
                                            SETPR(LD32((sp - 8)));
                                            SETSP((sp - 4));
                                            SETR(14, LD32((sp - 4)));
                                            SETSP(sp);
                                            return r4;
                                        }
                                    } else {
                                        SETSP((sp - 8));
                                        SETPR(LD32((sp - 8)));
                                        SETSP((sp - 4));
                                        SETR(14, LD32((sp - 4)));
                                        SETSP(sp);
                                        return r4;
                                    }
                                }
                            }
                        } else {
                            SETSP((sp - 8));
                            SETPR(LD32((sp - 8)));
                            SETSP((sp - 4));
                            SETR(14, LD32((sp - 4)));
                            SETSP(sp);
                            return r4;
                        }
                    } else {
                        SETSP((sp - 12));
                        r0 = GCALL1(0x06096596, r14);
                        SETSP((sp - 8));
                        SETPR(LD32((sp - 8)));
                        SETSP((sp - 4));
                        SETR(14, LD32((sp - 4)));
                        SETSP(sp);
                        return r0;
                    }
                } else {
                    r0 = LD32(r14 + 8);
                    SETSP((sp - 8));
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    return r0;
                }
            }
        }
    } else {
        SETSP((sp - 12));
        SETPR(0x060965D0);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609668C(int r4)
{
    int r0, r1, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = 0;
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 20));
    ST32(sp - 20, r4);
    r13 = LD32(0x060FA8BC);
    r13 = r13 + 52;
    r14 = 0;
    while (1) {
        r3 = LD32(96 + r13);
        if (!(r14 >= r3)) {
            POLL();
            r4 = LD32(((r14 << 2) + r13));
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x060966B0);
            r0 = GCALL1(0x060965C0, r4);
            r4 = r0;
            if (!(r4 >= 0)) {
                break;
            } else {
                if ((r4 & r4) == 0) {
                    r14 = r14 - 1;
                }
                r14 = r14 + 1;
                continue;
            }
        } else {
            break;
        }
    }
    r1 = LD32(96 + r13);
    if (!((r1 & r1) == 0)) {
        r2 = LD32(sp - 20);
        r3 = LD32(r13);
        ST32(r2, r3);
        if (r4 == -20) {
            if (r14 > 0) {
                r4 = 1;
            }
        }
    } else {
        r2 = LD32(sp - 20);
        ST32(r2, r12);
        r4 = r12;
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
int f060966F6(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    SETSP((sp - 20));
    ST32(sp - 16, r5);
    if (!((r14 & r14) == 0)) {
        ST32((sp - 24), (sp - 20));
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0609671E);
        r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
        SETSP((sp - 20));
        r0 = LD32(sp - 20);
        if ((r0 & 64) == 0) {
            r4 = r14 + 12;
            r3 = LD32(76 + r4);
            ST32(sp - 12, r3);
            r2 = LD32(sp - 16);
            ST32(76 + r4, r2);
            SETSP((sp - 20));
            SETPR(0x06096744);
            r0 = GCALL1(0x06096C60, 0);
            r4 = r0;
            if (r4 >= 0) {
                r0 = LD32(sp - 12);
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r0;
            } else {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r4;
            }
        } else {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return -17;
        }
    } else {
        SETSP((sp - 20));
        SETPR(0x06096708);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609675E(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    SETSP((sp - 16));
    ST32(sp - 12, r5);
    if (!((r14 & r14) == 0)) {
        ST32((sp - 20), (sp - 16));
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06096786);
        r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
        SETSP((sp - 16));
        r0 = LD32(sp - 16);
        if ((r0 & 64) == 0) {
            r5 = LD32(sp - 12);
            SETSP((sp - 16));
            r0 = GCALL2(0x060A5F22, (r14 + 108), r5);
            ST32(sp - 12, r0);
            SETSP((sp - 16));
            SETPR(0x060967AC);
            r0 = GCALL1(0x06096C60, 0);
            r4 = r0;
            if (r4 >= 0) {
                r0 = LD32(sp - 12);
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r0;
            } else {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r4;
            }
        } else {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return -17;
        }
    } else {
        SETSP((sp - 16));
        SETPR(0x06096770);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060967C6(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    SETSP((sp - 20));
    ST32(sp - 16, r5);
    if (!((r14 & r14) == 0)) {
        ST32((sp - 24), (sp - 20));
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060967EE);
        r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
        SETSP((sp - 20));
        r0 = LD32(sp - 20);
        if ((r0 & 64) == 0) {
            r4 = r14 + 12;
            r3 = LD32(92 + r4);
            ST32(sp - 12, r3);
            r2 = LD32(sp - 16);
            ST32(92 + r4, r2);
            SETSP((sp - 20));
            SETPR(0x06096814);
            r0 = GCALL1(0x06096C60, 0);
            r4 = r0;
            if (r4 >= 0) {
                r0 = LD32(sp - 12);
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r0;
            } else {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r4;
            }
        } else {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return -17;
        }
    } else {
        SETSP((sp - 20));
        SETPR(0x060967D8);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609682E(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    SETSP((sp - 16));
    ST32(sp - 12, r5);
    if (!((r14 & r14) == 0)) {
        ST32((sp - 20), (sp - 16));
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06096856);
        r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
        SETSP((sp - 16));
        r0 = LD32(sp - 16);
        if ((r0 & 64) == 0) {
            r5 = LD32(sp - 12);
            SETSP((sp - 16));
            r0 = GCALL2(0x060A5F7C, (r14 + 108), r5);
            ST32(sp - 12, r0);
            SETSP((sp - 16));
            SETPR(0x06096878);
            r0 = GCALL1(0x06096C60, 0);
            r4 = r0;
            if (r4 >= 0) {
                r0 = LD32(sp - 12);
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r0;
            } else {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r4;
            }
        } else {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return -17;
        }
    } else {
        SETSP((sp - 16));
        SETPR(0x06096840);
        r0 = GCALL4(0x06096C60, -11, 0, r6, r7);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096892(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    SETSP((sp - 12));
    ST32(sp - 12, r5);
    if (!((r14 & r14) == 0)) {
        SETSP((sp - 12));
        GCALL4(0x060A6770, (r14 + 108), 0, 0x000FFFFF, 0x800);
        SETSP((sp - 12));
        r0 = GCALL2(0x060A5F22, (r14 + 108), 4);
        r5 = LD32(sp - 12);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP3(0x060A677C, r14, r5, r14);
        return r0;
    } else {
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP4(0x06096C60, -11, 0, r6, r7);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096922(int r4, int r5, int r6, int r7)
{
    int r0, r2, r13, r14, c1, c1005;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    if (!((r14 & r14) == 0)) {
        r13 = r14 + 12;
        r0 = LD32((r13 + 28));
        c1 = (r0 & r0) == 0;
        c1005 = c1;
        if (!(c1)) {
            r4 = 0;
        } else {
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06096944);
            r0 = GCALL4(0x06095FBE, r14, 0, r6, r7);
            SETSP((sp - 12));
            r0 = GCALL2(0x060A6C04, r13, r0);
            r4 = r0;
            if ((r4 & r4) == 0) {
                r2 = LD32(0x060FA8BC);
                ST32(168 + r2, r14);
                c1005 = 1;
                r4 = 0;
            }
        }
    } else {
        r4 = -11;
    }
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06096C60, r4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060969E0(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = LD8(0x06000CCC);
    r14 = r4;
    if (!(((r0 & 255) == 1) == 1)) {
        if (!((r14 & r14) == 0)) {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06096A5A);
            r0 = GCALL1(0x06096F14, r14);
            r13 = r0;
            if (r13 > 0) {
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x06096A6E);
                r0 = GCALL1(0x06095C78, r14);
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x06096A72);
                r0 = GCALL1(0x06096C60, 0);
                SETPR(LD32((sp - 12)));
                SETSP((sp - 8));
                SETR(13, LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r13;
            } else {
                r4 = r13;
                SETPR(LD32((sp - 12)));
                SETSP((sp - 8));
                SETR(13, LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                UNFRAME(sp);
                r0 = GJUMP1(0x06096C60, r4);
                return r0;
            }
        } else {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06096A4C);
            r0 = GCALL0(0x060A570E);
            r13 = r0;
            if (r13 >= 0) {
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x06096A6E);
                r0 = GCALL1(0x06095C78, r14);
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x06096A72);
                r0 = GCALL1(0x06096C60, 0);
                SETPR(LD32((sp - 12)));
                SETSP((sp - 8));
                SETR(13, LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                return r13;
            } else {
                r4 = -7;
                SETPR(LD32((sp - 12)));
                SETSP((sp - 8));
                SETR(13, LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                UNFRAME(sp);
                r0 = GJUMP1(0x06096C60, r4);
                return r0;
            }
        }
    } else {
        if (!((r14 & r14) == 0)) {
            SETSP((sp - 12));
            r0 = GCALL1(0x060A7540, 1);
        }
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06096A06);
        r0 = GCALL0(0x060A570E);
        if (r0 >= 0) {
            r4 = LD32(0x060FA8BC);
            r4 = r4 + 152;
            ST32(r4 + 8, 0);
            ST32(r4 + 12, 0);
            ST32(r4 + 4, 0);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06096A2A);
            r0 = GCALL1(0x06095C78, 0);
            if (!((r14 & r14) == 0)) {
                SETSP((sp - 12));
                r0 = GCALL1(0x060A7540, 0);
            }
            r4 = LD16(0x06000CCE);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06096A3E);
            r0 = GCALL2(0x06095BEC, (r4 & 0xFFFF), r14);
            r13 = r0;
            SETR(13, r13);
            SETSP((sp - 12));
            SETPR(0x06096A6E);
            r0 = GCALL1(0x06095C78, r14);
            SETR(13, r13);
            SETSP((sp - 12));
            SETPR(0x06096A72);
            r0 = GCALL1(0x06096C60, 0);
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(13, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r13;
        } else {
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(13, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP1(0x06096C60, -7);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096DC2(int r4)
{
    int r0, r6, r13, r14;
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
    ST32(sp - 44, r4);
    r0 = GCALL0(0x060A788A);
    r13 = 0x800;
    ST32((sp - 28), (r0 + 166));
    ST32((sp - 28) + 4, 0x800);
    ST8((sp - 28) + 10, 0);
    ST8((sp - 28) + 11, 0);
    ST8((sp - 28) + 8, 0);
    ST8((sp - 28) + 9, 0);
    r0 = GCALL0(0x06096B9C);
    SETR(13, 0x800);
    SETPR(0x06096E10);
    r0 = GCALL3(0x06096D74, r0, (sp - 28), 0);
    r14 = r0;
    if (!((r14 & r14) == 0)) {
        r6 = LD32(sp - 44);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x06096E3A);
        r0 = GCALL4(0x06096234, r14, 1, r6, r13);
        if (r0 == r13) {
            SETSP((sp - 44));
            r0 = GCALL1(0x0609697E, (sp - 40));
            r13 = LD32(sp - 32);
            if ((r13 & r13) == 0) {
                r4 = LD32(sp - 44);
                SETSP((sp - 44));
                r0 = GCALL3(0x06094C74, r4, 0x060B119C, 6);
                if (!((r0 & r0) == 0)) {
                    r13 = -3;
                }
            }
            SETR(13, r13);
            SETSP((sp - 44));
            SETPR(0x06096E6A);
            r0 = GCALL1(0x06095F04, r14);
            r0 = r13;
        } else {
            r0 = -1;
        }
    } else {
        r0 = -1;
    }
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(8, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06096E78(int r4)
{
    int r0, r1, r2, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    r13 = LD32(0x060FA8BC);
    r0 = LD32(196 + r13);
    r14 = r4;
    if (!((r0 & 1) == 0)) {
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06096E98);
        r0 = GCALL1(0x06096DC2, (0x460 + r13));
        r4 = r0;
        if ((r4 & r4) == 0) {
            r13 = LD32(0x060FA8BC);
            r13 = (r13 + 0x460) + 156;
            SETSP((sp - 16));
            r0 = GCALL3(0x060949E0, r14, (r13 + 6), 4);
            r2 = LD32(r14);
            r2 = r2 + 150;
            ST32(r14, r2);
            if (r2 >= 166) {
                SETSP((sp - 16));
                r0 = GCALL3(0x060949E0, (sp - 16), (r13 + 14), 4);
                r2 = LD32(sp - 16);
                if (r2 > 0) {
                    r1 = LD32(sp - 16);
                    SETSP((sp - 16));
                    r0 = DIVS((r1 + 0x7FF), 0x800);
                    ST32(r14 + 4, (r0 * 0x800));
                    ST8(r14 + 10, 0);
                    ST8(r14 + 11, 128);
                    r0 = 0;
                    ST8(r14 + 8, 0);
                    ST8(r14 + 9, 0);
                } else {
                    r0 = -3;
                }
            } else {
                r0 = -3;
            }
        } else {
            r0 = r4;
        }
    } else {
        r0 = -2;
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
int f06096F14(int r4)
{
    int r0, r5, r6, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 28));
    ST32(sp - 28, r4);
    SETPR(0x06096F26);
    r0 = GCALL1(0x06096E78, (sp - 24));
    r13 = r0;
    if ((r13 & r13) == 0) {
        SETSP((sp - 28));
        r0 = GCALL0(0x06096B9C);
        SETR(13, r13);
        SETSP((sp - 28));
        SETPR(0x06096F62);
        r0 = GCALL3(0x06096D74, r0, (sp - 24), 0);
        r14 = r0;
    } else {
        r14 = 0;
    }
    r0 = LD32(0x060FA8BC);
    r0 = LD32(r0 + 196);
    if ((r0 & 1) == 0) {
        r5 = LD32(sp - 28);
        r6 = LD32(sp - 20);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06096F86);
        r0 = GCALL3(0x060A5610, r14, r5, r6);
        ST32(sp - 28, r0);
        if (!((r14 & r14) == 0)) {
            SETSP((sp - 28));
            SETPR(0x06096F92);
            r0 = GCALL1(0x06095F04, r14);
        }
        r0 = LD32(sp - 28);
    } else {
        if (!((r14 & r14) == 0)) {
            r5 = LD32(sp - 28);
            r6 = LD32(sp - 20);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06096F86);
            r0 = GCALL3(0x060A5610, r14, r5, r6);
            ST32(sp - 28, r0);
            if (!((r14 & r14) == 0)) {
                SETSP((sp - 28));
                SETPR(0x06096F92);
                r0 = GCALL1(0x06095F04, r14);
            }
            r0 = LD32(sp - 28);
        } else {
            r0 = r13;
        }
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
int f06096F9E(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r13 = r4 + 12;
    SETSP((sp - 20));
    r0 = LD32(80 + r13);
    r12 = r4;
    if (!(r0 == 4)) {
        r14 = 0x060FA8BC;
        r4 = LD32(0x060FA8BC);
        r0 = 168;
        r5 = LD32(168 + r4);
        if ((r5 & r5) == 0) {
            r2 = LD32(r13 + 28);
            r2 = ((r2 << 2) << 2) + (r4 + 4);
            ST32(sp - 20, r2);
            r2 = LD32(r2);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x06096FE6);
            SETIN(0, r0);
            r0 = GCALL4(r2, r13, r5, r6, r7);
            r5 = r0;
            if (!(r0 == 1)) {
                if (r5 == 4) {
                    r3 = LD32(r14);
                    r2 = LD32(168 + r3);
                    if (r2 == r12) {
                        r2 = LD32(r14);
                        ST32(168 + r2, 0);
                        r3 = LD32(r14);
                        ST32(176 + r3, 0);
                        ST32(172 + r3, 0);
                    }
                }
            } else {
                r2 = LD32(r14);
                ST32(168 + r2, r12);
            }
            r4 = r12;
            ST32(80 + r13, r5);
            SETSP((sp - 16));
            SETPR(LD32((sp - 16)));
            SETSP((sp - 12));
            SETR(12, LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(13, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            ST32((sp - 4), r14);
            r0 = r5;
            ST32((sp - 8), PR());
            SETSP((sp - 8));
            r14 = r4;
            if (r0 == 3) {
                SETSP((sp - 8));
                r0 = GCALL1(0x0609720A, r14);
                if (!(r0 == 1)) {
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    return 0;
                } else {
                    r4 = -24;
                    ST32(r14 + 8, -24);
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    UNFRAME(sp);
                    r0 = GJUMP1(0x06096C60, r4);
                    return r0;
                }
            } else {
                if (r0 == 5) {
                    ST32(r14 + 8, -23);
                    r4 = -23;
                    SETPR(LD32((sp - 8)));
                    SETSP((sp - 4));
                    SETR(14, LD32((sp - 4)));
                    SETSP(sp);
                    UNFRAME(sp);
                    r0 = GJUMP1(0x06096C60, r4);
                    return r0;
                } else {
                    if (r0 == 6) {
                        ST32(r14 + 8, -2);
                        r4 = -2;
                        SETPR(LD32((sp - 8)));
                        SETSP((sp - 4));
                        SETR(14, LD32((sp - 4)));
                        SETSP(sp);
                        UNFRAME(sp);
                        r0 = GJUMP1(0x06096C60, r4);
                        return r0;
                    } else {
                        if (r0 == 7) {
                            ST32(r14 + 8, -20);
                            r4 = -20;
                            SETPR(LD32((sp - 8)));
                            SETSP((sp - 4));
                            SETR(14, LD32((sp - 4)));
                            SETSP(sp);
                            UNFRAME(sp);
                            r0 = GJUMP1(0x06096C60, r4);
                            return r0;
                        } else {
                            if (r0 == 8) {
                                ST32(r14 + 8, -1);
                                r4 = -1;
                                SETPR(LD32((sp - 8)));
                                SETSP((sp - 4));
                                SETR(14, LD32((sp - 4)));
                                SETSP(sp);
                                UNFRAME(sp);
                                r0 = GJUMP1(0x06096C60, r4);
                                return r0;
                            } else {
                                if (r0 == 9) {
                                    ST32(r14 + 8, -25);
                                    r4 = -25;
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    UNFRAME(sp);
                                    r0 = GJUMP1(0x06096C60, r4);
                                    return r0;
                                } else {
                                    ST32(r14 + 8, 1);
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (r5 == r12) {
                r2 = LD32(r13 + 28);
                r2 = ((r2 << 2) << 2) + (r4 + 4);
                ST32(sp - 20, r2);
                r2 = LD32(r2);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 20));
                SETPR(0x06096FE6);
                SETIN(0, r0);
                r0 = GCALL4(r2, r13, r5, r6, r7);
                r5 = r0;
                if (!(r0 == 1)) {
                    if (r5 == 4) {
                        r3 = LD32(r14);
                        r2 = LD32(168 + r3);
                        if (r2 == r12) {
                            r2 = LD32(r14);
                            ST32(168 + r2, 0);
                            r3 = LD32(r14);
                            ST32(176 + r3, 0);
                            ST32(172 + r3, 0);
                        }
                    }
                } else {
                    r2 = LD32(r14);
                    ST32(168 + r2, r12);
                }
                r4 = r12;
                ST32(80 + r13, r5);
                SETSP((sp - 16));
                SETPR(LD32((sp - 16)));
                SETSP((sp - 12));
                SETR(12, LD32((sp - 12)));
                SETSP((sp - 8));
                SETR(13, LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                ST32((sp - 4), r14);
                r0 = r5;
                ST32((sp - 8), PR());
                SETSP((sp - 8));
                r14 = r4;
                if (r0 == 3) {
                    SETSP((sp - 8));
                    r0 = GCALL1(0x0609720A, r14);
                    if (!(r0 == 1)) {
                        SETPR(LD32((sp - 8)));
                        SETSP((sp - 4));
                        SETR(14, LD32((sp - 4)));
                        SETSP(sp);
                        return 0;
                    } else {
                        r4 = -24;
                        ST32(r14 + 8, -24);
                        SETPR(LD32((sp - 8)));
                        SETSP((sp - 4));
                        SETR(14, LD32((sp - 4)));
                        SETSP(sp);
                        UNFRAME(sp);
                        r0 = GJUMP1(0x06096C60, r4);
                        return r0;
                    }
                } else {
                    if (r0 == 5) {
                        ST32(r14 + 8, -23);
                        r4 = -23;
                        SETPR(LD32((sp - 8)));
                        SETSP((sp - 4));
                        SETR(14, LD32((sp - 4)));
                        SETSP(sp);
                        UNFRAME(sp);
                        r0 = GJUMP1(0x06096C60, r4);
                        return r0;
                    } else {
                        if (r0 == 6) {
                            ST32(r14 + 8, -2);
                            r4 = -2;
                            SETPR(LD32((sp - 8)));
                            SETSP((sp - 4));
                            SETR(14, LD32((sp - 4)));
                            SETSP(sp);
                            UNFRAME(sp);
                            r0 = GJUMP1(0x06096C60, r4);
                            return r0;
                        } else {
                            if (r0 == 7) {
                                ST32(r14 + 8, -20);
                                r4 = -20;
                                SETPR(LD32((sp - 8)));
                                SETSP((sp - 4));
                                SETR(14, LD32((sp - 4)));
                                SETSP(sp);
                                UNFRAME(sp);
                                r0 = GJUMP1(0x06096C60, r4);
                                return r0;
                            } else {
                                if (r0 == 8) {
                                    ST32(r14 + 8, -1);
                                    r4 = -1;
                                    SETPR(LD32((sp - 8)));
                                    SETSP((sp - 4));
                                    SETR(14, LD32((sp - 4)));
                                    SETSP(sp);
                                    UNFRAME(sp);
                                    r0 = GJUMP1(0x06096C60, r4);
                                    return r0;
                                } else {
                                    if (r0 == 9) {
                                        ST32(r14 + 8, -25);
                                        r4 = -25;
                                        SETPR(LD32((sp - 8)));
                                        SETSP((sp - 4));
                                        SETR(14, LD32((sp - 4)));
                                        SETSP(sp);
                                        UNFRAME(sp);
                                        r0 = GJUMP1(0x06096C60, r4);
                                        return r0;
                                    } else {
                                        ST32(r14 + 8, 1);
                                        SETPR(LD32((sp - 8)));
                                        SETSP((sp - 4));
                                        SETR(14, LD32((sp - 4)));
                                        SETSP(sp);
                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                r0 = 7;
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
        }
    } else {
        r0 = LD32(80 + r13);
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06097036(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r13, r14, c5, c6, c1013;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = 0x060FA8BC;
    SETSP((sp - 20));
    r4 = LD32(0x060FA8BC);
    r4 = LD32(180 + r4);
    if (r4 == r14) {
        ST32((sp - 24), (sp - 20));
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06097076);
        r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
        SETSP((sp - 20));
        r0 = LD32(sp - 20);
        if ((r0 & 64) == 0) {
            SETSP((sp - 20));
            r0 = GCALL1(0x060A66F2, (r14 + 108));
            if (!((r0 & r0) == 0)) {
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 20));
                SETPR(0x060970A4);
                r0 = GCALL2(0x060A6028, r14, (sp - 16));
            } else {
                SETSP((sp - 20));
                r0 = GCALL1(0x060A609A, r14);
            }
            r4 = r0;
            if (!(r0 == 6)) {
                r1 = LD32(r13);
                r0 = LD32(180 + r1);
                c6 = (r0 & r0) == 0;
                c1013 = c6;
                if (c6) {
                    r3 = LD32(r13);
                    ST32(180 + r3, r14);
                    c1013 = 1;
                }
            } else {
                r3 = LD32(r13);
                r2 = LD32(180 + r3);
                c5 = r2 == r14;
                c1013 = c5;
                if (c5) {
                    r1 = LD32(r13);
                    ST32(180 + r1, 0);
                    c1013 = 1;
                }
            }
            r0 = r4;
        } else {
            r0 = 6;
        }
    } else {
        if ((r4 & r4) == 0) {
            ST32((sp - 24), (sp - 20));
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06097076);
            r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
            SETSP((sp - 20));
            r0 = LD32(sp - 20);
            if ((r0 & 64) == 0) {
                SETSP((sp - 20));
                r0 = GCALL1(0x060A66F2, (r14 + 108));
                if (!((r0 & r0) == 0)) {
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 20));
                    SETPR(0x060970A4);
                    r0 = GCALL2(0x060A6028, r14, (sp - 16));
                } else {
                    SETSP((sp - 20));
                    r0 = GCALL1(0x060A609A, r14);
                }
                r4 = r0;
                if (!(r0 == 6)) {
                    r1 = LD32(r13);
                    r0 = LD32(180 + r1);
                    c6 = (r0 & r0) == 0;
                    c1013 = c6;
                    if (c6) {
                        r3 = LD32(r13);
                        ST32(180 + r3, r14);
                        c1013 = 1;
                    }
                } else {
                    r3 = LD32(r13);
                    r2 = LD32(180 + r3);
                    c5 = r2 == r14;
                    c1013 = c5;
                    if (c5) {
                        r1 = LD32(r13);
                        ST32(180 + r1, 0);
                        c1013 = 1;
                    }
                }
                r0 = r4;
            } else {
                r0 = 6;
            }
        } else {
            r0 = 1;
            SETIN(6, r6);
            SETIN(7, r7);
        }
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
    r7 = R(7);
    SETR(7, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060971D8(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    if ((r14 & r14) == 0) {
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return;
    } else {
        ST32(sp - 12, ((r14 + 12) + 28));
        SETSP((sp - 12));
        r0 = GCALL1(0x06096D28, r14);
        SETSP((sp - 12));
        GCALL1(0x06096BCE, r14);
        r4 = LD32(sp - 12);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060A70BC, r4);
        return;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06097212(int r4)
{
    int r0, r6, r7, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    SETSP((sp - 16));
    ST32(sp - 12, (r4 + 12));
    ST32((sp - 20), (sp - 16));
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x06097230);
    r0 = GCALL4(0x060960FE, r14, 0, 0, 0);
    SETSP((sp - 16));
    r0 = LD32(sp - 12);
    r0 = LD32(r0 + 80);
    if (!(r0 == 4)) {
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        r6 = R(6);
        SETR(6, r6);
        r7 = R(7);
        SETR(7, r7);
        return 0;
    } else {
        SETSP((sp - 16));
        r0 = GCALL1(0x060A5E62, r14);
        if ((r0 & r0) == 0) {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            r6 = R(6);
            SETR(6, r6);
            r7 = R(7);
            SETR(7, r7);
            return 1;
        } else {
            r0 = LD32(sp - 16);
            if ((r0 & 64) == 0) {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                r6 = R(6);
                SETR(6, r6);
                r7 = R(7);
                SETR(7, r7);
                return 0;
            } else {
                SETSP((sp - 8));
                SETPR(LD32((sp - 8)));
                SETSP((sp - 4));
                SETR(14, LD32((sp - 4)));
                SETSP(sp);
                r6 = R(6);
                SETR(6, r6);
                r7 = R(7);
                SETR(7, r7);
                return 1;
            }
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609780C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), r14);
    r14 = r4;
    ST32((sp - 8), r13);
    ST32((sp - 12), r12);
    ST32((sp - 16), r11);
    ST32((sp - 20), r10);
    ST32((sp - 24), r9);
    r9 = r5;
    ST32((sp - 28), r8);
    r8 = r6;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 36));
    ST32(sp - 36, r7);
    r13 = LD32(sp + 4);
    ST32(r14, 0);
    r12 = 1;
    if (!((unsigned)1 >= (unsigned)r13)) {
        do {
            r10 = r12 << 2;
            r11 = (r12 - 1) << 2;
            r4 = LD32((r10 + r9));
            r5 = LD32((r10 + r8));
            r2 = LD32((r11 + r9));
            r4 = r4 - r2;
            r2 = LD32((r11 + r8));
            SETSP((sp - 36));
            r0 = GCALL2(0x0609732A, r4, (r5 - r2));
            r2 = LD32((r11 + r14));
            r12 = r12 + 1;
            ST32((r10 + r14), (r0 + r2));
        } while (AGAIN(!((unsigned)r12 >= (unsigned)r13)));
    }
    r12 = 1;
    r10 = ((r13 - 1) << 2) + r14;
    if (!((unsigned)1 >= (unsigned)r13)) {
        do {
            r5 = LD32(r10);
            r11 = (r12 << 2) + r14;
            r4 = LD32(r11);
            SETSP((sp - 36));
            r0 = GCALL2(0x060980C8, r4, r5);
            r12 = r12 + 1;
            ST32(r11, r0);
        } while (AGAIN(!((unsigned)r12 >= (unsigned)r13)));
    }
    r6 = LD32(sp - 36);
    SETSP((sp - 36));
    r0 = GCALL4(0x0609741C, r14, r9, r6, r13);
    r7 = r13;
    r6 = LD32(sp);
    r5 = r8;
    r4 = r14;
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
    POLL();
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r12 = r6;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r4;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 56));
    r9 = 0x060980C8;
    r11 = 0x060980B4;
    r13 = 0x060FA8C8;
    r14 = 0x060FA8CC;
    ST32(sp - 52, r5);
    ST32(sp - 44, r7);
    ST32(r12, 0);
    r0 = LD32(sp - 44);
    r0 = r0 - 1;
    ST32(sp - 40, r0);
    r0 = r0 << 2;
    ST32(r0 + r12, 0);
    r2 = LD32(sp - 40);
    r10 = 0;
    if ((unsigned)r2 > (unsigned)0) {
        do {
            r0 = r10 << 2;
            ST32(sp - 56, r0);
            r3 = LD32(r13);
            r0 = r0 + r3;
            r3 = (r10 + 1) << 2;
            ST32(sp - 48, r3);
            r2 = LD32(sp - 56);
            r3 = LD32((r3 + r8));
            r2 = LD32((r2 + r8));
            ST32(r0, (r3 - r2));
            r3 = LD32(sp - 48);
            r2 = LD32(r14);
            ST32((sp - 60), (r3 + r2));
            r5 = LD32(sp - 56);
            r3 = LD32(r13);
            r5 = LD32((r5 + r3));
            r4 = LD32(sp - 48);
            r3 = LD32(sp - 52);
            r2 = LD32(sp - 56);
            r4 = LD32((r4 + r3));
            r3 = LD32((r3 + r2));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x0609749C);
            SETIN(0, r0);
            r0 = GCALL2(r9, (r4 - r3), r5);
            r10 = r10 + 1;
            r2 = LD32((sp - 60));
            ST32(r2, r0);
            r3 = LD32(sp - 40);
        } while (AGAIN(!((unsigned)r10 >= (unsigned)r3)));
    }
    r2 = LD32(r14);
    r3 = LD32(r14);
    r2 = LD32((r2 + 8));
    r3 = LD32((r3 + 4));
    ST32((sp - 60), (r2 - r3));
    r5 = LD32(r12);
    r4 = LD32(r13);
    r4 = LD32(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x060974C0);
    SETIN(0, r0);
    r0 = GCALL2(r11, r4, r5);
    r2 = LD32((sp - 60));
    r10 = 1;
    ST32(r12 + 4, (r2 - r0));
    r3 = LD32(r14);
    r2 = LD32(r8 + 8);
    r1 = LD32(r8);
    ST32((r3 + 4), ((r2 - r1) << 1));
    r3 = LD32(sp - 44);
    r3 = r3 - 2;
    ST32(sp - 52, r3);
    if ((unsigned)r3 > (unsigned)1) {
        do {
            r0 = r10 << 2;
            ST32(sp - 56, r0);
            r3 = LD32(r14);
            r4 = LD32(sp - 56);
            r0 = r0 + r3;
            r5 = LD32(r0);
            r3 = LD32(r13);
            r4 = LD32((r4 + r3));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x060974F8);
            SETIN(0, r0);
            r0 = GCALL2(r9, r4, r5);
            ST32(sp - 48, r0);
            r0 = (r10 + 1) << 2;
            ST32(sp - 44, r0);
            ST32((sp - 60), (r12 + r0));
            r2 = (r10 + 2) << 2;
            ST32(sp - 36, r2);
            r3 = LD32(r14);
            r0 = r0 + r3;
            r3 = LD32((r2 + r3));
            r2 = LD32(r0);
            ST32((sp - 64), (r3 - r2));
            r5 = LD32(sp - 48);
            r4 = LD32(sp - 56);
            r4 = LD32((r4 + r12));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 64));
            SETPR(0x06097540);
            SETIN(0, r0);
            r0 = GCALL2(r11, r4, r5);
            r3 = LD32((sp - 64));
            r2 = LD32((sp - 60));
            ST32(r2, (r3 - r0));
            r3 = LD32(sp - 44);
            r2 = LD32(r14);
            ST32((sp - 60), (r3 + r2));
            r2 = LD32(sp - 36);
            r1 = LD32(sp - 56);
            r2 = LD32((r2 + r8));
            r1 = LD32((r1 + r8));
            ST32((sp - 64), ((r2 - r1) << 1));
            r5 = LD32(sp - 48);
            r4 = LD32(sp - 56);
            r3 = LD32(r13);
            r4 = LD32((r4 + r3));
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 64));
            SETPR(0x0609756E);
            SETIN(0, r0);
            r0 = GCALL2(r11, r4, r5);
            r10 = r10 + 1;
            r3 = LD32((sp - 64));
            r2 = LD32((sp - 60));
            ST32(r2, (r3 - r0));
            r3 = LD32(sp - 52);
        } while (AGAIN(!((unsigned)r10 >= (unsigned)r3)));
    }
    r10 = LD32(sp - 52);
    r10 = r10 << 2;
    ST32((sp - 60), (r10 + r12));
    r0 = LD32(sp - 40);
    r4 = LD32(r13);
    r0 = r0 << 2;
    r5 = LD32(r0 + r12);
    r4 = LD32((r4 + r10));
    SETR(9, r9);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x06097596);
    SETIN(0, r0);
    r0 = GCALL2(r11, r4, r5);
    r3 = LD32((sp - 60));
    r2 = LD32(r3);
    ST32(r3, (r2 - r0));
    r10 = LD32(sp - 52);
    if ((unsigned)r10 > (unsigned)0) {
        do {
            r8 = r10 << 2;
            r0 = (r10 + 1) << 2;
            r3 = r8 + r12;
            ST32(sp - 56, r3);
            ST32((sp - 60), r3);
            r2 = LD32(r14);
            r1 = LD32((r2 + r8));
            ST32((sp - 64), r1);
            r2 = LD32(r3);
            ST32((sp - 68), r2);
            r5 = LD32(r0 + r12);
            r4 = LD32(r13);
            r4 = LD32((r4 + r8));
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 68));
            SETPR(0x060975CE);
            SETIN(0, r0);
            r0 = GCALL2(r11, r4, r5);
            r4 = LD32((sp - 68));
            r5 = LD32((sp - 64));
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x060975D6);
            SETIN(0, r0);
            r0 = GCALL2(r9, (r4 - r0), r5);
            r10 = r10 - 1;
            r3 = LD32((sp - 60));
            ST32(r3, r0);
        } while (AGAIN((unsigned)r10 > (unsigned)0));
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
int f06097BFC(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r5;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = r6;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r10 = r7;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 40));
    r8 = 0x060FA8DC;
    r9 = 0x060980DC;
    r11 = 0x060FA8D0;
    r12 = 0x060FA8D4;
    ST32(sp - 40, r4);
    r0 = GCALL2(0x06097B7C, r6, r7);
    if (!((r0 & r0) == 0)) {
        r4 = LD32(sp - 40);
        SETSP((sp - 40));
        r0 = GCALL2(0x06097B92, r4, r13);
        if (!((r0 & r0) == 0)) {
            r4 = 0;
            if (!((unsigned)0 >= (unsigned)r13)) {
                do {
                    r3 = LD32(r11);
                    r6 = r4 << 2;
                    r5 = r4 << 2;
                    r4 = r4 + 1;
                    r5 = (r5 << 1) + r14;
                    r2 = LD32(r5);
                    ST32((r3 + r6), r2);
                    r3 = LD32(r12);
                    r2 = LD32(r5 + 4);
                    ST32((r6 + r3), r2);
                } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
            }
            ST32((sp - 44), r13);
            r2 = LD32(0x060FA8E4);
            ST32((sp - 48), r2);
            r6 = LD32(r12);
            r5 = LD32(r11);
            r7 = LD32(0x060FA8E0);
            r4 = LD32(r8);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 48));
            SETPR(0x06097C8A);
            r0 = GCALL4(0x0609780C, r4, r5, r6, r7);
            SETSP((sp - 40));
            ST32(sp - 36, (r10 - 1));
            r14 = 0;
            if (!((unsigned)0 >= (unsigned)r10)) {
                do {
                    r4 = LD32(sp - 36);
                    SETSP((sp - 40));
                    SETIN(0, r0);
                    r0 = GCALL1(r9, r4);
                    ST32((sp - 44), r0);
                    SETSP((sp - 44));
                    SETIN(0, r0);
                    r0 = GCALL1(r9, r14);
                    r5 = LD32((sp - 44));
                    SETSP((sp - 40));
                    r0 = GCALL2(0x060980C8, r0, r5);
                    ST32((sp - 44), r13);
                    r2 = LD32(0x060FA8E4);
                    ST32((sp - 48), r2);
                    r3 = LD32(0x060FA8E0);
                    ST32((sp - 52), r3);
                    r2 = LD32(r12);
                    ST32((sp - 56), r2);
                    r3 = LD32(r11);
                    ST32((sp - 60), r3);
                    r7 = LD32(r8);
                    r3 = LD32(sp);
                    r6 = ((r14 << 2) << 1) + r3;
                    ST32(sp - 40, r6);
                    r5 = LD32(sp - 40);
                    SETSP((sp - 60));
                    r0 = GCALL4(0x0609799C, r0, r5, (r6 + 4), r7);
                    r14 = r14 + 1;
                    SETSP((sp - 40));
                } while (AGAIN(!((unsigned)r14 >= (unsigned)r10)));
            }
            r0 = r10;
        } else {
            r0 = 0;
        }
    } else {
        r0 = 0;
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
int f06097D04(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r5;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = r6;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r10 = r7;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 48));
    r8 = 0x060FA8DC;
    r9 = 0x060980DC;
    r11 = 0x060FA8D0;
    r12 = 0x060FA8D4;
    ST32(sp - 48, r4);
    r0 = GCALL2(0x06097B7C, r6, r7);
    if (!((r0 & r0) == 0)) {
        r4 = LD32(sp - 48);
        SETSP((sp - 48));
        r0 = GCALL2(0x06097B92, r4, r13);
        if (!((r0 & r0) == 0)) {
            r4 = 0;
            if (!((unsigned)0 >= (unsigned)r13)) {
                do {
                    r3 = LD32(r11);
                    r6 = r4 << 2;
                    r5 = r4 << 2;
                    r4 = r4 + 1;
                    r5 = (r5 << 1) + r14;
                    r2 = LD32(r5);
                    ST32((r3 + r6), r2);
                    r3 = LD32(r12);
                    r2 = LD32(r5 + 4);
                    ST32((r6 + r3), r2);
                } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
            }
            ST32((sp - 52), r13);
            r2 = LD32(0x060FA8E4);
            ST32((sp - 56), r2);
            r6 = LD32(r12);
            r5 = LD32(r11);
            r7 = LD32(0x060FA8E0);
            r4 = LD32(r8);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 56));
            SETPR(0x06097D92);
            r0 = GCALL4(0x0609780C, r4, r5, r6, r7);
            SETSP((sp - 48));
            ST32(sp - 44, (r10 - 1));
            r14 = 0;
            if (!((unsigned)0 >= (unsigned)r10)) {
                do {
                    r4 = LD32(sp - 44);
                    SETSP((sp - 48));
                    SETIN(0, r0);
                    r0 = GCALL1(r9, r4);
                    ST32((sp - 52), r0);
                    SETSP((sp - 52));
                    SETIN(0, r0);
                    r0 = GCALL1(r9, r14);
                    r5 = LD32((sp - 52));
                    SETSP((sp - 48));
                    r0 = GCALL2(0x060980C8, r0, r5);
                    r2 = (r14 << 2) << 1;
                    ST32(sp - 36, r2);
                    r3 = LD32(sp + 4);
                    r2 = r2 + r3;
                    ST32(sp - 48, r2);
                    ST32((sp - 52), (r2 + 4));
                    r2 = LD32(sp - 48);
                    ST32((sp - 56), r2);
                    ST32((sp - 60), r13);
                    r3 = LD32(0x060FA8E4);
                    ST32((sp - 64), r3);
                    r2 = LD32(0x060FA8E0);
                    ST32((sp - 68), r2);
                    r3 = LD32(r12);
                    ST32((sp - 72), r3);
                    r2 = LD32(r11);
                    ST32((sp - 76), r2);
                    r7 = LD32(r8);
                    r6 = LD32(sp - 36);
                    r3 = LD32(76 + (sp - 76));
                    r6 = r6 + r3;
                    ST32(sp - 40, r6);
                    r5 = LD32(sp - 40);
                    SETSP((sp - 76));
                    r0 = GCALL4(0x060979DC, r0, r5, (r6 + 4), r7);
                    r14 = r14 + 1;
                    SETSP((sp - 48));
                } while (AGAIN(!((unsigned)r14 >= (unsigned)r10)));
            }
            r0 = r10;
        } else {
            r0 = 0;
        }
    } else {
        r0 = 0;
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
int f060980B4(int r4, int r5)
{
    return (((int)(((long long)r5 * r4) >> 32)) << 16) | (int)((unsigned)((int)((long long)r5 * r4)) >> 16);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060981B0(int r4)
{
    int r0, r1, r2;

    r4 = (-r4) + 0x005A0000;
    r1 = (((r4 << 16) | (int)((unsigned)r4 >> 16)) & 0xFFFF) << 2;
    r2 = LD16(0x060981DC + r1);
    r0 = LD16(0x060981DE + r1);
    return (r0 & 0xFFFF) + (((((r2 & 0xFFFF) * (r4 & 0xFFFF)) << 16) | (int)((unsigned)((r2 & 0xFFFF) * (r4 & 0xFFFF)) >> 16)) & 0xFFFF);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06098744(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, c0, c1, c3, c5, c6, c7, c9, c11, c12, c13, c15, c17;
    long long m0;
    FRAME(sp, 12);

    m0 = ((long long)MACH() << 32) | (unsigned)MACL();
    r3 = LD32(r4 + 4);
    ST32((sp - 4), r7);
    ST32((sp - 8), r6);
    ST32((sp - 12), r5);
    r4 = sp - 12;
    c0 = LD32(r4);
    r4 = r4 + 4;
    c1 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(0, c0, c1);
    c3 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(m0, (LD32(r4)), c3);
    c5 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(m0, (LD32((r4 + 4))), c5);
    r2 = r3;
    r1 = LD32(r3);
    r3 = r3 + 4;
    ST32(r2, (r1 + ((((int)(m0 >> 32)) << 16) | (int)((unsigned)((int)m0) >> 16))));
    r4 = sp - 12;
    c6 = LD32(r4);
    r4 = r4 + 4;
    c7 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(0, c6, c7);
    c9 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(m0, (LD32(r4)), c9);
    c11 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(m0, (LD32((r4 + 4))), c11);
    r2 = r3;
    r1 = LD32(r3);
    r3 = r3 + 4;
    ST32(r2, (r1 + ((((int)(m0 >> 32)) << 16) | (int)((unsigned)((int)m0) >> 16))));
    r4 = sp - 12;
    c12 = LD32(r4);
    r4 = r4 + 4;
    c13 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(0, c12, c13);
    c15 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(m0, (LD32(r4)), c15);
    c17 = LD32(r3);
    r3 = r3 + 4;
    m0 = MAC_L(m0, (LD32((r4 + 4))), c17);
    r0 = (((int)(m0 >> 32)) << 16) | (int)((unsigned)((int)m0) >> 16);
    r1 = LD32(r3);
    ST32(r3, (r1 + r0));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06098B5C(int r4, int r5, int r6)
{
    int r0, r1, r7, c0, c1, c3, c5, c6, c7, c9, c11, c12, c13, c15;
    long long m0;

    m0 = ((long long)MACH() << 32) | (unsigned)MACL();
    r7 = r5;
    c0 = LD32(r7);
    r7 = r7 + 4;
    c1 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(0, c0, c1);
    c3 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(m0, (LD32(r7)), c3);
    c5 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(m0, (LD32((r7 + 4))), c5);
    r1 = LD32(r4);
    r4 = r4 + 4;
    ST32(r6, (r1 + ((((int)(m0 >> 32)) << 16) | (int)((unsigned)((int)m0) >> 16))));
    r7 = r5;
    c6 = LD32(r7);
    r7 = r7 + 4;
    c7 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(0, c6, c7);
    c9 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(m0, (LD32(r7)), c9);
    c11 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(m0, (LD32((r7 + 4))), c11);
    r1 = LD32(r4);
    r4 = r4 + 4;
    ST32(r6 + 4, (r1 + ((((int)(m0 >> 32)) << 16) | (int)((unsigned)((int)m0) >> 16))));
    r7 = r5;
    c12 = LD32(r7);
    r7 = r7 + 4;
    c13 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(0, c12, c13);
    c15 = LD32(r4);
    r4 = r4 + 4;
    m0 = MAC_L(m0, (LD32(r7)), c15);
    m0 = MAC_L(m0, (LD32((r7 + 4))), (LD32(r4)));
    r0 = (((int)(m0 >> 32)) << 16) | (int)((unsigned)((int)m0) >> 16);
    r1 = LD32((r4 + 4));
    ST32(r6 + 8, (r1 + r0));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609BAA4(int r4, int r5, int r6)
{
    int r0, r3, r7, r8, r9, r10, r11, r12, r13, r14;
    signed char v40;

    r11 = R(11);
    r14 = r5;
    r12 = r4;
    r9 = 0x060A8DCC;
    r10 = 0x25F00000;
    r13 = 0x060FB8E4;
    v40 = (signed char)r6;
    r0 = GCALL5(0x0609BA80, r12, 0, 0, 0, v40);
    r0 = LD32(0x060FB904);
    if ((r0 & r0) == 0) {
        r8 = 0x400;
        r0 = GCALL5(0x0609C062, 0, 0, 0, 0, v40);
        if (r0 == 0) {
            POLL();
            if (!((unsigned)r14 > (unsigned)r8)) {
                r4 = 4;
                r11 = 0x200;
                SETIN(4, r4);
                r6 = 0;
                if ((unsigned)r14 > (unsigned)0x100) {
                    r4 = R(4);
                    r5 = r6;
                    if ((unsigned)r6 >= (unsigned)(r4 & 255)) {
                        ST32(0x060FB904, r12);
                        r7 = R(7);
                        SETIN(0, r0);
                        r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                        r0 = 0x25F00000;
                    } else {
                        while (1) {
                            r0 = r5 << 2;
                            r3 = LD32(r0 + r13);
                            if ((r3 & r3) == 0) {
                                r5 = r5 + 1;
                                if (!((unsigned)r5 >= (unsigned)(r4 & 255))) {
                                    POLL();
                                    continue;
                                } else {
                                    ST32(0x060FB904, r12);
                                    r7 = R(7);
                                    SETIN(0, r0);
                                    r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                                    r0 = 0x25F00000;
                                    break;
                                }
                            } else {
                                r0 = 0;
                                break;
                            }
                            POLL();
                        }
                    }
                } else {
                    r4 = R(4);
                    r14 = r6;
                    if (!((unsigned)r6 >= (unsigned)(r4 & 255))) {
                        while (1) {
                            r0 = r14 << 2;
                            r3 = LD32(r0 + r13);
                            if (!((r3 & r3) == 0)) {
                                r14 = r14 + 1;
                                if (!((unsigned)r14 >= (unsigned)(r4 & 255))) {
                                    POLL();
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                r0 = r14 << 2;
                                ST32(r0 + r13, r12);
                                r7 = R(7);
                                SETIN(0, r0);
                                r0 = GCALL5(r9, r12, r14, (v40 & 255), r7, v40);
                                r0 = (r14 * r11) + r10;
                                break;
                            }
                            POLL();
                        }
                    }
                }
            } else {
                r0 = 0;
            }
        } else {
            if (r0 == 1) {
                POLL();
                if (!((unsigned)r14 > (unsigned)0x800)) {
                    r4 = 8;
                    r11 = 0x200;
                    SETIN(4, r4);
                    r6 = 0;
                    if ((unsigned)r14 > (unsigned)0x100) {
                        r4 = R(4);
                        r5 = r6;
                        if ((unsigned)r6 >= (unsigned)(r4 & 255)) {
                            ST32(0x060FB904, r12);
                            r7 = R(7);
                            SETIN(0, r0);
                            r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                            r0 = 0x25F00000;
                        } else {
                            while (1) {
                                r0 = r5 << 2;
                                r3 = LD32(r0 + r13);
                                if ((r3 & r3) == 0) {
                                    r5 = r5 + 1;
                                    if (!((unsigned)r5 >= (unsigned)(r4 & 255))) {
                                        POLL();
                                        continue;
                                    } else {
                                        ST32(0x060FB904, r12);
                                        r7 = R(7);
                                        SETIN(0, r0);
                                        r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                                        r0 = 0x25F00000;
                                        break;
                                    }
                                } else {
                                    r0 = 0;
                                    break;
                                }
                                POLL();
                            }
                        }
                    } else {
                        r4 = R(4);
                        r14 = r6;
                        if (!((unsigned)r6 >= (unsigned)(r4 & 255))) {
                            while (1) {
                                r0 = r14 << 2;
                                r3 = LD32(r0 + r13);
                                if (!((r3 & r3) == 0)) {
                                    r14 = r14 + 1;
                                    if (!((unsigned)r14 >= (unsigned)(r4 & 255))) {
                                        POLL();
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    r0 = r14 << 2;
                                    ST32(r0 + r13, r12);
                                    r7 = R(7);
                                    SETIN(0, r0);
                                    r0 = GCALL5(r9, r12, r14, (v40 & 255), r7, v40);
                                    r0 = (r14 * r11) + r10;
                                    break;
                                }
                                POLL();
                            }
                        }
                    }
                } else {
                    r0 = 0;
                }
            } else {
                if (r0 == 2) {
                    POLL();
                    if (!((unsigned)r14 > (unsigned)r8)) {
                        r11 = r8;
                        SETIN(4, 4);
                        r6 = 0;
                        if ((unsigned)r14 > (unsigned)0x100) {
                            r4 = R(4);
                            r5 = r6;
                            if ((unsigned)r6 >= (unsigned)(r4 & 255)) {
                                ST32(0x060FB904, r12);
                                r7 = R(7);
                                SETIN(0, r0);
                                r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                                r0 = 0x25F00000;
                            } else {
                                while (1) {
                                    r0 = r5 << 2;
                                    r3 = LD32(r0 + r13);
                                    if ((r3 & r3) == 0) {
                                        r5 = r5 + 1;
                                        if (!((unsigned)r5 >= (unsigned)(r4 & 255))) {
                                            POLL();
                                            continue;
                                        } else {
                                            ST32(0x060FB904, r12);
                                            r7 = R(7);
                                            SETIN(0, r0);
                                            r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                                            r0 = 0x25F00000;
                                            break;
                                        }
                                    } else {
                                        r0 = 0;
                                        break;
                                    }
                                    POLL();
                                }
                            }
                        } else {
                            r4 = R(4);
                            r14 = r6;
                            if (!((unsigned)r6 >= (unsigned)(r4 & 255))) {
                                while (1) {
                                    r0 = r14 << 2;
                                    r3 = LD32(r0 + r13);
                                    if (!((r3 & r3) == 0)) {
                                        r14 = r14 + 1;
                                        if (!((unsigned)r14 >= (unsigned)(r4 & 255))) {
                                            POLL();
                                            continue;
                                        } else {
                                            break;
                                        }
                                    } else {
                                        r0 = r14 << 2;
                                        ST32(r0 + r13, r12);
                                        r7 = R(7);
                                        SETIN(0, r0);
                                        r0 = GCALL5(r9, r12, r14, (v40 & 255), r7, v40);
                                        r0 = (r14 * r11) + r10;
                                        break;
                                    }
                                    POLL();
                                }
                            }
                        }
                    } else {
                        r0 = 0;
                    }
                } else {
                    r6 = 0;
                    if ((unsigned)r14 > (unsigned)0x100) {
                        r4 = R(4);
                        r5 = r6;
                        if ((unsigned)r6 >= (unsigned)(r4 & 255)) {
                            ST32(0x060FB904, r12);
                            r7 = R(7);
                            SETIN(0, r0);
                            r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                            r0 = 0x25F00000;
                        } else {
                            while (1) {
                                r0 = r5 << 2;
                                r3 = LD32(r0 + r13);
                                if ((r3 & r3) == 0) {
                                    r5 = r5 + 1;
                                    if (!((unsigned)r5 >= (unsigned)(r4 & 255))) {
                                        POLL();
                                        continue;
                                    } else {
                                        ST32(0x060FB904, r12);
                                        r7 = R(7);
                                        SETIN(0, r0);
                                        r0 = GCALL5(r9, r12, 0, (v40 & 255), r7, v40);
                                        r0 = 0x25F00000;
                                        break;
                                    }
                                } else {
                                    r0 = 0;
                                    break;
                                }
                                POLL();
                            }
                        }
                    } else {
                        r4 = R(4);
                        r14 = r6;
                        if (!((unsigned)r6 >= (unsigned)(r4 & 255))) {
                            while (1) {
                                r0 = r14 << 2;
                                r3 = LD32(r0 + r13);
                                if (!((r3 & r3) == 0)) {
                                    r14 = r14 + 1;
                                    if (!((unsigned)r14 >= (unsigned)(r4 & 255))) {
                                        POLL();
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    r0 = r14 << 2;
                                    ST32(r0 + r13, r12);
                                    r7 = R(7);
                                    SETIN(0, r0);
                                    r0 = GCALL5(r9, r12, r14, (v40 & 255), r7, v40);
                                    r0 = (r14 * r11) + r10;
                                    break;
                                }
                                POLL();
                            }
                        }
                    }
                }
            }
        }
    } else {
        r0 = 0;
    }
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609BBC0(int r4, int r5)
{
    int r0, r2, r6, r7, r9, r10, r11, r12, r13, r14, c14;

    r7 = 1;
    r9 = 0xFF00;
    r10 = 255;
    r11 = 0xF0FF;
    r12 = 0xFFF0;
    r13 = 0x060FB8B4;
    r14 = 0x060FB8DC;
    r6 = 0x060FB8AC;
    r5 = r5 & 255;
    if (!(((0x100 & r4) & (0x100 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r2 = LD16(r6);
        ST16(r6, ((((r2 & 0xFFFF) & r12) | (r5 & 0xFFFF)) & 0xFFFF));
    }
    if (!(((0x200 & r4) & (0x200 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r2 = LD16(r6);
        ST16(r6, ((((r2 & 0xFFFF) & r11) | ((r5 & 0xFFFF) << 8)) & 0xFFFF));
    }
    if (!(((0x400 & r4) & (0x400 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r0 = LD16(r6 + 2);
        ST16(r6 + 2, ((((r0 & 0xFFFF) & r12) | (r5 & 0xFFFF)) & 0xFFFF));
    }
    if (!(((0x800 & r4) & (0x800 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r0 = LD16(r6 + 2);
        ST16(r6 + 2, ((((r0 & 0xFFFF) & r11) | ((r5 & 0xFFFF) << 8)) & 0xFFFF));
    }
    if (!(((0x1000 & r4) & (0x1000 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r0 = LD16(r6 + 4);
        ST16(r6 + 4, ((((r0 & 0xFFFF) & r12) | (r5 & 0xFFFF)) & 0xFFFF));
    }
    if (!(((0x2000 & r4) & (0x2000 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r0 = LD16(r6 + 4);
        r2 = ((r0 & 0xFFFF) & r11) | ((r5 & 0xFFFF) << 8);
        ST16(r6 + 4, (r2 & 0xFFFF));
    }
    if (!(((0x4000 & r4) & (0x4000 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r0 = LD16(r6 + 6);
        ST16(r6 + 6, ((((r0 & 0xFFFF) & r12) | (r5 & 0xFFFF)) & 0xFFFF));
    }
    if (!(((0x8000 & r4) & (0x8000 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x101);
        r0 = LD16(r6 + 6);
        ST16(r6 + 6, ((((r0 & 0xFFFF) & r11) | ((r5 & 0xFFFF) << 8)) & 0xFFFF));
    }
    if (!(((4 & r4) & (4 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x201);
        r2 = LD16(r13);
        ST16(r13, ((((r2 & 0xFFFF) & r9) | (r5 & 0xFFFF)) & 0xFFFF));
    }
    if (!(((2 & r4) & (2 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x201);
        r2 = LD16(r13);
        ST16(r13, ((((r2 & 0xFFFF) & r9) | (r5 & 0xFFFF)) & 0xFFFF));
    }
    if (!(((8 & r4) & (8 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x201);
        r2 = LD16(r13);
        ST16(r13, ((((r2 & 0xFFFF) & r10) | ((r5 & 0xFFFF) << 8)) & 0xFFFF));
    }
    if (!(((128 & r4) & (128 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x201);
        r2 = LD16(r13);
        ST16(r13, ((((r2 & 0xFFFF) & r10) | ((r5 & 0xFFFF) << 8)) & 0xFFFF));
    }
    if (!(((16 & r4) & (16 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x201);
        r0 = LD16(r13 + 2);
        ST16(r13 + 2, ((((r0 & 0xFFFF) & r9) | (r5 & 0xFFFF)) & 0xFFFF));
    }
    if (!(((32 & r4) & (32 & r4)) == 0)) {
        r0 = BITSET(r14, r7, 0x201);
        r0 = LD16(r13 + 2);
        ST16(r13 + 2, ((((r0 & 0xFFFF) & r10) | ((r5 & 0xFFFF) << 8)) & 0xFFFF));
    }
    c14 = ((r4 & r7) & (r4 & r7)) == 0;
    if (!(c14)) {
        r0 = BITSET(r14, r7, 0x201);
        ST16(r13 + 4, r5);
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609C634(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c6, c40, c1016;
    FRAME(sp, 64);

    r8 = 0x060FB92E;
    r9 = 0x060FB908;
    r10 = 0x060FB930;
    r11 = 0x500;
    r12 = 0x300;
    r13 = 0x400;
    r14 = 1;
    ST32(sp - 60, (sp - 36));
    r4 = 0x060FB90C;
    r0 = LD8(0x060FB930);
    r0 = r0 & 255;
    if (!(r0 == 1)) {
        if (!(r0 == 2)) {
            if (r0 == 3) {
                POLL();
                r2 = LD32(r4);
                r3 = LD32(0x060FB910);
                if (!((unsigned)r2 > (unsigned)r3)) {
                    r4 = 0x060FB922;
                    r3 = LD16(0x060FB922);
                    r5 = LD16(0x060FB91C);
                    ST16(0x060FB922, (r3 - r5));
                    r2 = LD16(0x060FB91E);
                    r3 = LD16(0x060FB924);
                    ST16(0x060FB924, (r3 - r2));
                    r1 = LD16(0x060FB920);
                    r2 = LD16(0x060FB926);
                    ST16(0x060FB926, (r2 - r1));
                    if (!(r5 > 0)) {
                        r2 = LD16(r4);
                        if (r2 >= 0) {
                            ST16(0x060FB91C, 0);
                        }
                    } else {
                        r3 = LD16(r4);
                        if (!(r3 > 0)) {
                            ST16(0x060FB91C, 0);
                        }
                    }
                    r2 = LD16(0x060FB91E);
                    if (!(r2 > 0)) {
                        r2 = LD16(0x060FB924);
                        if (r2 >= 0) {
                            ST16(0x060FB91E, 0);
                        }
                    } else {
                        r2 = LD16(0x060FB924);
                        if (!(r2 > 0)) {
                            ST16(0x060FB91E, 0);
                        }
                    }
                    r2 = LD16(0x060FB920);
                    if (!(r2 > 0)) {
                        r2 = LD16(0x060FB926);
                        if (r2 >= 0) {
                            ST16(0x060FB920, 0);
                        }
                    } else {
                        r2 = LD16(0x060FB926);
                        if (!(r2 > 0)) {
                            ST16(0x060FB920, 0);
                        }
                    }
                    r7 = LD16(0x060FB920);
                    r6 = LD16(0x060FB91E);
                    r5 = LD16(0x060FB91C);
                    r4 = LD32(r9);
                    r0 = GCALL8(0x0609CBF8, r4, r5, r6, r7, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                    r2 = LD16(0x060FB91C);
                    if ((r2 & r2) == 0) {
                        r3 = LD16(0x060FB91E);
                        if ((r3 & r3) == 0) {
                            r3 = LD16(0x060FB920);
                            if ((r3 & r3) == 0) {
                                ST8(r10, 0);
                                r7 = 0x060FB928;
                                r6 = 0x060FB92C;
                                r5 = 0x060FB8CA;
                                r4 = 0x060FB8DC;
                                r0 = LD32(r9);
                                if (!((r0 & r0) == 0)) {
                                    r0 = BITSET(r4, r14, 0x501);
                                    r0 = LD16(r7);
                                    ST16(r5 + 10, r0);
                                    r0 = BITSET(r4, r14, 0x501);
                                    r0 = LD16(0x060FB92A);
                                    ST16(r5 + 12, r0);
                                    r0 = BITSET(r4, r14, 0x501);
                                    r2 = LD16(r6);
                                    r0 = r2;
                                    ST16(r5 + 14, r0);
                                } else {
                                    r0 = BITSET(r4, r14, 0x501);
                                    r0 = LD16(r7);
                                    ST16(r5 + 4, r0);
                                    r0 = BITSET(r4, r14, 0x501);
                                    r0 = LD16(0x060FB92A);
                                    ST16(r5 + 6, r0);
                                    r0 = BITSET(r4, r14, 0x501);
                                    r2 = LD16(r6);
                                    r0 = r2;
                                    ST16(r5 + 8, r0);
                                }
                            }
                        }
                    }
                    ST32(0x060FB910, 0);
                } else {
                    r3 = LD32(0x060FB910);
                    ST32(0x060FB910, (r3 + 1));
                }
            }
        } else {
            POLL();
            r2 = LD32(r4);
            r3 = LD32(0x060FB910);
            if (!((unsigned)r2 > (unsigned)r3)) {
                r4 = 0x060FB92F;
                r0 = LD8(0x060FB931);
                if (((r0 & 255) & (r0 & 255)) == 0) {
                    r2 = LD8(r8);
                    ST8(r8, (r2 - 1));
                    r3 = LD8(r8);
                    r2 = LD8(r4);
                    if (!((r3 & 255) > (r2 & 255))) {
                        r2 = LD8(r4);
                        ST8(r8, r2);
                        ST8(r10, 0);
                    }
                } else {
                    r3 = LD8(r8);
                    ST8(r8, (r3 + 1));
                    r2 = LD8(r8);
                    r3 = LD8(r4);
                    if ((r2 & 255) >= (r3 & 255)) {
                        r3 = LD8(r4);
                        ST8(r8, r3);
                        ST8(r10, 0);
                    }
                }
                r2 = LD32(r9);
                if (!(((r2 & 0x100) & (r2 & 0x100)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 0x100, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & 0x200) & (r2 & 0x200)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 0x200, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & r13) & (r2 & r13)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, r13, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & 0x800) & (r2 & 0x800)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 0x800, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & 0x1000) & (r2 & 0x1000)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 0x1000, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & 0x2000) & (r2 & 0x2000)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 0x2000, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & 0x4000) & (r2 & 0x4000)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 0x4000, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & 0x8000) & (r2 & 0x8000)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 0x8000, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r0 = LD32(r9);
                if (!((r0 & 4) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 4, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r0 = LD32(r9);
                if (!((r0 & 8) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 8, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r0 = LD32(r9);
                if (!((r0 & 16) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 16, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r0 = LD32(r9);
                c40 = (r0 & 32) == 0;
                if (!(c40)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 32, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r2 = LD32(r9);
                if (!(((r2 & r14) & (r2 & r14)) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 1, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r0 = LD32(r9);
                if (!((r0 & 2) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 2, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                r0 = LD32(r9);
                if (!((r0 & 128) == 0)) {
                    r5 = LD8(r8);
                    r0 = GCALL8(0x0609C0B4, 128, r5, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                }
                ST32(0x060FB910, 0);
            } else {
                r3 = LD32(0x060FB910);
                ST32(0x060FB910, (r3 + 1));
            }
        }
    } else {
        POLL();
        r2 = LD32(r4);
        r3 = LD32(0x060FB910);
        if (!((unsigned)r2 > (unsigned)r3)) {
            ST8(r10, 0);
            r4 = 0;
            ST32(sp - 64, 0x060FB932);
            while (1) {
                r3 = LD32(0x060FB918);
                if ((unsigned)r4 >= (unsigned)r3) {
                    break;
                } else {
                    POLL();
                    r5 = LD32(sp - 64);
                    r5 = r5 + r4;
                    r3 = LD8(r5);
                    r1 = LD8((r5 + r12));
                    if (!((r3 & 255) > (r1 & 255))) {
                        r5 = LD32(sp - 64);
                        r5 = r5 + r4;
                        r3 = LD8(r5);
                        r1 = LD8((r5 + r12));
                        if (!((r3 & 255) >= (r1 & 255))) {
                            r0 = LD32(sp - 64);
                            r0 = r0 + r4;
                            r3 = LD8(r0 + r12);
                            ST8(r0 + r12, (r3 - 1));
                            ST8(r10, (r14 & 255));
                        }
                    } else {
                        r0 = LD32(sp - 64);
                        r0 = r0 + r4;
                        r3 = LD8(r0 + r12);
                        ST8(r0 + r12, (r3 + 1));
                        ST8(r10, (r14 & 255));
                    }
                    r5 = LD32(sp - 64);
                    r5 = r5 + r4;
                    r3 = LD8(0x100 + r5);
                    r1 = LD8((r5 + r13));
                    if (!((r3 & 255) > (r1 & 255))) {
                        r5 = LD32(sp - 64);
                        r5 = r5 + r4;
                        r3 = LD8(0x100 + r5);
                        r1 = LD8((r5 + r13));
                        if (!((r3 & 255) >= (r1 & 255))) {
                            r0 = LD32(sp - 64);
                            r0 = r0 + r4;
                            r3 = LD8(r0 + r13);
                            ST8(r0 + r13, (r3 - 1));
                            ST8(r10, (r14 & 255));
                        }
                    } else {
                        r0 = LD32(sp - 64);
                        r0 = r0 + r4;
                        r3 = LD8(r0 + r13);
                        ST8(r0 + r13, (r3 + 1));
                        ST8(r10, (r14 & 255));
                    }
                    r5 = LD32(sp - 64);
                    r5 = r5 + r4;
                    r3 = LD8(0x200 + r5);
                    r1 = LD8((r5 + r11));
                    if (!((r3 & 255) > (r1 & 255))) {
                        r5 = LD32(sp - 64);
                        r5 = r5 + r4;
                        r3 = LD8(0x200 + r5);
                        r1 = LD8((r5 + r11));
                        c6 = (r3 & 255) >= (r1 & 255);
                        c1016 = c6;
                        if (!(c6)) {
                            r0 = LD32(sp - 64);
                            r0 = r0 + r4;
                            r3 = LD8(r0 + r11);
                            ST8(r0 + r11, (r3 - 1));
                            ST8(r10, (r14 & 255));
                            c1016 = 0;
                        }
                    } else {
                        r0 = LD32(sp - 64);
                        r0 = r0 + r4;
                        r3 = LD8(r0 + r11);
                        ST8(r0 + r11, (r3 + 1));
                        ST8(r10, (r14 & 255));
                        c1016 = 1;
                    }
                    r4 = r4 + 1;
                }
            }
            ST32(0x060FB910, 0);
            r4 = LD16(0x060FA9AE);
            r0 = (((((((((((((r4 & 0xFFFF) & 0x3000) >> 1) >> 1) >> 1) >> 1) >> 1) >> 1) >> 1) >> 1) >> 1) >> 1) >> 1) >> 1;
            if (!(r0 == 2)) {
                ST32(sp - 60, 0);
                ST32(sp - 64, (sp - 36));
                ST32(sp - 56, 0x060FB932);
                while (1) {
                    r3 = LD32(sp - 60);
                    r2 = LD32(0x060FB918);
                    if (!((unsigned)r3 >= (unsigned)r2)) {
                        POLL();
                        r2 = LD32(sp - 64);
                        r4 = LD32(sp - 56);
                        r3 = LD32(sp - 60);
                        r4 = r4 + r3;
                        r0 = LD8((r4 + r12));
                        ST32(r2, (r0 & 255));
                        r3 = LD32(sp - 64);
                        r1 = LD8((r4 + r13));
                        r2 = LD32(r3);
                        ST32(r3, ((r1 & 255) | (((r2 << 2) << 2) << 1)));
                        r3 = LD32(sp - 64);
                        r2 = LD8((r4 + r11));
                        r1 = LD32(r3);
                        ST32(r3, ((r2 & 255) | (((r1 << 2) << 2) << 1)));
                        r7 = LD32(sp - 64);
                        r3 = LD32(sp - 60);
                        r5 = LD32(0x060FB914);
                        r4 = LD32(r9);
                        r0 = GCALL8(0x0609B9E0, r4, (r5 + r3), 1, r7, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                        r3 = LD32(sp - 60);
                        ST32(sp - 60, (r3 + 1));
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                ST32(sp - 64, 0);
                r4 = LD32(sp - 60);
                ST32(sp - 44, (r4 + 1));
                ST32(sp - 40, 0x060FB932);
                ST32(sp - 48, (r4 + 2));
                ST32(sp - 52, (r4 + 3));
                ST32(sp - 56, (sp - 36));
                while (1) {
                    r3 = LD32(sp - 64);
                    r2 = LD32(0x060FB918);
                    if (!((unsigned)r3 >= (unsigned)r2)) {
                        POLL();
                        r2 = LD32(sp - 60);
                        ST8(r2, 0);
                        r2 = LD32(sp - 44);
                        r4 = LD32(sp - 40);
                        r3 = LD32(sp - 64);
                        r4 = r4 + r3;
                        r0 = LD8((r4 + r12));
                        ST8(r2, r0);
                        r3 = LD32(sp - 48);
                        r1 = LD8((r4 + r13));
                        ST8(r3, r1);
                        r3 = LD32(sp - 52);
                        r2 = LD8((r4 + r11));
                        ST8(r3, r2);
                        r7 = LD32(sp - 56);
                        r3 = LD32(sp - 64);
                        r5 = LD32(0x060FB914);
                        r4 = LD32(r9);
                        r0 = GCALL8(0x0609B9E0, r4, (r5 + r3), 1, r7, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)), LD32((sp - 52)));
                        r3 = LD32(sp - 64);
                        ST32(sp - 64, (r3 + 1));
                        continue;
                    } else {
                        break;
                    }
                }
            }
        } else {
            r3 = LD32(0x060FB910);
            ST32(0x060FB910, (r3 + 1));
        }
    }
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06093542(void)
{
    int r0, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r5 = 0;
    r14 = 0x060D7B3C;
    r7 = 32;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r4 = 0;
    r13 = 0x060C3418;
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
    r9 = 0x060D7768;
    r3 = LD32(0x060D7768);
    r3 = LD16(66 + r3);
    r2 = ((short)((short)r3 * (short)76)) + 0x060C329A;
    ST32(0x060C3418, r2);
    ST16(r2, 0);
    do {
        r6 = r4;
        r2 = LD32(r14);
        r3 = LD32(r13);
        r0 = LD16(r2 + 16);
        r3 = (r3 + 2) + r4;
        r4 = r4 + 2;
        ST16(r3, r0);
        r3 = LD32(r13);
        r2 = LD32(r14);
        r0 = LD16(r2 + 18);
        ST16((r6 + (r3 + 34)), r0);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r7)));
    r10 = -1;
    r8 = 0x0606CAE4;
    r11 = 5;
    r12 = r5;
    do {
        ST32((sp - 40), r10);
        ST32((sp - 44), sp - 44);
        r2 = LD32(r14);
        r0 = LD16(r2 + 18);
        ST32((sp - 48), r0);
        r3 = LD32(r14);
        r0 = LD16(r3 + 16);
        ST32((sp - 52), r0);
        r3 = LD32(r9);
        r2 = LD16(80 + r3);
        ST32((sp - 56), (((r2 & 0xFFFF) + 21) + r12));
        r3 = LD32(r14);
        r2 = LD16(40 + r3);
        ST32((sp - 60), (r2 & 0xFFFF));
        r7 = LD32(r14);
        r7 = LD16(46 + r7);
        r6 = LD32(r14);
        r5 = LD32(r14);
        r6 = LD16(44 + r6);
        r0 = LD16(r5 + 4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 60));
        SETPR(0x060935E0);
        SETIN(0, r0);
        r0 = GCALL4(r8, 0, r0, (r6 & 0xFFFF), (r7 & 0xFFFF));
        r4 = r0;
        r0 = LD32(r13);
        r3 = (r12 << 1) + (r0 + 66);
        r12 = r12 + 1;
        ST16(r3, r4);
        SETSP((sp - 36));
    } while (AGAIN(!((unsigned)r12 >= (unsigned)r11)));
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
void f06094BC0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    r3 = R(3);
    ST32((sp - 4), r3);
    ST32((sp - 8), r4);
    if ((((3 & r1) | (r0 & 3)) & ((3 & r1) | (r0 & 3))) == 0) {
        SETIN(0, r0);
        SETIN(1, r1);
        r0 = GJUMP2(0x06094D08, 0, r5);
        return;
    } else {
        ST32((sp - 12), r5);
        r3 = LD8(r0);
        r0 = r0 + 1;
        r5 = 0;
        r4 = LD8(r1);
        r1 = r1 + 1;
        while (!(r3 == r5)) {
            if (!(r4 == r3)) {
                break;
            } else {
                r3 = LD8(r0);
                r0 = r0 + 1;
                r4 = LD8(r1);
                r1 = r1 + 1;
                if (r3 == r5) {
                    break;
                } else {
                    if (!(r4 == r3)) {
                        break;
                    } else {
                        r3 = LD8(r0);
                        r0 = r0 + 1;
                        r4 = LD8(r1);
                        r1 = r1 + 1;
                        if (r3 == r5) {
                            break;
                        } else {
                            if (!(r4 == r3)) {
                                break;
                            } else {
                                r3 = LD8(r0);
                                r0 = r0 + 1;
                                r4 = LD8(r1);
                                r1 = r1 + 1;
                                if (r3 == r5) {
                                    break;
                                } else {
                                    if (!(r4 == r3)) {
                                        break;
                                    } else {
                                        r3 = LD8(r0);
                                        r0 = r0 + 1;
                                        r4 = LD8(r1);
                                        r1 = r1 + 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            POLL();
        }
        r5 = LD32((sp - 12));
        r4 = LD32((sp - 8));
        r3 = LD32((sp - 4));
        return;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094C24(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    r3 = R(3);
    ST32((sp - 4), r3);
    ST32((sp - 8), r4);
    if ((((3 & r1) | (r0 & 3)) & ((3 & r1) | (r0 & 3))) == 0) {
        SETIN(0, r0);
        SETIN(1, r1);
        r0 = GJUMP3(0x06094D80, 0, r5, r6);
        return;
    } else {
        r4 = r0;
        r0 = LD8(r1);
        r1 = r1 + 1;
        r3 = r4;
        while (1) {
            ST8(r3, r0);
            if (r0 == 0) {
                break;
            } else {
                r0 = LD8(r1);
                r1 = r1 + 1;
                ST8(r3 + 1, r0);
                if (r0 == 0) {
                    break;
                } else {
                    r0 = LD8(r1);
                    r1 = r1 + 1;
                    ST8(r3 + 2, r0);
                    if (r0 == 0) {
                        break;
                    } else {
                        r0 = LD8(r1);
                        r1 = r1 + 1;
                        ST8(r3 + 3, r0);
                        if (r0 == 0) {
                            break;
                        } else {
                            r0 = LD8(r1);
                            r1 = r1 + 1;
                            r3 = r3 + 4;
                        }
                    }
                }
            }
            POLL();
        }
        r4 = LD32((sp - 8));
        r3 = LD32((sp - 4));
        return;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06094DE4(int r4, int r5)
{
    int r0, r1, r2, r3, c0, c1, c5, c1013;
    ENTRY_SP(sp);

    r1 = R(1);
    r2 = R(2);
    r3 = R(3);
    ST32((sp - 4), r1);
    ST32((sp - 8), r2);
    ST32((sp - 12), r3);
    ST32((sp - 16), r4);
    ST32((sp - 20), r5);
    r0 = LD32(sp);
    r1 = LD32(sp + 4);
    r3 = r0;
    r2 = ((int)((unsigned)((int)((unsigned)((int)((unsigned)r0 >> 16)) >> 2)) >> 2)) & 0x7FF;
    r0 = r0 & 0x000FFFFF;
    r2 = r2 - 0x3FF;
    c0 = r2 >= 0;
    c1013 = c0;
    if (!(c0)) {
        r0 = 0;
        POLL();
    } else {
        c1 = r2 > 83;
        c1013 = c1;
        if (c1) {
            r0 = 0;
            POLL();
        } else {
            r0 = r0 | 0x00100000;
            r2 = r2 - 20;
            if (!(r2 >= 0)) {
                do {
                    r0 = (int)((unsigned)r0 >> 1);
                    r2 = r2 + 1;
                } while (AGAIN(!(r2 >= 0)));
            } else {
                if (r2 >= 32) {
                    r0 = r1;
                    r2 = r2 - 32;
                    while (r2 > 0) {
                        r0 = r0 << 1;
                        r2 = r2 - 1;
                        POLL();
                    }
                } else {
                    while (r2 > 0) {
                        c5 = (unsigned)r1 >> 31;
                        r1 = r1 << 1;
                        r0 = (r0 << 1) | c5;
                        r2 = r2 - 1;
                        POLL();
                    }
                }
            }
            if ((unsigned)r3 >> 31) {
                r0 = -r0;
            }
        }
    }
    r5 = LD32((sp - 20));
    r4 = LD32((sp - 16));
    r3 = LD32((sp - 12));
    r2 = LD32((sp - 8));
    r1 = LD32((sp - 4));
    SETSP((sp + 8));
    SETR(4, r4);
    SETR(5, r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094E6C(void)
{
    int r0, r1, r2, r3, c1, c2, c1003;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    r2 = R(2);
    r3 = R(3);
    ST32((sp - 4), r1);
    ST32((sp - 8), r2);
    ST32((sp - 12), r3);
    if ((r0 & r0) == 0) {
        r2 = 0;
        r0 = 0;
        POLL();
    } else {
        r3 = 0;
        c1 = r0 >= 0;
        c1003 = c1;
        if (!(c1)) {
            r3 = 1;
            r0 = -r0;
            c1003 = 0;
        }
        r1 = 0x41F;
        do {
            r1 = r1 - 1;
            c2 = (unsigned)r0 >> 31;
            r0 = r0 << 1;
        } while (AGAIN(!(c2)));
        r2 = ((r0 << 16) << 2) << 2;
        r0 = (int)(((unsigned)((((int)((unsigned)((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) >> 2)) | (((r1 << 16) << 2) << 2)) << 1) >> 1) | ((r3 & 1) << 31));
    }
    r1 = LD32(sp);
    ST32(r1, r0);
    ST32(r1 + 4, r2);
    r3 = LD32((sp - 12));
    r2 = LD32((sp - 8));
    r1 = LD32((sp - 4));
    SETSP((sp + 4));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094F64(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r12, r13, r14, c0, c1, c3, c4, c5, c6, c7, c8, c9, c10, c11, c12, c15, c18, c23, c26, c35, c41, c42, c44, c45, c47, c48, c51, c52, c54, c55, c57, c58, c61, c62, c64, c65, c67, c68, c71, c72, c74, c75, c77, c78, c81, c82, c84, c85, c88, c89, c91, c92, c95, c96, c98, c99, c101, c102, c105, c106, c108, c109, c112, c113, c115, c116, c119, c120, c123, c124, c127, c128, c137, c138, c139, c142, c143, c144, c149, c152, c154, c155, c156, c157, c162, c165, c166, c172, c174, c176, c1029, c1030, c1050;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    r2 = R(2);
    r3 = R(3);
    ST32((sp - 4), r0);
    ST32((sp - 8), r1);
    ST32((sp - 12), r4);
    ST32((sp - 16), r5);
    ST32((sp - 20), r6);
    ST32((sp - 24), r7);
    r4 = LD32(sp + 4);
    r5 = LD32(sp + 8);
    r6 = LD32(sp + 12);
    r7 = LD32(sp + 16);
    ST32((sp - 28), r2);
    ST32((sp - 32), r3);
    ST32((sp - 36), R(8));
    SETSP((sp - 36));
    ST32((sp - 40), R(9));
    SETSP((sp - 40));
    ST32((sp - 44), R(10));
    SETSP((sp - 44));
    ST32((sp - 48), R(11));
    SETSP((sp - 48));
    ST32((sp - 52), R(12));
    SETSP((sp - 52));
    ST32((sp - 56), R(13));
    SETSP((sp - 56));
    ST32((sp - 60), R(14));
    SETSP((sp - 60));
    ST32((sp - 64), MACL());
    SETSP((sp - 64));
    r3 = 0x7FF;
    r10 = r4 ^ r6;
    r8 = ((int)((unsigned)((int)((unsigned)((int)((unsigned)r4 >> 16)) >> 2)) >> 2)) & 0x7FF;
    r9 = ((int)((unsigned)((int)((unsigned)((int)((unsigned)r6 >> 16)) >> 2)) >> 2)) & 0x7FF;
    r4 = r4 & 0x000FFFFF;
    r6 = r6 & 0x000FFFFF;
    if (r8 == 0x7FF) {
        POLL();
        c0 = (r4 & r4) == 0;
        c1030 = c0;
        if (!(c0)) {
            r10 = 0;
            r8 = 0x7FF;
            r1 = 0;
            r0 = 8;
        } else {
            c1 = (r5 & r5) == 0;
            c1030 = c1;
            if (!(c1)) {
                r10 = 0;
                r8 = 0x7FF;
                r1 = 0;
                r0 = 8;
            } else {
                if (r9 == r3) {
                    c6 = (r6 & r6) == 0;
                    c1030 = c6;
                    if (!(c6)) {
                        r10 = 0;
                        r8 = 0x7FF;
                        r1 = 0;
                        r0 = 8;
                    } else {
                        c7 = (r7 & r7) == 0;
                        c1030 = c7;
                        if (!(c7)) {
                            r10 = 0;
                            r8 = 0x7FF;
                            r1 = 0;
                            r0 = 8;
                        } else {
                            c1029 = 1;
                            r8 = 0x7FF;
                            r1 = 0;
                            r0 = 0;
                        }
                    }
                } else {
                    c3 = (r9 & r9) == 0;
                    c1029 = c3;
                    if (!(c3)) {
                        r8 = 0x7FF;
                        r1 = 0;
                        r0 = 0;
                    } else {
                        c4 = (r6 & r6) == 0;
                        c1029 = c4;
                        if (!(c4)) {
                            r8 = 0x7FF;
                            r1 = 0;
                            r0 = 0;
                        } else {
                            c5 = (r7 & r7) == 0;
                            c1029 = c5;
                            if (!(c5)) {
                                r8 = 0x7FF;
                                r1 = 0;
                                r0 = 0;
                            } else {
                                c1030 = 1;
                                r10 = 0;
                                r8 = 0x7FF;
                                r1 = 0;
                                r0 = 8;
                            }
                        }
                    }
                }
            }
        }
        c174 = r1 & 1;
        r1 = (int)((unsigned)r1 >> 1);
        c176 = r1 & 1;
        r1 = (int)((unsigned)r1 >> 1);
        r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
        r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
    } else {
        if (r9 == r3) {
            POLL();
            c8 = (r6 & r6) == 0;
            c1030 = c8;
            if (!(c8)) {
                r10 = 0;
                r8 = 0x7FF;
                r1 = 0;
                r0 = 8;
            } else {
                c9 = (r7 & r7) == 0;
                c1030 = c9;
                if (!(c9)) {
                    r10 = 0;
                    r8 = 0x7FF;
                    r1 = 0;
                    r0 = 8;
                } else {
                    c10 = (r8 & r8) == 0;
                    c1029 = c10;
                    if (!(c10)) {
                        r8 = 0x7FF;
                        r1 = 0;
                        r0 = 0;
                    } else {
                        c11 = (r4 & r4) == 0;
                        c1029 = c11;
                        if (!(c11)) {
                            r8 = 0x7FF;
                            r1 = 0;
                            r0 = 0;
                        } else {
                            c12 = (r5 & r5) == 0;
                            c1029 = c12;
                            if (!(c12)) {
                                r8 = 0x7FF;
                                r1 = 0;
                                r0 = 0;
                            } else {
                                c1030 = 1;
                                r10 = 0;
                                r8 = 0x7FF;
                                r1 = 0;
                                r0 = 8;
                            }
                        }
                    }
                }
            }
            c174 = r1 & 1;
            r1 = (int)((unsigned)r1 >> 1);
            c176 = r1 & 1;
            r1 = (int)((unsigned)r1 >> 1);
            r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
            r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
        } else {
            if ((r8 & r8) == 0) {
                POLL();
                if (!((r4 & r4) == 0)) {
                    r0 = 0x00100000;
                    c15 = (unsigned)r5 >> 31;
                    r5 = r5 << 1;
                    r4 = (r4 << 1) | c15;
                    if (!(r4 >= 0x00100000)) {
                        do {
                            r8 = r8 - 1;
                            c18 = (unsigned)r5 >> 31;
                            r5 = r5 << 1;
                            r4 = (r4 << 1) | c18;
                        } while (AGAIN(!(r4 >= r0)));
                    }
                    if ((r9 & r9) == 0) {
                        POLL();
                        if (!((r6 & r6) == 0)) {
                            r0 = 0x00100000;
                            c23 = (unsigned)r7 >> 31;
                            r7 = r7 << 1;
                            r6 = (r6 << 1) | c23;
                            if (!(r6 >= 0x00100000)) {
                                do {
                                    r9 = r9 - 1;
                                    c26 = (unsigned)r7 >> 31;
                                    r7 = r7 << 1;
                                    r6 = (r6 << 1) | c26;
                                } while (AGAIN(!(r6 >= r0)));
                            }
                            r8 = (r8 + r9) - 0x3FF;
                            c35 = r8 >= r3;
                            c1029 = c35;
                            if (c35) {
                                POLL();
                                r8 = 0x7FF;
                                r1 = 0;
                                r0 = 0;
                                c174 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c176 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                            } else {
                                if (-53 > r8) {
                                    POLL();
                                    r0 = 0;
                                    r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                                } else {
                                    r4 = r4 | 0x00100000;
                                    r6 = r6 | 0x00100000;
                                    r9 = 0;
                                    r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                    r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                    r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                    c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                    c42 = c41 + ((int)((unsigned)r3 >> 16));
                                    r2 = c42 + 0;
                                    c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                    c45 = c44 + 0;
                                    r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                    c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                    c48 = c47 + 0;
                                    r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                    r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                    c51 = r2;
                                    c52 = c51 + (r12 << 16);
                                    r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                    c54 = r0;
                                    c55 = c54 + ((int)((unsigned)r12 >> 16));
                                    r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                    c57 = r1;
                                    c58 = c57 + 0;
                                    r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                    r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                    c61 = r2;
                                    c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                    r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                    c64 = r0;
                                    c65 = c64 + 0;
                                    r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                    c67 = r1;
                                    c68 = c67 + 0;
                                    r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                    r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                    c71 = r2;
                                    c72 = c71 + (r12 << 16);
                                    r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                    c74 = r0;
                                    c75 = c74 + ((int)((unsigned)r12 >> 16));
                                    r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                    c77 = r1;
                                    c78 = c77 + 0;
                                    r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                    c81 = r0;
                                    c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                    r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                    c84 = r1;
                                    c85 = c84 + 0;
                                    r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                    r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                    c88 = r0;
                                    c89 = c88 + (r12 << 16);
                                    r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                    c91 = r1;
                                    c92 = c91 + ((int)((unsigned)r12 >> 16));
                                    r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                    r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                    c95 = r2;
                                    c96 = c95 + (r12 << 16);
                                    r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                    c98 = r0;
                                    c99 = c98 + ((int)((unsigned)r12 >> 16));
                                    r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                    c101 = r1;
                                    c102 = c101 + 0;
                                    r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                    c105 = r0;
                                    c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                    r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                    c108 = r1;
                                    c109 = c108 + 0;
                                    r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                    r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                    c112 = r0;
                                    c113 = c112 + (r12 << 16);
                                    r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                    c115 = r1;
                                    c116 = c115 + ((int)((unsigned)r12 >> 16));
                                    r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                    r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                    c119 = r0;
                                    c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                    r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                    c123 = r1;
                                    c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                    r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                    r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                    c127 = r0;
                                    c128 = c127 + (r12 << 16);
                                    r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                    r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                    c137 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c138 = r0 & 1;
                                    r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                    c139 = r2 & 1;
                                    r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                    r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                    r5 = 0x01000000;
                                    if ((0x01000000 & r1) == 0) {
                                        if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                            r0 = r0 | 1;
                                        }
                                        if (r8 > 0) {
                                            if (!((r0 & 4) == 0)) {
                                                if (!((r0 & 11) == 0)) {
                                                    c165 = r0;
                                                    c166 = c165 + 8;
                                                    r0 = c166 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                    if (!(r5 > r1)) {
                                                        c172 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                        r8 = r8 + 1;
                                                    }
                                                }
                                            }
                                        } else {
                                            c149 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                            while (!(r8 >= 0)) {
                                                c152 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                r8 = r8 + 1;
                                                POLL();
                                            }
                                            c154 = (r0 & 4) == 0;
                                            c1050 = c154;
                                            if (!(c154)) {
                                                c155 = (r0 & 11) == 0;
                                                c1050 = c155;
                                                if (!(c155)) {
                                                    c156 = r0;
                                                    c157 = c156 + 8;
                                                    r0 = c157 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                    c162 = 0x00800000 > r1;
                                                    c1050 = c162;
                                                    if (!(c162)) {
                                                        r8 = r8 + 1;
                                                        c1050 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        c142 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c143 = r0 & 1;
                                        r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                        c144 = r2 & 1;
                                        r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                        r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                        r8 = r8 + 1;
                                        if (!(r8 == 0x7FF)) {
                                            if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                r0 = r0 | 1;
                                            }
                                            if (r8 > 0) {
                                                if (!((r0 & 4) == 0)) {
                                                    if (!((r0 & 11) == 0)) {
                                                        c165 = r0;
                                                        c166 = c165 + 8;
                                                        r0 = c166 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                        if (!(r5 > r1)) {
                                                            c172 = r1 & 1;
                                                            r1 = (int)((unsigned)r1 >> 1);
                                                            r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                            r8 = r8 + 1;
                                                        }
                                                    }
                                                }
                                            } else {
                                                c149 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                while (!(r8 >= 0)) {
                                                    c152 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                    r8 = r8 + 1;
                                                    POLL();
                                                }
                                                c154 = (r0 & 4) == 0;
                                                c1050 = c154;
                                                if (!(c154)) {
                                                    c155 = (r0 & 11) == 0;
                                                    c1050 = c155;
                                                    if (!(c155)) {
                                                        c156 = r0;
                                                        c157 = c156 + 8;
                                                        r0 = c157 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                        c162 = 0x00800000 > r1;
                                                        c1050 = c162;
                                                        if (!(c162)) {
                                                            r8 = r8 + 1;
                                                            c1050 = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            c1029 = 1;
                                            POLL();
                                            r8 = 0x7FF;
                                            r1 = 0;
                                            r0 = 0;
                                        }
                                    }
                                    c174 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c176 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                    r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                }
                            }
                        } else {
                            if (!((r7 & r7) == 0)) {
                                r0 = 0x00100000;
                                c23 = (unsigned)r7 >> 31;
                                r7 = r7 << 1;
                                r6 = (r6 << 1) | c23;
                                if (!(r6 >= 0x00100000)) {
                                    do {
                                        r9 = r9 - 1;
                                        c26 = (unsigned)r7 >> 31;
                                        r7 = r7 << 1;
                                        r6 = (r6 << 1) | c26;
                                    } while (AGAIN(!(r6 >= r0)));
                                }
                                r8 = (r8 + r9) - 0x3FF;
                                c35 = r8 >= r3;
                                c1029 = c35;
                                if (c35) {
                                    POLL();
                                    r8 = 0x7FF;
                                    r1 = 0;
                                    r0 = 0;
                                    c174 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c176 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                    r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                } else {
                                    if (-53 > r8) {
                                        POLL();
                                        r0 = 0;
                                        r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                                    } else {
                                        r4 = r4 | 0x00100000;
                                        r6 = r6 | 0x00100000;
                                        r9 = 0;
                                        r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                        r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                        r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                        c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                        c42 = c41 + ((int)((unsigned)r3 >> 16));
                                        r2 = c42 + 0;
                                        c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                        c45 = c44 + 0;
                                        r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                        c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                        c48 = c47 + 0;
                                        r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                        r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                        c51 = r2;
                                        c52 = c51 + (r12 << 16);
                                        r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                        c54 = r0;
                                        c55 = c54 + ((int)((unsigned)r12 >> 16));
                                        r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                        c57 = r1;
                                        c58 = c57 + 0;
                                        r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                        r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                        c61 = r2;
                                        c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                        r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                        c64 = r0;
                                        c65 = c64 + 0;
                                        r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                        c67 = r1;
                                        c68 = c67 + 0;
                                        r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                        r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                        c71 = r2;
                                        c72 = c71 + (r12 << 16);
                                        r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                        c74 = r0;
                                        c75 = c74 + ((int)((unsigned)r12 >> 16));
                                        r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                        c77 = r1;
                                        c78 = c77 + 0;
                                        r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                        c81 = r0;
                                        c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                        r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                        c84 = r1;
                                        c85 = c84 + 0;
                                        r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                        r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                        c88 = r0;
                                        c89 = c88 + (r12 << 16);
                                        r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                        c91 = r1;
                                        c92 = c91 + ((int)((unsigned)r12 >> 16));
                                        r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                        r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                        c95 = r2;
                                        c96 = c95 + (r12 << 16);
                                        r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                        c98 = r0;
                                        c99 = c98 + ((int)((unsigned)r12 >> 16));
                                        r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                        c101 = r1;
                                        c102 = c101 + 0;
                                        r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                        c105 = r0;
                                        c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                        r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                        c108 = r1;
                                        c109 = c108 + 0;
                                        r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                        r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                        c112 = r0;
                                        c113 = c112 + (r12 << 16);
                                        r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                        c115 = r1;
                                        c116 = c115 + ((int)((unsigned)r12 >> 16));
                                        r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                        r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                        c119 = r0;
                                        c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                        r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                        c123 = r1;
                                        c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                        r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                        r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                        c127 = r0;
                                        c128 = c127 + (r12 << 16);
                                        r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                        r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                        c137 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c138 = r0 & 1;
                                        r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                        c139 = r2 & 1;
                                        r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                        r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                        r5 = 0x01000000;
                                        if ((0x01000000 & r1) == 0) {
                                            if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                r0 = r0 | 1;
                                            }
                                            if (r8 > 0) {
                                                if (!((r0 & 4) == 0)) {
                                                    if (!((r0 & 11) == 0)) {
                                                        c165 = r0;
                                                        c166 = c165 + 8;
                                                        r0 = c166 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                        if (!(r5 > r1)) {
                                                            c172 = r1 & 1;
                                                            r1 = (int)((unsigned)r1 >> 1);
                                                            r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                            r8 = r8 + 1;
                                                        }
                                                    }
                                                }
                                            } else {
                                                c149 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                while (!(r8 >= 0)) {
                                                    c152 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                    r8 = r8 + 1;
                                                    POLL();
                                                }
                                                c154 = (r0 & 4) == 0;
                                                c1050 = c154;
                                                if (!(c154)) {
                                                    c155 = (r0 & 11) == 0;
                                                    c1050 = c155;
                                                    if (!(c155)) {
                                                        c156 = r0;
                                                        c157 = c156 + 8;
                                                        r0 = c157 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                        c162 = 0x00800000 > r1;
                                                        c1050 = c162;
                                                        if (!(c162)) {
                                                            r8 = r8 + 1;
                                                            c1050 = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            c142 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            c143 = r0 & 1;
                                            r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                            c144 = r2 & 1;
                                            r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                            r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                            r8 = r8 + 1;
                                            if (!(r8 == 0x7FF)) {
                                                if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                    r0 = r0 | 1;
                                                }
                                                if (r8 > 0) {
                                                    if (!((r0 & 4) == 0)) {
                                                        if (!((r0 & 11) == 0)) {
                                                            c165 = r0;
                                                            c166 = c165 + 8;
                                                            r0 = c166 + 0;
                                                            r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                            if (!(r5 > r1)) {
                                                                c172 = r1 & 1;
                                                                r1 = (int)((unsigned)r1 >> 1);
                                                                r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                                r8 = r8 + 1;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    c149 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                    while (!(r8 >= 0)) {
                                                        c152 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                        r8 = r8 + 1;
                                                        POLL();
                                                    }
                                                    c154 = (r0 & 4) == 0;
                                                    c1050 = c154;
                                                    if (!(c154)) {
                                                        c155 = (r0 & 11) == 0;
                                                        c1050 = c155;
                                                        if (!(c155)) {
                                                            c156 = r0;
                                                            c157 = c156 + 8;
                                                            r0 = c157 + 0;
                                                            r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                            c162 = 0x00800000 > r1;
                                                            c1050 = c162;
                                                            if (!(c162)) {
                                                                r8 = r8 + 1;
                                                                c1050 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                c1029 = 1;
                                                POLL();
                                                r8 = 0x7FF;
                                                r1 = 0;
                                                r0 = 0;
                                            }
                                        }
                                        c174 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c176 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                        r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                    }
                                }
                            } else {
                                r0 = 0;
                                r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                            }
                        }
                    } else {
                        r8 = (r8 + r9) - 0x3FF;
                        c35 = r8 >= r3;
                        c1029 = c35;
                        if (c35) {
                            POLL();
                            r8 = 0x7FF;
                            r1 = 0;
                            r0 = 0;
                            c174 = r1 & 1;
                            r1 = (int)((unsigned)r1 >> 1);
                            c176 = r1 & 1;
                            r1 = (int)((unsigned)r1 >> 1);
                            r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                            r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                        } else {
                            if (-53 > r8) {
                                POLL();
                                r0 = 0;
                                r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                            } else {
                                r4 = r4 | 0x00100000;
                                r6 = r6 | 0x00100000;
                                r9 = 0;
                                r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                c42 = c41 + ((int)((unsigned)r3 >> 16));
                                r2 = c42 + 0;
                                c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                c45 = c44 + 0;
                                r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                c48 = c47 + 0;
                                r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                c51 = r2;
                                c52 = c51 + (r12 << 16);
                                r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                c54 = r0;
                                c55 = c54 + ((int)((unsigned)r12 >> 16));
                                r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                c57 = r1;
                                c58 = c57 + 0;
                                r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                c61 = r2;
                                c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                c64 = r0;
                                c65 = c64 + 0;
                                r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                c67 = r1;
                                c68 = c67 + 0;
                                r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                c71 = r2;
                                c72 = c71 + (r12 << 16);
                                r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                c74 = r0;
                                c75 = c74 + ((int)((unsigned)r12 >> 16));
                                r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                c77 = r1;
                                c78 = c77 + 0;
                                r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                c81 = r0;
                                c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                c84 = r1;
                                c85 = c84 + 0;
                                r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                c88 = r0;
                                c89 = c88 + (r12 << 16);
                                r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                c91 = r1;
                                c92 = c91 + ((int)((unsigned)r12 >> 16));
                                r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                c95 = r2;
                                c96 = c95 + (r12 << 16);
                                r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                c98 = r0;
                                c99 = c98 + ((int)((unsigned)r12 >> 16));
                                r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                c101 = r1;
                                c102 = c101 + 0;
                                r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                c105 = r0;
                                c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                c108 = r1;
                                c109 = c108 + 0;
                                r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                c112 = r0;
                                c113 = c112 + (r12 << 16);
                                r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                c115 = r1;
                                c116 = c115 + ((int)((unsigned)r12 >> 16));
                                r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                c119 = r0;
                                c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                c123 = r1;
                                c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                c127 = r0;
                                c128 = c127 + (r12 << 16);
                                r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                c137 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c138 = r0 & 1;
                                r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                c139 = r2 & 1;
                                r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                r5 = 0x01000000;
                                if ((0x01000000 & r1) == 0) {
                                    if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                        r0 = r0 | 1;
                                    }
                                    if (r8 > 0) {
                                        if (!((r0 & 4) == 0)) {
                                            if (!((r0 & 11) == 0)) {
                                                c165 = r0;
                                                c166 = c165 + 8;
                                                r0 = c166 + 0;
                                                r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                if (!(r5 > r1)) {
                                                    c172 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                    r8 = r8 + 1;
                                                }
                                            }
                                        }
                                    } else {
                                        c149 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                        while (!(r8 >= 0)) {
                                            c152 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                            r8 = r8 + 1;
                                            POLL();
                                        }
                                        c154 = (r0 & 4) == 0;
                                        c1050 = c154;
                                        if (!(c154)) {
                                            c155 = (r0 & 11) == 0;
                                            c1050 = c155;
                                            if (!(c155)) {
                                                c156 = r0;
                                                c157 = c156 + 8;
                                                r0 = c157 + 0;
                                                r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                c162 = 0x00800000 > r1;
                                                c1050 = c162;
                                                if (!(c162)) {
                                                    r8 = r8 + 1;
                                                    c1050 = 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    c142 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c143 = r0 & 1;
                                    r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                    c144 = r2 & 1;
                                    r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                    r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                    r8 = r8 + 1;
                                    if (!(r8 == 0x7FF)) {
                                        if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                            r0 = r0 | 1;
                                        }
                                        if (r8 > 0) {
                                            if (!((r0 & 4) == 0)) {
                                                if (!((r0 & 11) == 0)) {
                                                    c165 = r0;
                                                    c166 = c165 + 8;
                                                    r0 = c166 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                    if (!(r5 > r1)) {
                                                        c172 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                        r8 = r8 + 1;
                                                    }
                                                }
                                            }
                                        } else {
                                            c149 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                            while (!(r8 >= 0)) {
                                                c152 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                r8 = r8 + 1;
                                                POLL();
                                            }
                                            c154 = (r0 & 4) == 0;
                                            c1050 = c154;
                                            if (!(c154)) {
                                                c155 = (r0 & 11) == 0;
                                                c1050 = c155;
                                                if (!(c155)) {
                                                    c156 = r0;
                                                    c157 = c156 + 8;
                                                    r0 = c157 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                    c162 = 0x00800000 > r1;
                                                    c1050 = c162;
                                                    if (!(c162)) {
                                                        r8 = r8 + 1;
                                                        c1050 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        c1029 = 1;
                                        POLL();
                                        r8 = 0x7FF;
                                        r1 = 0;
                                        r0 = 0;
                                    }
                                }
                                c174 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c176 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                            }
                        }
                    }
                } else {
                    if (!((r5 & r5) == 0)) {
                        r0 = 0x00100000;
                        c15 = (unsigned)r5 >> 31;
                        r5 = r5 << 1;
                        r4 = (r4 << 1) | c15;
                        if (!(r4 >= 0x00100000)) {
                            do {
                                r8 = r8 - 1;
                                c18 = (unsigned)r5 >> 31;
                                r5 = r5 << 1;
                                r4 = (r4 << 1) | c18;
                            } while (AGAIN(!(r4 >= r0)));
                        }
                        if ((r9 & r9) == 0) {
                            POLL();
                            if (!((r6 & r6) == 0)) {
                                r0 = 0x00100000;
                                c23 = (unsigned)r7 >> 31;
                                r7 = r7 << 1;
                                r6 = (r6 << 1) | c23;
                                if (!(r6 >= 0x00100000)) {
                                    do {
                                        r9 = r9 - 1;
                                        c26 = (unsigned)r7 >> 31;
                                        r7 = r7 << 1;
                                        r6 = (r6 << 1) | c26;
                                    } while (AGAIN(!(r6 >= r0)));
                                }
                                r8 = (r8 + r9) - 0x3FF;
                                c35 = r8 >= r3;
                                c1029 = c35;
                                if (c35) {
                                    POLL();
                                    r8 = 0x7FF;
                                    r1 = 0;
                                    r0 = 0;
                                    c174 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c176 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                    r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                } else {
                                    if (-53 > r8) {
                                        POLL();
                                        r0 = 0;
                                        r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                                    } else {
                                        r4 = r4 | 0x00100000;
                                        r6 = r6 | 0x00100000;
                                        r9 = 0;
                                        r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                        r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                        r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                        c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                        c42 = c41 + ((int)((unsigned)r3 >> 16));
                                        r2 = c42 + 0;
                                        c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                        c45 = c44 + 0;
                                        r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                        c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                        c48 = c47 + 0;
                                        r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                        r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                        c51 = r2;
                                        c52 = c51 + (r12 << 16);
                                        r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                        c54 = r0;
                                        c55 = c54 + ((int)((unsigned)r12 >> 16));
                                        r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                        c57 = r1;
                                        c58 = c57 + 0;
                                        r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                        r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                        c61 = r2;
                                        c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                        r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                        c64 = r0;
                                        c65 = c64 + 0;
                                        r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                        c67 = r1;
                                        c68 = c67 + 0;
                                        r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                        r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                        c71 = r2;
                                        c72 = c71 + (r12 << 16);
                                        r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                        c74 = r0;
                                        c75 = c74 + ((int)((unsigned)r12 >> 16));
                                        r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                        c77 = r1;
                                        c78 = c77 + 0;
                                        r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                        c81 = r0;
                                        c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                        r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                        c84 = r1;
                                        c85 = c84 + 0;
                                        r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                        r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                        c88 = r0;
                                        c89 = c88 + (r12 << 16);
                                        r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                        c91 = r1;
                                        c92 = c91 + ((int)((unsigned)r12 >> 16));
                                        r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                        r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                        c95 = r2;
                                        c96 = c95 + (r12 << 16);
                                        r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                        c98 = r0;
                                        c99 = c98 + ((int)((unsigned)r12 >> 16));
                                        r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                        c101 = r1;
                                        c102 = c101 + 0;
                                        r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                        c105 = r0;
                                        c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                        r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                        c108 = r1;
                                        c109 = c108 + 0;
                                        r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                        r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                        c112 = r0;
                                        c113 = c112 + (r12 << 16);
                                        r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                        c115 = r1;
                                        c116 = c115 + ((int)((unsigned)r12 >> 16));
                                        r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                        r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                        c119 = r0;
                                        c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                        r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                        c123 = r1;
                                        c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                        r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                        r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                        c127 = r0;
                                        c128 = c127 + (r12 << 16);
                                        r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                        r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                        c137 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c138 = r0 & 1;
                                        r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                        c139 = r2 & 1;
                                        r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                        r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                        r5 = 0x01000000;
                                        if ((0x01000000 & r1) == 0) {
                                            if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                r0 = r0 | 1;
                                            }
                                            if (r8 > 0) {
                                                if (!((r0 & 4) == 0)) {
                                                    if (!((r0 & 11) == 0)) {
                                                        c165 = r0;
                                                        c166 = c165 + 8;
                                                        r0 = c166 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                        if (!(r5 > r1)) {
                                                            c172 = r1 & 1;
                                                            r1 = (int)((unsigned)r1 >> 1);
                                                            r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                            r8 = r8 + 1;
                                                        }
                                                    }
                                                }
                                            } else {
                                                c149 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                while (!(r8 >= 0)) {
                                                    c152 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                    r8 = r8 + 1;
                                                    POLL();
                                                }
                                                c154 = (r0 & 4) == 0;
                                                c1050 = c154;
                                                if (!(c154)) {
                                                    c155 = (r0 & 11) == 0;
                                                    c1050 = c155;
                                                    if (!(c155)) {
                                                        c156 = r0;
                                                        c157 = c156 + 8;
                                                        r0 = c157 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                        c162 = 0x00800000 > r1;
                                                        c1050 = c162;
                                                        if (!(c162)) {
                                                            r8 = r8 + 1;
                                                            c1050 = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            c142 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            c143 = r0 & 1;
                                            r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                            c144 = r2 & 1;
                                            r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                            r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                            r8 = r8 + 1;
                                            if (!(r8 == 0x7FF)) {
                                                if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                    r0 = r0 | 1;
                                                }
                                                if (r8 > 0) {
                                                    if (!((r0 & 4) == 0)) {
                                                        if (!((r0 & 11) == 0)) {
                                                            c165 = r0;
                                                            c166 = c165 + 8;
                                                            r0 = c166 + 0;
                                                            r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                            if (!(r5 > r1)) {
                                                                c172 = r1 & 1;
                                                                r1 = (int)((unsigned)r1 >> 1);
                                                                r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                                r8 = r8 + 1;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    c149 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                    while (!(r8 >= 0)) {
                                                        c152 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                        r8 = r8 + 1;
                                                        POLL();
                                                    }
                                                    c154 = (r0 & 4) == 0;
                                                    c1050 = c154;
                                                    if (!(c154)) {
                                                        c155 = (r0 & 11) == 0;
                                                        c1050 = c155;
                                                        if (!(c155)) {
                                                            c156 = r0;
                                                            c157 = c156 + 8;
                                                            r0 = c157 + 0;
                                                            r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                            c162 = 0x00800000 > r1;
                                                            c1050 = c162;
                                                            if (!(c162)) {
                                                                r8 = r8 + 1;
                                                                c1050 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                c1029 = 1;
                                                POLL();
                                                r8 = 0x7FF;
                                                r1 = 0;
                                                r0 = 0;
                                            }
                                        }
                                        c174 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c176 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                        r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                    }
                                }
                            } else {
                                if (!((r7 & r7) == 0)) {
                                    r0 = 0x00100000;
                                    c23 = (unsigned)r7 >> 31;
                                    r7 = r7 << 1;
                                    r6 = (r6 << 1) | c23;
                                    if (!(r6 >= 0x00100000)) {
                                        do {
                                            r9 = r9 - 1;
                                            c26 = (unsigned)r7 >> 31;
                                            r7 = r7 << 1;
                                            r6 = (r6 << 1) | c26;
                                        } while (AGAIN(!(r6 >= r0)));
                                    }
                                    r8 = (r8 + r9) - 0x3FF;
                                    c35 = r8 >= r3;
                                    c1029 = c35;
                                    if (c35) {
                                        POLL();
                                        r8 = 0x7FF;
                                        r1 = 0;
                                        r0 = 0;
                                        c174 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c176 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                        r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                    } else {
                                        if (-53 > r8) {
                                            POLL();
                                            r0 = 0;
                                            r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                                        } else {
                                            r4 = r4 | 0x00100000;
                                            r6 = r6 | 0x00100000;
                                            r9 = 0;
                                            r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                            r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                            r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                            c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                            c42 = c41 + ((int)((unsigned)r3 >> 16));
                                            r2 = c42 + 0;
                                            c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                            c45 = c44 + 0;
                                            r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                            c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                            c48 = c47 + 0;
                                            r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                            r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                            c51 = r2;
                                            c52 = c51 + (r12 << 16);
                                            r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                            c54 = r0;
                                            c55 = c54 + ((int)((unsigned)r12 >> 16));
                                            r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                            c57 = r1;
                                            c58 = c57 + 0;
                                            r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                            r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                            c61 = r2;
                                            c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                            r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                            c64 = r0;
                                            c65 = c64 + 0;
                                            r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                            c67 = r1;
                                            c68 = c67 + 0;
                                            r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                            r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                            c71 = r2;
                                            c72 = c71 + (r12 << 16);
                                            r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                            c74 = r0;
                                            c75 = c74 + ((int)((unsigned)r12 >> 16));
                                            r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                            c77 = r1;
                                            c78 = c77 + 0;
                                            r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                            c81 = r0;
                                            c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                            r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                            c84 = r1;
                                            c85 = c84 + 0;
                                            r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                            r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                            c88 = r0;
                                            c89 = c88 + (r12 << 16);
                                            r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                            c91 = r1;
                                            c92 = c91 + ((int)((unsigned)r12 >> 16));
                                            r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                            r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                            c95 = r2;
                                            c96 = c95 + (r12 << 16);
                                            r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                            c98 = r0;
                                            c99 = c98 + ((int)((unsigned)r12 >> 16));
                                            r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                            c101 = r1;
                                            c102 = c101 + 0;
                                            r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                            c105 = r0;
                                            c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                            r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                            c108 = r1;
                                            c109 = c108 + 0;
                                            r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                            r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                            c112 = r0;
                                            c113 = c112 + (r12 << 16);
                                            r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                            c115 = r1;
                                            c116 = c115 + ((int)((unsigned)r12 >> 16));
                                            r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                            r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                            c119 = r0;
                                            c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                            r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                            c123 = r1;
                                            c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                            r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                            r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                            c127 = r0;
                                            c128 = c127 + (r12 << 16);
                                            r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                            r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                            c137 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            c138 = r0 & 1;
                                            r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                            c139 = r2 & 1;
                                            r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                            r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                            r5 = 0x01000000;
                                            if ((0x01000000 & r1) == 0) {
                                                if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                    r0 = r0 | 1;
                                                }
                                                if (r8 > 0) {
                                                    if (!((r0 & 4) == 0)) {
                                                        if (!((r0 & 11) == 0)) {
                                                            c165 = r0;
                                                            c166 = c165 + 8;
                                                            r0 = c166 + 0;
                                                            r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                            if (!(r5 > r1)) {
                                                                c172 = r1 & 1;
                                                                r1 = (int)((unsigned)r1 >> 1);
                                                                r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                                r8 = r8 + 1;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    c149 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                    while (!(r8 >= 0)) {
                                                        c152 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                        r8 = r8 + 1;
                                                        POLL();
                                                    }
                                                    c154 = (r0 & 4) == 0;
                                                    c1050 = c154;
                                                    if (!(c154)) {
                                                        c155 = (r0 & 11) == 0;
                                                        c1050 = c155;
                                                        if (!(c155)) {
                                                            c156 = r0;
                                                            c157 = c156 + 8;
                                                            r0 = c157 + 0;
                                                            r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                            c162 = 0x00800000 > r1;
                                                            c1050 = c162;
                                                            if (!(c162)) {
                                                                r8 = r8 + 1;
                                                                c1050 = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                c142 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                c143 = r0 & 1;
                                                r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                                c144 = r2 & 1;
                                                r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                                r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                                r8 = r8 + 1;
                                                if (!(r8 == 0x7FF)) {
                                                    if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                        r0 = r0 | 1;
                                                    }
                                                    if (r8 > 0) {
                                                        if (!((r0 & 4) == 0)) {
                                                            if (!((r0 & 11) == 0)) {
                                                                c165 = r0;
                                                                c166 = c165 + 8;
                                                                r0 = c166 + 0;
                                                                r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                                if (!(r5 > r1)) {
                                                                    c172 = r1 & 1;
                                                                    r1 = (int)((unsigned)r1 >> 1);
                                                                    r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                                    r8 = r8 + 1;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        c149 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                        while (!(r8 >= 0)) {
                                                            c152 = r1 & 1;
                                                            r1 = (int)((unsigned)r1 >> 1);
                                                            r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                            r8 = r8 + 1;
                                                            POLL();
                                                        }
                                                        c154 = (r0 & 4) == 0;
                                                        c1050 = c154;
                                                        if (!(c154)) {
                                                            c155 = (r0 & 11) == 0;
                                                            c1050 = c155;
                                                            if (!(c155)) {
                                                                c156 = r0;
                                                                c157 = c156 + 8;
                                                                r0 = c157 + 0;
                                                                r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                                c162 = 0x00800000 > r1;
                                                                c1050 = c162;
                                                                if (!(c162)) {
                                                                    r8 = r8 + 1;
                                                                    c1050 = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    c1029 = 1;
                                                    POLL();
                                                    r8 = 0x7FF;
                                                    r1 = 0;
                                                    r0 = 0;
                                                }
                                            }
                                            c174 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            c176 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                            r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                        }
                                    }
                                } else {
                                    r0 = 0;
                                    r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                                }
                            }
                        } else {
                            r8 = (r8 + r9) - 0x3FF;
                            c35 = r8 >= r3;
                            c1029 = c35;
                            if (c35) {
                                POLL();
                                r8 = 0x7FF;
                                r1 = 0;
                                r0 = 0;
                                c174 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c176 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                            } else {
                                if (-53 > r8) {
                                    POLL();
                                    r0 = 0;
                                    r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                                } else {
                                    r4 = r4 | 0x00100000;
                                    r6 = r6 | 0x00100000;
                                    r9 = 0;
                                    r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                    r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                    r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                    c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                    c42 = c41 + ((int)((unsigned)r3 >> 16));
                                    r2 = c42 + 0;
                                    c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                    c45 = c44 + 0;
                                    r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                    c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                    c48 = c47 + 0;
                                    r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                    r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                    c51 = r2;
                                    c52 = c51 + (r12 << 16);
                                    r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                    c54 = r0;
                                    c55 = c54 + ((int)((unsigned)r12 >> 16));
                                    r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                    c57 = r1;
                                    c58 = c57 + 0;
                                    r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                    r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                    c61 = r2;
                                    c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                    r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                    c64 = r0;
                                    c65 = c64 + 0;
                                    r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                    c67 = r1;
                                    c68 = c67 + 0;
                                    r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                    r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                    c71 = r2;
                                    c72 = c71 + (r12 << 16);
                                    r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                    c74 = r0;
                                    c75 = c74 + ((int)((unsigned)r12 >> 16));
                                    r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                    c77 = r1;
                                    c78 = c77 + 0;
                                    r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                    c81 = r0;
                                    c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                    r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                    c84 = r1;
                                    c85 = c84 + 0;
                                    r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                    r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                    c88 = r0;
                                    c89 = c88 + (r12 << 16);
                                    r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                    c91 = r1;
                                    c92 = c91 + ((int)((unsigned)r12 >> 16));
                                    r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                    r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                    c95 = r2;
                                    c96 = c95 + (r12 << 16);
                                    r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                    c98 = r0;
                                    c99 = c98 + ((int)((unsigned)r12 >> 16));
                                    r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                    c101 = r1;
                                    c102 = c101 + 0;
                                    r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                    c105 = r0;
                                    c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                    r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                    c108 = r1;
                                    c109 = c108 + 0;
                                    r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                    r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                    c112 = r0;
                                    c113 = c112 + (r12 << 16);
                                    r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                    c115 = r1;
                                    c116 = c115 + ((int)((unsigned)r12 >> 16));
                                    r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                    r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                    c119 = r0;
                                    c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                    r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                    c123 = r1;
                                    c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                    r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                    r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                    c127 = r0;
                                    c128 = c127 + (r12 << 16);
                                    r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                    r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                    c137 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c138 = r0 & 1;
                                    r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                    c139 = r2 & 1;
                                    r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                    r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                    r5 = 0x01000000;
                                    if ((0x01000000 & r1) == 0) {
                                        if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                            r0 = r0 | 1;
                                        }
                                        if (r8 > 0) {
                                            if (!((r0 & 4) == 0)) {
                                                if (!((r0 & 11) == 0)) {
                                                    c165 = r0;
                                                    c166 = c165 + 8;
                                                    r0 = c166 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                    if (!(r5 > r1)) {
                                                        c172 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                        r8 = r8 + 1;
                                                    }
                                                }
                                            }
                                        } else {
                                            c149 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                            while (!(r8 >= 0)) {
                                                c152 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                r8 = r8 + 1;
                                                POLL();
                                            }
                                            c154 = (r0 & 4) == 0;
                                            c1050 = c154;
                                            if (!(c154)) {
                                                c155 = (r0 & 11) == 0;
                                                c1050 = c155;
                                                if (!(c155)) {
                                                    c156 = r0;
                                                    c157 = c156 + 8;
                                                    r0 = c157 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                    c162 = 0x00800000 > r1;
                                                    c1050 = c162;
                                                    if (!(c162)) {
                                                        r8 = r8 + 1;
                                                        c1050 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        c142 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c143 = r0 & 1;
                                        r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                        c144 = r2 & 1;
                                        r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                        r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                        r8 = r8 + 1;
                                        if (!(r8 == 0x7FF)) {
                                            if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                r0 = r0 | 1;
                                            }
                                            if (r8 > 0) {
                                                if (!((r0 & 4) == 0)) {
                                                    if (!((r0 & 11) == 0)) {
                                                        c165 = r0;
                                                        c166 = c165 + 8;
                                                        r0 = c166 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                        if (!(r5 > r1)) {
                                                            c172 = r1 & 1;
                                                            r1 = (int)((unsigned)r1 >> 1);
                                                            r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                            r8 = r8 + 1;
                                                        }
                                                    }
                                                }
                                            } else {
                                                c149 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                while (!(r8 >= 0)) {
                                                    c152 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                    r8 = r8 + 1;
                                                    POLL();
                                                }
                                                c154 = (r0 & 4) == 0;
                                                c1050 = c154;
                                                if (!(c154)) {
                                                    c155 = (r0 & 11) == 0;
                                                    c1050 = c155;
                                                    if (!(c155)) {
                                                        c156 = r0;
                                                        c157 = c156 + 8;
                                                        r0 = c157 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                        c162 = 0x00800000 > r1;
                                                        c1050 = c162;
                                                        if (!(c162)) {
                                                            r8 = r8 + 1;
                                                            c1050 = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            c1029 = 1;
                                            POLL();
                                            r8 = 0x7FF;
                                            r1 = 0;
                                            r0 = 0;
                                        }
                                    }
                                    c174 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c176 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                    r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                }
                            }
                        }
                    } else {
                        r0 = 0;
                        r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                    }
                }
            } else {
                if ((r9 & r9) == 0) {
                    POLL();
                    if (!((r6 & r6) == 0)) {
                        r0 = 0x00100000;
                        c23 = (unsigned)r7 >> 31;
                        r7 = r7 << 1;
                        r6 = (r6 << 1) | c23;
                        if (!(r6 >= 0x00100000)) {
                            do {
                                r9 = r9 - 1;
                                c26 = (unsigned)r7 >> 31;
                                r7 = r7 << 1;
                                r6 = (r6 << 1) | c26;
                            } while (AGAIN(!(r6 >= r0)));
                        }
                        r8 = (r8 + r9) - 0x3FF;
                        c35 = r8 >= r3;
                        c1029 = c35;
                        if (c35) {
                            POLL();
                            r8 = 0x7FF;
                            r1 = 0;
                            r0 = 0;
                            c174 = r1 & 1;
                            r1 = (int)((unsigned)r1 >> 1);
                            c176 = r1 & 1;
                            r1 = (int)((unsigned)r1 >> 1);
                            r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                            r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                        } else {
                            if (-53 > r8) {
                                POLL();
                                r0 = 0;
                                r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                            } else {
                                r4 = r4 | 0x00100000;
                                r6 = r6 | 0x00100000;
                                r9 = 0;
                                r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                c42 = c41 + ((int)((unsigned)r3 >> 16));
                                r2 = c42 + 0;
                                c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                c45 = c44 + 0;
                                r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                c48 = c47 + 0;
                                r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                c51 = r2;
                                c52 = c51 + (r12 << 16);
                                r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                c54 = r0;
                                c55 = c54 + ((int)((unsigned)r12 >> 16));
                                r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                c57 = r1;
                                c58 = c57 + 0;
                                r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                c61 = r2;
                                c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                c64 = r0;
                                c65 = c64 + 0;
                                r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                c67 = r1;
                                c68 = c67 + 0;
                                r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                c71 = r2;
                                c72 = c71 + (r12 << 16);
                                r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                c74 = r0;
                                c75 = c74 + ((int)((unsigned)r12 >> 16));
                                r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                c77 = r1;
                                c78 = c77 + 0;
                                r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                c81 = r0;
                                c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                c84 = r1;
                                c85 = c84 + 0;
                                r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                c88 = r0;
                                c89 = c88 + (r12 << 16);
                                r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                c91 = r1;
                                c92 = c91 + ((int)((unsigned)r12 >> 16));
                                r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                c95 = r2;
                                c96 = c95 + (r12 << 16);
                                r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                c98 = r0;
                                c99 = c98 + ((int)((unsigned)r12 >> 16));
                                r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                c101 = r1;
                                c102 = c101 + 0;
                                r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                c105 = r0;
                                c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                c108 = r1;
                                c109 = c108 + 0;
                                r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                c112 = r0;
                                c113 = c112 + (r12 << 16);
                                r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                c115 = r1;
                                c116 = c115 + ((int)((unsigned)r12 >> 16));
                                r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                c119 = r0;
                                c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                c123 = r1;
                                c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                c127 = r0;
                                c128 = c127 + (r12 << 16);
                                r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                c137 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c138 = r0 & 1;
                                r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                c139 = r2 & 1;
                                r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                r5 = 0x01000000;
                                if ((0x01000000 & r1) == 0) {
                                    if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                        r0 = r0 | 1;
                                    }
                                    if (r8 > 0) {
                                        if (!((r0 & 4) == 0)) {
                                            if (!((r0 & 11) == 0)) {
                                                c165 = r0;
                                                c166 = c165 + 8;
                                                r0 = c166 + 0;
                                                r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                if (!(r5 > r1)) {
                                                    c172 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                    r8 = r8 + 1;
                                                }
                                            }
                                        }
                                    } else {
                                        c149 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                        while (!(r8 >= 0)) {
                                            c152 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                            r8 = r8 + 1;
                                            POLL();
                                        }
                                        c154 = (r0 & 4) == 0;
                                        c1050 = c154;
                                        if (!(c154)) {
                                            c155 = (r0 & 11) == 0;
                                            c1050 = c155;
                                            if (!(c155)) {
                                                c156 = r0;
                                                c157 = c156 + 8;
                                                r0 = c157 + 0;
                                                r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                c162 = 0x00800000 > r1;
                                                c1050 = c162;
                                                if (!(c162)) {
                                                    r8 = r8 + 1;
                                                    c1050 = 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    c142 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c143 = r0 & 1;
                                    r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                    c144 = r2 & 1;
                                    r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                    r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                    r8 = r8 + 1;
                                    if (!(r8 == 0x7FF)) {
                                        if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                            r0 = r0 | 1;
                                        }
                                        if (r8 > 0) {
                                            if (!((r0 & 4) == 0)) {
                                                if (!((r0 & 11) == 0)) {
                                                    c165 = r0;
                                                    c166 = c165 + 8;
                                                    r0 = c166 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                    if (!(r5 > r1)) {
                                                        c172 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                        r8 = r8 + 1;
                                                    }
                                                }
                                            }
                                        } else {
                                            c149 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                            while (!(r8 >= 0)) {
                                                c152 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                r8 = r8 + 1;
                                                POLL();
                                            }
                                            c154 = (r0 & 4) == 0;
                                            c1050 = c154;
                                            if (!(c154)) {
                                                c155 = (r0 & 11) == 0;
                                                c1050 = c155;
                                                if (!(c155)) {
                                                    c156 = r0;
                                                    c157 = c156 + 8;
                                                    r0 = c157 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                    c162 = 0x00800000 > r1;
                                                    c1050 = c162;
                                                    if (!(c162)) {
                                                        r8 = r8 + 1;
                                                        c1050 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        c1029 = 1;
                                        POLL();
                                        r8 = 0x7FF;
                                        r1 = 0;
                                        r0 = 0;
                                    }
                                }
                                c174 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c176 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                            }
                        }
                    } else {
                        if (!((r7 & r7) == 0)) {
                            r0 = 0x00100000;
                            c23 = (unsigned)r7 >> 31;
                            r7 = r7 << 1;
                            r6 = (r6 << 1) | c23;
                            if (!(r6 >= 0x00100000)) {
                                do {
                                    r9 = r9 - 1;
                                    c26 = (unsigned)r7 >> 31;
                                    r7 = r7 << 1;
                                    r6 = (r6 << 1) | c26;
                                } while (AGAIN(!(r6 >= r0)));
                            }
                            r8 = (r8 + r9) - 0x3FF;
                            c35 = r8 >= r3;
                            c1029 = c35;
                            if (c35) {
                                POLL();
                                r8 = 0x7FF;
                                r1 = 0;
                                r0 = 0;
                                c174 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c176 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                            } else {
                                if (-53 > r8) {
                                    POLL();
                                    r0 = 0;
                                    r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                                } else {
                                    r4 = r4 | 0x00100000;
                                    r6 = r6 | 0x00100000;
                                    r9 = 0;
                                    r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                                    r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                                    r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                                    c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                    c42 = c41 + ((int)((unsigned)r3 >> 16));
                                    r2 = c42 + 0;
                                    c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                    c45 = c44 + 0;
                                    r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                                    c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                                    c48 = c47 + 0;
                                    r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                                    r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                                    c51 = r2;
                                    c52 = c51 + (r12 << 16);
                                    r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                                    c54 = r0;
                                    c55 = c54 + ((int)((unsigned)r12 >> 16));
                                    r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                                    c57 = r1;
                                    c58 = c57 + 0;
                                    r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                                    r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                                    c61 = r2;
                                    c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                                    r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                                    c64 = r0;
                                    c65 = c64 + 0;
                                    r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                                    c67 = r1;
                                    c68 = c67 + 0;
                                    r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                                    r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                                    c71 = r2;
                                    c72 = c71 + (r12 << 16);
                                    r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                                    c74 = r0;
                                    c75 = c74 + ((int)((unsigned)r12 >> 16));
                                    r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                                    c77 = r1;
                                    c78 = c77 + 0;
                                    r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                                    c81 = r0;
                                    c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                                    r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                                    c84 = r1;
                                    c85 = c84 + 0;
                                    r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                                    r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                                    c88 = r0;
                                    c89 = c88 + (r12 << 16);
                                    r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                                    c91 = r1;
                                    c92 = c91 + ((int)((unsigned)r12 >> 16));
                                    r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                                    r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                                    c95 = r2;
                                    c96 = c95 + (r12 << 16);
                                    r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                                    c98 = r0;
                                    c99 = c98 + ((int)((unsigned)r12 >> 16));
                                    r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                                    c101 = r1;
                                    c102 = c101 + 0;
                                    r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                                    c105 = r0;
                                    c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                                    r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                                    c108 = r1;
                                    c109 = c108 + 0;
                                    r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                                    r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                                    c112 = r0;
                                    c113 = c112 + (r12 << 16);
                                    r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                                    c115 = r1;
                                    c116 = c115 + ((int)((unsigned)r12 >> 16));
                                    r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                                    r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                                    c119 = r0;
                                    c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                                    r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                                    c123 = r1;
                                    c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                                    r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                                    r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                                    c127 = r0;
                                    c128 = c127 + (r12 << 16);
                                    r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                                    r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                                    c137 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c138 = r0 & 1;
                                    r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                                    c139 = r2 & 1;
                                    r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                                    r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                                    r5 = 0x01000000;
                                    if ((0x01000000 & r1) == 0) {
                                        if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                            r0 = r0 | 1;
                                        }
                                        if (r8 > 0) {
                                            if (!((r0 & 4) == 0)) {
                                                if (!((r0 & 11) == 0)) {
                                                    c165 = r0;
                                                    c166 = c165 + 8;
                                                    r0 = c166 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                    if (!(r5 > r1)) {
                                                        c172 = r1 & 1;
                                                        r1 = (int)((unsigned)r1 >> 1);
                                                        r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                        r8 = r8 + 1;
                                                    }
                                                }
                                            }
                                        } else {
                                            c149 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                            while (!(r8 >= 0)) {
                                                c152 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                r8 = r8 + 1;
                                                POLL();
                                            }
                                            c154 = (r0 & 4) == 0;
                                            c1050 = c154;
                                            if (!(c154)) {
                                                c155 = (r0 & 11) == 0;
                                                c1050 = c155;
                                                if (!(c155)) {
                                                    c156 = r0;
                                                    c157 = c156 + 8;
                                                    r0 = c157 + 0;
                                                    r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                    c162 = 0x00800000 > r1;
                                                    c1050 = c162;
                                                    if (!(c162)) {
                                                        r8 = r8 + 1;
                                                        c1050 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        c142 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        c143 = r0 & 1;
                                        r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                        c144 = r2 & 1;
                                        r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                        r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                        r8 = r8 + 1;
                                        if (!(r8 == 0x7FF)) {
                                            if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                                r0 = r0 | 1;
                                            }
                                            if (r8 > 0) {
                                                if (!((r0 & 4) == 0)) {
                                                    if (!((r0 & 11) == 0)) {
                                                        c165 = r0;
                                                        c166 = c165 + 8;
                                                        r0 = c166 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                        if (!(r5 > r1)) {
                                                            c172 = r1 & 1;
                                                            r1 = (int)((unsigned)r1 >> 1);
                                                            r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                            r8 = r8 + 1;
                                                        }
                                                    }
                                                }
                                            } else {
                                                c149 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                                while (!(r8 >= 0)) {
                                                    c152 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                                    r8 = r8 + 1;
                                                    POLL();
                                                }
                                                c154 = (r0 & 4) == 0;
                                                c1050 = c154;
                                                if (!(c154)) {
                                                    c155 = (r0 & 11) == 0;
                                                    c1050 = c155;
                                                    if (!(c155)) {
                                                        c156 = r0;
                                                        c157 = c156 + 8;
                                                        r0 = c157 + 0;
                                                        r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                        c162 = 0x00800000 > r1;
                                                        c1050 = c162;
                                                        if (!(c162)) {
                                                            r8 = r8 + 1;
                                                            c1050 = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            c1029 = 1;
                                            POLL();
                                            r8 = 0x7FF;
                                            r1 = 0;
                                            r0 = 0;
                                        }
                                    }
                                    c174 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    c176 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                                    r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                                }
                            }
                        } else {
                            r0 = 0;
                            r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                        }
                    }
                } else {
                    r8 = (r8 + r9) - 0x3FF;
                    c35 = r8 >= r3;
                    c1029 = c35;
                    if (c35) {
                        POLL();
                        r8 = 0x7FF;
                        r1 = 0;
                        r0 = 0;
                        c174 = r1 & 1;
                        r1 = (int)((unsigned)r1 >> 1);
                        c176 = r1 & 1;
                        r1 = (int)((unsigned)r1 >> 1);
                        r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                        r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                    } else {
                        if (-53 > r8) {
                            POLL();
                            r0 = 0;
                            r1 = (int)(((unsigned)((unsigned)r10 >> 31) >> 1) | (((unsigned)r10 >> 31) << 31));
                        } else {
                            r4 = r4 | 0x00100000;
                            r6 = r6 | 0x00100000;
                            r9 = 0;
                            r13 = (r4 << 16) | (int)((unsigned)r4 >> 16);
                            r14 = (r5 << 16) | (int)((unsigned)r5 >> 16);
                            r3 = (r7 & 0xFFFF) * (r5 & 0xFFFF);
                            c41 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                            c42 = c41 + ((int)((unsigned)r3 >> 16));
                            r2 = c42 + 0;
                            c44 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                            c45 = c44 + 0;
                            r0 = c45 + (((unsigned)c42 < (unsigned)c41) | ((unsigned)r2 < (unsigned)c42));
                            c47 = (r6 & 0xFFFF) * (r13 & 0xFFFF);
                            c48 = c47 + 0;
                            r1 = c48 + (((unsigned)c45 < (unsigned)c44) | ((unsigned)r0 < (unsigned)c45));
                            r12 = (r7 & 0xFFFF) * (r4 & 0xFFFF);
                            c51 = r2;
                            c52 = c51 + (r12 << 16);
                            r2 = c52 + (((unsigned)c48 < (unsigned)c47) | ((unsigned)r1 < (unsigned)c48));
                            c54 = r0;
                            c55 = c54 + ((int)((unsigned)r12 >> 16));
                            r0 = c55 + (((unsigned)c52 < (unsigned)c51) | ((unsigned)r2 < (unsigned)c52));
                            c57 = r1;
                            c58 = c57 + 0;
                            r1 = c58 + (((unsigned)c55 < (unsigned)c54) | ((unsigned)r0 < (unsigned)c55));
                            r7 = (r7 << 16) | (int)((unsigned)r7 >> 16);
                            c61 = r2;
                            c62 = c61 + ((r7 & 0xFFFF) * (r5 & 0xFFFF));
                            r2 = c62 + (((unsigned)c58 < (unsigned)c57) | ((unsigned)r1 < (unsigned)c58));
                            c64 = r0;
                            c65 = c64 + 0;
                            r0 = c65 + (((unsigned)c62 < (unsigned)c61) | ((unsigned)r2 < (unsigned)c62));
                            c67 = r1;
                            c68 = c67 + 0;
                            r1 = c68 + (((unsigned)c65 < (unsigned)c64) | ((unsigned)r0 < (unsigned)c65));
                            r12 = (r7 & 0xFFFF) * (r14 & 0xFFFF);
                            c71 = r2;
                            c72 = c71 + (r12 << 16);
                            r2 = c72 + (((unsigned)c68 < (unsigned)c67) | ((unsigned)r1 < (unsigned)c68));
                            c74 = r0;
                            c75 = c74 + ((int)((unsigned)r12 >> 16));
                            r0 = c75 + (((unsigned)c72 < (unsigned)c71) | ((unsigned)r2 < (unsigned)c72));
                            c77 = r1;
                            c78 = c77 + 0;
                            r1 = c78 + (((unsigned)c75 < (unsigned)c74) | ((unsigned)r0 < (unsigned)c75));
                            c81 = r0;
                            c82 = c81 + ((r7 & 0xFFFF) * (r4 & 0xFFFF));
                            r0 = c82 + (((unsigned)c78 < (unsigned)c77) | ((unsigned)r1 < (unsigned)c78));
                            c84 = r1;
                            c85 = c84 + 0;
                            r1 = c85 + (((unsigned)c82 < (unsigned)c81) | ((unsigned)r0 < (unsigned)c82));
                            r12 = (r7 & 0xFFFF) * (r13 & 0xFFFF);
                            c88 = r0;
                            c89 = c88 + (r12 << 16);
                            r0 = c89 + (((unsigned)c85 < (unsigned)c84) | ((unsigned)r1 < (unsigned)c85));
                            c91 = r1;
                            c92 = c91 + ((int)((unsigned)r12 >> 16));
                            r1 = c92 + (((unsigned)c89 < (unsigned)c88) | ((unsigned)r0 < (unsigned)c89));
                            r12 = (r6 & 0xFFFF) * (r5 & 0xFFFF);
                            c95 = r2;
                            c96 = c95 + (r12 << 16);
                            r2 = c96 + (((unsigned)c92 < (unsigned)c91) | ((unsigned)r1 < (unsigned)c92));
                            c98 = r0;
                            c99 = c98 + ((int)((unsigned)r12 >> 16));
                            r0 = c99 + (((unsigned)c96 < (unsigned)c95) | ((unsigned)r2 < (unsigned)c96));
                            c101 = r1;
                            c102 = c101 + 0;
                            r1 = c102 + (((unsigned)c99 < (unsigned)c98) | ((unsigned)r0 < (unsigned)c99));
                            c105 = r0;
                            c106 = c105 + ((r6 & 0xFFFF) * (r14 & 0xFFFF));
                            r0 = c106 + (((unsigned)c102 < (unsigned)c101) | ((unsigned)r1 < (unsigned)c102));
                            c108 = r1;
                            c109 = c108 + 0;
                            r1 = c109 + (((unsigned)c106 < (unsigned)c105) | ((unsigned)r0 < (unsigned)c106));
                            r12 = (r6 & 0xFFFF) * (r4 & 0xFFFF);
                            c112 = r0;
                            c113 = c112 + (r12 << 16);
                            r0 = c113 + (((unsigned)c109 < (unsigned)c108) | ((unsigned)r1 < (unsigned)c109));
                            c115 = r1;
                            c116 = c115 + ((int)((unsigned)r12 >> 16));
                            r1 = c116 + (((unsigned)c113 < (unsigned)c112) | ((unsigned)r0 < (unsigned)c113));
                            r6 = (r6 << 16) | (int)((unsigned)r6 >> 16);
                            c119 = r0;
                            c120 = c119 + ((r6 & 0xFFFF) * (r5 & 0xFFFF));
                            r0 = c120 + (((unsigned)c116 < (unsigned)c115) | ((unsigned)r1 < (unsigned)c116));
                            c123 = r1;
                            c124 = c123 + ((r6 & 0xFFFF) * (r4 & 0xFFFF));
                            r1 = c124 + (((unsigned)c120 < (unsigned)c119) | ((unsigned)r0 < (unsigned)c120));
                            r12 = (r6 & 0xFFFF) * (r14 & 0xFFFF);
                            c127 = r0;
                            c128 = c127 + (r12 << 16);
                            r0 = c128 + (((unsigned)c124 < (unsigned)c123) | ((unsigned)r1 < (unsigned)c124));
                            r1 = (((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) + (((r6 & 0xFFFF) * (r13 & 0xFFFF)) << 16)) + (((unsigned)(r1 + ((int)((unsigned)r12 >> 16))) < (unsigned)r1) | ((unsigned)((r1 + ((int)((unsigned)r12 >> 16))) + (((unsigned)c128 < (unsigned)c127) | ((unsigned)r0 < (unsigned)c128))) < (unsigned)(r1 + ((int)((unsigned)r12 >> 16)))));
                            c137 = r1 & 1;
                            r1 = (int)((unsigned)r1 >> 1);
                            c138 = r0 & 1;
                            r0 = (int)(((unsigned)r0 >> 1) | (c137 << 31));
                            c139 = r2 & 1;
                            r2 = (int)(((unsigned)r2 >> 1) | (c138 << 31));
                            r3 = (int)(((unsigned)(r3 << 16) >> 1) | (c139 << 31));
                            r5 = 0x01000000;
                            if ((0x01000000 & r1) == 0) {
                                if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                    r0 = r0 | 1;
                                }
                                if (r8 > 0) {
                                    if (!((r0 & 4) == 0)) {
                                        if (!((r0 & 11) == 0)) {
                                            c165 = r0;
                                            c166 = c165 + 8;
                                            r0 = c166 + 0;
                                            r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                            if (!(r5 > r1)) {
                                                c172 = r1 & 1;
                                                r1 = (int)((unsigned)r1 >> 1);
                                                r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                r8 = r8 + 1;
                                            }
                                        }
                                    }
                                } else {
                                    c149 = r1 & 1;
                                    r1 = (int)((unsigned)r1 >> 1);
                                    r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                    while (!(r8 >= 0)) {
                                        c152 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                        r8 = r8 + 1;
                                        POLL();
                                    }
                                    c154 = (r0 & 4) == 0;
                                    c1050 = c154;
                                    if (!(c154)) {
                                        c155 = (r0 & 11) == 0;
                                        c1050 = c155;
                                        if (!(c155)) {
                                            c156 = r0;
                                            c157 = c156 + 8;
                                            r0 = c157 + 0;
                                            r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                            c162 = 0x00800000 > r1;
                                            c1050 = c162;
                                            if (!(c162)) {
                                                r8 = r8 + 1;
                                                c1050 = 0;
                                            }
                                        }
                                    }
                                }
                            } else {
                                c142 = r1 & 1;
                                r1 = (int)((unsigned)r1 >> 1);
                                c143 = r0 & 1;
                                r0 = (int)(((unsigned)r0 >> 1) | (c142 << 31));
                                c144 = r2 & 1;
                                r2 = (int)(((unsigned)r2 >> 1) | (c143 << 31));
                                r3 = (int)(((unsigned)r3 >> 1) | (c144 << 31));
                                r8 = r8 + 1;
                                if (!(r8 == 0x7FF)) {
                                    if (!(((r3 | r2) & (r3 | r2)) == 0)) {
                                        r0 = r0 | 1;
                                    }
                                    if (r8 > 0) {
                                        if (!((r0 & 4) == 0)) {
                                            if (!((r0 & 11) == 0)) {
                                                c165 = r0;
                                                c166 = c165 + 8;
                                                r0 = c166 + 0;
                                                r1 = (r1 + r9) + (((unsigned)c166 < (unsigned)c165) | ((unsigned)r0 < (unsigned)c166));
                                                if (!(r5 > r1)) {
                                                    c172 = r1 & 1;
                                                    r1 = (int)((unsigned)r1 >> 1);
                                                    r0 = (int)(((unsigned)r0 >> 1) | (c172 << 31));
                                                    r8 = r8 + 1;
                                                }
                                            }
                                        }
                                    } else {
                                        c149 = r1 & 1;
                                        r1 = (int)((unsigned)r1 >> 1);
                                        r0 = ((int)(((unsigned)r0 >> 1) | (c149 << 31))) | (r0 & 1);
                                        while (!(r8 >= 0)) {
                                            c152 = r1 & 1;
                                            r1 = (int)((unsigned)r1 >> 1);
                                            r0 = ((int)(((unsigned)r0 >> 1) | (c152 << 31))) | (r0 & 1);
                                            r8 = r8 + 1;
                                            POLL();
                                        }
                                        c154 = (r0 & 4) == 0;
                                        c1050 = c154;
                                        if (!(c154)) {
                                            c155 = (r0 & 11) == 0;
                                            c1050 = c155;
                                            if (!(c155)) {
                                                c156 = r0;
                                                c157 = c156 + 8;
                                                r0 = c157 + 0;
                                                r1 = (r1 + r9) + (((unsigned)c157 < (unsigned)c156) | ((unsigned)r0 < (unsigned)c157));
                                                c162 = 0x00800000 > r1;
                                                c1050 = c162;
                                                if (!(c162)) {
                                                    r8 = r8 + 1;
                                                    c1050 = 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    c1029 = 1;
                                    POLL();
                                    r8 = 0x7FF;
                                    r1 = 0;
                                    r0 = 0;
                                }
                            }
                            c174 = r1 & 1;
                            r1 = (int)((unsigned)r1 >> 1);
                            c176 = r1 & 1;
                            r1 = (int)((unsigned)r1 >> 1);
                            r0 = (int)(((unsigned)((int)(((unsigned)((int)(((unsigned)r0 >> 1) | (c174 << 31))) >> 1) | (c176 << 31))) >> 1) | ((r1 & 1) << 31));
                            r1 = (int)(((unsigned)(((((int)((unsigned)r1 >> 1)) & 0x000FFFFF) | (((r8 << 16) << 2) << 2)) << 1) >> 1) | (((unsigned)r10 >> 31) << 31));
                        }
                    }
                }
            }
        }
    }
    SETMACL(LD32((sp - 64)));
    SETSP((sp - 60));
    SETR(14, LD32((sp - 60)));
    SETSP((sp - 56));
    SETR(13, LD32((sp - 56)));
    SETSP((sp - 52));
    SETR(12, LD32((sp - 52)));
    SETSP((sp - 48));
    SETR(11, LD32((sp - 48)));
    SETSP((sp - 44));
    SETR(10, LD32((sp - 44)));
    SETSP((sp - 40));
    SETR(9, LD32((sp - 40)));
    SETSP((sp - 36));
    SETR(8, LD32((sp - 36)));
    SETSP((sp - 32));
    r3 = LD32((sp - 32));
    r2 = LD32((sp - 28));
    r6 = LD32(sp);
    ST32(r6, r1);
    ST32(r6 + 4, r0);
    r7 = LD32((sp - 24));
    r6 = LD32((sp - 20));
    r5 = LD32((sp - 16));
    r4 = LD32((sp - 12));
    r1 = LD32((sp - 8));
    r0 = LD32((sp - 4));
    SETSP((sp + 20));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060908F0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    POLL();
    UNFRAME(sp);
    r0 = GJUMP2(0x060689FC, 0x060BB750, 250);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060944A2(void)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);

    r1 = R(1);
    r2 = R(2);
    r3 = R(3);
    r0 = LD32(r2 + 4);
    ST32(r1 + 8, r3);
    r3 = LD32(r2);
    ST32(r1 + 4, r0);
    ST32(r1, r3);
    r3 = LD32(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060944A6(void)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    r2 = R(2);
    r3 = LD32(r2);
    ST32(r1 + 4, r0);
    ST32(r1, r3);
    r3 = LD32(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094636(void)
{
    int r0, r2;
    ENTRY_SP(sp);

    r0 = R(0);
    r2 = LD32(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609474A(void)
{
    int r0, r2;
    ENTRY_SP(sp);

    r0 = R(0);
    r2 = LD32(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609480E(void)
{
    int r0, r2;
    ENTRY_SP(sp);

    r0 = R(0);
    r2 = LD32(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094974(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094976(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094978(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609497A(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609497C(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609497E(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094980(void)
{
    int r0;

    r0 = R(0);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094D08(int r4, int r5)
{
    int r0, r1, r3;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    ST32((sp - 4), r5);
    r3 = LD32(r0);
    r0 = r0 + 4;
    r4 = LD32(r1);
    r1 = r1 + 4;
    r5 = 0;
    while (1) {
        if (((r4 ^ r5) & 255) == 0 || ((r4 ^ r5) & 0xFF00) == 0 || ((r4 ^ r5) & 0xFF0000) == 0 || ((r4 ^ r5) & 0xFF000000) == 0) {
            r1 = r1 - 4;
            r4 = LD8(r1);
            r1 = r1 + 1;
            r0 = r0 - 4;
            r3 = LD8(r0);
            r0 = r0 + 1;
            if (r4 == r5) {
                break;
            } else {
                if (!(r4 == r3)) {
                    break;
                } else {
                    r4 = LD8(r1);
                    r1 = r1 + 1;
                    r3 = LD8(r0);
                    r0 = r0 + 1;
                    if (r4 == r5) {
                        break;
                    } else {
                        if (!(r4 == r3)) {
                            break;
                        } else {
                            r4 = LD8(r1);
                            r1 = r1 + 1;
                            r3 = LD8(r0);
                            r0 = r0 + 1;
                            if (r4 == r5) {
                                break;
                            } else {
                                if (!(r4 == r3)) {
                                    break;
                                } else {
                                    r3 = LD8(r0);
                                    r4 = LD8(r1);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (!(r4 == r3)) {
                break;
            } else {
                r4 = LD32(r1);
                r1 = r1 + 4;
                r3 = LD32(r0);
                r0 = r0 + 4;
                if (((r4 ^ r5) & 255) == 0 || ((r4 ^ r5) & 0xFF00) == 0 || ((r4 ^ r5) & 0xFF0000) == 0 || ((r4 ^ r5) & 0xFF000000) == 0) {
                    r1 = r1 - 4;
                    r4 = LD8(r1);
                    r1 = r1 + 1;
                    r0 = r0 - 4;
                    r3 = LD8(r0);
                    r0 = r0 + 1;
                    if (r4 == r5) {
                        break;
                    } else {
                        if (!(r4 == r3)) {
                            break;
                        } else {
                            r4 = LD8(r1);
                            r1 = r1 + 1;
                            r3 = LD8(r0);
                            r0 = r0 + 1;
                            if (r4 == r5) {
                                break;
                            } else {
                                if (!(r4 == r3)) {
                                    break;
                                } else {
                                    r4 = LD8(r1);
                                    r1 = r1 + 1;
                                    r3 = LD8(r0);
                                    r0 = r0 + 1;
                                    if (r4 == r5) {
                                        break;
                                    } else {
                                        if (!(r4 == r3)) {
                                            break;
                                        } else {
                                            r3 = LD8(r0);
                                            r4 = LD8(r1);
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (!(r4 == r3)) {
                        break;
                    } else {
                        r4 = LD32(r1);
                        r1 = r1 + 4;
                        r3 = LD32(r0);
                        r0 = r0 + 4;
                        if (((r4 ^ r5) & 255) == 0 || ((r4 ^ r5) & 0xFF00) == 0 || ((r4 ^ r5) & 0xFF0000) == 0 || ((r4 ^ r5) & 0xFF000000) == 0) {
                            r1 = r1 - 4;
                            r4 = LD8(r1);
                            r1 = r1 + 1;
                            r0 = r0 - 4;
                            r3 = LD8(r0);
                            r0 = r0 + 1;
                            if (r4 == r5) {
                                break;
                            } else {
                                if (!(r4 == r3)) {
                                    break;
                                } else {
                                    r4 = LD8(r1);
                                    r1 = r1 + 1;
                                    r3 = LD8(r0);
                                    r0 = r0 + 1;
                                    if (r4 == r5) {
                                        break;
                                    } else {
                                        if (!(r4 == r3)) {
                                            break;
                                        } else {
                                            r4 = LD8(r1);
                                            r1 = r1 + 1;
                                            r3 = LD8(r0);
                                            r0 = r0 + 1;
                                            if (r4 == r5) {
                                                break;
                                            } else {
                                                if (!(r4 == r3)) {
                                                    break;
                                                } else {
                                                    r3 = LD8(r0);
                                                    r4 = LD8(r1);
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (!(r4 == r3)) {
                                break;
                            } else {
                                r4 = LD32(r1);
                                r1 = r1 + 4;
                                r3 = LD32(r0);
                                r0 = r0 + 4;
                                if (((r4 ^ r5) & 255) == 0 || ((r4 ^ r5) & 0xFF00) == 0 || ((r4 ^ r5) & 0xFF0000) == 0 || ((r4 ^ r5) & 0xFF000000) == 0) {
                                    r1 = r1 - 4;
                                    r4 = LD8(r1);
                                    r1 = r1 + 1;
                                    r0 = r0 - 4;
                                    r3 = LD8(r0);
                                    r0 = r0 + 1;
                                    if (r4 == r5) {
                                        break;
                                    } else {
                                        if (!(r4 == r3)) {
                                            break;
                                        } else {
                                            r4 = LD8(r1);
                                            r1 = r1 + 1;
                                            r3 = LD8(r0);
                                            r0 = r0 + 1;
                                            if (r4 == r5) {
                                                break;
                                            } else {
                                                if (!(r4 == r3)) {
                                                    break;
                                                } else {
                                                    r4 = LD8(r1);
                                                    r1 = r1 + 1;
                                                    r3 = LD8(r0);
                                                    r0 = r0 + 1;
                                                    if (r4 == r5) {
                                                        break;
                                                    } else {
                                                        if (!(r4 == r3)) {
                                                            break;
                                                        } else {
                                                            r3 = LD8(r0);
                                                            r4 = LD8(r1);
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (!(r4 == r3)) {
                                        break;
                                    } else {
                                        r3 = LD32(r0);
                                        r0 = r0 + 4;
                                        r4 = LD32(r1);
                                        r1 = r1 + 4;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        POLL();
    }
    r5 = LD32((sp - 4));
    r4 = LD32(sp);
    r3 = LD32((sp + 4));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06094D80(int r4, int r5, int r6)
{
    int r0, r1, r3;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    ST32((sp - 4), r5);
    ST32((sp - 8), r6);
    r3 = r0;
    r4 = LD32(r1);
    r1 = r1 + 4;
    r6 = 0;
    while (!(((r6 ^ r4) & 255) == 0 || ((r6 ^ r4) & 0xFF00) == 0 || ((r6 ^ r4) & 0xFF0000) == 0 || ((r6 ^ r4) & 0xFF000000) == 0)) {
        r5 = LD32(r1);
        r1 = r1 + 4;
        ST32(r0, r4);
        if (((r6 ^ r5) & 255) == 0 || ((r6 ^ r5) & 0xFF00) == 0 || ((r6 ^ r5) & 0xFF0000) == 0 || ((r6 ^ r5) & 0xFF000000) == 0) {
            r0 = r0 + 4;
            break;
        } else {
            r4 = LD32(r1);
            r1 = r1 + 4;
            ST32(r0 + 4, r5);
            if (((r6 ^ r4) & 255) == 0 || ((r6 ^ r4) & 0xFF00) == 0 || ((r6 ^ r4) & 0xFF0000) == 0 || ((r6 ^ r4) & 0xFF000000) == 0) {
                r0 = r0 + 8;
                break;
            } else {
                r5 = LD32(r1);
                r1 = r1 + 4;
                ST32(r0 + 8, r4);
                if (((r6 ^ r5) & 255) == 0 || ((r6 ^ r5) & 0xFF00) == 0 || ((r6 ^ r5) & 0xFF0000) == 0 || ((r6 ^ r5) & 0xFF000000) == 0) {
                    r0 = r0 + 12;
                    break;
                } else {
                    r4 = LD32(r1);
                    r1 = r1 + 4;
                    ST32(r0 + 12, r5);
                    r0 = r0 + 16;
                }
            }
        }
        POLL();
    }
    r1 = r1 - 4;
    r6 = r0;
    r0 = LD8(r1);
    r1 = r1 + 1;
    ST8(r6, r0);
    if (!(r0 == 0)) {
        r0 = LD8(r1);
        r1 = r1 + 1;
        ST8(r6 + 1, r0);
        if (!(r0 == 0)) {
            r0 = LD8(r1);
            r1 = r1 + 1;
            ST8(r6 + 2, r0);
            if (!(r0 == 0)) {
                r0 = LD8(r1);
                ST8(r6 + 3, r0);
            }
        }
    }
    r6 = LD32((sp - 8));
    r5 = LD32((sp - 4));
    r4 = LD32(sp);
    r3 = LD32((sp + 4));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060981B6(int r4)
{
    int r0, r1, r2;

    r1 = (((r4 << 16) | (int)((unsigned)r4 >> 16)) & 0xFFFF) << 2;
    r2 = LD16(0x060981DC + r1);
    r0 = LD16(0x060981DE + r1);
    return (r0 & 0xFFFF) + (((((r2 & 0xFFFF) * (r4 & 0xFFFF)) << 16) | (int)((unsigned)((r2 & 0xFFFF) * (r4 & 0xFFFF)) >> 16)) & 0xFFFF);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0609D2AE(int r4, int r5, int r6, int r7)
{
    int r0, r1, r14;
    ENTRY_SP(sp);

    r0 = R(0);
    r1 = R(1);
    r14 = R(14);
    SETSP(sp);
    r0 = BITSET(r5, r0, r1);
    r0 = LD16(r4 + 4);
    ST16(r4 + 4, (((r0 & 0xFFFF) & r7) & 0xFFFF));
    SETSP(sp);
    r0 = BITSET(r5, r6, 0x101);
    r0 = LD16(r4 + 4);
    ST16(r4 + 4, (((r0 & 0xFFFF) & r14) & 0xFFFF));
    SETSP(sp);
    r0 = BITSET(r5, r6, 0x101);
    r0 = LD16(r4 + 6);
    ST16(r4 + 6, (((r0 & 0xFFFF) & r7) & 0xFFFF));
    SETSP(sp);
    r0 = BITSET(r5, r6, 0x101);
    r0 = LD16(r4 + 6);
    ST16(r4 + 6, (((r0 & 0xFFFF) & r14) & 0xFFFF));
    SETSP(sp);
    r0 = BITSET(r5, r6, 0x101);
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(14, LD32((sp + 4)));
    SETSP((sp + 8));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0609D332(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    SETSP(sp);
    r0 = BITSET(r6, r5, 0x201);
    r0 = LD16(r4);
    ST16(r4, (((r0 & 0xFFFF) & r7) | 3));
    SETSP(sp);
    r0 = BITSET(r6, r5, 0x201);
    r0 = LD16(r4);
    ST16(r4, (((r0 & 0xFFFF) & 255) | 0x200));
    SETSP(sp);
    r0 = BITSET(r6, r5, 0x201);
    r0 = LD16(r4 + 2);
    ST16(r4 + 2, ((((r0 & 0xFFFF) & r7) | r5) & 0xFFFF));
    SETSP(sp);
    r0 = BITSET(r6, r5, 0x201);
    r0 = LD16(r4 + 2);
    ST16(r4 + 2, ((r0 & 0xFFFF) & 255));
    SETSP(sp);
    r0 = BITSET(r6, r5, 0x201);
    ST16(r4 + 4, 4);
    SETSP(sp);
    r0 = BITSET(r6, r5, 0x201);
    SETPR(LD32(sp));
    SETSP((sp + 4));
    return r0;
}
