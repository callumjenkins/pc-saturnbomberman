#include "krnl.h"

void f060501F4(unsigned short n)
{
    int off = (signed char)(n * 10);
    int i = 0;

    do {
        ST8(0x060C17FC + off + i, LD8(0x060F48B0 + 18 + i));
        ST8(0x060C181A + off + i, LD8(0x060F48B0 + 8 + i));
    } while (AGAIN(++i < 10));
    ST8(0x060C183E + n, LD8(0x060F48B4));
    ST8(0x060C1841 + n, LD8(0x060F48B4) - LD8(0x060F48B0 + 55));
    ST8(0x060C1838 + n, LD8(0x060F48B6));
    ST8(0x060C183B + n, LD8(0x060F48B7));
}

void f06050474(unsigned short n)
{
    int off = (signed char)(n * 10);
    int i = 0;

    do {
        ST8(0x060C181A + off + i, 0);
        ST8(0x060C17FC + off + i, 0);
    } while (AGAIN(++i < 10));
    ST8(0x060C183E + n, 0);
    ST8(0x060C1841 + n, 0);
    ST8(0x060C1838 + n, 0);
    ST8(0x060C183B + n, 0);
}

int f060504B8(void)
{
    int n = 0;
    int i = 0;

    do {
        if (LD8(0x060C1844 + i) == 6)
            n++;
    } while (AGAIN(++i < 3));
    return n;
}

int f060504E2(void)
{
    int n = 0;
    int i = 0;

    do {
        int b = LD8(0x060C1844 + i);

        if (b == 6 || b == 5)
            n++;
    } while (AGAIN(++i < 3));
    return n;
}

int f06050594(void)
{
    return LD8(0x060C17B6) != -1;
}

int f060505EE(int r4, int r5, int r6, int r7)
{
    int r0, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    r0 = r4;
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    if (r0 == 0) {
        r5 = 1;
    } else {
        if (r0 == 1) {
            r5 = 2;
        }
    }
    r13 = 0x060C16F4;
    r0 = 0x060C16A0;
    r14 = r4 << 2;
    r3 = LD16(0x060C16A0 + r14);
    r6 = r14 + 0x060C16F4;
    if (!((r3 & 0xFFFF) == r5)) {
        ST32(r6, 255);
    } else {
        r0 = LD32(r6);
        if (!(r0 == 2)) {
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06050626);
            r0 = GCALL4(0x0605065C, r4, 0, 0, r7);
            r0 = r0 & 0xFFFF;
            if ((r0 & r0) == 0) {
                r14 = r14 + r13;
                r3 = 0;
            } else {
                r14 = r14 + r13;
                r3 = 4;
            }
            ST32(r14, r3);
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060506B4(unsigned short k)
{
    if (k == 0)
        return 1;
    if (k == 1)
        return 5;
    return 11;
}

int f060506D0(void)
{
    unsigned int i = 0;
    int sum = 0;

    do {
        sum += GCALL1(0x060506B4, i);
        i++;
    } while (AGAIN(i < 5));
    return sum;
}

int f06050C8C(void)
{
    return (unsigned char)LD8(0x060C17B6) != 255;
}

int f06050CB0(void)
{
    int n = 0;
    int i = 0;

    do {
        if ((unsigned char)LD8(0x060C1844 + i) == 5)
            n++;
    } while (AGAIN(++i < 3));
    return n;
}

int f06050F02(int mask)
{
    return SHL(mask & 7, LDU16(0x060B7BE8 + (LDU16(0x060FB89C) & 15) * 4));
}

int f06050F28(int mask)
{
    return SHL(mask & 7, LDU16(0x060B7BA8 + (LDU16(0x060FB89C) & 15) * 4));
}

int f06050F4E(void)
{
    int a = GCALL1(0x06050F28, 6);

    return GCALL1(0x06050F02, 3) | a;
}

int f06051066(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP4(0x060511EC, 0, 0, r6, r7);
    return r0;
}

int f0605106A(void)
{
    int r0, r1, r2, r4, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST32(sp - 20, 0x060DFE40);
    r2 = LD16(0x060DFE40);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    r1 = LD16(42 + r14);
    ST16(42 + r14, (r1 | 0x200));
    r4 = LD32(sp - 20);
    r4 = LD16(r4);
    SETR(14, r14);
    SETSP((sp - 20));
    SETPR(0x060510A0);
    r0 = GCALL2(0x06068A8E, r4, 0x214);
    r13 = 128;
    r0 = LD8(0x060C1008);
    if (!((r0 & r0) == 0)) {
        ST16(46 + r14, 0);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606AAC8, r14, 1);
        ST16(r14 + 20, r13);
        ST16(r14 + 24, 0x2FF);
        ST16(r14 + 22, r13);
        r0 = 191;
        ST16(r14 + 26, 191);
    } else {
        ST16(46 + r14, 0x310);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606950C, r14, 6);
        r0 = r13;
        ST16(r14 + 16, r0);
        ST16(r14 + 18, r0);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0605112C(void)
{
    FRAME(sp, 56);
    gaddr pos = sp - 56;
    int shift = 0;
    int i = 0;
    gaddr obj;

    GCALL1(0x060512C0, pos);
    if ((LD32(0x060C1048) & 48) == 32 || LD8(0x060C1008) != 0)
        shift = SHL(8, LDU8(0x060C1008));
    do {
        if (LDU8(0x060C0640 + i) & 3) {
            obj = OBJ(LDU16(0x060DFE56 + i * 2));
            ST16(obj + 16, SHL(LD16(pos + i * 2) * 8 + 8, LDU8(0x060C1008)));
            ST16(obj + 18, SHL(20, LDU8(0x060C1008)));
            ST16(obj + 36, shift);
            ST16(obj + 38, 0);
            ST16(obj + 46, 96 + i * 16);
            if (LD8(0x060C1008) == 0)
                GCALL2(0x0606950C, obj, 6);
        }
        i++;
    } while (AGAIN(i < 10));
}

int f060511EC(int r4, int r5, int r6, int r7)
{
    int r0, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    r14 = 0;
    ST32((sp - 8), R(13));
    r13 = 10;
    ST32((sp - 12), R(12));
    r12 = 3;
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    r11 = 0x060C0640;
    do {
        r0 = r11;
        r3 = LD8(r0 + r14);
        if (!(((r3 & 255) & r12) == 0)) {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0605120C);
            r0 = GCALL4(0x0605121E, r14, 0, r6, r7);
        }
        r14 = r14 + 1;
    } while (AGAIN(!(r14 >= r13)));
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605121E(int r4)
{
    int r0, r1, r5, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    r12 = 0x06068A8E;
    r0 = LD8(0x060C0FC4 + r4);
    r13 = 0x060C064A + r4;
    r0 = r0 & 255;
    r14 = ((r4 + 11) << 1) + 0x060DFE40;
    if (r0 == 1) {
        r5 = LD8(r13);
        r1 = 232;
        r5 = ((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1;
        r4 = LD16(r14);
        SETSP((sp - 16));
        SETPR(0x060512B6);
        r0 = GCALL2(r12, r4, (r5 + r1));
    } else {
        if (r0 == 2) {
            r5 = LD8(r13);
            r1 = 232;
            r5 = ((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1;
            r4 = LD16(r14);
            SETSP((sp - 16));
            SETPR(0x060512B6);
            r0 = GCALL2(r12, r4, (r5 + r1));
        } else {
            if (r0 == 3) {
                r5 = LD8(r13);
                r1 = 236;
                r5 = ((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1;
                r4 = LD16(r14);
                SETSP((sp - 16));
                SETPR(0x060512B6);
                r0 = GCALL2(r12, r4, (r5 + r1));
            } else {
                if (r0 == 4) {
                    r5 = LD8(r13);
                    r1 = 235;
                    r5 = ((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1;
                    r4 = LD16(r14);
                    SETSP((sp - 16));
                    SETPR(0x060512B6);
                    r0 = GCALL2(r12, r4, (r5 + r1));
                }
            }
        }
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

/* counts and offs are in the game's frame, saved registers included: a group of 8 or more overwrites them. */
void f060512C0(gaddr out)
{
    FRAME(sp, 36);
    gaddr offs = sp - 36;
    gaddr counts = sp - 28;
    int i = 0;
    int n;
    int stride;
    int value;
    int pos;
    int k;

    do {
        ST16(out + i * 2, 255);
    } while (AGAIN(++i < 10));
    if ((LD32(0x060C1048) & 0xC00) == 0x400) {
        n = LDU8(0x060C063C);
        if (n > 4) {
            stride = DIVS(32, n);
            value = (MODS(32, n) - 1) / 2 + 8;
        } else {
            stride = DIVS(32, n + 1);
            value = stride + 6;
        }
        i = 0;
        do {
            if (LD8(0x060C0FC4 + i) != 0) {
                ST16(out + i * 2, (unsigned char)value);
                value += stride;
            }
        } while (AGAIN(++i < 10));
        return;
    }
    for (k = 0; k < 5; k++) {
        ST8(counts + k, 0);
    }
    i = 0;
    do {
        if (LD8(0x060C0FC4 + i) != 0) {
            k = LDU8(0x060C0640 + i) >> 2;
            ST8(counts + k, LD8(counts + k) + 1);
        }
    } while (AGAIN(++i < 10));
    pos = 0;
    for (k = 0; k < 5; k++) {
        if (LD8(counts + k) != 0) {
            ST8(offs + k, pos + 8);
            pos += 2 + LD8(counts + k) * 2;
        }
    }
    i = 0;
    do {
        if (LD8(0x060C0FC4 + i) != 0) {
            k = LDU8(0x060C0640 + i) >> 2;
            ST16(out + i * 2, LDU8(offs + k));
            ST8(offs + k, LD8(offs + k) + 2);
        }
    } while (AGAIN(++i < 10));
}

/* The fifth to seventh arguments are on the stack, each a halfword in the low half of its word. */
void f060516B0(short kind, unsigned short first, unsigned short second, short x)
{
    FRAME(sp, 0);
    gaddr a = OBJ(first);
    gaddr b = OBJ(second);
    int v;

    GCALL2(0x0606AAC8, a, 6);
    GCALL2(0x0606AAC8, b, 5);
    ST16(a + 42, LD16(a + 42) | 0x100);
    ST16(b + 42, LD16(b + 42) | 0x100);
    ST16(b + 10, 1);
    ST16(a + 10, 1);
    v = SHL(x * 8, LDU8(0x060C1008));
    ST16(b + 20, v);
    ST16(a + 20, v);
    v = SHL(LD16(sp + 6) * 8 + 8, LDU8(0x060C1008)) - 1;
    ST16(b + 24, v);
    ST16(a + 24, v);
    v = SHL(LD16(sp + 2) * 8 + 2, LDU8(0x060C1008));
    ST16(b + 22, v);
    ST16(a + 22, v);
    v = SHL(LD16(sp + 10) * 8 + 5, LDU8(0x060C1008)) - 1;
    ST16(b + 26, v);
    ST16(a + 26, v);
    if (LD8(0x060C1008) != 0) {
        ST16(a + 46, LDU8(0x060B6B64 + kind));
        ST16(b + 46, LDU8(0x060B6B69 + kind));
        ST16(a + 38, -2);
        ST16(b + 38, -2);
    } else {
        ST16(a + 46, LDU8(0x060B6B64 + kind) + 0x310);
        ST16(b + 46, LDU8(0x060B6B69 + kind) + 0x310);
        GCALL2(0x0606950C, a, 6);
        UNFRAME(sp);
        GJUMP2(0x0606950C, b, 6);
    }
}

int f060517E0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST16(sp - 32, r4);
    ST16(sp - 28, r5);
    ST16(sp - 24, r6);
    ST16(sp - 20, r7);
    r2 = LD16(sp - 32);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    SETSP((sp - 32));
    r0 = GCALL2(0x0606AAC8, r14, 3);
    r1 = LD8(0x060C1008);
    SETSP((sp - 32));
    r0 = SHL(0x100, (r1 & 255));
    ST16((70 + r14), r0);
    ST16((68 + r14), r0);
    r0 = LD16(sp - 28);
    r4 = LD16(sp - 32);
    SETR(13, 0x060C1008);
    SETR(14, r14);
    SETSP((sp - 32));
    SETPR(0x06051832);
    r0 = GCALL2(0x06068A8E, r4, (r0 + 59));
    r0 = LD16(sp - 24);
    r1 = LD8(0x060C1008);
    SETSP((sp - 32));
    r0 = SHL(((r0 << 2) << 1), (r1 & 255));
    ST16(r14 + 16, r0);
    r0 = LD16(sp - 20);
    r1 = LD8(0x060C1008);
    SETSP((sp - 32));
    r0 = SHL(((r0 << 2) << 1), (r1 & 255));
    ST16(r14 + 18, r0);
    r1 = LD8(0x060C1008);
    r0 = LD16(34 + (sp - 32));
    SETSP((sp - 32));
    r0 = SHL(r0, (r1 & 255));
    ST16((36 + r14), r0);
    r1 = LD8(0x060C1008);
    r0 = LD16(38 + (sp - 32));
    SETSP((sp - 32));
    r0 = SHL(r0, (r1 & 255));
    ST16((38 + r14), r0);
    r3 = LD16(42 + (sp - 32));
    ST16(46 + r14, r3);
    SETSP((sp - 32));
    r0 = GCALL1(0x0606AB24, r14);
    SETSP((sp - 32));
    r0 = GCALL2(0x0606AAC8, r14, 3);
    r0 = LD8(0x060C1008);
    if (!((r0 & r0) == 0)) {
        SETMACL(LD32((sp - 16)));
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        SETMACL(LD32((sp - 16)));
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP2(0x0606950C, r14, 6);
        return r0;
    }
}

int f060518D0(void)
{
    int r0, r1, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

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
    SETPR(0x060518EA);
    r0 = GCALL0(0x06068712);
    SETSP((sp - 40));
    r0 = GCALL2(0x06008ECA, 1, 0x320);
    r8 = 84;
    r9 = 0x060C1008;
    r11 = 0;
    r10 = 0x060C381C;
    ST32(sp - 40, 0x060DFE3E);
    r12 = 0x060DFE8E;
    do {
        SETSP((sp - 40));
        r0 = GCALL1(0x060691DA, 40);
        r14 = (short)r0;
        ST16(r12, r0);
        ST16(44 + ((((r14 & 0xFFFF) * 84) & 0xFFFF) + r10), r11);
        r1 = LD8(r9);
        if (!((r1 & r1) == 0)) {
            r13 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + r10;
            ST16(r13 + 4, r8);
            SETSP((sp - 40));
            r0 = GCALL2(0x0606AB08, r14, 3);
            r1 = LD8(r9);
            SETSP((sp - 40));
            r0 = SHL(0x100, (r1 & 255));
            ST16((70 + r13), r0);
            ST16((68 + r13), r0);
            ST16(74 + r13, r11);
            ST16(72 + r13, r11);
        }
        SETSP((sp - 40));
        r0 = GCALL1(0x0606AB32, r14);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 40));
        SETPR(0x06051964);
        r0 = GCALL2(0x06068A8E, r14, 0);
        r3 = LD32(sp - 40);
        r12 = r12 - 2;
    } while (AGAIN((unsigned)r12 > (unsigned)r3));
    SETSP((sp - 40));
    SETPR(0x06051970);
    r0 = GCALL0(0x0605106A);
    SETSP((sp - 40));
    SETPR(0x06051974);
    r0 = GCALL0(0x06051A00);
    SETSP((sp - 40));
    SETPR(0x06051978);
    r0 = GCALL0(0x06051B3C);
    SETSP((sp - 40));
    SETPR(0x0605197C);
    r0 = GCALL0(0x06051998);
    ST16(0x060DFE14, 0x310);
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

int f06051998(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), PR());
    SETSP((sp - 8));
    r0 = GCALL1(0x060691DA, 1);
    ST16(sp - 8, r0);
    ST16(0x060DFE14, 0x310);
    ST32((sp - 12), (sp - 8));
    ST32((sp - 16), 41);
    SETSP((sp - 16));
    SETPR(0x060519BE);
    r0 = GCALL4(0x060589EC, 0x2C0, 1, 168, 4);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06051A00(void)
{
    int r0, r4, r5, r6;
    ENTRY_SP(sp);
    SETSP(sp - 64);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), 2);
    ST32((sp - 24), 20);
    ST32((sp - 28), 0);
    r0 = LD16(0x060DFE4E);
    r6 = r0;
    r0 = LD16(0x060DFE44);
    SETSP((sp - 28));
    r0 = GCALL4(0x060516B0, 1, r0, r6, 7);
    ST32((sp - 32), 2);
    ST32((sp - 36), 38);
    ST32((sp - 40), 0);
    r0 = LD16(0x060DFE50);
    r6 = r0;
    r0 = LD16(0x060DFE46);
    SETSP((sp - 40));
    r0 = GCALL4(0x060516B0, 2, r0, r6, 25);
    ST32((sp - 44), 0x320);
    ST32((sp - 48), 0);
    ST32((sp - 52), -4);
    r5 = LD16(0x060C0674);
    r4 = LD16(0x060DFE6C);
    SETR(14, 0x060DFE40);
    SETSP((sp - 52));
    SETPR(0x06051A52);
    r0 = GCALL4(0x060517E0, r4, r5, 20, 1);
    ST32((sp - 56), 0x320);
    ST32((sp - 60), 0);
    ST32((sp - 64), 4);
    r5 = LD16(0x060C0676);
    r4 = LD16(0x060DFE6E);
    SETSP((sp - 64));
    SETPR(0x06051A6C);
    r0 = GCALL4(0x060517E0, r4, r5, 25, 1);
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06051A78(void)
{
    gaddr xs = LDU8(0x060C18CC) != 2 ? 0x060B6B6E : 0x060B6B76;
    int i = 0;

    do {
        if (LDU8(0x060C0640 + i) & 3) {
            gaddr obj = OBJ(LDU16(0x060DFE40 + (i + 11) * 2));

            ST16(obj + 16, LD16(xs) * 8 + 8);
            ST16(obj + 18, 20);
            ST16(obj + 38, 0);
            ST16(obj + 36, 0);
            ST16(obj + 46, i * 16 + 96);
            GCALL2(0x0606950C, obj, 6);
        }
        xs += 2;
    } while (AGAIN(++i < 4));
}

int f06051B0C(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06051B12);
    r0 = GCALL4(0x060511EC, 0, 0, r6, r7);
    SETPR(LD32((sp - 4)));
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETPR(0x06051C14);
    r0 = GCALL0(0x06051CB8);
    r9 = 0x2A3;
    r14 = 0;
    r10 = 0x100;
    r8 = 2;
    r11 = 0x060C17BC;
    do {
        r12 = r14 << 1;
        r13 = LD16(0x060C17B8 + r12);
        r3 = LD16(r11 + r12);
        if (r3 >= 0) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x06051C34);
            r0 = GCALL2(0x06051EBE, r14, r13);
        }
        r0 = r11;
        r2 = LD16(r0 + r12);
        if (!(r2 >= 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x06051C44);
            r0 = GCALL2(0x06068A8E, r13, r9);
            SETSP((sp - 36));
            r0 = GCALL2(0x06051E4C, 0, r14);
            r4 = (((r13 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(70 + r4, r10);
            ST16(68 + r4, r10);
            r0 = 41;
            ST16(r4 + 4, 41);
        }
        r14 = r14 + 1;
    } while (AGAIN(!(r14 >= r8)));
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

int f06051B3C(void)
{
    int r0, r2, r4, r8, r9, r10, r11, r12, r13, r14;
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
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 40));
    SETPR(0x06051B60);
    r0 = GCALL2(0x06068BA4, 0x28B, 0x2B3);
    r14 = 0;
    r10 = 0x060C381C;
    r13 = 1;
    r8 = 2;
    ST16(0x060DFE14, 0x310);
    r9 = 0;
    r12 = 0;
    do {
        r11 = r12;
        ST16(0x060C17BC + r12, -1);
        ST16(0x060C17C0 + r11, r14);
        SETSP((sp - 40));
        r0 = GCALL1(0x060691DA, 1);
        ST16(sp - 40, r0);
        ST16((0x060C17B8 + r11), r0);
        ST32((sp - 44), (sp - 40));
        ST32((sp - 48), r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06051B9E);
        r0 = GCALL4(0x0605895E, r14, r13, r14, r14);
        r2 = LD16(sp - 40);
        ST16(38 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10), -2);
        r4 = LD16(sp - 40);
        SETSP((sp - 40));
        r0 = GCALL1(0x0606AB32, r4);
        r4 = LD16(sp - 40);
        SETSP((sp - 40));
        r0 = GCALL2(0x06069546, r4, 6);
        r4 = LD16(sp - 40);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606AB08, r4, 3);
        r2 = LD16(sp - 40);
        r9 = r9 + 1;
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r10;
        ST16(70 + r4, r14);
        r0 = 68;
        ST16(68 + r4, r14);
        r12 = r12 + 2;
    } while (AGAIN(!(((short)r9) >= r8)));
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

void f06051CB8(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r12 = 4;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r14 = 0;
    while (!(r14 >= r12)) {
        POLL();
        r4 = 0x060C0640 + r14;
        r0 = LD8(r4);
        if (((r0 & 255) & 3) == 1) {
            r1 = LD8(r4);
            SETSP((sp - 44));
            r0 = DIVS((r1 & 255), r12);
            r4 = r0 - 1;
            ST32(sp - 44, r4);
            r13 = r4 << 1;
            r3 = LD16(0x060C17BC + r13);
            if (!(r3 >= 0)) {
                r9 = LD16(0x260060B0 + (r14 << 1));
                r11 = LD8(0x060C064A + r14);
                r11 = r11 & 255;
                SETSP((sp - 44));
                r0 = GCALL1(0x0603A00E, r14);
                if ((r0 & r0) == 0) {
                    r10 = 1;
                } else {
                    r10 = 0;
                }
                SETSP((sp - 44));
                r0 = GCALL3(0x06051D88, r9, r11, r10);
                r8 = r0;
                if (!((((short)r0) & ((short)r0)) == 0)) {
                    r4 = 0x060C17B8 + r13;
                    ST32(sp - 40, r4);
                    r4 = LD16(r4);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 44));
                    SETPR(0x06051D38);
                    r0 = GCALL2(0x06068A8E, r4, ((short)r8));
                    r2 = LD32(sp - 40);
                    r2 = LD16(r2);
                    ST16(0x060C384C + (((r2 & 0xFFFF) * 84) & 0xFFFF), r8);
                    r5 = LD32(sp - 44);
                    SETSP((sp - 44));
                    r0 = GCALL2(0x06051E4C, r11, r5);
                    SETSP((sp - 44));
                    r0 = GCALL3(0x06051E1C, r9, r11, r10);
                    SETSP((sp - 44));
                    r0 = GCALL1(0x06013C24, ((short)r0));
                    r2 = LD16(0x060C17BC + r13);
                    ST16(0x060C17BC + r13, (r2 + 1));
                    ST16(0x060C17C0 + r13, 120);
                }
            }
        }
        r14 = r14 + 1;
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

int f06051D88(unsigned short flags, int row, int col)
{
    int cell;

    if (LDU16(0x060D7E68) & 33)
        return 0;
    if ((unsigned short)row > 3 || (unsigned short)col > 1)
        return 0;
    if (flags & 32)
        return row * 2 + 0x29B;
    cell = col * 2 + row * 4;
    if (flags & 16)
        return 0x2A4 + cell;
    if (flags & 64)
        return 0x28B + cell;
    return 0;
}

int f06051E1C(unsigned short flags, int row, int col)
{
    if (flags & 32)
        return row + 8;
    if (flags & 16)
        return row * 2 + col + 12;
    if (flags & 64)
        return row * 2 + col;
    return 0;
}

void f06051E4C(short stage, short n)
{
    int kind = (unsigned char)LD8(0x060C18CC);
    int obj = OBJ(LDU16(0x060C17B8 + n * 2));
    int step = kind != 2 ? LD16(0x060B6B6E + n * 2) : LD16(0x060B6B76 + n * 4);

    ST16(obj + 16, step * 8 + (kind != 2 ? 20 : 16));
    ST16(obj + 18, 0);
    if (stage > 1)
        ST16(obj + 16, LD16(obj + 16) - 16);
}

int f06051EBE(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    r4 = r4 << 1;
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST32(sp - 20, r5);
    r14 = ((r5 & 0xFFFF) * 84) & 0xFFFF;
    ST32(sp - 24, r4);
    r4 = LD16(0x060C17BC + r4);
    r5 = LD32(sp - 24);
    r5 = LD16((r5 + 0x060C17C0));
    r14 = r14 + 0x060C381C;
    if ((r5 & r5) == 0) {
        r4 = r4 + 1;
    } else {
        r5 = r5 - 1;
    }
    r0 = (short)r4;
    r13 = 0x100;
    if (r0 == 0) {
        if (!(((short)r5) >= 61)) {
            r1 = LD16(70 + r14);
            r1 = r1 ^ r13;
            ST16(70 + r14, r1);
            r0 = 68;
            ST16(68 + r14, r1);
        }
    } else {
        if (r0 == 1) {
            r4 = LD32(sp - 20);
            r5 = LD16(48 + r14);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06051F4E);
            r0 = GCALL2(0x06068A8E, r4, ((r5 & 0xFFFF) + 1));
            r5 = r13;
            r4 = 2;
            ST16(r14 + 4, 0x1EA);
            r3 = LD16(70 + r14);
            r3 = r3 ^ r13;
            ST16(70 + r14, r3);
            ST16(68 + r14, r3);
            r0 = LD16(r14 + 18);
            r6 = r0 << 16;
            r0 = LD16(r14 + 14);
            r6 = (r6 + (r0 & 0xFFFF)) + 0x00020000;
            ST16(r14 + 18, ((int)((unsigned)r6 >> 16)));
            ST16(r14 + 14, r6);
            r0 = LD16(r14 + 18);
            if (r0 > 224) {
                r4 = -1;
            }
        } else {
            if (r0 == 2) {
                r3 = LD16(70 + r14);
                r3 = r3 ^ r13;
                ST16(70 + r14, r3);
                ST16(68 + r14, r3);
                r0 = LD16(r14 + 18);
                r6 = r0 << 16;
                r0 = LD16(r14 + 14);
                r6 = (r6 + (r0 & 0xFFFF)) + 0x00020000;
                ST16(r14 + 18, ((int)((unsigned)r6 >> 16)));
                ST16(r14 + 14, r6);
                r0 = LD16(r14 + 18);
                if (r0 > 224) {
                    r4 = -1;
                }
            } else {
                if (r0 == 3) {
                    r4 = -1;
                }
            }
        }
    }
    r2 = LD32(sp - 24);
    ST16((r2 + 0x060C17BC), r4);
    r1 = LD32(sp - 24);
    ST16((r1 + 0x060C17C0), r5);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06052024(void)
{
    FRAME(sp, 16);
    gaddr buf = sp - 16;

    GCALL1(0x06095868, buf);
    return (LDU8(buf + 4) << 8) + (LDU8(buf + 5) << 8);
}

void f0605232C(void)
{
    ST8(0x060C1722, 0);
    ST8(0x060C17D9, 0);
}

void f06052338(void)
{
    ST8(0x060C0681, 3);
    ST8(0x060C0683, 3);
    ST8(0x060C0682, 0);
    ST8(0x060C0680, 0);
    ST8(0x060C029C, 0);
    ST8(0x060C029D, 0);
    ST32(0x060C0694, 0);
    ST32(0x060C0690, 0);
    ST32(0x060C1040, 0);
    ST8(0x060C17DD, 0);
}

int f06052628(void)
{
    int r0, r2, r4, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    ST32((sp - 32), MACL());
    r9 = 0x060C381C;
    r11 = 0x060C17DE;
    r12 = 0x06068A8E;
    r14 = LD8(0x060C1044);
    r13 = 0x060C17EA;
    if (r14 >= 9) {
        r10 = 0x16F;
        r14 = 0x16D;
        do {
            r4 = LD16(r13);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0605267C);
            r0 = GCALL2(r12, r4, r14);
            r14 = r14 + 1;
            r13 = r13 + 2;
        } while (AGAIN(!(r14 >= r10)));
        r0 = LD16(r11 + 12);
        ST16((36 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r9)), 4);
        r0 = LD16(r11 + 14);
        r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r9;
        ST16((36 + r0), -8);
    } else {
        r4 = LD16(r13);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 32));
        SETPR(0x06052654);
        r0 = GCALL2(r12, r4, (0x16E + r14));
        r0 = LD16(r11 + 14);
        SETR(9, r9);
        SETR(13, r13);
        SETSP((sp - 32));
        SETPR(0x0605265C);
        r0 = GCALL2(r12, r0, 0);
        r2 = LD16(r13);
        r0 = 36;
        ST16(36 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r9), 0);
    }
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

int f060526BC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r10 = (short)r4;
    ST32((sp - 24), R(9));
    r14 = 0x060C1044;
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r13 = 0xC600;
    r3 = LD8(0x060C1044);
    r6 = 0x260060B0;
    ST16(sp - 40, r3);
    r5 = 0;
    if (r10 == 2) {
        r11 = 0x26006134;
        r12 = 10;
        r4 = r5;
        do {
            r3 = LD8(((short)r4) + r11);
            r7 = r5;
            if (((r3 & 255) & (r3 & 255)) == 0) {
                r7 = LD16((((short)r4) << 1) + r6);
                r7 = r7 & 0xFFFF;
            }
            if (!((r7 & r13) == 0)) {
                ST8(r14, r4);
            }
            r4 = r4 + 1;
        } while (AGAIN(!(((short)r4) >= r12)));
    }
    r0 = LD8(r14);
    r4 = LD16((r0 << 1) + r6);
    r4 = (r4 & 0xFFFF) & r13;
    r13 = r5;
    if (!((0x8000 & r4) == 0)) {
        r13 = 1;
    }
    if (!((r4 & 0x4000) == 0)) {
        r13 = -1;
    }
    r12 = 0x060BF4D4;
    r0 = r10;
    if (r0 == 1) {
        r3 = LD16(r6);
        if (!(((r3 & 0xFFFF) & 0xC000) == 0)) {
            r1 = LD8(r12);
            if (!((r1 & r1) == 0)) {
                ST8(r12, r5);
                SETSP((sp - 40));
                r0 = GCALL0(0x06054FB8);
            } else {
                ST8(r12, 128);
                SETSP((sp - 40));
                r0 = GCALL0(0x06055060);
            }
            SETSP((sp - 40));
            r0 = GCALL1(0x0600996A, 5);
        }
    } else {
        if (r0 == 2) {
            if (!((((short)r13) & ((short)r13)) == 0)) {
                SETSP((sp - 40));
                r0 = GCALL1(0x0600996A, 5);
            }
            r2 = LD16(sp - 40);
            r3 = LD8(r14);
            if ((r2 & 0xFFFF) == r3) {
                r3 = LD8(r14);
                r2 = 0x060BF5EC + ((r3 << 2) << 2);
                ST32(sp - 40, r2);
                r1 = LD16(r2);
                SETSP((sp - 40));
                r0 = MODS((((r1 & 0xFFFF) + ((short)r13)) + 5), 5);
                r4 = LD8(r14);
                SETSP((sp - 40));
                r0 = GCALL2(0x0600B41A, r4, r0);
            }
        }
    }
    r11 = 0x060C17DE;
    r0 = LD16(0x060C17E6);
    r2 = LD8(r12);
    r9 = r0;
    if (!((r2 & 255) == 128)) {
        r3 = 1;
    } else {
        r3 = 0;
    }
    ST16(sp - 40, r3);
    r12 = 0x06068A8E;
    r13 = 0x060C381C;
    r3 = LD16(sp - 40);
    r5 = LD16(48 + ((((r9 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x06068A8E);
    SETR(13, 0x060C381C);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x06052804);
    r0 = GCALL2(0x06068A8E, ((short)r9), ((r5 & 0xFFFF) + r3));
    r0 = LD16(r11 + 10);
    r3 = LD8(r14);
    r9 = r0;
    r2 = LD16(0x060BF5EC + ((r3 << 2) << 2));
    ST16(sp - 40, r2);
    r3 = LD16(sp - 40);
    r5 = LD16(48 + ((((r9 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C));
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x06068A8E);
    SETR(13, 0x060C381C);
    SETSP((sp - 40));
    SETPR(0x0605282C);
    r0 = GCALL2(0x06068A8E, ((short)r9), ((r5 & 0xFFFF) + r3));
    r8 = 3;
    r14 = 1;
    do {
        r9 = LD16((((short)r14) << 1) + r11);
        r5 = LD16(48 + ((((r9 & 0xFFFF) * 84) & 0xFFFF) + r13));
        r5 = r5 & 0xFFFF;
        if (!(r10 == ((short)r14))) {
            r3 = 0;
        } else {
            r3 = 1;
        }
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06052858);
        r0 = GCALL4(r12, ((short)r9), (r5 + r3), r6, r7);
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) > r8)));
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
    r0 = GJUMP4(0x06052628, 0, 0, r6, r7);
    return r0;
}

void f06052A00(int hold)
{
    gaddr e;
    gaddr row;
    int index = hold;

    if (hold != 0) {
        ST16(0x060BF5EA, 0);
    } else {
        e = 0x060B6BC0 + LDU8(0x060C17DA);
        index = LDU8(e);
        ST16(0x060BF5EA, index);
        if (LDU16(0x060BF5EA) == 2) {
            ST8(0x060C029C, 8);
            ST8(0x060C029D, LD8(e + 1));
        } else {
            ST8(0x060C029C, LD8(e + 1));
            ST8(0x060C029D, 0);
        }
        ST8(0x060C17DA, LD8(0x060C17DA) + 2);
        ST8(0x060C17DA, MODS(LDU8(0x060C17DA), 48));
    }
    row = 0x060B6B98 + index * 8;
    ST32(0x060C1048, LDU16(row + 6));
    POLL();
    GJUMP2(0x0600AD62, LD32(row), LD16(row + 4));
}

int f06052BB6(unsigned char which)
{
    gaddr slot = 0x060EC748;
    gaddr key = 0x060C104C + which * 16;
    int result = 0;
    int i = 0;

    ST8(0x060C17F0, LD8(0x060C17F0) + 1);
    ST8(0x060C17F0, MODS(LD8(0x060C17F0) & 255, 41));
    if (LDU16(0x260060B0) & 0x3000)
        ST8(0x060C17F0, 0);
    do {
        result = GCALL2(0x06052DBA, slot, LD16(slot + 4) == LD32(key + 4));
        i++;
        slot += 24;
    } while (AGAIN(i < 15));
    return result;
}

int f06052C4C(int r4)
{
    int r0, r1, r2, r3, r5, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 56);

    ST32((sp - 4), R(14));
    r14 = r4;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r9 = LD16(r14);
    if (!((r9 & r9) == 0)) {
        if (!(((short)r9) >= 15)) {
            r5 = 0;
            r10 = ((short)((((r9 << 1) + r9) << 2) << 1)) + 0x060EC748;
            r6 = 0;
            r11 = 5;
            r12 = (sp - 52) + 4;
            r4 = 0 + r12;
            do {
                ST16(r4, r5);
                r6 = r6 + 1;
                r4 = r4 + 2;
            } while (AGAIN(!(((short)r6) >= r11)));
            r8 = r5;
            while (1) {
                r2 = LD16(r14);
                if (!(((short)r9) == r2)) {
                    break;
                } else {
                    r3 = (((short)r8) << 1) + r12;
                    ST32(sp - 52, r3);
                    ST32((sp - 56), r3);
                    r0 = LD16(r14 + 10);
                    SETSP((sp - 56));
                    r0 = GCALL1(0x060691DA, r0);
                    r1 = LD32((sp - 56));
                    ST16(r1, r0);
                    r13 = LD32(sp - 52);
                    r2 = LD16(r13);
                    r0 = LD16(r14 + 4);
                    r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                    ST16((44 + r13), r0);
                    r0 = LD16(r14 + 2);
                    ST16((48 + r13), r0);
                    r4 = LD32(sp - 52);
                    r4 = LD16(r4);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 52));
                    SETPR(0x06052CE6);
                    r0 = GCALL2(0x06068A8E, r4, (r0 & 0xFFFF));
                    r8 = r8 + 1;
                    r0 = LD16(r14 + 6);
                    ST16(r13 + 16, r0);
                    r0 = LD16(r14 + 8);
                    ST16(r13 + 18, r0);
                    r3 = LD16(0x060DFE14);
                    ST16(46 + r13, r3);
                    r14 = r14 + 12;
                    if (!(((short)r8) >= r11)) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                }
                POLL();
            }
            ST16(r10 + 4, r9);
            r0 = LD16(r12);
            ST16(r10 + 10, r0);
            r0 = LD16(r12 + 2);
            ST16(r10 + 12, r0);
            r0 = LD16(r12 + 4);
            ST16(r10 + 14, r0);
            r0 = LD16(r12 + 6);
            ST16(r10 + 16, r0);
            r0 = LD16(r12 + 8);
            ST16(r10 + 18, r0);
            r0 = LD16(0x060DFE14);
            ST16(r10 + 6, r0);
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
    return r14;
}

int f06052D36(int r4, int r5)
{
    int r0, r1, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 56);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r12 = 0;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r8 = 0x060C381C;
    r9 = 0x06068A8E;
    ST16(sp - 52, r5);
    r5 = (sp - 56) + 8;
    r3 = r5;
    ST32(sp - 56, r3);
    r0 = LD16(r4 + 10);
    ST16(r3, r0);
    r0 = LD16(r4 + 12);
    ST16(r5 + 2, r0);
    r0 = LD16(r4 + 14);
    ST16(r5 + 4, r0);
    r0 = LD16(r4 + 16);
    ST16(r5 + 6, r0);
    r0 = LD16(r4 + 18);
    ST16(r5 + 8, r0);
    r13 = LD32(sp - 56);
    r14 = r13;
    r11 = 5;
    do {
        r1 = LD16(r14);
        if (!((r1 & r1) == 0)) {
            r10 = LD16(r13);
            r5 = LD16(48 + ((((r10 & 0xFFFF) * 84) & 0xFFFF) + r8));
            r0 = LD16(sp - 52);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x06052D98);
            r0 = GCALL2(r9, ((short)r10), ((r5 & 0xFFFF) + (r0 & 0xFFFF)));
        }
        r12 = r12 + 1;
        r13 = r13 + 2;
        r14 = r14 + 2;
    } while (AGAIN(!(((short)r12) >= r11)));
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

void f06052DBA(gaddr obj, unsigned short flag)
{
    short ids[5];
    int level = LD16(obj + 6);
    int k;

    for (k = 0; k < 5; k++)
        ids[k] = LD16(obj + 10 + k * 2);
    if (flag != 0) {
        int stage = LDU8(0x060C17F0);

        if (stage < 9) {
            level += 16;
            if (stage >= 3 && stage < 6)
                level += 16;
        }
    }
    k = 0;
    do {
        if (ids[k] != 0)
            ST16(OBJ(ids[k]) + 46, level);
    } while (AGAIN(++k < 5));
}

void f06052F3C(void)
{
    unsigned int key = LDU16(0x26006096);
    gaddr p = 0x060B6BFC;
    int i = 0;
    int found = 255;

    while (LD32(p) != 0) {
        POLL();
        if (key == LD32(p)) {
            found = i;
            break;
        }
        i++;
        p += 4;
    }
    if (found != 255 && found != ((LD32(0x060C1040) >> 4) & 7)) {
        GCALL1(0x0600996A, found == 0 ? 6 : 5);
        ST32(0x060C1040, (LD32(0x060C1040) & 0xFF0F) | (found << 4));
    }
}

void f060535A2(void)
{
    int i = 0;

    do {
        ST8(0x060C0640 + i, 0);
        ST8(0x060C064A + i, i);
        i++;
    } while (AGAIN(i < 10));
    if (LDU8(0x060C17DB) == 2) {
        ST8(0x060C0640, 1);
        ST8(0x060C0641, 1);
        ST8(0x060C063C, 2);
    } else {
        ST8(0x060C17DB, 1);
        ST8(0x060C0640, 1);
        ST8(0x060C063C, 1);
    }
    ST8(0x060C063D, 2);
    POLL();
    GJUMP0(0x0604D7F4);
}

int f060537C8(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c3;
    ENTRY_SP(sp);
    SETSP(sp - 80);

    ST32((sp - 4), R(14));
    r14 = 0;
    ST32((sp - 8), R(13));
    r13 = r4;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    r8 = r6;
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r11 = ((short)((((r13 << 1) + r13) << 2) << 1)) + 0x060EC748;
    ST16(sp - 68, r5);
    ST16(sp - 76, r7);
    ST16(r11 + 4, r13);
    r0 = LD16(0x060DFE14);
    ST16(r11 + 6, r0);
    ST32((sp - 80), 0);
    r0 = LD16(sp - 76);
    SETSP((sp - 80));
    r0 = DIVS(r0, 8);
    r6 = r0;
    SETSP((sp - 80));
    r0 = DIVS(((short)r8), 8);
    SETSP((sp - 80));
    r0 = GCALL4(0x060319AC, ((short)r13), r0, r6, 0);
    r9 = 0;
    r12 = (sp - 76) + 28;
    r10 = r12;
    r13 = 5;
    ST32(sp - 64, r10);
    do {
        r4 = LD16(78 + (sp - 76));
        SETSP((sp - 76));
        r0 = GCALL1(0x060691DA, r4);
        ST16(r10, r0);
        r9 = r9 + 1;
        r10 = r10 + 2;
    } while (AGAIN(!(((short)r9) >= r13)));
    r5 = 0x060B6CBC;
    r6 = 0;
    r9 = 0x060C381C;
    r7 = r14;
    r10 = (sp - 76) + 16;
    do {
        ST32(sp - 72, r6);
        r7 = r7 + 1;
        r4 = LD16(r12 + r6);
        r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + r9;
        ST16(44 + r4, r14);
        r0 = LD16(78 + (sp - 76));
        ST16(r4 + 4, r0);
        r2 = LD16(0x060DFE14);
        ST16(46 + r4, r2);
        r3 = LD8(r5);
        r5 = r5 + 1;
        r8 = r8 + (r3 & 255);
        ST16(r4 + 16, r8);
        r0 = LD16(sp - 76);
        ST16(r4 + 18, r0);
        r3 = LD32(sp - 72);
        ST16((r3 + r10), r14);
        r6 = r6 + 2;
    } while (AGAIN(!(((short)r7) >= r13)));
    r0 = LD16(sp - 68);
    ST16(r10, (r0 + 0x1F4));
    r6 = LD16(86 + (sp - 76));
    r5 = LD16(82 + (sp - 76));
    SETSP((sp - 76));
    r0 = GCALL4(0x06053934, (r10 + 2), r5, r6, 1);
    r8 = r14;
    r14 = 0;
    do {
        ST32(sp - 76, r14);
        r5 = r14 + r12;
        ST32(sp - 72, r5);
        r2 = LD16(r5);
        c3 = (r2 & 0xFFFF) * 84;
        r2 = LD32(sp - 76);
        r1 = LD16((r2 + r10));
        ST16(48 + ((c3 & 0xFFFF) + r9), r1);
        r4 = LD32(sp - 72);
        r4 = LD16(r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x060538DA);
        r0 = GCALL2(0x06068A8E, r4, (r1 & 0xFFFF));
        r8 = r8 + 1;
        r14 = r14 + 2;
    } while (AGAIN(!(((short)r8) >= r13)));
    r0 = LD32(sp - 64);
    r0 = LD16(r0);
    ST16(r11 + 10, r0);
    r0 = LD16(r12 + 2);
    ST16(r11 + 12, r0);
    r0 = LD16(r12 + 4);
    ST16(r11 + 14, r0);
    r0 = LD16(r12 + 6);
    ST16(r11 + 16, r0);
    r0 = LD16(r12 + 8);
    ST16(r11 + 18, r0);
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

void f06053934(gaddr dst, int a, int b, int c)
{
    int i = 0;
    gaddr p = dst;
    int r;

    do {
        ST16(p, 0);
        i++;
        p += 2;
    } while (AGAIN(i < 4));
    if ((short)a == 255) {
        if ((short)b == 0)
            ST16(dst, (short)c == 0 ? 0x206 : 0x205);
        else
            ST16(dst, (short)b == 4 ? 0x203 : 0x204);
        return;
    }
    r = GCALL2(0x0604D47C, a, b);
    if (r & 0xFFFF) {
        ST16(dst, 0x201);
        ST16(dst + 2, r + 0x1F4);
    } else if ((short)a != 4 || (short)b < 4 || (short)b > 7) {
        r = GCALL2(0x0604D4D4, a, b);
        ST16(dst, 0x200);
        ST16(dst + 2, (short)(a + 1) + 0x1F4);
        ST16(dst + 4, 0x1FF);
        ST16(dst + 6, r + 0x1F4);
    } else {
        ST16(dst, 0x20D);
    }
}

int f06053A06(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06053A12);
    r0 = GCALL3(0x0603186C, 1, 1, 24);
    ST16(0x060DFE14, 0x180);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    POLL();
    SETSP(sp);
    r0 = GJUMP0(0x06031D54);
    return r0;
}

int f06053BF0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    r0 = GCALL4(0x060381EA, 3, 0x060C17F2, r6, r7);
    ST16(0x060DFE14, 128);
    ST32((sp - 24), 0x060C17F2);
    ST32((sp - 28), 0x159);
    SETR(11, 0x0605895E);
    SETR(12, 0x060DFE14);
    SETR(13, 0x060C17F2);
    SETR(14, 128);
    SETSP((sp - 28));
    SETPR(0x06053C1C);
    r0 = GCALL4(0x0605895E, 48, 1, 128, 128);
    ST16(0x060DFE14, 0x200);
    ST32((sp - 32), 0x060C17F4);
    ST32((sp - 36), 0x159);
    SETR(11, 0x0605895E);
    SETR(12, 0x060DFE14);
    SETR(13, 0x060C17F2);
    SETR(14, 128);
    SETSP((sp - 36));
    SETPR(0x06053C34);
    r0 = GCALL4(0x0605895E, 76, 0, 88, 192);
    ST16(0x060DFE14, 0x100);
    ST32((sp - 40), 0x060C17F6);
    ST32((sp - 44), 0x158);
    SETSP((sp - 44));
    SETPR(0x06053C4A);
    r0 = GCALL4(0x0605895E, 51, 1, 128, 128);
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06053C58(void)
{
    GJUMP1(0x06038268, 0x060C17F2);
}

int f06053DEC(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 52);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 44));
    r0 = GCALL2(0x06022F1C, 0, 0x06053ECE);
    r14 = 0x060D7E60;
    r13 = 0;
    r2 = LD32(0x060D7E60);
    r12 = (sp - 44) + 4;
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 8);
    ST16(r12, r0);
    r3 = LD32(0x060D7E64);
    ST16(r3 + 4, 201);
    r3 = (sp - 44) + 6;
    ST32(sp - 44, r3);
    ST32((sp - 48), r3);
    r1 = LD32(0x060D7E60);
    ST32((sp - 52), (10 + r1));
    SETSP((sp - 52));
    r0 = GCALL1(0x060691DA, 202);
    r7 = 0;
    r8 = 0x060C381C;
    r9 = 2;
    r11 = -256;
    r6 = r12;
    r5 = 128;
    r10 = 1;
    r3 = LD32((sp - 52));
    ST16(r3, r0);
    r2 = LD32((sp - 48));
    ST16(r2, r0);
    do {
        r2 = LD16(r6);
        r0 = r5;
        r7 = r7 + 1;
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r8;
        ST16(r4 + 18, r0);
        ST16(r4 + 16, r0);
        ST16(46 + r4, r5);
        ST16(38 + r4, r11);
        ST16(44 + r4, r10);
        r6 = r6 + 2;
    } while (AGAIN(!(((short)r7) >= r9)));
    r4 = LD16(r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x06053E80);
    r0 = GCALL2(0x06068A8E, r4, 47);
    r4 = LD32(sp - 44);
    r4 = LD16(r4);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x06053E8A);
    r0 = GCALL2(0x06068A8E, r4, 49);
    r2 = LD32(r14);
    ST16(r2 + 12, r13);
    r3 = LD32(r14);
    ST16(r3 + 14, 30);
    r0 = r13;
    r3 = LD32(r14);
    ST16(r3 + 16, r0);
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

void f06053EB2(void)
{
    GCALL1(0x060692DC, LDU16(0x060D7B52));
    GJUMP1(0x06022EDA, 0);
}

void f06053EC6(void)
{
    ST16(0x060D7B54, 16);
}

int f06053ECE(void)
{
    gaddr obj;

    if (TGET(h12) == 0)
        return 0;
    obj = LD32(TASK_OBJ);
    ST16(obj + 38, LD16(obj + 38) + 4);
    obj = LD32(TASK_OBJ);
    if (LD16(obj + 38) > 128) {
        ST16(LD32(TASK_OBJ) + 38, 128);
        TSET(fn, 0x06053F5C);
        TSET(h14, 16);
        GCALL1(0x0605417A, 30);
    }
    return GJUMP2(0x0600A3DC, TGET(h8), TGET(h10));
}

int f06053F5C(void)
{
    int n;

    if (TGET(h14) != 0) {
        n = (short)TGET(h14) - 1;
        TSET(h14, n);
        return n;
    }
    TSET(fn, 0x06053F92);
    TSET(h12, 64);
    TSET(h14, 0);
    n = LD16(LD32(TASK_OBJ) + 38) << 8;
    TSET(h18, n);
    return n;
}

int f06053F92(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r4 = 0x060D7E64;
    r14 = 0x060D7E60;
    r3 = LD32(0x060D7E64);
    r2 = LD16(38 + r3);
    r5 = LD32(0x060D7E60);
    if (!(r2 > 0)) {
        SETSP((sp - 8));
        r0 = GCALL1(0x06008A96, 1);
        r4 = LD32(r14);
        r0 = LD16(r4 + 10);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06054002);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 50);
        r2 = LD32(r14);
        ST32(r2, 0x0605401C);
    } else {
        r0 = LD16(r5 + 12);
        r3 = (r0 & 0xFFFF) << 2;
        r0 = LD16(r5 + 18);
        ST16(r5 + 18, (r0 - r3));
        r3 = LD32(r4);
        r0 = LD32(r14);
        r0 = LD16(r0 + 18);
        SETSP((sp - 8));
        r0 = HELPER((int)r0 >> 8);
        ST16((38 + r3), r0);
        r3 = LD32(r4);
        r2 = LD16(38 + r3);
        if (!(r2 >= 0)) {
            r2 = LD32(r4);
            ST16(38 + r2, 0);
        }
        r2 = LD32(r14);
        r3 = r2;
        r0 = LD16(r3 + 14);
        r0 = r0 + 1;
        ST16(r3 + 14, r0);
        r3 = (int)((unsigned)((r0 - 1) & 0xFFFF) >> 2);
        r0 = LD16(r2 + 12);
        ST16(r2 + 12, (r0 + r3));
    }
    r5 = LD32(r14);
    r0 = LD16(r5 + 10);
    r4 = LD32(r14);
    r5 = r0 & 0xFFFF;
    SETPR(LD32((sp - 8)));
    r0 = LD16(r4 + 8);
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x0600A3DC, (r0 & 0xFFFF), r5);
    return r0;
}

int f0605401C(void)
{
    if (LDU16(OBJ(TGET(h10)) + 60) < 0xFF00)
        return 0xFF00;
    TSET(h16, 1);
    TSET(fn, 0x0603DDA6);
    return 1;
}

int f06054046(void)
{
    return LD16(0x060D7B58);
}

int f0605404C(void)
{
    GCALL2(0x06022F1C, 1, 0x0603DDA6);
    TSET(h6, 0);
    TSET(h18, 0);
    TSET(h14, 0);
    TSET(h12, 0);
    TSET(h10, 0);
    return 0;
}

void f06054086(void)
{
    int n = 4 - DIVS((TGET(h14) + 1) << 2, TGET(h18));
    int dx = 0;
    int dy = 0;
    int px, py;

    if (n == 0)
        TSET(fn, 0x0603DDA6);
    ST32(0x060D7B60, 0x06054086);
    if ((TGET(h14) & 3) == 2)
        dx = n;
    if ((TGET(h14) & 3) == 0)
        dx = -n;
    if ((TGET(h14) & 7) == 6)
        dy = n / 2;
    if ((TGET(h14) & 7) == 2)
        dy = -n / 2;
    px = LD16(TASK + 10);
    py = LD16(TASK + 12);
    if (py + dy < 0 || py + dy > n)
        dy = -py;
    if (px + dx < 0 || px + dx > n)
        dx = -px;
    TSET(h10, TGET(h10) + dx);
    TSET(h12, TGET(h12) + dy);
    ST32(0x060FAA10, LD32(0x060FAA10) + dx * 65536);
    ST32(0x060FAA14, LD32(0x060FAA14) - dy * 65536);
    ST16(0x060BB8FC, 1);
    ST16(0x060C1AAE, LD16(0x060C1AAE) + dx);
    ST16(0x060C1AB0, LD16(0x060C1AB0) - dy);
    TSET(h14, TGET(h14) + 1);
}

void f0605417A(short v)
{
    REF(Slot24) s = ELEM(Slot24, SLOTS, 1);

    SET(Slot24, s, fn, 0x06054086);
    SET(Slot24, s, w18, v);
}

int f060541E0(void)
{
    int r0, r2, r4;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL2(0x06022F1C, 2, 0x06054232);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    ST16(0x060DFE14, 0x130);
    r2 = LD32(0x060D7E60);
    ST32((sp - 12), (r2 + 8));
    ST32((sp - 16), 200);
    SETSP((sp - 16));
    SETPR(0x06054210);
    r0 = GCALL4(0x0605895E, 52, 1, 128, 128);
    r4 = LD32(0x060D7E64);
    SETSP((sp - 8));
    r0 = GCALL2(0x0606AAC8, r4, 7);
    r2 = LD32(0x060D7E64);
    ST16(72 + r2, 0);
    r2 = LD32(0x060D7E64);
    ST16(74 + r2, 100);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 74;
}

int f06054232(void)
{
    int r0, r1, r2, r4, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r0 = LD16(0x060D7B50);
    r12 = 0x060D7E60;
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r2 = LD16(38 + r14);
    if (r2 > -64) {
        r4 = LD32(r12);
        r0 = LD16(r4 + 8);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06054264);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 53);
        if (!((r0 & r0) == 0)) {
            SETSP((sp - 20));
            r0 = GCALL1(0x0600996A, 0x13C);
        }
    }
    r0 = 38;
    r2 = LD16(38 + r14);
    if (r2 > 16) {
        r13 = 128;
        r4 = LD32(0x060D7E64);
        r1 = LD16(38 + r14);
        SETSP((sp - 20));
        r0 = DIVS((((-r1) + 128) << 8), 128);
        ST16((70 + r4), r0);
        if (!((r0 & 0xFFFF) > 2)) {
            ST16(0x060DFE14, 0x100);
            r0 = LD32(r12);
            ST32((sp - 24), (r0 + 8));
            ST32((sp - 28), 200);
            SETR(12, r12);
            SETSP((sp - 28));
            SETPR(0x060542BA);
            r0 = GCALL4(0x0605895E, 51, 1, r13, r13);
            r2 = LD32(r12);
            ST32(r2, 0x060542CE);
        }
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060542CE(void)
{
    int scale = DIVS((128 - LD16(OBJ(LDU16(0x060D7B50)) + 38)) << 8, 128);

    ST16(LD32(TASK_OBJ) + 70, scale);
    return scale;
}

void f06054306(void)
{
    GJUMP1(0x06022EDA, 2);
}

int f06054350(void)
{
    GCALL1(0x06008A96, 1);
    return GJUMP1(0x060092D4, 17);
}

/* Counts the entries below the byte count at 2600606E that are neither 240 nor zero. */
int f06054ED4(void)
{
    int count = 0;
    int i;

    for (i = 0; i < (unsigned char)LD8(0x2600606E); i++) {
        POLL();
        if ((unsigned char)LD8(0x26006088 + i) != 240 && LD8(0x26006088 + i))
            count++;
    }
    return count;
}

void f06054FB8(void)
{
    gaddr config = LD8(0x060FA900) ? 0x060FA8F4 : 0;
    int value;

    if (config == 0)
        return;
    value = LD32(config + 4) & ~0x200;
    do {
    } while (AGAIN(LD8(SMPC_SF) & 1));
    ST8(SMPC_SF, 1);
    ST8(SMPC_IREG(0), value >> 24);
    ST8(SMPC_IREG(1), value >> 16);
    ST8(SMPC_IREG(2), value >> 8);
    ST8(SMPC_IREG(3), value);
    ST8(SMPC_COMREG, 0x17);
    do {
    } while (AGAIN(LD8(SMPC_SF) & 1));
}

void f06055060(void)
{
    gaddr state = LDU8(0x060FA900) ? 0x060FA8F4 : 0;
    int v;

    if (state != 0) {
        v = LD32(state + 4) | 0x200;
        do {
        } while (AGAIN((LDU8(SMPC_SF) & 1) == 1));
        ST8(SMPC_SF, 1);
        ST8(SMPC_IREG0, (unsigned int)v >> 24);
        ST8(SMPC_IREG1, (unsigned int)v >> 16);
        ST8(SMPC_IREG2, (unsigned int)v >> 8);
        ST8(SMPC_IREG3, v);
        ST8(SMPC_COMREG, 23);
        do {
        } while (AGAIN((LDU8(SMPC_SF) & 1) != 0));
    }
}

void f060550D8(unsigned short value)
{
    ST32(0x060C0AB4, value);
    ST32(0x060C0AB8, value);
}

void f0605548C(short arg)
{
    spawn(220, 1, 255, 0x00200000);
    spawn(220, 2, 255, 0x00200000);
    if (arg != 0)
        spawn(220, 1, 255, 0x00100000);
    if (LDU8(0x060C17B6) == 255) {
        spawn(220, 1, 255, 0x00100000);
        spawn(220, 2, 255, 0x00100000);
    }
    if ((GCALL0(0x060504E2) & 0xFFFF) == 0)
        spawn(220, 1, 255, 0x00100000);
    if ((GCALL0(0x060504B8) & 0xFFFF) == 0)
        spawn(220, 2, 255, 0x00100000);
}

void f06055616(signed char flag)
{
    unsigned char who;
    REF(Point24) p;

    if (flag) {
        who = LD8(0x060C122C);
        p = ELEM(Point24, POINTS, who);
        SET(Point24, p, link, GET(Point24, p, link) | 64);
        ST16(0x060C185C, who);
    }
}

int f06055644(int keys, int index, unsigned short mode)
{
    short slots[4];
    int k = 0;
    int step = 0;
    int tries = 0;

    do {
        slots[k] = 0;
        if (LDU8(0x060C1844 + k) == 6)
            slots[k] = 1;
        if (LDU8(0x060C1844 + k) == 5 && mode == 1)
            slots[k] = 1;
        k++;
    } while (AGAIN(k < 3));
    slots[3] = 0;
    if (keys & 0x1000)
        step = -1;
    if (keys & 0x2000)
        step = 1;
    k = step + index;
    for (;;) {
        k &= 3;
        if (slots[k] != 0)
            break;
        tries++;
        k += step;
        if (tries >= 4)
            break;
        POLL();
    }
    if (tries < 4)
        index = k;
    return index;
}

int f060558A0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 4));
    r0 = GCALL2(0x06008ECA, 56, 0x180);
    SETSP((sp - 4));
    SETPR(0x060558BA);
    r0 = GCALL2(0x06068BA4, 0x232, 0x239);
    SETSP((sp - 4));
    SETPR(0x060558C4);
    r0 = GCALL2(0x06068BA4, 0x268, 0x26A);
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 0);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06008ECA, 3, 0x1C0);
    return r0;
}

int f0605595C(int r4, int r5, int r6)
{
    int r0, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 56);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = 0;
    r14 = 0;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    r8 = 1;
    ST16(sp - 40, r4);
    r12 = 128;
    ST32(sp - 48, r5);
    ST16(sp - 44, r6);
    ST16(0x060DFE14, 0x180);
    do {
        r5 = ((short)r14) + 0x060C1844;
        r0 = LD8(r5);
        r4 = r8;
        if ((r0 & 255) == 4) {
            r4 = r13;
        }
        r0 = LD8(r5);
        if ((r0 & 255) == 5) {
            r0 = LD16(sp - 44);
            if (r0 == 2) {
                r4 = r13;
            }
        }
        r3 = LD32(sp - 48);
        r11 = (((short)r14) << 1) + r3;
        if ((((short)r4) & ((short)r4)) == 0) {
            r4 = LD16(r11);
            SETR(8, r8);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x060559F2);
            r0 = GCALL2(0x06068A8E, r4, 0);
        } else {
            ST32((sp - 52), r11);
            r9 = (short)r14;
            r0 = LD16(sp - 40);
            r10 = r0;
            if (!(r9 == r10)) {
                r2 = 0;
            } else {
                r2 = 1;
            }
            ST32((sp - 56), (r2 + 100));
            r7 = r12;
            r6 = r12;
            r5 = 1;
            if (!(r9 == r10)) {
                r4 = 0x132;
            } else {
                r4 = 0x268;
            }
            SETR(8, r8);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x060559E6);
            r0 = GCALL4(0x0605895E, (r4 + r14), r5, r6, r7);
        }
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) >= 3)));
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

int f06055CF4(int r4, int r5)
{
    int r0, r1;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    ST32(sp - 12, r4);
    ST16(sp - 16, r5);
    ST16(0x060DFE14, 0x180);
    r1 = LD32(sp - 12);
    ST32((sp - 20), r1);
    ST32((sp - 24), 0x1F1);
    r0 = LD16(sp - 16);
    SETSP((sp - 24));
    SETPR(0x06055D20);
    r0 = GCALL4(0x0605895E, 0x144, 1, 98, (((short)r0 * (short)56) + 51));
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060561B0(void)
{
    int r0, r3, r4, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETPR(0x060561BA);
    r0 = GCALL0(0x060562C0);
    SETSP((sp - 12));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 12));
    r0 = GCALL2(0x06008ECA, 28, 0x370);
    SETR(14, 0x06008ECA);
    SETSP((sp - 12));
    SETPR(0x060561CE);
    r0 = GCALL2(0x06008ECA, 40, 0x3B0);
    SETR(14, 0x06008ECA);
    SETSP((sp - 12));
    SETPR(0x060561D4);
    r0 = GCALL2(0x06008ECA, 38, 0x360);
    SETR(14, 0x06008ECA);
    SETSP((sp - 12));
    SETPR(0x060561DA);
    r0 = GCALL2(0x06008ECA, 28, 0x370);
    SETR(14, 0x06008ECA);
    SETSP((sp - 12));
    SETPR(0x060561E0);
    r0 = GCALL2(0x06008ECA, 30, 0x320);
    SETSP((sp - 12));
    SETPR(0x060561E6);
    r0 = GCALL2(0x06008ECA, 39, 0x340);
    r14 = 0x060B6CC4;
    r13 = 0x06068BA4;
    while (1) {
        r3 = LD16(r14);
        if (r3 > 0) {
            POLL();
            r0 = LD16(r14 + 2);
            r4 = LD16(r14);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x060561F6);
            r0 = GCALL2(r13, r4, r0);
            r14 = r14 + 4;
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0605635C(void)
{
    int a = 0;
    int k;

    GCALL1(0x06008A96, 0);
    do {
        GCALL1(0x06068CC4, 238 + a);
        GCALL1(0x06068CC4, 242 + a);
        GCALL1(0x06068CC4, 244 + a);
        k = 1;
        do {
            GCALL1(0x06068CC4, 231 + a + k - 1);
        } while (AGAIN(++k < 7));
        a += 34;
    } while (AGAIN(a < 0x198));
}

void f060563EC(void)
{
    int h = GCALL6(0x06035CDA, 209, 0, 200, 0, 0, 0);
    gaddr rec = 0x060EC484 + (short)(h * 24);

    ST32(rec, LD32(rec) | 0x8030);
    GCALL6(0x06035D36, 200, 1, 255, 2, 3, 0x0605650C);
    GCALL6(0x06035D36, 200, 2, 255, 2, 6, 0x0605650C);
    GCALL6(0x06035D36, 200, 3, 255, 2, 9, 0x0605650C);
    GCALL6(0x06035D36, 200, 4, 255, 2, 12, 0x0605650C);
    if (LD8(0x060C1254) == 0) {
        GCALL6(0x06035D36, 200, 7, 255, 2, 23, 0x0605650C);
        GCALL8(0x06035D36, 200, 11, 255, 2, 20, 0, 23, 0x0605650C);
    } else {
        GCALL6(0x06035D36, 200, 6, 255, 2, 23, 0x0605650C);
        GCALL8(0x06035D36, 200, 10, 255, 2, 20, 0, 23, 0x0605650C);
    }
}

void f0605650C(signed char enable)
{
    REF(Point24) pt;

    if (!enable)
        return;
    pt = ELEM(Point24, POINTS, (unsigned char)LD8(0x060C122C));
    SET(Point24, pt, link, GET(Point24, pt, link) | 64);
    switch (GET(Point24, pt, y)) {
    case 1:
        ST32(0x060C125C, 0x060488C0);
        break;
    case 2:
        ST32(0x060C125C, 0x06048524);
        break;
    case 3:
        ST32(0x060C125C, 0x06048808);
        break;
    case 4:
        ST32(0x060C125C, 0x06055330);
        break;
    case 5:
    case 7:
        ST32(0x060C125C, 0x0602E052);
        break;
    case 6:
        ST32(0x060C125C, 0x0602DF2E);
        break;
    }
    ST16(0x060C185C, (unsigned char)LD8(0x060C122C));
}

void f06056944(gaddr list)
{
    gaddr obj;
    unsigned int a, b, c;
    int i = 0;

    do {
        obj = OBJ(LDU16(list + i * 2));
        ST16(obj + 4, i >= 2 ? 99 : 80);
        GCALL2(0x0606AAC8, obj, 6);
        i++;
        ST16(obj + 42, LD16(obj + 42) | 0x100);
        ST16(obj + 46, 0);
    } while (AGAIN(i < 3));
    a = LDU16(list);
    b = LDU16(list + 2);
    c = LDU16(list + 4);
    ST16(OBJ(b) + 20, 80);
    ST16(OBJ(a) + 20, 80);
    ST16(OBJ(b) + 24, 0x12F);
    ST16(OBJ(a) + 24, 0x12F);
    ST16(OBJ(a) + 22, 16);
    ST16(OBJ(c) + 22, 16);
    ST16(OBJ(a) + 26, 40);
    ST16(OBJ(b) + 22, 189);
    ST16(OBJ(b) + 26, 207);
    ST16(OBJ(c) + 26, 207);
    ST16(OBJ(c) + 20, 16);
    ST16(OBJ(c) + 24, 79);
}

int f06056B2C(int r4)
{
    int r0, r1, r2, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    ST32(sp - 16, r4);
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    r14 = LD32(sp - 16);
    r2 = LD16(r14);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    ST16(r14 + 4, 81);
    r1 = LD16(42 + r14);
    ST16(42 + r14, (r1 | 0x200));
    r4 = LD8(0x060C0683);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x06056B6E);
    r0 = GCALL1(0x06068BDC, ((r4 & 255) + 155));
    r5 = LD8(0x060C0683);
    r4 = LD32(sp - 16);
    r4 = LD16(r4);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x06056B80);
    r0 = GCALL2(0x06068A8E, r4, ((r5 & 255) + 155));
    r2 = LD16(46 + r14);
    ST16(46 + r14, (r2 & 0xFC00));
    r1 = LD16(46 + r14);
    ST16(46 + r14, (r1 | 0x370));
    ST16(r14 + 16, 88);
    ST16(r14 + 18, 24);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 24;
}

int f06056BD0(int r4)
{
    int r0, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r13 = r4;
    SETSP((sp - 12));
    r0 = GCALL1(0x06008A96, 1);
    ST16(0x060DFE14, 0x370);
    SETR(13, r13);
    SETSP((sp - 12));
    SETPR(0x06056BEC);
    r0 = GCALL1(0x06068BDC, 0x2BD);
    ST32((sp - 16), r13);
    ST32((sp - 20), 81);
    SETR(13, r13);
    SETR(14, 0);
    SETSP((sp - 20));
    SETPR(0x06056C00);
    r0 = GCALL4(0x0605895E, 0x2BD, 1, 88, 24);
    r14 = 0 + r0;
    ST32((sp - 24), ((((short)r14) << 1) + r13));
    ST32((sp - 28), 82);
    r3 = LD8(0x060C0683);
    ST32((sp - 32), (r3 & 255));
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 32));
    SETPR(0x06056C24);
    r0 = GCALL4(0x0605874E, 162, 1, 168, 24);
    ST32((sp - 36), ((((short)(r14 + r0)) << 1) + r13));
    ST32((sp - 40), 82);
    r3 = LD16(0x060C1256);
    ST32((sp - 44), (r3 & 0xFFFF));
    SETSP((sp - 44));
    SETPR(0x06056C48);
    r0 = GCALL4(0x0605874E, 162, 1, 104, 24);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06056C74(int r4)
{
    int r0, r1, r2, r3, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 72);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    r9 = r4;
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 56));
    r0 = GCALL2(0x06008A6A, 8, 1);
    r13 = 10;
    r14 = 0;
    ST16(sp - 52, 30);
    r12 = 0;
    r4 = (short)0;
    r8 = 0x060C064A + r4;
    r11 = 0x060C0640 + r4;
    r10 = 81;
    if (!(((short)0) >= 10)) {
        do {
            r0 = LD8(r11);
            if (!(((r0 & 255) & 3) == 0)) {
                SETSP((sp - 56));
                r0 = GCALL1(0x06056FA4, r14);
                ST16(sp - 56, ((r0 << 2) << 1));
                SETSP((sp - 56));
                r0 = GCALL1(0x06057012, r14);
                r7 = (r0 << 2) << 1;
                SETSP((sp - 56));
                r0 = MODS(((short)r14), 5);
                ST16(0x060DFE14, (((r0 << 2) << 2) + 0x2C0));
                ST32((sp - 60), ((((short)r13) << 1) + r9));
                ST32((sp - 64), r10);
                r0 = LD16(sp - 56);
                SETR(8, r8);
                SETR(9, r9);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 64));
                SETPR(0x06056CF6);
                r0 = GCALL4(0x0605895E, 0x100, 1, r0, r7);
                r13 = r13 + r0;
                SETSP((sp - 64));
                r0 = GCALL1(0x0605702C, r14);
                ST16(sp - 56, ((r0 << 2) << 1));
                SETSP((sp - 64));
                r0 = GCALL1(0x06057038, r14);
                r4 = LD8(r8);
                r7 = r0 << 2;
                r0 = LD16(sp - 52);
                r6 = (r0 << 1) + r9;
                r1 = LD16(r6);
                ST16(0x060C385A + (((r1 & 0xFFFF) * 84) & 0xFFFF), 0);
                r3 = LD8(r8);
                ST16(0x060DFE14, ((((r3 & 255) << 2) << 2) + 0x200));
                ST32((sp - 68), r6);
                ST32((sp - 72), 86);
                r0 = LD16(sp - 56);
                SETR(8, r8);
                SETR(9, r9);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 72));
                SETPR(0x06056D58);
                r0 = GCALL4(0x0605895E, ((((((r4 & 255) << 2) << 2) + (r4 & 255)) << 1) + 238), 0, r0, (r7 << 1));
                r2 = r0;
                r0 = LD16(sp - 52);
                r14 = r14 + 1;
                ST16(sp - 52, (r0 + r2));
            }
            r12 = r12 + 1;
            r8 = r8 + 1;
            r11 = r11 + 1;
        } while (AGAIN(!(((short)r12) >= 10)));
    }
    ST16(0x060DFE14, 0x370);
    SETSP((sp - 56));
    r0 = GCALL1(0x06056FA4, 0);
    r11 = (r0 << 2) << 1;
    SETSP((sp - 56));
    r0 = GCALL1(0x06057012, 0);
    r12 = (r0 << 2) << 1;
    if (((short)r14) > 5) {
        ST32((sp - 60), ((((short)r13) << 1) + r9));
        ST32((sp - 64), r10);
        SETR(9, r9);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 64));
        SETPR(0x06056DEE);
        r0 = GCALL4(0x0605895E, 196, 1, r11, r12);
        r13 = r13 + r0;
        SETSP((sp - 64));
        r0 = GCALL1(0x06056FA4, (0xFFFF + r14));
        ST32((sp - 68), ((((short)r13) << 1) + r9));
        ST32((sp - 72), r10);
        SETSP((sp - 72));
        SETPR(0x06056E12);
        r0 = GCALL4(0x0605895E, (186 + r14), 1, ((r0 << 2) << 1), r12);
    } else {
        ST32((sp - 60), ((((short)r13) << 1) + r9));
        ST32((sp - 64), r10);
        SETSP((sp - 64));
        SETPR(0x06056DAC);
        r0 = GCALL4(0x0605895E, (191 + r14), 1, r11, r12);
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

int f06056FA4(unsigned short level)
{
    int n = 0;
    int i = 0;

    do {
        if (LD8(0x060C0640 + i) & 3)
            n++;
    } while (AGAIN(++i < 10));
    if (n < 6)
        return 18;
    return level >= 5 ? 25 : 11;
}

int f06057012(unsigned short n)
{
    int r = MODS(n, 5);

    return r * 3 + 7;
}

int f0605702C(int n)
{
    return GCALL1(0x06056FA4, n) + 1;
}

int f06057038(int n)
{
    return GCALL1(0x06057012, n) + 2;
}

int f06057044(void)
{
    return 12;
}

int f06057048(unsigned short n)
{
    int total = 6;
    int i = 0;

    if (n > 0) {
        do {
            int v = (short)GCALL1(0x0602C430, i);

            if (v != 0)
                total += v > 5 ? 6 : 3;
        } while (AGAIN((short)++i < n));
    }
    return total;
}

int f060571AC(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = 40;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    r9 = 0x060C184A;
    ST32(sp - 36, r4);
    r2 = LD32(0x060C1048);
    r0 = 0x400;
    r4 = 0;
    if (!((r2 & 0xC00) == 0x400)) {
        r12 = 5;
        r14 = r4;
        do {
            SETSP((sp - 36));
            r0 = GCALL1(0x0602C430, r14);
            r11 = r0;
            r0 = (short)r0;
            if (!((r0 & r0) == 0)) {
                SETSP((sp - 36));
                r0 = GCALL0(0x06057044);
                r8 = ((r0 << 2) << 1) + 92;
                SETSP((sp - 36));
                r0 = GCALL4(0x06057048, r14, r5, r6, r7);
                r10 = (r0 << 2) << 1;
                if (!(((short)r11) > r12)) {
                    r3 = 0;
                } else {
                    r3 = 12;
                }
                r10 = r10 + r3;
                r11 = LD16(0x060C0672 + (((short)r14) << 1));
                SETSP((sp - 36));
                r0 = GCALL1(0x06032FF2, r14);
                r7 = (short)r13;
                if (!((((short)r0) & ((short)r0)) == 0)) {
                    r11 = r11 - 1;
                    ST16(0x060C1848, ((((r11 << 2) << 2) + r8) + 8));
                    ST16(r9, (r10 + 12));
                }
                r3 = LD32(sp - 36);
                SETR(9, r9);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x060572E2);
                r5 = r10;
                r6 = r11;
                r7 = (r7 << 1) + r3;
                r0 = GCALL4(0x06057300, r8, r5, r6, r7);
                r13 = r13 + r0;
            }
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r12)));
    } else {
        r14 = r4;
        r11 = r4;
        if (!(((short)r14) >= 10)) {
            do {
                r0 = LD8(((short)r14) + 0x060C0640);
                r0 = r0 & 255;
                if (!((r0 & 3) == 0)) {
                    SETSP((sp - 36));
                    r0 = GCALL1(0x06056FA4, r11);
                    r8 = ((r0 << 2) << 1) + 16;
                    SETSP((sp - 36));
                    r0 = GCALL1(0x06057012, r11);
                    r10 = (r0 << 2) << 1;
                    r12 = LD16(0x060C065E + (((short)r14) << 1));
                    SETSP((sp - 36));
                    r0 = GCALL1(0x06032F6E, r14);
                    r7 = (short)r13;
                    if (!((((short)r0) & ((short)r0)) == 0)) {
                        r12 = r12 - 1;
                        ST16(0x060C1848, ((((r12 << 2) << 2) + r8) + 8));
                        ST16(r9, (r10 + 12));
                    }
                    r3 = LD32(sp - 36);
                    SETR(9, r9);
                    SETR(11, r11);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 36));
                    SETPR(0x06057240);
                    r5 = r10;
                    r6 = r12;
                    r7 = (r7 << 1) + r3;
                    r0 = GCALL4(0x06057300, r8, r5, r6, r7);
                    r13 = r13 + r0;
                    r11 = r11 + 1;
                }
                r14 = r14 + 1;
            } while (AGAIN(!(((short)r14) >= 10)));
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

int f06057300(int r4, int r5, int r6, int r7)
{
    int r0, r3, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r11 = (short)r6;
    ST32((sp - 24), R(9));
    r9 = r4;
    r12 = 250;
    r14 = 0;
    ST32((sp - 28), PR());
    r13 = 0;
    ST16(sp - 36, r5);
    ST32(sp - 32, r7);
    ST16(0x060DFE14, 0x180);
    r10 = 85;
    if (r11 > 0) {
        do {
            r3 = LD32(sp - 32);
            ST32((sp - 40), ((((short)r14) << 1) + r3));
            ST32((sp - 44), r10);
            r0 = LD16(sp - 36);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 44));
            SETPR(0x06057346);
            r0 = GCALL4(0x0605895E, r12, 1, r9, r0);
            r14 = r14 + r0;
            r13 = r13 + 1;
            r9 = r9 + 16;
        } while (AGAIN(!(((short)r13) >= r11)));
    }
    SETPR(LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14;
}

int f06057500(int r4, int r5, int r6, int r7)
{
    int r0, r3, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    r14 = 0;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = r5 - 4;
    ST32((sp - 16), R(11));
    r12 = r6;
    ST32((sp - 20), R(10));
    r11 = r7;
    ST32((sp - 24), R(9));
    r9 = r4;
    ST32((sp - 28), PR());
    r10 = ((short)r9) << 1;
    r0 = LD16(sp + 2);
    r4 = 0x060C065E + r10;
    if (r0 == 0) {
        r6 = LD16(r4);
        r7 = r11;
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06057580);
        r0 = GCALL4(0x06057638, r13, r12, r6, r7);
        r14 = r14 + r0;
    } else {
        if (r0 == 1) {
            r6 = LD32(sp + 4);
            r6 = LD16((r6 + r10));
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0605754C);
            r0 = GCALL4(0x060576C2, r13, r12, r6, r11);
            r14 = r14 + r0;
        } else {
            if (r0 == 2) {
                r3 = LD32(sp + 8);
                r6 = LD8((((short)r9) + r3));
                SETR(14, r14);
                SETSP((sp - 28));
                SETPR(0x06057562);
                r0 = GCALL4(0x0605779C, r13, r12, (r6 & 255), r11);
                r14 = r14 + r0;
            } else {
                if (r0 == 3) {
                    r10 = LD16(r4);
                    SETSP((sp - 28));
                    r0 = GCALL1(0x06032F6E, r9);
                    r7 = r11;
                    if (!((((short)r0) & ((short)r0)) == 0)) {
                        r10 = r10 - 1;
                    }
                    r6 = r10;
                    SETR(14, r14);
                    SETSP((sp - 28));
                    SETPR(0x06057580);
                    r0 = GCALL4(0x06057638, r13, r12, r6, r7);
                    r14 = r14 + r0;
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
    return r14;
}

int f06057594(int r4, int r5, int r6, int r7)
{
    int r0, r3, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    r14 = 0;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = r5 - 4;
    ST32((sp - 16), R(11));
    r12 = r6;
    ST32((sp - 20), R(10));
    r11 = r7;
    ST32((sp - 24), R(9));
    r9 = r4;
    ST32((sp - 28), PR());
    r10 = ((short)r9) << 1;
    r0 = LD16(sp + 2);
    r4 = 0x060C0672 + r10;
    if (r0 == 0) {
        r6 = LD16(r4);
        r7 = r11;
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x06057614);
        r0 = GCALL4(0x06057638, r13, r12, r6, r7);
        r14 = r14 + r0;
    } else {
        if (r0 == 1) {
            r6 = LD32(sp + 4);
            r6 = LD16((r6 + r10));
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x060575E0);
            r0 = GCALL4(0x060576C2, r13, r12, r6, r11);
            r14 = r14 + r0;
        } else {
            if (r0 == 2) {
                r3 = LD32(sp + 8);
                r6 = LD8((((short)r9) + r3));
                SETR(14, r14);
                SETSP((sp - 28));
                SETPR(0x060575F6);
                r0 = GCALL4(0x0605779C, r13, r12, (r6 & 255), r11);
                r14 = r14 + r0;
            } else {
                if (r0 == 3) {
                    r10 = LD16(r4);
                    SETSP((sp - 28));
                    r0 = GCALL1(0x06032FF2, r9);
                    r7 = r11;
                    if (!((((short)r0) & ((short)r0)) == 0)) {
                        r10 = r10 - 1;
                    }
                    r6 = r10;
                    SETR(14, r14);
                    SETSP((sp - 28));
                    SETPR(0x06057614);
                    r0 = GCALL4(0x06057638, r13, r12, r6, r7);
                    r14 = r14 + r0;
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
    return r14;
}

int f06057638(int r4, int r5, int r6, int r7)
{
    int r0, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = r7;
    r12 = r5;
    ST32((sp - 16), R(11));
    r11 = r4;
    ST32((sp - 20), PR());
    ST16(sp - 24, r6);
    ST16(0x060DFE14, 0x370);
    ST32((sp - 28), r13);
    ST32((sp - 32), 85);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0);
    SETSP((sp - 32));
    SETPR(0x06057666);
    r0 = GCALL4(0x0605895E, 175, 1, r11, r12);
    r14 = 0 + r0;
    ST16(0x060DFE14, 0x370);
    ST32((sp - 36), ((((short)r14) << 1) + r13));
    ST32((sp - 40), 86);
    r0 = LD16(sp - 24);
    ST32((sp - 44), r0);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x06057692);
    r0 = GCALL4(0x0605874E, 198, 1, ((r11 + 40) - 8), (r12 + 4));
    r14 = r14 + r0;
    r11 = 0x06068A8E;
    r12 = 6;
    if (!(((short)r14) >= 6)) {
        do {
            r4 = LD16((((short)r14) << 1) + r13);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x060576AA);
            r0 = GCALL2(r11, r4, 0);
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r12)));
    }
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14;
}

int f060576C2(int r4, int r5, int r6, int r7)
{
    int r0, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = r4;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r12 = r7;
    r11 = r5;
    ST32((sp - 20), R(10));
    r10 = (short)r6;
    ST32((sp - 24), PR());
    ST16(0x060DFE14, 0x370);
    r14 = 0;
    if (!(r10 > -100)) {
        ST32((sp - 28), r12);
        ST32((sp - 32), 85);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06057734);
        r0 = GCALL4(0x0605895E, 176, 1, r13, r11);
        r14 = r14 + r0;
        ST32((sp - 36), ((((short)r14) << 1) + r12));
        ST32((sp - 40), 86);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06057750);
        r0 = GCALL4(0x0605895E, 174, 1, (r13 + 24), r11);
    } else {
        ST32((sp - 28), r12);
        ST32((sp - 32), 85);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060576F6);
        r0 = GCALL4(0x0605895E, 176, 1, r13, r11);
        r14 = r14 + r0;
        ST16(0x060DFE14, 0x370);
        ST32((sp - 36), ((((short)r14) << 1) + r12));
        ST32((sp - 40), 86);
        ST32((sp - 44), r10);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0605771E);
        r0 = GCALL4(0x0605874E, 198, 1, ((r13 + 40) - 8), (r11 + 4));
    }
    r14 = r14 + r0;
    r11 = 0x06068A8E;
    r13 = 6;
    if (!(((short)r14) >= 6)) {
        do {
            r4 = LD16((((short)r14) << 1) + r12);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06057768);
            r0 = GCALL2(r11, r4, 0);
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r13)));
    }
    SETPR(LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14;
}

int f0605779C(int r4, int r5, int r6, int r7)
{
    int r0, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = r7;
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    ST16(sp - 32, r4);
    ST16(sp - 24, r5);
    ST16(sp - 28, r6);
    ST16(0x060DFE14, 0x370);
    ST32((sp - 36), r13);
    ST32((sp - 40), 85);
    r0 = LD16(sp - 24);
    r7 = r0;
    r0 = LD16(sp - 32);
    r6 = r0;
    r0 = LD16(sp - 28);
    SETR(13, r13);
    SETR(14, 0);
    SETSP((sp - 40));
    SETPR(0x060577D8);
    r0 = GCALL4(0x0605895E, (r0 + 176), 1, r6, r7);
    r11 = 0x06068A8E;
    r12 = 6;
    r14 = 0 + r0;
    if (!(((short)r14) >= 6)) {
        do {
            r4 = LD16((((short)r14) << 1) + r13);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060577F0);
            r0 = GCALL2(r11, r4, 0);
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r12)));
    }
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14;
}

void f0605788A(void)
{
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 32);
    ST16(0x060FB8B4, (LDU16(0x060FB8B4) & 0xFF) | 0x700);
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 128);
    ST16(0x060FB8A8, (LDU16(0x060FB8A8) & 0xFEFF) | 0x100);
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 128);
    ST16(0x060FB8A8, (LDU16(0x060FB8A8) & 0xFFFD) | 2);
}

static void accelerate(gaddr speed, int target, int current)
{
    int before = ABS(LD16(speed));
    int sign;

    if (target > current)
        ST16(speed, LD16(speed) + 64);
    else if (target < current)
        ST16(speed, LD16(speed) - 64);
    sign = LD16(speed) >= 0 ? 1 : -1;
    ST16(speed, ABS(LD16(speed)));
    if (LD16(speed) > 0x1000)
        ST16(speed, 0x1000);
    if ((unsigned int)before > (unsigned int)LD16(speed) && LD16(speed) > 64)
        ST16(speed, LD16(speed) - 48);
    ST16(speed, (short)LD16(speed) * (short)sign);
}

static void jump(gaddr speed, int target, int current)
{
    int distance = ABS(target - current);

    if (distance >= 0x100000)
        ST16(speed, 0x1000);
    else
        ST16(speed, HELPER(distance >> 8));
    if (target < current)
        ST16(speed, -LD16(speed));
}

int f06057930(short px, short py, short ease)
{
    int tx = (40 - px) << 16;
    int ty = (40 - py) << 16;
    int cx = LD32(0x060FAA20) & -65536;
    int cy = LD32(0x060FAA24) & -65536;

    if (ABS(tx - cx) >= 0x20000 || ABS(ty - cy) >= 0x20000) {
        if (ease == 0) {
            accelerate(0x060C184C, tx, cx);
            accelerate(0x060C184E, ty, cy);
        } else {
            jump(0x060C184C, tx, cx);
            jump(0x060C184E, ty, cy);
        }
        cx += LD16(0x060C184C) << 8;
        cy += LD16(0x060C184E) << 8;
        ST32(0x060FAA20, cx);
        ST32(0x060FAA24, cy);
    } else {
        cx = tx;
        cy = ty;
        ST32(0x060FAA20, cx);
        ST32(0x060FAA24, cy);
    }
    ST16(0x060BB8FC, 1);
    return tx == cx && ty == cy;
}

void f06057B40(void)
{
    ST32(0x060FAA20, 0);
    ST32(0x060FAA24, 0);
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 32);
    ST16(0x060FB8B4, LDU16(0x060FB8B4) & 0xFF);
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 128);
    ST16(0x060FB8A8, LDU16(0x060FB8A8) & 0xFEFF);
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 128);
    ST16(0x060FB8A8, LDU16(0x060FB8A8) & 0xFFFD);
    ST16(0x060BB8FC, 1);
}

int f06057B9C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r13 = 0x104 + r4;
    r2 = LD16(r13);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    SETSP((sp - 16));
    r0 = GCALL2(0x0606AAC8, r14, 3);
    r4 = 0;
    ST16(r14 + 4, 0x190);
    r0 = LD16(0x060C1848);
    ST16(r14 + 16, r0);
    r0 = LD16(0x060C184A);
    ST16(r14 + 18, r0);
    ST16(70 + r14, 0);
    ST16(68 + r14, 0);
    r1 = LD16(46 + r14);
    ST16(46 + r14, (r1 & 0xFC00));
    r2 = LD16(46 + r14);
    ST16(46 + r14, (r2 | 0x180));
    r3 = LD16(42 + r14);
    ST16(42 + r14, (r3 | 0x200));
    r0 = LD32(0x060C1048);
    if (!((r0 & 48) == 16)) {
        r5 = 251;
        ST16(36 + r14, -8);
        ST16(38 + r14, -12);
        ST16(72 + r14, 8);
        ST16(74 + r14, 12);
    } else {
        ST16(36 + r14, r4);
        ST16(38 + r14, 4);
        ST16(72 + r14, r4);
        ST16(74 + r14, 4);
        r5 = 252;
    }
    r4 = LD16(r13);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, r4, r5);
    return r0;
}

void f06057D56(void)
{
    GJUMP0(0x06057DBE);
}

int f06057DC8(int r4)
{
    int r0, r1, r2, r3, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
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
    ST32(sp - 40, r4);
    SETSP((sp - 40));
    r0 = GCALL0(0x06058274);
    SETSP((sp - 40));
    r0 = GCALL2(0x06008A6A, 8, 1);
    r5 = 0;
    r9 = 0xFC00;
    r8 = 1;
    r11 = 0x320;
    r12 = 0;
    r14 = 140;
    do {
        r10 = r14;
        r6 = 0x060B6D04;
        r7 = r5;
        do {
            r3 = LD32(sp - 40);
            r13 = (short)r7;
            r1 = LD16((((((short)r10) + r13) << 1) + r3));
            r4 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            if (r13 >= 11) {
                ST16(r4 + 4, 70);
                ST16(44 + r4, r8);
                r2 = LD16(46 + r4);
                ST16(46 + r4, (r2 & r9));
                r1 = LD16(46 + r4);
                ST16(46 + r4, (r1 | r11));
            } else {
                ST16(r4 + 4, 75);
                ST16(44 + r4, r5);
            }
            r7 = r7 + 1;
            ST16(62 + r4, r5);
            r0 = LD16(r6);
            ST16(r4 + 16, (r0 + 0x140));
            r0 = LD16(r6 + 2);
            ST16(r4 + 18, r0);
            r6 = r6 + 4;
        } while (AGAIN(!(((short)r7) >= 25)));
        r12 = r12 + 1;
        r14 = r14 + 25;
    } while (AGAIN(!(((short)r12) >= 4)));
    ST16(0x060DFE14, 0x1A0);
    r0 = LD32(sp - 40);
    ST32((sp - 44), (r0 + 0x1EA));
    ST32((sp - 48), 85);
    SETSP((sp - 48));
    SETPR(0x06057EB4);
    r0 = GCALL4(0x0605895E, 242, 1, 0x148, 24);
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

void f06058274(void)
{
    int row = 0;
    int col;
    int i = 0;

    do {
        col = 0;
        do {
            ST8(0x060C185E + row * 10 + col, 255);
        } while (AGAIN(++col < 10));
    } while (AGAIN(++row < 11));
    do {
        int v = LD8(0x060E1A98 + i) & 255;

        if (v != 255)
            ST8(0x060C185E + (signed char)((v & 127) * 10) + i, (v & 128) != 0);
    } while (AGAIN(++i < 10));
}

void f06058598(gaddr list)
{
    FRAME(sp, 48);
    gaddr pair = sp - 44;
    gaddr obj;
    int i = 0;

    COPYB(pair, 0x060B25E6, 16);
    GCALL2(0x06008A6A, 8, 1);
    do {
        obj = OBJ(LDU16(list));
        ST16(obj + 4, 0x190);
        ST16(obj + 44, 1);
        ST16(obj + 16, LD16(pair) << 3);
        ST16(obj + 18, LD16(pair + 2) << 3);
        ST16(obj + 38, 0);
        ST16(obj + 36, 0);
        i++;
        list += 2;
        pair += 4;
    } while (AGAIN(i < 4));
}

int f0605864C(int r4, int r5)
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
    ST32(sp - 56, r4);
    SETSP((sp - 56));
    r0 = COPYB((sp - 44), 0x060B25F6, 8);
    r0 = r5 & 0xFFFF;
    r9 = 0x350;
    r14 = 0;
    r12 = 0x06068A8E;
    r10 = 16;
    ST32(sp - 48, r0);
    ST32(sp - 52, ((r0 & 15) - 1));
    do {
        r8 = LD32(sp - 56);
        r11 = r14 << 1;
        r8 = r8 + r11;
        r2 = LD16(r8);
        r3 = LD32(sp - 48);
        r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        if ((r3 & r10) == 0) {
            r4 = LD16(r8);
            r5 = 0;
        } else {
            r4 = LD32(sp - 56);
            r5 = LD16(((sp - 44) + r11));
            r4 = LD16((r4 + r11));
        }
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x060586B4);
        r0 = GCALL2(r12, r4, r5);
        r2 = LD16(46 + r13);
        ST16(46 + r13, (r2 & 0xFC00));
        r1 = LD32(sp - 52);
        if (!(r1 == r14)) {
            r0 = 46;
            r1 = LD16(46 + r13);
            r1 = r1 | 0x340;
        } else {
            r0 = 46;
            r1 = LD16(46 + r13);
            r1 = r1 | r9;
        }
        r14 = r14 + 1;
        r10 = r10 << 1;
        ST16(r0 + r13, r1);
    } while (AGAIN(!(r14 >= 4)));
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

int f060586F6(int r4, int r5)
{
    int r0, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = r4;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    ST16(sp - 24, r5);
    r5 = LD16(sp - 24);
    SETSP((sp - 24));
    r0 = GCALL2(0x06008A6A, 8, r5);
    r12 = 11;
    r11 = 0x06068BDC;
    r14 = 0;
    do {
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06058718);
        r0 = GCALL1(r11, ((short)r13));
        r14 = r14 + 1;
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r14) >= r12)));
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06058730(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), PR());
    r3 = LD32(sp + 8);
    ST32((sp - 8), r3);
    r0 = LD16(sp + 6);
    ST32((sp - 12), r0);
    r3 = LD32(sp);
    ST32((sp - 16), r3);
    ST32((sp - 20), 8);
    SETSP((sp - 20));
    SETPR(0x06058746);
    r0 = GCALL4(0x0605876C, r4, r5, r6, r7);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0605876C(int r4, int r5, int r6, int r7)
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
    r9 = r6;
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST16(sp - 48, r4);
    ST16(sp - 44, r5);
    ST16(sp - 40, r7);
    r14 = LD32(sp + 12);
    r3 = LD32(sp + 4);
    r11 = 0;
    if (r3 >= 0) {
        r12 = LD32(sp + 4);
    } else {
        r12 = LD32(sp + 4);
        r12 = -r12;
    }
    r13 = 10;
    r8 = 0xFDFF;
    r10 = 0xFC00;
    while (1) {
        r0 = LD16(r14);
        if ((r0 & r0) == 0) {
            break;
        } else {
            r2 = LD16(r14);
            r0 = LD16(58 + (sp - 48));
            r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(r4 + 4, r0);
            ST16(r4 + 16, r9);
            r0 = LD16(sp - 40);
            ST16(r4 + 18, r0);
            r0 = LD16(sp - 44);
            ST16((44 + r4), r0);
            r3 = LD16(46 + r4);
            ST16(46 + r4, (r3 & r10));
            r3 = LD16(0x060DFE14);
            r1 = LD16(46 + r4);
            ST16(46 + r4, (r1 | r3));
            r3 = LD16(42 + r4);
            ST16(42 + r4, (r3 & r8));
            SETSP((sp - 48));
            r0 = MODS(r12, r13);
            r5 = LD16(sp - 48);
            r4 = LD16(r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0605881A);
            r0 = GCALL2(0x06068A8E, r4, (r5 + r0));
            SETSP((sp - 48));
            r0 = DIVS(r12, r13);
            r12 = r0;
            r11 = r11 + 1;
            r3 = LD16(50 + (sp - 48));
            r9 = r9 - r3;
            r14 = r14 + 2;
            if (!((r12 & r12) == 0)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r2 = LD32(sp + 4);
    if (!(r2 >= 0)) {
        r1 = LD16(r14);
        if (!((r1 & r1) == 0)) {
            r2 = LD16(r14);
            r0 = LD16(58 + (sp - 48));
            r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(r4 + 4, r0);
            ST16(r4 + 16, r9);
            r0 = LD16(sp - 40);
            ST16(r4 + 18, r0);
            r0 = LD16(sp - 44);
            ST16((44 + r4), r0);
            r3 = LD16(46 + r4);
            ST16(46 + r4, (r3 & r10));
            r3 = LD16(0x060DFE14);
            r1 = LD16(46 + r4);
            ST16(46 + r4, (r1 | r3));
            r3 = LD16(42 + r4);
            ST16(42 + r4, (r3 & r8));
            r5 = LD16(sp - 48);
            r4 = LD16(r14);
            SETR(11, r11);
            SETSP((sp - 48));
            SETPR(0x06058886);
            r0 = GCALL2(0x06068A8E, r4, (r5 + 10));
            r11 = r11 + 1;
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
    return r11;
}

int f060588A0(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    ST32((sp - 24), MACL());
    r14 = LD32(sp + 4);
    r11 = 10;
    if (r14 >= 0) {
        r1 = r14;
    } else {
        r1 = -r14;
    }
    SETSP((sp - 24));
    r0 = DIVS(r1, r11);
    r13 = r0;
    r12 = 1;
    while (!((((short)r13) & ((short)r13)) == 0)) {
        POLL();
        SETSP((sp - 24));
        r0 = DIVS(((short)r13), r11);
        r13 = r0;
        r12 = r12 + 1;
    }
    if (!(r14 >= 0)) {
        r12 = r12 + 1;
    }
    r0 = LD16(sp + 2);
    r2 = LD32(sp + 12);
    ST32((sp - 28), r2);
    r3 = LD16(38 + (sp - 28));
    ST32((sp - 32), r3);
    ST32((sp - 36), r14);
    r3 = LD16(38 + (sp - 36));
    ST32((sp - 40), r3);
    SETSP((sp - 40));
    SETPR(0x06058906);
    r0 = GCALL4(0x0605876C, r4, r5, (r6 + (((((((short)r12) - 1) * r0) + 0) + (0 > ((((short)r12) - 1) * r0))) >> 1)), r7);
    SETMACL(LD32((sp - 24)));
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06058916(int r4, int r5)
{
    int r0, r3, r6, r7, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = r4;
    ST32((sp - 12), PR());
    ST32(sp - 16, r5);
    r13 = 0;
    while (1) {
        r0 = LD16(r14);
        if (!((r0 & r0) == 0)) {
            POLL();
            r3 = LD32(sp - 16);
            ST32((sp - 20), ((((short)r13) << 1) + r3));
            r0 = LD16(r14 + 8);
            ST32((sp - 24), r0);
            r0 = LD16(r14 + 6);
            r7 = r0;
            r0 = LD16(r14 + 4);
            r6 = r0;
            r0 = LD16(r14 + 2);
            r4 = LD16(r14);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06058946);
            r0 = GCALL4(0x0605895E, r4, r0, r6, r7);
            r13 = r13 + r0;
            r14 = r14 + 10;
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r13;
}

int f0605895E(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST16(sp - 20, r4);
    r13 = LD32(sp + 4);
    r1 = LD16(r13);
    if ((r1 & r1) == 0) {
        r0 = 0;
    } else {
        r2 = LD16(r13);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, r5);
        r1 = LD16(46 + r14);
        ST16(46 + r14, (r1 & 0xFC00));
        r1 = LD16(0x060DFE14);
        r2 = LD16(46 + r14);
        ST16(46 + r14, (r2 | r1));
        r0 = LD16(sp + 2);
        ST16(r14 + 4, r0);
        ST16(r14 + 16, r6);
        ST16(r14 + 18, r7);
        r1 = LD16(42 + r14);
        ST16(42 + r14, (r1 & 0xFDFF));
        r5 = LD16(sp - 20);
        ST16(48 + r14, r5);
        r4 = LD16(r13);
        SETSP((sp - 20));
        SETPR(0x060589BC);
        r0 = GCALL2(0x06068A8E, r4, (r5 & 0xFFFF));
        r0 = 1;
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060589EC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST16(sp - 20, r4);
    ST16(sp - 24, r5);
    r13 = LD32(sp + 4);
    r1 = LD16(r13);
    if ((r1 & r1) == 0) {
        r0 = 0;
    } else {
        r2 = LD16(r13);
        r3 = LD16(sp - 24);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, r3);
        r1 = LD16(46 + r14);
        ST16(46 + r14, (r1 & 0xFC00));
        r1 = LD16(0x060DFE14);
        r2 = LD16(46 + r14);
        ST16(46 + r14, (r2 | r1));
        r0 = LD16(sp + 2);
        ST16(r14 + 4, r0);
        ST16(r14 + 16, r6);
        ST16(r14 + 18, r7);
        r1 = LD16(42 + r14);
        ST16(42 + r14, (r1 | 0x200));
        r5 = LD16(sp - 24);
        SETSP((sp - 24));
        r0 = GCALL2(0x06008A6A, 8, r5);
        r0 = LD16(sp - 20);
        ST16((48 + r14), r0);
        r4 = LD16(r13);
        SETSP((sp - 24));
        SETPR(0x06058A5A);
        r0 = GCALL2(0x06068A8E, r4, (r0 & 0xFFFF));
        r0 = 1;
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06058A6C(int r4, int r5)
{
    int r0, r2, r6, r7, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    r14 = r5;
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32(sp - 16, r4);
    r13 = 0;
    while (1) {
        r2 = LD16(r14);
        if (r2 > 0) {
            POLL();
            r2 = LD32(sp - 16);
            r2 = r2 + 2;
            ST32(sp - 16, r2);
            ST32((sp - 20), (r2 - 2));
            r0 = LD16(r14 + 8);
            ST32((sp - 24), r0);
            r0 = LD16(r14 + 6);
            r7 = r0;
            r0 = LD16(r14 + 4);
            r6 = r0;
            r0 = LD16(r14 + 2);
            r4 = LD16(r14);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06058A9C);
            r0 = GCALL4(0x0605895E, r4, r0, r6, r7);
            r13 = r13 + r0;
            r14 = r14 + 10;
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r13;
}

int f06058AB4(int r4, int r5)
{
    int r0, r2, r6, r7, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    r14 = r5;
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32(sp - 16, r4);
    r13 = 0;
    while (1) {
        r2 = LD16(r14);
        if (r2 > 0) {
            POLL();
            r2 = LD32(sp - 16);
            r2 = r2 + 2;
            ST32(sp - 16, r2);
            ST32((sp - 20), (r2 - 2));
            r0 = LD16(r14 + 8);
            ST32((sp - 24), r0);
            r0 = LD16(r14 + 6);
            r7 = r0;
            r0 = LD16(r14 + 4);
            r6 = r0;
            r0 = LD16(r14 + 2);
            r4 = LD16(r14);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06058AE4);
            r0 = GCALL4(0x060589EC, r4, r0, r6, r7);
            r13 = r13 + r0;
            r14 = r14 + 10;
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r13;
}

int f06058DA6(int a, int b, int c, int d)
{
    if (LD32(0x060C0AA8) != 1)
        return 0;
    return GJUMP4(LD32(0x06002F68), a, b, c, d);
}

int f06058DBE(int a, int b, int c, int d)
{
    return GJUMP4(LD32(0x06002F3C), a, b, c, d);
}

void f06058EA0(void)
{
    int i = 0;
    int slot;

    ST8(0x060C029C, 9);
    ST8(0x060C029D, 0);
    ST32(0x060C1048, (((LD32(0x060C1048) & -12289) | 0x1000) & -16) | 2);
    ST32(0x060C1048, (((LD32(0x060C1048) & -49) | 16) & -3073) | 0x800);
    GCALL0(0x0602E384);
    ST8(0x060C0681, 3);
    ST8(0x060C0683, 3);
    ST8(0x060C0680, 0);
    ST8(0x060C0682, 3);
    ST8(0x060C18CC, GCALL0(0x06059040));
    GCALL1(0x060550D8, LDU8(0x060C18CC));
    do {
        slot = i & 0xFFFF;
        ST8(0x060C064A + slot, 0);
        i++;
        ST8(0x060C0640 + slot, 0);
    } while (AGAIN((i & 0xFFFF) < 10));
    ST8(0x060C063D, 5);
    if (LDU8(0x060C18CC) != 2) {
        i = 0;
        ST8(0x060C063C, 2);
        do {
            slot = i & 0xFFFF;
            ST8(0x060C064A + slot, LD8(0x060B6D64 + slot * 2));
            ST8(0x060C0640 + slot, ((slot + 1) << 2) | 1);
            i++;
        } while (AGAIN((i & 0xFFFF) < 2));
    } else {
        i = 0;
        ST8(0x060C063C, 4);
        do {
            slot = i & 0xFFFF;
            ST8(0x060C064A + slot, LD8(0x060B6D64 + slot));
            ST8(0x060C0640 + slot, (((i << 1) & 4) + 4) | 1);
            i += 2;
        } while (AGAIN((i & 0xFFFF) < 4));
        i = 1;
        do {
            slot = i & 0xFFFF;
            ST8(0x060C064A + slot, LD8(0x060B6D64 + slot));
            ST8(0x060C0640 + slot, (LD8(0x26006134 + slot) != 0 ? 2 : 1) | (((i << 1) & 4) + 4));
            i += 2;
        } while (AGAIN((i & 0xFFFF) < 4));
    }
    if (LD32(0x060C0AA8) != 2) {
        gaddr p;

        if (LDU8(0x060C18CC) != 2) {
            p = 0x060C0640 + 1;
        } else {
            p = 0x060C0640 + 2;
            ST8(p, (LD8(p) & 252) | 2);
            p = 0x060C0640 + 3;
        }
        ST8(p, (LD8(p) & 252) | 2);
    }
    POLL();
    GJUMP0(0x06033098);
}

int f06059040(void)
{
    if (!LD8(0x26006135))
        return 2;
    if (LD32(0x060C0AA8) != 2)
        return 1;
    return LD8(0x26006137) ? 1 : 2;
}

int f0605949A(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    ST16(sp - 20, r4);
    ST16(sp - 24, r5);
    ST16(sp - 16, r6);
    SETSP((sp - 24));
    r0 = GCALL1(0x06008A96, 1);
    ST8(0x060C18E6, 0);
    SETSP((sp - 24));
    r0 = GCALL1(0x060691DA, 1);
    ST16(0x060C18E8, r0);
    SETR(14, 0x060C18E8);
    SETSP((sp - 24));
    SETPR(0x060594C8);
    r0 = GCALL1(0x06068BDC, 0x26B);
    ST32((sp - 28), 0x060C18E8);
    r0 = LD16(sp - 16);
    ST32((sp - 32), r0);
    r0 = LD16(sp - 24);
    r7 = r0;
    r0 = LD16(sp - 20);
    SETR(14, 0x060C18E8);
    SETSP((sp - 32));
    SETPR(0x060594E2);
    r0 = GCALL4(0x0605895E, 0, 1, r0, r7);
    r2 = LD16(0x060C18E8);
    ST16(0x060C3840 + (((r2 & 0xFFFF) * 84) & 0xFFFF), -64);
    r4 = LD16(0x060C18E8);
    SETSP((sp - 32));
    r0 = GCALL1(0x0606AB32, (r4 & 0xFFFF));
    r4 = LD16(0x060C18E8);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06069546, (r4 & 0xFFFF), 6);
    return r0;
}

int f0605950C(void)
{
    int r0, r3, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060C18E6;
    r0 = LD32(0x060C0AA8);
    if (r0 == 2) {
        r0 = LD8(r14);
        r4 = LD16(0x060C18E8);
        r4 = r4 & 0xFFFF;
        if (((r0 & 255) & 96) == 0) {
            r5 = 0;
        } else {
            r5 = 0x26B;
        }
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059536);
        r0 = GCALL2(0x06068A8E, r4, r5);
    }
    r3 = LD8(r14);
    ST8(r14, (r3 + 1));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06059850(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL4(0x06058DBE, r4, r5, r6, r7);
    r5 = r0;
    if ((((short)r5) & ((short)r5)) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        r4 = 0x060B6E74;
        SETPR(LD32((sp - 4)));
        POLL();
        ST32((sp - 4), PR());
        ST32(sp - 12, r4);
        ST16(sp - 8, r5);
        SETSP((sp - 12));
        SETPR(0x06058D86);
        r0 = GCALL0(0x06039016);
        r0 = LD16(sp - 8);
        r2 = LD32(0x06002F48);
        r4 = LD32(sp - 12);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP2(r2, r4, r0);
        return r0;
    }
}

int f060599C8(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    SETSP((sp - 8));
    SETPR(0x060599D4);
    r0 = GCALL4(0x0605986A, 0x060C18EC, 52, 106, r7);
    r1 = LD16(0x060C18EA);
    SETSP((sp - 8));
    r0 = DIVS((r1 * 100), 20);
    r4 = 0x060C18EC;
    r5 = r0;
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    POLL();
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r13 = 0x258;
    ST32(sp - 24, r4);
    r4 = r5 & 0xFFFF;
    SETSP((sp - 24));
    r0 = DIVS(r4, 0x258);
    r12 = r0;
    SETSP((sp - 24));
    r0 = MODS(r4, 0x258);
    r4 = 9;
    r14 = r0;
    if (r12 > 9) {
        r12 = r4;
    }
    if (r14 == 0x226) {
        SETSP((sp - 24));
        r0 = GCALL1(0x0600996A, 6);
    }
    r4 = LD32(sp - 24);
    r4 = LD16(r4);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0605992A);
    r0 = GCALL2(0x06068A8E, r4, (0x281 + r12));
    r5 = LD32(sp - 24);
    r2 = LD16(r5);
    r14 = r13 - r14;
    r5 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    if (r14 >= 250) {
        r4 = 0x400;
    } else {
        r4 = (((r14 << 1) + r14) + 0x100) & 0xFFFE;
    }
    ST16(68 + r5, r4);
    ST16(70 + r5, r4);
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 70;
}

int f060599EE(void)
{
    int r0, r1, r2, r4, r5, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    r1 = LD16(0x060C18EA);
    SETSP((sp - 8));
    r0 = DIVS((r1 * 100), 20);
    r5 = r0;
    r4 = 0x060C18EC;
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    POLL();
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r13 = 0x258;
    ST32(sp - 24, r4);
    r4 = r5 & 0xFFFF;
    SETSP((sp - 24));
    r0 = DIVS(r4, 0x258);
    r12 = r0;
    SETSP((sp - 24));
    r0 = MODS(r4, 0x258);
    r4 = 9;
    r14 = r0;
    if (r12 > 9) {
        r12 = r4;
    }
    if (r14 == 0x226) {
        SETSP((sp - 24));
        r0 = GCALL1(0x0600996A, 6);
    }
    r4 = LD32(sp - 24);
    r4 = LD16(r4);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0605992A);
    r0 = GCALL2(0x06068A8E, r4, (0x281 + r12));
    r5 = LD32(sp - 24);
    r2 = LD16(r5);
    r14 = r13 - r14;
    r5 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    if (r14 >= 250) {
        r4 = 0x400;
    } else {
        r4 = (((r14 << 1) + r14) + 0x100) & 0xFFFE;
    }
    ST16(68 + r5, r4);
    ST16(70 + r5, r4);
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 70;
}

int f06059A0C(void)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060C18EA;
    r3 = LD16(0x060C18EA);
    if (r3 > 0) {
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059A1C);
        r0 = GCALL0(0x060599EE);
        r2 = LD16(r14);
        ST16(r14, (r2 - 1));
    }
    r0 = LD16(r14);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06059A32(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r0 = LD32(0x060C0AA8);
    r14 = 0;
    if (r0 == 0) {
        SETSP((sp - 8));
        r0 = GCALL0(0x0602B9EC);
        if (!((r0 & 0xE00) == 0)) {
            r14 = 1;
        }
    } else {
        if (r0 == 1) {
            SETSP((sp - 8));
            SETPR(0x06059A68);
            r0 = GCALL4(0x0605A124, 0, 0, r6, r7);
            r14 = r0;
        } else {
            if (r0 == 2) {
                SETSP((sp - 8));
                SETPR(0x06059A60);
                r0 = GCALL0(0x06059A72);
                r14 = r0;
            }
        }
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r14;
}

int f06059A72(void)
{
    int r0, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060C18E4;
    r4 = LD16(0x060C18E4);
    if (!((r4 & 0xFFFF) == 0xFFFF)) {
        if (!(((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0)) {
            r3 = LD16(r14);
            ST16(r14, (r3 - 1));
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return 0;
        } else {
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return 1;
        }
    } else {
        SETSP((sp - 8));
        r0 = GCALL0(0x06059D9C);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059A8A);
        r0 = GCALL0(0x06059CC8);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059A8E);
        r0 = GCALL0(0x06059A0C);
        if ((((short)r0) & ((short)r0)) == 0) {
            SETR(14, r14);
            SETSP((sp - 8));
            SETPR(0x06059AA2);
            r0 = GCALL0(0x06059F32);
            ST16(r14, 120);
        } else {
            SETSP((sp - 8));
            r0 = GCALL0(0x06059EAC);
            if (!(((r0 & 255) & (r0 & 255)) == 0)) {
                SETR(14, r14);
                SETSP((sp - 8));
                SETPR(0x06059AA2);
                r0 = GCALL0(0x06059F32);
                ST16(r14, 120);
            }
        }
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return 0;
    }
}

void f06059AE8(void)
{
    int mode = LD32(0x060C0AA8);

    if (mode == 1) {
        GJUMP1(0x06038268, 0x060C18CE);
    } else if (mode == 2) {
        GCALL1(0x06038268, 0x060C18CE);
        POLL();
        GJUMP1(0x06038268, 0x060C18EC);
    }
}

int f06059B70(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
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
    r0 = GCALL1(0x06008A96, 0);
    r8 = 235;
    r9 = 2;
    r14 = 0x06068BDC;
    r12 = 0;
    r10 = 236;
    r13 = 0;
    do {
        r11 = r13;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06059B9E);
        r0 = GCALL1(r14, (232 + r13));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06059BA4);
        r0 = GCALL1(r14, (r11 + r8));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06059BAA);
        r0 = GCALL1(r14, (r11 + r10));
        r12 = r12 + 1;
        r13 = r13 + 34;
    } while (AGAIN(!(((short)r12) >= r9)));
    SETSP((sp - 32));
    r0 = GCALL2(0x06008ECA, 4, 0x310);
    SETR(14, 0x06008ECA);
    SETSP((sp - 32));
    SETPR(0x06059BC2);
    r0 = GCALL2(0x06008ECA, 5, 0x320);
    SETSP((sp - 32));
    r0 = GCALL1(0x06008A96, 1);
    ST16(0x060DFE14, 0x330);
    SETSP((sp - 32));
    SETPR(0x06059BD2);
    r0 = GCALL2(0x06008ECA, 83, 0x330);
    SETSP((sp - 32));
    r0 = GCALL1(0x06008A96, 1);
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
    r0 = GJUMP2(0x06068BA4, 0x27E, 0x28A);
    return r0;
}

void f06059BF2(void)
{
    ST8(0x060C18E3, 1);
    ST8(0x060C18E2, 1);
    ST16(0x060C18EA, 0x4AF);
    ST16(0x060C18E4, 0xFFFF);
}

int f06059C0A(int r4, int r5, int r6, int r7)
{
    int r0, r2, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    ST32((sp - 32), MACL());
    SETSP((sp - 32));
    r0 = GCALL4(0x060381EA, 9, 0x060C18CE, r6, r7);
    ST16(0x060DFE14, 0x330);
    SETSP((sp - 32));
    r0 = GCALL1(0x06008A96, 1);
    SETR(13, 0x060C18CE);
    SETSP((sp - 32));
    SETPR(0x06059C38);
    r0 = GCALL2(0x06058A6C, 0x060C18CE, 0x060B6E9C);
    r9 = 0x0606AAC8;
    r12 = 0;
    r10 = 0x060C381C;
    r14 = 0x060C18D0;
    r11 = 0x060C18D8;
    do {
        r2 = LD16(r14);
        r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r10;
        SETSP((sp - 32));
        r0 = GCALL2(r9, r13, 3);
        r14 = r14 + 2;
        ST16(70 + r13, r12);
        r0 = 68;
        ST16(68 + r13, r12);
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r11)));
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

int f06059CC8(void)
{
    int r0, r2, r4, r5, r6, r7, r8, r9, r10, r11, r12, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    r14 = 0;
    ST32((sp - 8), R(12));
    ST32((sp - 12), R(11));
    r12 = 0x060DFE14;
    ST32((sp - 16), R(10));
    ST32((sp - 20), R(9));
    ST32((sp - 24), R(8));
    ST32((sp - 28), PR());
    r8 = 236;
    ST32(sp - 36, 0x060C18DE);
    ST32(sp - 32, 0x060C18DC);
    r10 = 0x1F1;
    r9 = 216;
    do {
        if ((((short)r14) & ((short)r14)) == 0) {
            r6 = 92;
            ST16(r12, 0x310);
            r4 = LD8(0x060C18E2);
            r11 = LD32(sp - 32);
        } else {
            ST16(r12, 0x320);
            r11 = LD32(sp - 36);
            r6 = 172;
            r4 = LD8(0x060C18E3);
        }
        r2 = r4 & 255;
        r5 = r14;
        if ((15 & r2) == 0) {
            r7 = 192;
        } else {
            r7 = r9;
        }
        r5 = (((r5 << 2) << 2) + r14) << 1;
        r0 = r2;
        if (r0 == 128) {
            r4 = 235;
            r4 = r4 + r5;
        } else {
            if (r0 == 129) {
                r4 = r5 + r8;
            } else {
                r4 = 232;
                r4 = r4 + r5;
            }
        }
        ST32((sp - 40), r11);
        ST32((sp - 44), r10);
        SETR(8, r8);
        SETR(9, r9);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x06059D56);
        r0 = GCALL4(0x0605895E, r4, 0, r6, r7);
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) >= 2)));
    SETPR(LD32((sp - 28)));
    SETR(8, LD32((sp - 24)));
    SETR(9, LD32((sp - 20)));
    SETR(10, LD32((sp - 16)));
    SETR(11, LD32((sp - 12)));
    SETR(12, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06059D9C(void)
{
    int keys;

    if (!(LDU8(0x060C18E2) & 128)) {
        keys = GCALL1(0x06059E62, 0);
        if (keys & 0x1000)
            ST8(0x060C18E2, LD8(0x060C18E2) & 240);
        if (keys & 0x2000)
            ST8(0x060C18E2, LD8(0x060C18E2) | 1);
        if (keys & 0x1000)
            GCALL1(0x0600996A, 4);
        else if (keys & 0x2000)
            GCALL1(0x0600996A, 4);
        if (keys & 0xE00) {
            GCALL1(0x0600996A, 5);
            ST8(0x060C18E2, LD8(0x060C18E2) | 128);
            GCALL2(0x06059EDE, 0, LD8(0x060C18E2));
        }
    }
    if (LDU8(0x060C18E3) & 128)
        return;
    keys = GCALL1(0x06059E62, 1);
    if (keys & 0x1000)
        ST8(0x060C18E3, LD8(0x060C18E3) & 240);
    if (keys & 0x2000)
        ST8(0x060C18E3, LD8(0x060C18E3) | 1);
    if (keys & 0x1000)
        GCALL1(0x0600996A, 4);
    else if (keys & 0x2000)
        GCALL1(0x0600996A, 4);
    if ((keys & 0xE00) == 0)
        return;
    GCALL1(0x0600996A, 5);
    ST8(0x060C18E3, LD8(0x060C18E3) | 128);
    GJUMP2(0x06059EDE, 1, LD8(0x060C18E3));
}

unsigned short f06059E62(unsigned char n)
{
    if (LD32(0x060C0AA8) == 2 || n == 0)
        return LDU16(0x260060B0 + n * 4);
    return 0x1E00;
}

int f06059EAC(void)
{
    unsigned char a = LD8(0x060C18E2);
    unsigned char b = LD8(0x060C18E3);

    return a == 129 || b == 129 || (a == 128 && b == 128);
}

int f06059EDE(unsigned char a, unsigned char b)
{
    int obj = OBJ(LDU16(0x060C18CE + (a * 2 + (b & 15) + 1) * 2));

    ST16(obj + 70, 0x100);
    ST16(obj + 68, 0x100);
    return 68;
}

int f06059F0E(void)
{
    return (LD8(0x060C18E2) & 255) == 128 && (LD8(0x060C18E3) & 255) == 128;
}

int f06059F32(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r13 = 0x060C18CE;
    r14 = 0x06068A8E;
    SETSP((sp - 12));
    r0 = GCALL0(0x06059F0E);
    if (((r0 & 255) & (r0 & 255)) == 0) {
        r0 = LD16(r13 + 14);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06059F62);
        r0 = GCALL4(r14, r0, 236, r6, r7);
        r0 = LD16(r13 + 16);
        SETSP((sp - 12));
        SETPR(0x06059F6A);
        r0 = GCALL2(r14, r0, 0x10E);
        r0 = LD8(0x060C18E2);
        if (((r0 & 255) & 128) == 0) {
            SETSP((sp - 12));
            r0 = GCALL2(0x06059EDE, 0, 129);
        }
        r0 = LD8(0x060C18E3);
        r0 = r0 & 255;
        if (!((r0 & 128) == 0)) {
            SETPR(LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        } else {
            SETPR(LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            UNFRAME(sp);
            SETSP(sp);
            r0 = GJUMP2(0x06059EDE, 1, 129);
            return r0;
        }
    } else {
        r0 = LD16(r13 + 14);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06059F4E);
        r0 = GCALL4(r14, r0, 235, r6, r7);
        r0 = LD16(r13 + 16);
        SETSP((sp - 12));
        SETPR(0x06059F56);
        r0 = GCALL2(r14, r0, 0x10D);
        SETPR(LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    }
}

int f06059F98(int a, int b, int c, int d)
{
    return DIVS(0xE0F + GCALL4(0x06058DA6, a, b, c, d), 0xE10);
}

int f0605A09E(int r4)
{
    int r0, r2, r5, r6;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    r5 = r4 & 255;
    ST32((sp - 4), PR());
    r2 = 15;
    if ((128 & r5) == 0) {
        r4 = 0x2CE;
    } else {
        r4 = 0x2CF;
    }
    if ((r5 & r2) == 0) {
        r6 = 176;
    } else {
        r6 = 96;
    }
    ST32((sp - 8), 0x060C18CE);
    ST32((sp - 12), 0x1F1);
    SETSP((sp - 12));
    SETPR(0x0605A0CC);
    r0 = GCALL4(0x0605895E, r4, 1, r6, 192);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0605A124(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    r8 = 0x060C18CE;
    r9 = 128;
    r10 = 0x06038392;
    r14 = 0x060C18E4;
    r4 = LD16(0x060C18E4);
    r11 = 0;
    if (!((r4 & 0xFFFF) >= 0x8000)) {
        r3 = LD16(r14);
        if (((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0) {
            r11 = 1;
        }
        ST16(r14, (r3 - 1));
        r2 = LD16(r14);
        r14 = ((r2 & 0xFFFF) << 2) << 1;
        if (!((unsigned)r14 >= (unsigned)r9)) {
            SETR(11, r11);
            SETSP((sp - 36));
            SETPR(0x0605A240);
            r0 = GCALL4(r10, (r9 - r14), r8, r6, r7);
        }
    } else {
        r4 = 0;
        SETSP((sp - 36));
        r0 = GCALL1(0x06059E62, 0);
        r12 = r0;
        r13 = 0x060C18E2;
        ST32(sp - 36, (0xE00 & r12));
        r2 = LD16(r14);
        if ((r2 & 0xFFFF) == 0x8000) {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x0605A194);
            r0 = GCALL4(r10, 0, r8, r6, r7);
            r10 = 0x0600996A;
            r4 = LD8(r13);
            r4 = r4 & 255;
            if (!((r4 & r4) == 0)) {
                if (r4 == 1) {
                    if (!((r12 & 0x8000) == 0)) {
                        ST8(r13, 0);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 36));
                        SETPR(0x0605A1C4);
                        r0 = GCALL4(r10, 4, r5, r6, r7);
                    }
                }
            } else {
                if ((0x4000 & r12) == 0) {
                    if (r4 == 1) {
                        if (!((r12 & 0x8000) == 0)) {
                            ST8(r13, 0);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 36));
                            SETPR(0x0605A1C4);
                            r0 = GCALL4(r10, 4, r5, r6, r7);
                        }
                    }
                } else {
                    ST8(r13, 1);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 36));
                    SETPR(0x0605A1AC);
                    r0 = GCALL4(r10, 4, r5, r6, r7);
                }
            }
            r0 = LD32(sp - 36);
            if (!((r0 & r0) == 0)) {
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0605A1D0);
                r0 = GCALL4(r10, 5, r5, r6, r7);
                r0 = LD8(r13);
                r0 = r0 | 128;
                ST8(r13, r0);
                ST8(0x060C18E3, r0);
                ST16(r14, 120);
            }
        } else {
            r0 = LD16(r14);
            ST16(r14, (r0 - 1));
            r12 = LD16(r14);
            r12 = (((r12 & 0xFFFF) + -32768) << 2) << 1;
            if ((unsigned)r12 >= (unsigned)r9) {
                r0 = LD32(sp - 36);
                if (!((r0 & r0) == 0)) {
                    ST16(r14, 0x8010);
                }
            } else {
                SETR(11, r11);
                SETR(13, r13);
                SETSP((sp - 36));
                SETPR(0x0605A17E);
                r0 = GCALL4(r10, r12, r8, r6, r7);
            }
        }
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 36));
        SETPR(0x0605A1E2);
        r0 = GCALL4(0x0605A024, r4, r5, r6, r7);
        r4 = LD8(r13);
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x0605A1E6);
        r0 = GCALL1(0x0605A09E, r4);
    }
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r11;
}

void f0605A390(void)
{
    if (LD32(0x060C1048) & 0x00100000)
        spawn(10, 1, 11, 0x02000000);
    if (LD32(0x060C1048) & 0x00200000)
        spawn(10, 2, 12, 0x02000000);
    if (!(LD32(0x060C1048) & 0x00100000))
        spawn(10, 2, 12, 0x00100000);
    if (LD32(0x060C1048) & 0x00400000)
        spawn(10, 3, 13, 0x02000000);
    GCALL0(0x0605A4E4);
    if ((LD32(0x060C1048) & 0x3000) == 0x1000)
        spawn(11, 1, 255, 0x02000000);
    if ((LD32(0x060C1048) & 0x3000) == 0x2000)
        spawn(11, 2, 255, 0x02000000);
    if (LD32(0x060C1048) & 0x00200000)
        GCALL2(0x060359B0, 12, 0x02000000);
    if ((LD32(0x060C1048) & 0xC00) == 0x400)
        spawn(13, 1, 255, 0x02000000);
    if ((LD32(0x060C1048) & 0xC00) == 0x800)
        spawn(13, 2, 255, 0x02000000);
    ST32(0x060C1234, LD32(0x060C1238));
}

void f0605A4E4(void)
{
    int flags = (LD32(0x060C1048) & 0x3000) == 0x1000 ? 0x00100000 : 0x00200000;
    int kind = 9;

    do {
        spawn(12, kind, 255, flags);
        kind++;
    } while (AGAIN(kind < 11));
}

void f0605A556(short flag)
{
    unsigned int bits = LD32(0x060C1238);
    int i = 0;

    ST32(0x060C1234, bits);
    bits &= (LD32(0x060C1048) & 0x3000) == 0x2000 ? 0xFFFFF : 0xFFFF;
    do {
        ST8(0x060C0640 + i, (LD8(0x060C0640 + i) & 0xFC) | (bits & 3));
        bits >>= 2;
    } while (AGAIN(++i < 10));
    if (flag)
        ST32(0x060C1048, LD32(0x060C1048) | 0x10000);
}

void f0605A5E8(unsigned char on)
{
    gaddr mode = 0x060C1048;
    int kind, used, i;

    if (!on)
        return;
    ST32(mode, LD32(mode) | 0x00100000);
    GCALL2(0x06035DC4, GCALL3(0x0603666E, 10, 2, 12), 0x00200000);
    kind = LD8(0x060EC47B + (short)((LD8(0x060C122C) & 255) * 24)) & 255;
    if (kind == 1) {
        ST32(mode, (LD32(mode) & -12289) | 0x1000);
    } else if (kind == 2) {
        ST32(mode, (LD32(mode) & -12289) | 0x2000);
        ST8(0x060C0682, LD8(0x060C0682) & 239);
        ST8(0x060C18FA, LD8(0x060C18FA) & 239);
    }
    if ((LD32(mode) & 0x30) == 0x20) {
        if ((LD32(mode) & 0x3000) != 0x1000) {
            used = LD8(0x060C1904) & 255;
        } else {
            used = 0;
            i = 0;
            do {
                used += LD8(0x060C18FC + i) & 255;
                i++;
            } while (AGAIN(i < 8));
        }
        if (used & 0xFFFF)
            ST32(mode, LD32(mode) | 0x01000000);
        else
            ST32(mode, LD32(mode) & 0xFEFFFFFF);
        if (LD32(mode) & 0x01000000) {
            i = 0;
            if ((LD32(mode) & 0x3000) != 0x1000) {
                do {
                    ST8(0x060E1C4E + i, 0);
                    i++;
                } while (AGAIN(i < 8));
            } else {
                do {
                    ST8(0x060E1C4E + i, LD8(0x060C18FC + i));
                    i++;
                } while (AGAIN(i < 8));
            }
            ST8(0x060C18FB, used);
            ST8(0x060C0683, used);
        }
    }
    GCALL0(0x0605A4E4);
    if (GCALL0(0x06033380) != 0) {
        GCALL2(0x06035E18, GCALL3(0x0603666E, 10, 2, 12), 0);
        GCALL2(0x060359B0, 12, 0);
        ST32(mode, LD32(mode) & 0xFFFBFFFF);
        ST32(mode, LD32(mode) & 0xFFF7FFFF);
        ST32(mode, LD32(mode) & 0xFFDFFFFF & 0xFFFEFFFF);
    }
}

void f0605A798(unsigned char on)
{
    if (!on) {
        ST32(0x060C1234, LD32(0x060C1238));
        return;
    }
    ST32(0x060C1048, LD32(0x060C1048) | 0x00200000);
    GCALL2(0x06035DC4, GCALL3(0x0603666E, 1, 3, 40), 0x00200000);
    if (GCALL0(0x06033380) != 0) {
        GCALL2(0x06035DC4, GCALL3(0x0603666E, 1, 3, 40), 0);
        GCALL2(0x06035E18, GCALL3(0x0603666E, 1, 4, 50), 0);
        ST32(0x060C1048, LD32(0x060C1048) & 0xFFF7FFFF);
        ST32(0x060C1048, LD32(0x060C1048) & 0xFFFBFFFF);
    }
    ST32(0x060C1238, LD32(0x060C1234));
}

void f0605A85C(unsigned char on)
{
    int kind = LDU16(POINTS + 2 + (short)(LDU8(0x060C122C) * 24)) & 255;
    int flags;
    int slot;
    int mode;

    if (on == 0)
        return;
    ST32(0x060C1048, LD32(0x060C1048) | 0x00400000);
    if (kind == 1) {
        ST32(0x060C1048, LD32(0x060C1048) & 0xFFFFF3FF);
        ST32(0x060C1048, LD32(0x060C1048) | 0x400);
        GCALL2(0x06035DC4, GCALL3(0x0603666E, 1, 4, 50), 0x00100000);
    } else if (kind == 2) {
        flags = (LD32(0x060C1048) & 0xFFFFF3FF) | 0x800;
        ST32(0x060C1048, flags);
        slot = GCALL3(0x0603666E, 1, 4, 50);
        mode = (flags & 0x00040000) ? 0x00200000 : 0x00100000;
        GCALL2(0x06035DC4, slot, mode);
    }
}

void f0605A8F4(void)
{
    int kind = 255;
    int arg = 255;
    int slot;
    int packed;
    int bits;
    int count = 0;
    int shift;
    int field;
    int free_;
    int next;

    if (LDU8(0x060C122C) < 30) {
        kind = LD16(POINTS + (short)(LDU8(0x060C122C) * 24));
        arg = LD16(POINTS + (short)(LDU8(0x060C122C) * 24) + 2);
    }
    if ((kind & 255) != 12)
        return;
    slot = (arg & 255) - 1;
    packed = LD32(0x060C1234);
    bits = packed & ((LD32(0x060C1048) & 0x3000) == 0x1000 ? 0xFFFF : 0x000FFFFF);
    while (bits != 0) {
        POLL();
        if (bits & 3)
            count++;
        bits = (unsigned int)bits >> 2;
    }
    shift = slot << 1;
    field = SHR(packed, shift) & 3;
    free_ = LD8(0x26006134 + slot) == 0;
    next = field;
    if (field == 0) {
        if (!(LDU16(0x260060B0) & 0x4000)) {
            if (LDU16(0x260060B0) & 0x8000)
                next = free_ ? 1 : 2;
        } else {
            next = 2;
        }
    } else if (field == 1) {
        if (!(LDU16(0x260060B0) & 0x4000)) {
            if (LDU16(0x260060B0) & 0x8000)
                next = 2;
        } else {
            next = (unsigned int)count > 2 ? 0 : 2;
        }
    } else if (field == 2) {
        if (!(LDU16(0x260060B0) & 0x4000)) {
            if (LDU16(0x260060B0) & 0x8000) {
                if ((unsigned int)count > 2)
                    next = 0;
                else if (free_)
                    next = 1;
            }
        } else if (!free_) {
            if ((unsigned int)count > 2)
                next = 0;
        } else {
            next = 1;
        }
    }
    next = SHL(next, shift);
    packed = (packed & ~SHL(3, shift)) | next;
    ST32(0x060C1234, packed);
    ST8(0x060C1243, count >= 2 ? 0 : 3);
}

int f0605AB70(void)
{
    int r0, r2, r3, r4, r5, r13;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r13 = LD32(0x060C1658);
    SETSP((sp - 20));
    r0 = GCALL1(0x060691DA, 0x1EB);
    ST16(r13 + 10, r0);
    r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r13, 1);
    r0 = LD32(0x060C1658);
    r0 = LD8(r0);
    ST16(r13 + 16, ((r0 << 2) << 1));
    r0 = LD32(0x060C1658);
    r0 = LD8(r0 + 1);
    ST16(r13 + 18, ((r0 << 2) << 1));
    SETSP((sp - 20));
    r0 = GCALL2(0x0606950C, r13, 2);
    r2 = LD16(40 + r13);
    ST16(40 + r13, (r2 | 0x400));
    r4 = LD32(0x060C165C);
    r0 = LD16(r4 + 2);
    r4 = r0;
    r0 = LD32(0x060C1234);
    SETSP((sp - 20));
    r0 = SHR(r0, (((short)(r4 - 1)) << 1));
    ST16(sp - 20, (r0 & 3));
    r5 = LD16(sp - 20);
    r4 = LD32(0x060C1658);
    r5 = LD16(0x060B6F80 + (r5 << 1));
    r0 = LD16(r4 + 10);
    SETR(14, 0x060C1658);
    SETSP((sp - 20));
    SETPR(0x0605ABEA);
    r0 = GCALL2(0x06068A8E, r0, r5);
    r3 = LD32(0x060C1658);
    ST32(r3 + 20, 0x0605ABFC);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605ABFC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    r4 = LD32(0x060C165C);
    r0 = LD16(r4 + 2);
    r4 = r0 - 1;
    r0 = LD32(0x060C1234);
    SETSP((sp - 8));
    r0 = SHR(r0, (((short)r4) << 1));
    ST16(sp - 8, (r0 & 3));
    r5 = LD16(sp - 8);
    r5 = LD16(0x060B6F80 + (r5 << 1));
    r4 = LD32(0x060C1658);
    r0 = LD16(r4 + 10);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, r0, r5);
    return r0;
}

int f0605AC32(void)
{
    int r0, r2, r3, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = LD32(0x060C1658);
    SETSP((sp - 16));
    r0 = GCALL1(0x060691DA, 0x1EC);
    ST16(r14 + 10, r0);
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    r0 = LD32(0x060C1658);
    r0 = LD8(r0);
    ST16(r14 + 16, ((r0 << 2) << 1));
    r0 = LD32(0x060C1658);
    r0 = LD8(r0 + 1);
    ST16(r14 + 18, ((r0 << 2) << 1));
    ST16(44 + r14, 1);
    SETSP((sp - 16));
    r0 = GCALL2(0x0606950C, r14, 2);
    r2 = LD16(40 + r14);
    ST16(40 + r14, (r2 | 0x400));
    r5 = LD16(0x060B6F86);
    r4 = LD32(0x060C1658);
    r0 = LD16(r4 + 10);
    SETR(13, 0x060C1658);
    SETSP((sp - 16));
    SETPR(0x0605AC90);
    r0 = GCALL2(0x06068A8E, r0, r5);
    r3 = LD32(0x060C1658);
    ST32(r3 + 20, 0x06038174);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0605AD30(void)
{
    int k;
    int h;
    gaddr rec;

    if (!(LD32(0x060C1048) & 0x01000000)) {
        if ((LD32(0x060C1048) & 0x3000) != 0x1000) {
            ST8(0x060C18FC + 8, 0);
        } else {
            gaddr p = 0x060C18FC;
            gaddr q = 0x060E1C4E;

            do {
                ST8(p, 0);
                ST8(q, 0);
                p++;
                q++;
            } while (AGAIN(p < 0x060C18FC + 8));
        }
        ST8(0x060C0683, 0);
        ST8(0x060C18FB, 0);
    }
    k = 0;
    do {
        ST8(0x060C1905 + k, LD8(0x060C18FC + k));
        k++;
    } while (AGAIN(0x060C1905 + k < 0x060C190E));
    if ((LD32(0x060C1048) & 0x3000) != 0x1000) {
        GCALL1(0x06035D64, 0x060B6FEC);
        GCALL0(0x0605B1FA);
        ST32(0x060C1650, 0x0605B032);
    } else {
        GCALL1(0x06035D64, 0x060B6F8C);
        k = 0;
        do {
            h = GCALL7(0x06035CDA, 21, k + 1, 255, k >= 4 ? 24 : 11, MODS(k, 4) * 3 + 10, 0x0605AF02, 0x060C1905) & 0xFFFF;
            rec = POINTS + (short)(h * 24);
            k++;
            ST32(rec + 12, LD32(rec + 12) | 0x00080000);
        } while (AGAIN(k < 8));
        GCALL0(0x0605B14C);
        ST32(0x060C1650, 0x0605AFD8);
    }
}

void f0605AE92(void)
{
    if (!(LD32(0x060C1048) & 0x01000000))
        return;
    spawn(20, 1, 21, 0x02000000);
    GCALL2(0x060359B0, 21, 0x02000000);
    spawn(20, 1, 22, 0x02000000);
    GJUMP2(0x060359B0, 22, 0x02000000);
}

void f0605AEE8(short flag)
{
    ST32(0x060C1650, 0);
    if (flag)
        ST32(0x060C1048, LD32(0x060C1048) | 0x01000000);
}

int f0605AF02(unsigned char mode)
{
    int i = 0;

    if (!mode) {
        do {
            ST8(0x060C1905 + i, LD8(0x060C18FC + i));
        } while (AGAIN(++i < 8));
        return 0x060C18FC;
    }
    ST8(0x060C0683, 0);
    do {
        int v = LD8(0x060C1905 + i);

        ST8(0x060C18FC + i, v);
        ST8(0x060E1C4E + i, v);
        ST8(0x060C0683, LD8(0x060C0683) + v);
    } while (AGAIN(++i < 8));
    return 0x060C1905;
}

void f0605AF60(unsigned char mode)
{
    int i;

    if (!mode) {
        ST8(0x060C190D, LD8(0x060C1904));
        return;
    }
    i = 0;
    do {
        ST8(0x060E1C4E + i, 0);
    } while (AGAIN(++i < 8));
    ST8(0x060C1904, LD8(0x060C190D));
    ST8(0x060C0683, LD8(0x060C190D));
}

int f0605AFD8(void)
{
    int idx = LDU8(0x060C122C);
    gaddr rec = POINTS + (short)(idx * 24);
    int tag = 255;
    int result;

    if (idx < 30)
        tag = LD16(rec);
    result = tag & 255;
    if (result != 21) {
        ST8(0x060C1243, 0);
        return result;
    }
    result = GCALL1(0x0605B094, LD16(rec + 2) + 255);
    ST8(0x060C1243, (result & 0xFFFF) == 0 ? 3 : 0);
    return result;
}

int f0605B032(void)
{
    int idx = LDU8(0x060C122C);
    gaddr rec = POINTS + (short)(idx * 24);
    int tag = 255;
    int result;

    if (idx < 30)
        tag = LD16(rec);
    if ((tag & 255) != 22) {
        ST8(0x060C1243, 0);
        return tag & 255;
    }
    result = GCALL0(0x0605B0F8) & 0xFFFF;
    ST8(0x060C1243, result == 0 ? 3 : 0);
    return result;
}

/* Without a pad bit the game's step is the loop's end pointer, which fails both range checks as 0 would. */
int f0605B094(unsigned char slot)
{
    unsigned short pad = LDU16(PAD_SHADOW);
    int left = 100;
    int step = 0;
    int i = 0;

    do {
        left -= (unsigned char)LD8(0x060C1905 + i);
    } while (AGAIN(++i < 8));
    if (pad & 0x8000)
        step = 1;
    if (pad & 0x4000)
        step = -1;
    if (step > 0 && left - step >= 0)
        ST8(0x060C1905 + slot, LD8(0x060C1905 + slot) + step);
    if (step < 0 && (unsigned char)LD8(0x060C1905 + slot) + step >= 0)
        ST8(0x060C1905 + slot, LD8(0x060C1905 + slot) + step);
    return 100 - left;
}

unsigned char f0605B0F8(void)
{
    unsigned short pad = LDU16(PAD_SHADOW);
    int value = (unsigned char)LD8(0x060C190D);
    int step = 0;

    if (pad & 0x8000)
        step = 1;
    if (pad & 0x4000)
        step = -1;
    if (step > 0 && 100 - step - value >= 0)
        value += step;
    if (step < 0 && step + value >= 0)
        value += step;
    ST8(0x060C190D, value);
    return value;
}

void f0605B14C(void)
{
    int k = 0;

    if ((short)GCALL5(0x06037D02, -1, 0x0605B240, 20, 2, 255) >= 0) {
        SET(Fall, FALL_PTR, col, LD8(LD32(0x060C165C) + 20) + 3);
        SET(Fall, FALL_PTR, row, LD8(LD32(0x060C165C) + 21));
        SET(Fall, FALL_PTR, y, 0);
        ST16(LD32(0x060C1658) + 6, 0);
    }
    do {
        if ((short)GCALL5(0x06037D02, -1, 0x0605B240, 21, k + 1, 255) >= 0) {
            SET(Fall, FALL_PTR, col, LD8(LD32(0x060C165C) + 20) + 6);
            SET(Fall, FALL_PTR, row, LD8(LD32(0x060C165C) + 21));
            SET(Fall, FALL_PTR, y, k + 1);
            ST16(LD32(0x060C1658) + 6, 4);
        }
        k++;
    } while (AGAIN((short)k < 8));
}

int f0605B1FA(void)
{
    int result = (short)GCALL5(0x06037D02, -1, 0x0605B240, 22, 1, 255);

    if (result >= 0) {
        SET(Fall, FALL_PTR, col, LD8(LD32(0x060C165C) + 20) + 3);
        SET(Fall, FALL_PTR, row, LD8(LD32(0x060C165C) + 21));
        SET(Fall, FALL_PTR, y, 9);
        ST16(LD32(0x060C1658) + 6, 0);
        result = 0;
    }
    return result;
}

int f0605B240(void)
{
    int result = GCALL1(0x06038004, LD16(LD32(0x060C1658) + 6));

    SET(Fall, FALL_PTR, fn, 0x0605B25A);
    return result;
}

int f0605B25A(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    r4 = 0;
    r7 = 8;
    ST32((sp - 4), R(14));
    r5 = 0;
    ST32(sp - 8, 0x060C1905);
    r6 = 0x060C1905;
    if (!(0 >= 8)) {
        do {
            r5 = r5 + 1;
            r3 = LD8(r6);
            r4 = r4 + (r3 & 255);
            r6 = r6 + 1;
        } while (AGAIN(!((r5 & 0xFFFF) >= r7)));
    }
    r14 = LD32(0x060C1658);
    r0 = LD16(r14 + 4);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r14 + 4);
        r3 = LD32(sp - 8);
        r4 = LD8(((r0 - 1) + r3));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP4(0x060380A8, (r4 & 255), 0, r6, r7);
        return r0;
    } else {
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP4(0x060380A8, r4, 0, r6, r7);
        return r0;
    }
}

void f0605B326(void)
{
    int link = 3;
    int row = 2;
    gaddr p;

    GCALL1(0x06035D64, 0x060B704C);
    if ((LD32(0x060C1048) & 48) == 16) {
        p = POINTS + (short)((unsigned short)GCALL6(0x06035CDA, 31, 1, 255, 20, 3, 0x0605B570) * 24);
        ST32(p + 12, LD32(p + 12) | 0x80000);
        link = 5;
    }
    do {
        p = POINTS + (short)((unsigned short)GCALL6(0x06035CDA, 31, row, 255, 20, link, 0x0605B570) * 24);
        ST32(p + 12, LD32(p + 12) | 0x80000);
        row++;
        link += 2;
    } while (AGAIN(row < 8));
    GCALL0(0x0605B7A6);
    if ((LD32(0x060C1048) & 48) == 16) {
        if (!(LD32(0x060C1048) & 0x02000000)) {
            ST8(0x060C0683, 3);
            ST8(0x060C18FB, 3);
        } else {
            ST8(0x060C18FB, LD8(0x060C0683));
        }
    }
    ST8(0x060C18FA, LD8(0x060C0682));
    ST8(0x060C18F9, LD8(0x060C0681));
    ST8(0x060C18F8, LD8(0x060C0680));
    ST32(0x060C1650, 0x0605B614);
}

void f0605B458(void)
{
    if (LD32(0x060C1048) & 0x02000000) {
        spawn(30, 1, 31, 0x02000000);
        GCALL2(0x060359B0, 31, 0x02000000);
    }
    if (LD32(0x060C1048) & 0x04000000) {
        spawn(30, 2, 32, 0x02000000);
        GCALL2(0x060359B0, 32, 0x02000000);
    }
    if ((LD32(0x060C1048) & 0xC00) == 0x800) {
        spawn(31, 7, 255, 0x00100000);
        ST8(0x060C0682, LD8(0x060C0682) & 247);
        ST8(0x060C18FA, LD8(0x060C18FA) & 247);
    }
    if ((LD32(0x060C1048) & 0x3000) == 0x2000) {
        spawn(31, 5, 255, 0x00100000);
        ST8(0x060C0682, LD8(0x060C0682) & 239);
        ST8(0x060C18FA, LD8(0x060C18FA) & 239);
    }
}

void f0605B50C(short flag)
{
    ST32(0x060C1650, 0);
    if (flag)
        ST32(0x060C1048, LD32(0x060C1048) | 0x00020000);
}

int f0605B570(unsigned char restore)
{
    if (!restore) {
        if ((LD32(0x060C1048) & 0x30) == 0x10)
            ST8(0x060C18FB, LD8(0x060C0683));
        ST8(0x060C18FA, LD8(0x060C0682));
        ST8(0x060C18F9, LD8(0x060C0681));
        return 0x060C0682;
    }
    ST32(0x060C1048, LD32(0x060C1048) | 0x02000000);
    if ((LD32(0x060C1048) & 0x30) == 0x10)
        ST8(0x060C0683, LD8(0x060C18FB));
    ST8(0x060C0682, LD8(0x060C18FA));
    ST8(0x060C0681, LD8(0x060C18F9));
    return 0x060C18FA;
}

void f0605B5C6(unsigned char restore)
{
    if (!restore) {
        ST8(0x060C18F8, LD8(0x060C0680));
    } else {
        ST32(0x060C1048, LD32(0x060C1048) | 0x04000000);
        ST8(0x060C0680, LD8(0x060C18F8));
    }
}

static void cycle(gaddr p, int hi, int mid, int mid_step, int size)
{
    ST8(p, LD8(p) - 1);
    if (hi)
        ST8(p, LD8(p) + 1);
    if (mid)
        ST8(p, LD8(p) + mid_step);
    ST8(p, MODS(LD8(p) & 255, size));
    ST8(p, LD8(p) + 1);
}

int f0605B614(void)
{
    int a = 255;
    int b = 255;
    int sel, hi, mid, max;
    unsigned int pad;
    gaddr rec;

    if ((LD8(0x060C122C) & 255) < 30) {
        rec = 0x060EC478 + (short)((LD8(0x060C122C) & 255) * 24);
        a = LD16(rec);
        b = LD16(rec + 2);
    }
    sel = a & 255;
    pad = LDU16(0x260060B0);
    hi = pad & 0x8000;
    mid = pad & 0x4000;
    if (sel == 31) {
        switch (b & 255) {
        case 1:
            cycle(0x060C18FB, hi, mid, 4, 5);
            break;
        case 2:
            cycle(0x060C18F9, hi, mid, 8, 9);
            break;
        case 3:
            if (pad & 0xC000)
                ST8(0x060C18FA, LD8(0x060C18FA) ^ 128);
            break;
        case 4:
            if (pad & 0xC000)
                ST8(0x060C18FA, LD8(0x060C18FA) ^ 2);
            break;
        case 5:
            if (pad & 0xC000)
                ST8(0x060C18FA, LD8(0x060C18FA) ^ 16);
            break;
        case 6:
            if (pad & 0xC000)
                ST8(0x060C18FA, LD8(0x060C18FA) ^ 4);
            break;
        case 7:
            if (pad & 0xC000)
                ST8(0x060C18FA, LD8(0x060C18FA) ^ 8);
            break;
        }
    }
    if (sel == 32) {
        if (hi) {
            ST8(0x060C18F8, LD8(0x060C18F8) + 1);
            max = LD32(0x060C1040) & 8 ? 3 : 2;
            if ((LD8(0x060C18F8) & 255) > max)
                ST8(0x060C18F8, 0);
        }
        if (mid) {
            ST8(0x060C18F8, LD8(0x060C18F8) - 1);
            max = LD32(0x060C1040) & 8 ? 3 : 2;
            if ((LD8(0x060C18F8) & 255) > max)
                ST8(0x060C18F8, max);
        }
    }
    return sel;
}

void f0605B7A6(void)
{
    int i;

    if ((LD32(0x060C1048) & 48) == 16) {
        if ((short)GCALL5(0x06037D02, -1, 0x0605B8C6, 31, 1, 255) >= 0) {
            ST8(LD32(0x060C1658), LD8(LD32(0x060C165C) + 20));
            ST8(LD32(0x060C1658) + 1, LD8(LD32(0x060C165C) + 21));
            ST16(LD32(0x060C1658) + 4, 455);
        }
    } else {
        if ((short)GCALL5(0x06037D02, -1, 0x0605B8C6, 31, 2, 255) >= 0) {
            ST8(LD32(0x060C1658), LD8(LD32(0x060C165C) + 20));
            ST8(LD32(0x060C1658) + 1, LD8(LD32(0x060C165C) + 21));
            ST16(LD32(0x060C1658) + 4, 456);
        }
    }
    i = 1;
    do {
        if ((short)GCALL5(0x06037D02, -1, LD32(0x060B70BC + (i - 1) * 4), 31, i, 255) >= 0) {
            ST8(LD32(0x060C1658), LD8(LD32(0x060C165C) + 20) + 12);
            ST8(LD32(0x060C1658) + 1, LD8(LD32(0x060C165C) + 21));
            ST16(LD32(0x060C1658) + 4, LD16(0x060B70DC + (i - 1) * 2));
        }
        i++;
    } while (AGAIN(i < 8));
    if ((short)GCALL5(0x06037D02, -1, 0x0605BC9A, 32, 1, 255) >= 0) {
        ST8(LD32(0x060C1658), LD8(LD32(0x060C165C) + 20));
        ST8(LD32(0x060C1658) + 1, LD8(LD32(0x060C165C) + 21));
    }
}

int f0605B8C6(void)
{
    int r0, r2, r3, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = LD32(0x060C1658);
    SETSP((sp - 16));
    r0 = GCALL1(0x060691DA, 0x1EC);
    ST16(r14 + 10, r0);
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    r0 = LD32(0x060C1658);
    r0 = LD8(r0);
    ST16(r14 + 16, ((r0 << 2) << 1));
    r0 = LD32(0x060C1658);
    r0 = LD8(r0 + 1);
    ST16(r14 + 18, ((r0 << 2) << 1));
    SETSP((sp - 16));
    r0 = GCALL2(0x0606950C, r14, 2);
    r2 = LD16(40 + r14);
    ST16(40 + r14, (r2 | 0x400));
    r5 = LD32(0x060C1658);
    r4 = LD32(0x060C1658);
    r0 = LD16(r5 + 4);
    r5 = r0;
    r0 = LD16(r4 + 10);
    SETR(13, 0x060C1658);
    SETSP((sp - 16));
    SETPR(0x0605B922);
    r0 = GCALL2(0x06068A8E, r0, r5);
    r3 = LD32(0x060C1658);
    ST32(r3 + 20, 0x06038174);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605B960(void)
{
    REF(Fall) fall = FALL_PTR;
    short index = GCALL1(0x060691DA, 0x1EB);
    gaddr obj = OBJ(index);

    SET(Fall, fall, id, index);
    ST16(obj + 44, 1);
    ST16(obj + 16, GET(Fall, FALL_PTR, col) << 3);
    ST16(obj + 18, GET(Fall, FALL_PTR, row) << 3);
    GCALL2(0x0606950C, obj, 2);
    ST16(obj + 40, LD16(obj + 40) | 0x400);
    SET(Fall, FALL_PTR, fn, 0x0605B9BC);
    return 40;
}

int f0605B9D2(void)
{
    int r0, r1, r2, r3, r4, r8, r9, r10, r11, r12, r13, r14;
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
    r9 = (sp - 56) + 8;
    r13 = r9;
    ST32(sp - 56, r13);
    SETSP((sp - 56));
    r0 = GCALL1(0x060691DA, 0x1EB);
    r11 = 1;
    r14 = 0x060C1658;
    ST16(r13, r0);
    r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r13, 1);
    r0 = LD32(0x060C1658);
    r0 = LD8(r0);
    ST16(r13 + 16, ((r0 << 2) << 1));
    r0 = LD32(0x060C1658);
    r0 = LD8(r0 + 1);
    ST16(r13 + 18, ((r0 << 2) << 1));
    r4 = LD32(sp - 56);
    r4 = LD16(r4);
    SETR(9, r9);
    SETR(11, 1);
    SETR(13, r13);
    SETR(14, 0x060C1658);
    SETSP((sp - 56));
    SETPR(0x0605BA2A);
    r0 = GCALL2(0x06068A8E, r4, 0x1B8);
    SETSP((sp - 56));
    r0 = GCALL2(0x0606950C, r13, 2);
    r8 = 0x400;
    r10 = 1;
    r2 = LD16(40 + r13);
    r12 = r9 + 2;
    ST16(40 + r13, (r2 | 0x400));
    ST32(sp - 52, r12);
    do {
        SETSP((sp - 56));
        r0 = GCALL1(0x060691DA, 0x1EC);
        ST16(r12, r0);
        r2 = LD16(r12);
        r13 = 0x060C381C + (((r2 & 0xFFFF) * 84) & 0xFFFF);
        ST16(44 + r13, r11);
        r0 = LD32(r14);
        r0 = LD8(r0);
        ST16(r13 + 16, ((r0 << 2) << 1));
        r0 = LD32(r14);
        r0 = LD8(r0 + 1);
        ST16(r13 + 18, ((r0 << 2) << 1));
        SETSP((sp - 56));
        r0 = GCALL2(0x0606950C, r13, 2);
        r10 = r10 + 1;
        r2 = LD16(40 + r13);
        ST16(40 + r13, (r2 | r8));
        r12 = r12 + 2;
    } while (AGAIN(!(((short)r10) >= 5)));
    r1 = LD32(r14);
    r0 = LD32(sp - 56);
    r0 = LD16(r0);
    ST16(r1 + 10, r0);
    r3 = LD32(r14);
    r0 = LD32(sp - 52);
    r0 = LD16(r0);
    ST16(r3 + 12, r0);
    r3 = LD32(r14);
    r0 = LD16(r9 + 4);
    ST16(r3 + 14, r0);
    r3 = LD32(r14);
    r0 = LD16(r9 + 6);
    ST16(r3 + 16, r0);
    r3 = LD32(r14);
    r0 = LD16(r9 + 8);
    ST16(r3 + 18, r0);
    r3 = LD32(r14);
    ST32(r3 + 20, 0x0605BAF8);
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

int f0605BAF8(void)
{
    int r0, r3, r4, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    ST32((sp - 32), MACL());
    r14 = 0x060C1658;
    r9 = LD32(0x060C1658);
    r11 = 0x060C381C;
    r12 = LD8(r9);
    r13 = 0x06068A8E;
    r10 = LD8(0x060C18F9);
    r12 = (r12 << 2) << 1;
    r10 = r10 & 255;
    if (!(r10 > 9)) {
        r0 = LD16(r9 + 12);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB66);
        r0 = GCALL2(r13, r0, (0x1B8 + r10));
        r4 = LD32(r14);
        r0 = LD16(r4 + 14);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB70);
        r0 = GCALL2(r13, r0, 0x1C3);
        r4 = LD32(r14);
        r0 = LD16(r4 + 16);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB7A);
        r0 = GCALL2(r13, r0, 0x1C2);
        r4 = LD32(r14);
        r0 = LD16(r4 + 18);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB84);
        r0 = GCALL2(r13, r0, 0x1C2);
        r3 = LD32(r14);
        r0 = LD16(r3 + 12);
        ST16((16 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r11)), (r12 + 2));
        r0 = LD32(r14);
        r0 = LD16(r0 + 14);
        ST16((16 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r11)), (r12 + 7));
        r0 = LD32(r14);
        r0 = LD16(r0 + 16);
        ST16((16 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r11)), (r12 + 12));
        r0 = LD32(r14);
        r0 = LD16(r0 + 18);
        r11 = r11 + (((r0 & 0xFFFF) * 84) & 0xFFFF);
        r0 = r12 + 20;
    } else {
        r0 = LD16(r9 + 12);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB2A);
        r0 = GCALL2(r13, r0, 0x1C4);
        r4 = LD32(r14);
        r0 = LD16(r4 + 14);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB34);
        r0 = GCALL2(r13, r0, 0);
        r4 = LD32(r14);
        r0 = LD16(r4 + 16);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB3E);
        r0 = GCALL2(r13, r0, 0);
        r4 = LD32(r14);
        r0 = LD16(r4 + 18);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605BB48);
        r0 = GCALL2(r13, r0, 0);
        r3 = LD32(r14);
        r0 = LD16(r3 + 12);
        r11 = r11 + (((r0 & 0xFFFF) * 84) & 0xFFFF);
        r0 = r12 + 4;
    }
    ST16(r11 + 16, r0);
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

void f0605BBEC(void)
{
    gaddr obj;
    unsigned short id;
    REF(Fall) fall = FALL_PTR;

    id = GCALL1(0x060691DA, 0x1EB);
    SET(Fall, fall, id, id);
    obj = OBJ(id);
    ST16(obj + 44, 1);
    ST16(obj + 16, GET(Fall, FALL_PTR, col) * 8);
    ST16(obj + 18, GET(Fall, FALL_PTR, row) * 8);
    GCALL2(0x0606950C, obj, 2);
    ST16(obj + 40, LD16(obj + 40) | 0x400);
    SET(Fall, FALL_PTR, fn, 0x0605BC48);
}

int f0605BC48(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);

    r5 = LD8(0x060C18FA);
    r2 = LD32(0x060C1658);
    r0 = LD16(r2 + 4);
    if (((r5 & 255) & r0) == 0) {
        r5 = 0x1AF;
    } else {
        r5 = 0x1B2;
    }
    r4 = LD32(0x060C1658);
    r0 = LD16(r4 + 10);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, r0, r5);
    return r0;
}

int f0605BC9A(void)
{
    REF(Fall) fall = FALL_PTR;
    short index = GCALL1(0x060691DA, 0x1EB);
    gaddr obj = OBJ(index);

    SET(Fall, fall, id, index);
    ST16(obj + 44, 1);
    ST16(obj + 16, GET(Fall, FALL_PTR, col) << 3);
    ST16(obj + 18, GET(Fall, FALL_PTR, row) << 3);
    GCALL2(0x0606950C, obj, 2);
    ST16(obj + 40, LD16(obj + 40) | 0x400);
    SET(Fall, FALL_PTR, fn, 0x0605BCF6);
    return 40;
}

int f0605BCF6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r5 = LD8(0x060C18F8);
    r4 = LD32(0x060C1658);
    r0 = LD16(r4 + 10);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, r0, ((r5 & 255) + 144));
    return r0;
}

int f0605BD30(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    r0 = GCALL0(0x0605CBE2);
    SETSP((sp - 4));
    SETPR(0x0605BD42);
    r0 = GCALL1(0x0605CD48, 0);
    SETSP((sp - 4));
    SETPR(0x0605BD48);
    r0 = GCALL1(0x0605CD48, 1);
    SETSP((sp - 4));
    SETPR(0x0605BD4E);
    r0 = GCALL1(0x0605CFD0, 0);
    SETSP((sp - 4));
    SETPR(0x0605BD56);
    r0 = GCALL2(0x0605CE7E, 2, 0);
    SETSP((sp - 4));
    SETPR(0x0605BD5C);
    r0 = GCALL1(0x0605D3D4, 0);
    SETSP((sp - 4));
    SETPR(0x0605BD62);
    r0 = GCALL0(0x0605DAE8);
    SETSP((sp - 4));
    r0 = GCALL0(0x0604F1EE);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        SETSP((sp - 4));
        SETPR(0x0605BD78);
        r0 = GCALL3(0x06075F92, 176, 0x190, 1);
    }
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP2(0x0605CF66, 2, 1);
        return r0;
    }
}

int f0605BDCC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605BDD6);
    r0 = GCALL2(0x060234DE, 17, 22);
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

int f0605BEB0(void)
{
    return GJUMP0(0x0605BEBA);
}

int f0605BFC8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605BFD2);
    r0 = GCALL2(0x060234DE, 37, 24);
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

int f0605C0BC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605C0C6);
    r0 = GCALL2(0x060234DE, 37, 44);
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

int f0605C15E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    r0 = GCALL0(0x0605CBE2);
    SETSP((sp - 4));
    SETPR(0x0605C170);
    r0 = GCALL0(0x0605D2EC);
    SETSP((sp - 4));
    SETPR(0x0605C176);
    r0 = GCALL2(0x0605CE7E, 5, 3);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x0605C184);
        r0 = GCALL2(0x0605CE7E, 4, 2);
        SETSP((sp - 4));
        r0 = GCALL0(0x0603C7BC);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP0(0x0605D694);
        return r0;
    }
}

int f0605C1FA(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605C204);
    r0 = GCALL2(0x060234DE, 58, 39);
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

int f0605C280(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP0(0x0605F538);
    return r0;
}

int f0605C2B6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605C2C0);
    r0 = GCALL2(0x060234DE, 19, 8);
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

int f0605C3A0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x0605C3AE);
    r0 = GCALL0(0x0605F538);
    SETSP((sp - 4));
    SETPR(0x0605C3B8);
    r0 = GCALL3(0x0605F23E, 44, 23, 3);
    SETSP((sp - 4));
    SETPR(0x0605C3C4);
    r0 = GCALL4(0x0605FA70, 21, 53, 28, 4);
    SETSP((sp - 4));
    SETPR(0x0605C3D0);
    r0 = GCALL4(0x0605FA70, 22, 33, 2, 2);
    SETSP((sp - 4));
    r0 = GCALL0(0x0604F1EE);
    r0 = r0 & 0xFFFF;
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP3(0x0606AE6C, 44, 0x270, 0x130);
        return r0;
    }
}

int f0605C416(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605C420);
    r0 = GCALL2(0x060234DE, 48, 9);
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

int f0605C4DC(void)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 8));
    SETPR(0x0605C4EC);
    r0 = GCALL0(0x0605F538);
    SETSP((sp - 8));
    SETPR(0x0605C4F8);
    r0 = GCALL4(0x0605FA70, 21, 23, 34, 2);
    SETSP((sp - 8));
    r0 = GCALL0(0x0604F1EE);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        SETR(14, 0x0606AE6C);
        SETSP((sp - 8));
        SETPR(0x0605C50E);
        r0 = GCALL3(0x0606AE6C, 44, 112, 0x290);
        SETR(14, 0x0606AE6C);
        SETSP((sp - 8));
        SETPR(0x0605C516);
        r0 = GCALL3(0x0606AE6C, 44, 160, 0x370);
        SETSP((sp - 8));
        SETPR(0x0605C51E);
        r0 = GCALL3(0x0606AE6C, 44, 0x100, 0x310);
    }
    SETSP((sp - 8));
    r0 = GCALL4(0x06021980, 17, 6, 39, 10);
    SETSP((sp - 8));
    r0 = GCALL2(0x0600C950, 18, 57);
    r3 = r0 << 1;
    r1 = LD16(0x060EC8B0 + r3);
    ST16(0x060EC8B0 + r3, (r1 | 0x800));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0x060EC8B0;
}

int f0605C56E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605C578);
    r0 = GCALL2(0x060234DE, 17, 41);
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

int f0605C5DE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x0605C5EC);
    r0 = GCALL0(0x0605F538);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP3(0x0605F23E, 39, 59, 1);
    return r0;
}

int f0605C688(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605C692);
    r0 = GCALL2(0x060234DE, 46, 43);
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

int f0605C730(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008A6A, 1, 1);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 22, 0x380);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFFF3));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, ((r0 & 255) | 0x100));
    SETSP((sp - 8));
    r0 = GCALL0(0x0605CA10);
    SETSP((sp - 8));
    r0 = GCALL3(0x0600D026, 1, 0, 0);
    SETSP((sp - 8));
    r0 = GCALL2(0x0609BBC0, 0x400, 1);
    ST8(0x060C1910, 2);
    ST32((sp - 12), 60);
    SETR(14, 0x380);
    SETSP((sp - 12));
    SETPR(0x0605C798);
    r0 = GCALL4(0x0605CBF4, 2, 96, 7, 0x380);
    ST32((sp - 16), 120);
    SETR(14, 0x380);
    SETSP((sp - 16));
    SETPR(0x0605C7A6);
    r0 = GCALL4(0x0605CBF4, 3, 97, 7, 0x380);
    ST32((sp - 20), 180);
    SETR(14, 0x380);
    SETSP((sp - 20));
    SETPR(0x0605C7B4);
    r0 = GCALL4(0x0605CBF4, 4, 98, 5, 0x380);
    ST32((sp - 24), 240);
    SETSP((sp - 24));
    SETPR(0x0605C7C2);
    r0 = GCALL4(0x0605CBF4, 5, 99, 5, 0x380);
    ST32(0x060C1914, 0);
    SETSP((sp - 8));
    r0 = GCALL0(0x0604F1EE);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        SETSP((sp - 8));
        SETPR(0x0605C7E0);
        r0 = GCALL3(0x0606AE6C, 54, 160, 64);
    }
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        ST32(0x060C1914, 0x00010000);
    }
    SETSP((sp - 8));
    r0 = GCALL0(0x0603C7BC);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP0(0x0600D8F8);
    return r0;
}

int f0605C8E2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x0600D8F8);
    SETSP((sp - 4));
    SETPR(0x0605C8F0);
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

void f0605C9B4(int a)
{
    POLL();
    GJUMP2(0x0602AD3C, a, LD16(0x060C1918));
}

void f0605C9BC(unsigned short a)
{
    GCALL2(0x0600CA32, 0, a);
    POLL();
    GJUMP2(0x0602AD3C, LD16(0x060D7E8A), LD16(0x060C1918));
}

void f0605CA10(void)
{
    if (GCALL2(0x06022F1C, 1, 0x0605CAEC) < 0)
        return;
    TSET(h6, 0);
    GCALL1(0x0602A6D2, 8);
    GCALL5(0x0602A6FA, 0, 64, 256, 0, 256);
    GCALL5(0x0602A6FA, 47, 64, 256, 0, 256);
    GCALL5(0x0602A6FA, 48, 512, 384, 0, 256);
    GCALL5(0x0602A6FA, 64, 512, 640, 0, 256);
    GCALL5(0x0602A6FA, 80, 512, 768, 0, 256);
    GCALL5(0x0602A6FA, 96, 512, 896, 0, 256);
    GCALL5(0x0602A6FA, 112, 512, 960, 0, 256);
    GCALL5(0x0602A6FA, 160, 512, 1024, 0, 256);
    GCALL5(0x0602A6FA, 191, 512, 1024, 0, 256);
    GCALL5(0x0602A6FA, 192, 2048, 256, 0, 256);
    GCALL5(0x0602A6FA, 255, 2048, 256, 0, 256);
    TSET(h10, 0);
    TSET(h16, 0);
    TSET(h12, 0);
    TSET(h14, 0);
    TSET(h18, 1);
}

void f0605CAEC(void)
{
    int dir;
    int step;

    ST32(0x060C0338, LD32(0x060C0338) + LD32(0x060C1914));
    step = LD32(0x060C033C);
    ST16(0x060C1918, DIVS(step, 0x10000));
    GCALL1(0x0602A876, step);
    switch ((LD32(0x060C0338) >> 16) & 31) {
    case 5:
    case 16:
        dir = -1;
        break;
    case 8:
    case 19:
        dir = 1;
        break;
    default:
        TSET(h16, 0);
        dir = 0;
    }
    TSET(h10, TGET(h10) + 1);
    if (dir == 0) {
        TSET(h16, 0);
    } else if (TGET(h16) == 0) {
        TSET(h14, TGET(h14) + dir);
        TSET(h16, 1);
        GJUMP2(0x0600D5EA, 0, dir);
    }
}

void f0605CBCC(void)
{
    GCALL2(0x0600D5EA, 0, -LD16(0x060D7B6E));
    GJUMP1(0x06022EDA, 1);
}

void f0605CBE2(void)
{
    GCALL1(0x06008A96, 1);
    GJUMP2(0x06008ECA, 24, 0x380);
}

int f0605CBF4(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    ST16(sp - 20, r4);
    ST16(sp - 24, r5);
    ST16(sp - 28, r6);
    ST16(sp - 32, r7);
    r0 = LD16(sp - 20);
    SETSP((sp - 32));
    r0 = GCALL2(0x06022F1C, r0, 0x0605CCE0);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        ST16(42 + r14, 0x200);
        r2 = LD16(sp - 32);
        ST16(46 + r14, r2);
        SETSP((sp - 32));
        r0 = GCALL1(0x0606AB24, r14);
        r5 = LD8(0x060C1910);
        SETSP((sp - 32));
        r0 = GCALL2(0x0606950C, r14, (r5 & 255));
        r0 = LD16(sp - 24);
        r5 = r0;
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605CC66);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
        r4 = LD32(0x060D7E60);
        r0 = LD16(sp - 28);
        r6 = r0;
        r0 = LD16(r4 + 8);
        SETSP((sp - 32));
        r0 = GCALL3(0x0600D0E4, r0, 0, r6);
        ST16(r14 + 16, 0x200);
        r3 = LD32(0x060D7E60);
        r0 = LD32(0x060C033C);
        r1 = (short)((int)((unsigned)r0 >> 16));
        r0 = LD16(r14 + 18);
        ST16(r3 + 10, (r0 + r1));
        r3 = LD32(0x060D7E60);
        r0 = LD16(34 + (sp - 32));
        ST16(r3 + 4, r0);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605CCE0(void)
{
    gaddr obj = OBJ(TGET(h8));
    int pos;

    ST16(obj + 18, (short)TGET(h10) - (short)(LD32(0x060C033C) >> 16));
    GCALL1(0x0607B414, TGET(h8));
    pos = (LD16(obj + 16) << 16) | LDU16(obj + 12);
    pos -= GCALL1(0x0605C9B4, LD16(obj + 18)) & -256;
    if (pos < (int)0xFF000000)
        pos = 0x02000000;
    ST16(obj + 16, (unsigned int)pos >> 16);
    ST16(obj + 12, pos);
    return pos;
}

int f0605CD48(int r4)
{
    int r0, r2, r3, r5, r6, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST16(sp - 16, r4);
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    r14 = LD16(sp - 16);
    r14 = (((r14 << 2) + r14) << 1) + 0x060B72E8;
    r4 = LD16(r14);
    SETSP((sp - 16));
    r0 = GCALL2(0x06022F1C, r4, 0x0605CDD6);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r0 = LD16(r14 + 4);
    r6 = r0;
    r0 = LD16(r14 + 2);
    r5 = r0;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r2 = LD32(0x060D7E60);
    r0 = LD16(r14 + 8);
    r3 = ((r0 << 2) << 2) << 2;
    r0 = LD16(r14 + 6);
    ST16(r2 + 10, (r0 | r3));
    SETR(13, 0x060D7E60);
    SETSP((sp - 16));
    SETPR(0x0605CDAA);
    r0 = GCALL1(0x06068BDC, 40);
    SETR(13, 0x060D7E60);
    SETSP((sp - 16));
    SETPR(0x0605CDB0);
    r0 = GCALL1(0x06068BDC, 41);
    r5 = LD32(0x060D7E60);
    ST16(r5 + 12, 40);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    SETPR(0x0605CDC2);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 40);
    r2 = LD32(0x060D7E64);
    ST16(46 + r2, 0x200);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 46;
}

int f0605CDD6(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r13 = 0x060D7E60;
    r4 = LD32(0x060D7E64);
    r14 = LD32(0x060D7E60);
    r2 = LD16(50 + r4);
    r0 = LD16(r14 + 12);
    if (!(r2 == r0)) {
        r0 = 60;
        r1 = LD16(60 + r4);
        if (!((r1 & 0xFFFF) >= 0xFF00)) {
            SETPR(LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        } else {
            r0 = LD16(r14 + 12);
            r5 = r0 & 0xFFFF;
            r0 = LD16(r14 + 8);
            SETPR(LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            UNFRAME(sp);
            SETSP(sp);
            r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
            return r0;
        }
    } else {
        r0 = LD16(r14 + 10);
        SETSP((sp - 12));
        r0 = GCALL2(0x060647BA, 0, r0);
        r0 = (short)r0;
        if ((r0 & r0) == 0) {
            SETPR(LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        } else {
            r5 = LD32(r13);
            r4 = LD32(r13);
            r0 = LD16(r5 + 12);
            SETPR(LD32((sp - 12)));
            r5 = (r0 & 0xFFFF) + 1;
            r0 = LD16(r4 + 8);
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            UNFRAME(sp);
            SETSP(sp);
            r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
            return r0;
        }
    }
}

int f0605CE7E(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    r6 = 0x060B72FC;
    ST32((sp - 4), R(14));
    r14 = r6;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST16(sp - 36, r4);
    ST16(sp - 40, r5);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    r0 = LD16(sp - 36);
    SETSP((sp - 40));
    r0 = GCALL2(0x06022F1C, r0, 0x0603DDA6);
    r13 = 0x060D7E60;
    r12 = 0x060D7E64;
    r2 = LD32(0x060D7E60);
    r9 = 0x06068BDC;
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD16(sp - 40);
    r14 = r14 + (((r3 << 2) << 1) << 1);
    r3 = LD32(0x060D7E60);
    r10 = LD16(r14);
    ST16(r3 + 12, r10);
    r0 = LD16(r14 + 2);
    r11 = r0;
    if (((short)r11) > 0) {
        do {
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0605CEE4);
            r0 = GCALL1(r9, ((short)r10));
            r11 = r11 - 1;
            r10 = r10 + 1;
        } while (AGAIN(((short)r11) > 0));
    }
    r5 = LD32(r13);
    r4 = LD32(r13);
    r0 = LD16(r5 + 12);
    r5 = r0 & 0xFFFF;
    r0 = LD16(r4 + 8);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0605CEFE);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r0 = LD16(r14 + 8);
    r4 = LD32(r13);
    r6 = r0;
    r0 = LD16(r14 + 6);
    r5 = r0;
    r0 = LD16(r4 + 8);
    SETSP((sp - 40));
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r2 = LD32(r12);
    r0 = LD16(r14 + 10);
    ST16((36 + r2), r0);
    r3 = LD32(r12);
    r0 = LD16(r14 + 12);
    ST16((38 + r3), r0);
    r8 = LD32(r13);
    r4 = LD32(r13);
    r0 = LD16(r4 + 8);
    SETSP((sp - 40));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST16((r8 + 14), r0);
    r3 = LD32(r12);
    r0 = LD16(r14 + 14);
    ST16((46 + r3), r0);
    r3 = LD32(r12);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    r0 = LD16(r14 + 4);
    r4 = LD32(r12);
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
    r0 = GJUMP2(0x0606950C, r4, r0);
    return r0;
}

int f0605CF66(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = (short)r5;
    r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    if (!(r13 == -1)) {
        r0 = LD16(r14 + 12);
        r5 = (r0 & 0xFFFF) + r13;
    } else {
        r5 = 0;
    }
    r0 = LD16(r14 + 8);
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
    return r0;
}

int f0605D2EC(void)
{
    int r0, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    r14 = sp - 28;
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, 7, 0x0605D366);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 28));
        r0 = GCALL1(0x06008A96, 1);
        SETSP((sp - 28));
        r0 = GCALL2(0x0605EAF6, r14, 5);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0605D320);
        r0 = GCALL2(0x0603FA30, r14, 0x060B733C);
        r0 = LD16(r14 + 4);
        ST16((0x060C3820 + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 21);
    }
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, 8, 0x0603DDA6);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 28));
        r0 = GCALL1(0x06008A96, 1);
        SETSP((sp - 28));
        r0 = GCALL2(0x0605EAF6, r14, 4);
        SETSP((sp - 28));
        SETPR(0x0605D35C);
        r0 = GCALL2(0x0603FA30, r14, 0x060B7384);
    }
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605D366(void)
{
    int count;

    GCALL1(0x0606948A, LD16(LD32(TASK_PTR) + 14));
    count = LD16(OBJ(TGET(h14)) + 4) + 1;
    ST16(OBJ(TGET(h16)) + 4, count);
    return count;
}

int f0605D488(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32(sp - 4, 0x060D7C20);
    ST32(0x060D7C20, 0x0605D4A0);
    r4 = LD32(sp - 4);
    r0 = LD16(r4 + 8);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 33);
    return r0;
}

int f0605D4A0(void)
{
    int r0, r1, r2, r3, r4, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    r11 = 0x060D7E64;
    r12 = 0x06068A8E;
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E64);
    r13 = LD32(0x060D7E60);
    r3 = LD16(38 + r4);
    r0 = LD16(r13 + 10);
    if (!(r3 >= (r0 & 0xFFFF))) {
        r1 = LD16(60 + r4);
        if ((r1 & 0xFFFF) >= 0xFF00) {
            r0 = LD16(r13 + 8);
            SETR(11, r11);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0605D538);
            r0 = GCALL2(r12, (r0 & 0xFFFF), 34);
        }
        r3 = LD32(r14);
        r0 = LD16(r3 + 14);
        ST16(r3 + 14, (r0 + 1));
        r1 = LD32(r14);
        r3 = LD32(r11);
        r3 = r3 + 38;
        r0 = LD16(r1 + 14);
        SETSP((sp - 20));
        r0 = DIVS((r0 & 0xFFFF), 4);
        r2 = LD16(r3);
        ST16(r3, (r2 + r0));
    } else {
        r0 = LD16(r13 + 10);
        ST16((38 + r4), r0);
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605D4D2);
        r0 = GCALL2(r12, (r0 & 0xFFFF), 35);
        r0 = 60;
        r3 = LD32(r11);
        r2 = LD16(60 + r3);
        if ((r2 & 0xFFFF) >= 0xFF00) {
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0605D4EA);
            r0 = GCALL2(r12, (r0 & 0xFFFF), 36);
            r3 = LD32(r14);
            ST32(r3, 0x0603DDA6);
        }
    }
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605D564(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r0 = GCALL2(0x06022F1C, 10, 0x0603DDA6);
    r11 = 0x060D7E64;
    r3 = LD32(0x060D7E64);
    r13 = 0x060D7E60;
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    SETSP((sp - 24));
    r0 = GCALL1(0x06008A96, 1);
    r10 = 0x06068BDC;
    r12 = 39;
    r14 = 37;
    do {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0605D59E);
        r0 = GCALL1(r10, ((short)r14));
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) > r12)));
    r2 = LD32(r13);
    ST16(r2 + 6, 0);
    r3 = LD32(r13);
    ST16(r3 + 10, 16);
    r3 = LD32(r11);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    r3 = LD32(r11);
    ST16(44 + r3, 1);
    r3 = LD32(r11);
    ST16(46 + r3, 0x200);
    r4 = LD32(r13);
    r0 = LD16(r4 + 8);
    SETSP((sp - 24));
    r0 = GCALL3(0x0600D0E4, r0, 38, 24);
    r4 = LD32(r13);
    SETPR(LD32((sp - 24)));
    r0 = LD16(r4 + 8);
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 37);
    return r0;
}

int f0605D5F4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32(sp - 4, 0x060D7C38);
    ST32(0x060D7C38, 0x0605D60C);
    r4 = LD32(sp - 4);
    r0 = LD16(r4 + 8);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 38);
    return r0;
}

int f0605D60C(void)
{
    int r0, r1, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060D7E60;
    r3 = LD32(0x060D7E64);
    r1 = LD16(60 + r3);
    if ((r1 & 0xFFFF) >= 0xFF00) {
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x0605D62E);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 39);
        r3 = LD32(r14);
        ST32(r3, 0x0603DDA6);
    }
    r3 = LD32(r14);
    r0 = LD16(r3 + 10);
    if (!((r0 & r0) == 0)) {
        r0 = LD32(0x26006038);
        if ((r0 & 7) == 0) {
            r3 = LD32(0x060D7E64);
            r0 = LD16(r3 + 18);
            ST16(r3 + 18, (r0 - 1));
            r3 = LD32(r14);
            r0 = LD16(r3 + 10);
            r0 = r0 - 1;
            ST16(r3 + 10, r0);
        }
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0605D724(void)
{
    ST32(0x060D7C50, 0x0605D72C);
}

int f0605D72C(void)
{
    int r0, r2, r3, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E64);
    r2 = LD8(78 + r4);
    r5 = LD32(0x060D7E60);
    if (!((r2 & 255) >= 64)) {
        r0 = LD16(r5 + 10);
        r3 = 78 + r4;
        r2 = LD8(r3);
        ST8(r3, (r2 + ((int)((unsigned)((int)((unsigned)(r0 & 0xFFFF) >> 2)) >> 2))));
        r3 = LD32(r14);
        r0 = LD16(r3 + 10);
        r0 = r0 + 1;
        ST16(r3 + 10, r0);
    } else {
        ST32(r5, 0x0603DDA6);
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 8));
        SETPR(0x0605D754);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 49);
        r2 = LD32(0x060D7E64);
        r0 = 78;
        ST8(78 + r2, 64);
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605D81E(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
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
    r0 = GCALL2(0x0605EC1E, (sp - 44), 4);
    r5 = 0;
    ST16(sp - 48, 0);
    r0 = LD8(0x060C191A);
    r4 = LD32(0x060D7E60);
    if ((r0 & r0) == 0) {
        r0 = 60;
        ST16(r4 + 16, r0);
    } else {
        r0 = LD16(r4 + 16);
        if ((r0 & r0) == 0) {
            ST16(sp - 48, 1);
        } else {
            r0 = LD16(r4 + 16);
            r0 = r0 - 1;
            ST16(r4 + 16, r0);
        }
    }
    r8 = 0x06068A8E;
    r10 = r5;
    r4 = (sp - 48) + 4;
    r9 = r4;
    r11 = r4;
    r12 = r4;
    do {
        r13 = LD16(sp - 48);
        r1 = LD16(((((short)r10) << 1) + (sp - 44)));
        r14 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r3 = LD16(50 + r14);
        r2 = LD16(48 + r14);
        if (!((r3 & 0xFFFF) == ((r2 & 0xFFFF) + r13))) {
            r5 = LD16(48 + r14);
            r4 = LD16(r12);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0605D8AC);
            r0 = GCALL2(r8, r4, (((r5 & 0xFFFF) + r13) + 2));
        }
        r3 = LD16(60 + r14);
        if ((r3 & 0xFFFF) >= 0xFF00) {
            r5 = LD16(48 + r14);
            r4 = LD16(r11);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 48));
            SETPR(0x0605D8C4);
            r0 = GCALL2(r8, r4, ((r5 & 0xFFFF) + r13));
        }
        r4 = LD16(r9);
        SETSP((sp - 48));
        r0 = GCALL1(0x0606948A, r4);
        r10 = r10 + 1;
        r9 = r9 + 2;
        r11 = r11 + 2;
        r12 = r12 + 2;
    } while (AGAIN(!(((short)r10) >= 4)));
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

int f0605D980(void)
{
    FRAME(sp, 40);
    gaddr ids = sp - 40;
    int k = 0;
    int result;
    int which;

    GCALL2(0x0605EC1E, ids, 3);
    do {
        gaddr obj;

        GCALL1(0x0606948A, LD16(ids + k * 2));
        obj = OBJ(LDU16(ids + k * 2));
        ST16(obj + 4, LD16(obj + 4) + 2);
    } while (AGAIN((short)++k < 3));
    which = LDU8(0x060C191A);
    result = LDU16(LD32(TASK_PTR) + 20);
    if (result != which) {
        if (which == 0) {
            if (LDU16(LD32(TASK_PTR) + 20) != 1) {
                result = GCALL1(0x060093B0, LDU16(LD32(TASK_PTR) + 18));
                if (result == -1)
                    result = GCALL1(0x0605DA58, 0);
            } else {
                result = GCALL1(0x060093B0, LDU16(LD32(TASK_PTR) + 18));
                if (result == 1)
                    result = GCALL1(0x0605DA58, 0);
            }
        } else {
            result = GCALL1(0x0605DA58, 1);
        }
    }
    return result;
}

int f0605DA58(short which)
{
    gaddr task;
    int result;

    GCALL1(0x06008A96, 1);
    task = LD32(TASK_PTR);
    if (LDU16(task + 18) != 255) {
        GCALL1(0x0600940A, LDU16(task + 18));
        ST16(LD32(TASK_PTR) + 18, 255);
    }
    if (which == 0) {
        if (LDU16(LD32(TASK_PTR) + 20) != 1) {
            ST16(LD32(TASK_PTR) + 20, 0);
            return 0;
        }
        task = LD32(TASK_PTR);
        result = GCALL1(0x060092D4, 5);
        ST16(task + 18, result);
        ST16(LD32(TASK_PTR) + 20, 2);
        return 2;
    }
    task = LD32(TASK_PTR);
    result = GCALL1(0x060092D4, 4);
    ST16(task + 18, result);
    ST16(LD32(TASK_PTR) + 20, 1);
    return 1;
}

int f0605DAE8(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r0 = GCALL1(0x06008A96, 1);
    r10 = 0;
    r11 = 0x06068BDC;
    r12 = 5;
    r13 = 0;
    r14 = 25;
    do {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0605DB08);
        r0 = GCALL1(r11, r14);
        r13 = r13 + 1;
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r13) >= r12)));
    r13 = 3;
    r14 = r10;
    do {
        SETSP((sp - 24));
        r0 = GCALL1(0x0605DE8C, r14);
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) >= r13)));
    SETSP((sp - 24));
    r0 = GCALL2(0x06022F1C, 13, 0x0603DDA6);
    r14 = 0x060D7E64;
    r13 = 0x060D7E60;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, r10);
    r3 = LD32(0x060D7E64);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    r3 = LD32(0x060D7E60);
    ST16(r3 + 10, r10);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x200);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(13, 0x060D7E60);
    SETR(14, 0x060D7E64);
    SETSP((sp - 24));
    SETPR(0x0605DB62);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 25);
    r2 = LD32(0x060D7E64);
    ST16(48 + r2, 25);
    r4 = LD32(0x060D7E64);
    SETSP((sp - 24));
    r0 = GCALL2(0x0606AAC8, r4, 7);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 24));
    r0 = GCALL3(0x0600D0E4, r0, 20, 22);
    r2 = LD32(0x060D7E64);
    r5 = 14;
    ST16(36 + r2, -32);
    r3 = LD32(0x060D7E64);
    ST16(38 + r3, -32);
    r3 = LD32(0x060D7E64);
    ST16(80 + r3, 20);
    r3 = LD32(0x060D7E64);
    ST16(82 + r3, 20);
    r4 = 13;
    SETPR(LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    ST32((sp - 4), r14);
    ST32((sp - 8), r13);
    ST32((sp - 12), r12);
    ST32((sp - 16), r11);
    ST32((sp - 20), r10);
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST16(sp - 36, r4);
    ST16(sp - 40, r5);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    r9 = 0x3E0;
    SETSP((sp - 40));
    r0 = GCALL2(0x06008ECA, 13, 0x3E0);
    r10 = 0x140;
    SETR(9, 0x3E0);
    SETR(10, 0x140);
    SETSP((sp - 40));
    SETPR(0x0605DD08);
    r0 = GCALL1(0x06068BDC, 0x140);
    r12 = 0x060D7E64;
    r8 = 0;
    r14 = 0x060D7E60;
    r11 = 3;
    r13 = 0;
    do {
        r4 = LD16(sp - 40);
        SETSP((sp - 40));
        r0 = GCALL2(0x06022F1C, (r4 + ((short)r13)), 0x0605DDB6);
        r3 = LD32(r14);
        ST16(r3 + 6, r8);
        r3 = LD32(r14);
        r0 = LD16(sp - 36);
        ST16(r3 + 10, r0);
        r0 = r13;
        r3 = LD32(r14);
        ST16(r3 + 14, r0);
        r3 = LD32(r14);
        ST16(r3 + 18, ((r0 << 1) + 2));
        r3 = LD32(r14);
        ST16(r3 + 20, (((r11 - r13) << 1) + 2));
        r3 = LD32(r14);
        ST16(r3 + 16, 60);
        r3 = LD32(r12);
        ST16(44 + r3, 1);
        r3 = LD32(r12);
        ST16(46 + r3, r9);
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0605DD64);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r10);
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 40));
        r0 = GCALL3(0x0600D0E4, r0, (r13 + 21), 22);
        r2 = LD32(r12);
        ST16(36 + r2, 8);
        r4 = LD32(r12);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606AAC8, r4, 7);
        r2 = LD32(r14);
        ST32((sp - 44), (12 + r2));
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 44));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        r13 = r13 + 1;
        r3 = LD32((sp - 44));
        ST16(r3, r0);
    } while (AGAIN(!(((short)r13) >= r11)));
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

void f0605DBAE(void)
{
    ST32(0x060D7C80, 0x0605DBB6);
}

int f0605DBB6(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    r12 = 0x060D7E60;
    r13 = 0x060D7E64;
    r14 = LD32(0x060D7E60);
    r0 = LD16(r14 + 10);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r14 + 10);
        if (!((r0 & 0xFFFF) == 1)) {
            r0 = LD16(r14 + 12);
            if ((r0 & r0) == 0) {
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 20));
                SETPR(0x0605DC56);
                r0 = GCALL1(0x0605DF00, 0);
            }
            r0 = LD32(r12);
            r0 = LD16(r0 + 12);
            if ((r0 & 0xFFFF) == 32) {
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 20));
                SETPR(0x0605DC64);
                r0 = GCALL1(0x0605DF00, 1);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 20));
                SETPR(0x0605DC68);
                r0 = GCALL1(0x0605DF00, 2);
            }
            r2 = LD32(r13);
            r0 = LD16(r2 + 16);
            ST16(r2 + 16, (r0 + 3));
            r3 = LD32(r13);
            r1 = LD8(78 + r3);
            ST8(78 + r3, (r1 + 2));
            r0 = LD32(r12);
            r3 = LD16(r0 + 12);
            r3 = r3 + 1;
            ST16((12 + r0), r3);
            SETSP((sp - 20));
            r0 = DIVS((((31 & ((r3 - 1) & 0xFFFF)) - 15) * ((31 & ((r3 - 1) & 0xFFFF)) - 15)), 16);
            r2 = LD32(r13);
            ST16(38 + r2, (r0 - 48));
            r3 = LD32(r13);
            r0 = LD16(r3 + 16);
            if (!(r0 >= 0x172)) {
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
                r0 = GJUMP0(0x06022F14);
                return r0;
            }
        } else {
            r0 = LD16(r14 + 12);
            if ((r0 & r0) == 0) {
                ST16(r14 + 10, 2);
                r0 = 0;
                r3 = LD32(r12);
                ST16(r3 + 12, 0);
            } else {
                r0 = LD16(r14 + 12);
                ST16(r14 + 12, (r0 - 1));
                r3 = LD32(r13);
                r0 = LD16(r3 + 16);
                r0 = r0 + 4;
                ST16(r3 + 16, r0);
            }
            SETMACL(LD32((sp - 20)));
            SETPR(LD32((sp - 16)));
            SETR(12, LD32((sp - 12)));
            SETR(13, LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return r0;
        }
    } else {
        r5 = LD32(r13);
        r5 = LD16(48 + r5);
        r0 = LD16(r14 + 8);
        SETR(12, r12);
        SETSP((sp - 20));
        SETPR(0x0605DBDE);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), ((r5 & 0xFFFF) + 1));
        r2 = LD32(r12);
        ST16(r2 + 10, 1);
        r3 = LD32(r12);
        r0 = 12;
        ST16(r3 + 12, 12);
        SETMACL(LD32((sp - 20)));
        SETPR(LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    }
}

void f0605DDB6(void)
{
    GCALL1(0x0606948A, (short)TGET(h8));
    if (GCALL1(0x0600CA6A, LDU16(0x060D7B50 + (short)((short)TGET(h10) * 24))) == TGET(h12))
        TSET(fn, 0x0605DE34);
}

int f0605DE34(void)
{
    gaddr task = LD32(TASK_PTR);
    gaddr obj;
    int y;

    if (LD16(task + 16) == 0)
        return GJUMP0(0x06022F14);
    ST16(task + 16, LD16(task + 16) - 1);
    obj = LD32(TASK_OBJ);
    ST16(obj + 70, LD16(obj + 70) + 1);
    ST16(obj + 68, LD16(obj + 70));
    obj = LD32(TASK_OBJ);
    ST8(obj + 78, LD8(obj + 78) + 8);
    obj = LD32(TASK_OBJ);
    ST16(obj + 16, LD16(obj + 16) + LD16(task + 18));
    obj = LD32(TASK_OBJ);
    y = LD16(obj + 18) - LD16(task + 20);
    ST16(obj + 18, y);
    return y;
}

int f0605DE8C(short which)
{
    FRAME(sp, 24);
    gaddr table = sp - 20;

    COPYB(table, 0x060B2686, 6);
    GCALL2(0x06022F1C, which + 17, 0x0603DDA6);
    ST16(LD32(TASK_PTR) + 6, 0);
    ST16(LD32(TASK_OBJ) + 44, 1);
    ST16(LD32(TASK_OBJ) + 36, LD16(LD32(TASK_OBJ) + 36) - 16);
    ST16(LD32(TASK_OBJ) + 38, LD16(LD32(TASK_OBJ) + 38) - 20);
    ST16(LD32(TASK_OBJ) + 46, 0x200);
    GCALL2(0x0606AAC8, LD32(TASK_OBJ), 7);
    ST16(LD32(TASK_PTR) + 10, LD16(table + which * 2));
    ST16(LD32(TASK_PTR) + 14, 0);
    return 0;
}

int f0605DF00(int r4)
{
    int r0, r2, r3, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    ST16(sp - 16, r4);
    r14 = LD16(sp - 16);
    r14 = (((short)((((r14 << 1) + r14) << 2) << 1)) + 0x060D7B48) + 0x198;
    ST32(r14, 0x0605DF9C);
    r0 = LD16(r14 + 8);
    r4 = LD32(0x060D7E60);
    r5 = r0 & 0xFFFF;
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL2(0x0600A3D8, (r0 & 0xFFFF), r5);
    r5 = LD16(sp - 16);
    r0 = LD16(r14 + 8);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x0605DF40);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), (r5 + 27));
    r0 = LD16(r14 + 8);
    r2 = LD32(0x060D7E64);
    r3 = 0x060C3820 + (((r0 & 0xFFFF) * 84) & 0xFFFF);
    r0 = LD16(r2 + 4);
    r0 = r0 + 1;
    ST16(r3, r0);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605DF9C(void)
{
    gaddr task = LD32(TASK_PTR);
    gaddr obj = LD32(TASK_OBJ);
    int step;
    int pos;
    int result;

    if (LD16(task + 14) != 0) {
        if (LD16(task + 12) == 0)
            return GJUMP0(0x06022F14);
        ST16(obj + 68, (LDU16(task + 12) & 1) ? 0 : 128);
        result = LD16(LD32(TASK_PTR) + 12) - 1;
        ST16(LD32(TASK_PTR) + 12, result);
        return result;
    }
    ST16(obj + 16, LD16(obj + 16) - 1);
    ST8(LD32(TASK_OBJ) + 78, LD8(LD32(TASK_OBJ) + 78) - 2);
    step = LD16(LD32(TASK_PTR) + 10);
    obj = LD32(TASK_OBJ);
    pos = ((LD16(obj + 38) << 16) | LDU16(obj + 14)) + ((short)step << 12);
    ST16(LD32(TASK_OBJ) + 38, (unsigned int)pos >> 16);
    ST16(LD32(TASK_OBJ) + 14, pos);
    step++;
    if (LD16(LD32(TASK_OBJ) + 38) >= 0) {
        step = DIVS(-((short)step * 3), 4);
        if ((short)step == 0) {
            ST16(LD32(TASK_OBJ) + 68, 128);
            ST16(LD32(TASK_PTR) + 14, 1);
            ST16(LD32(TASK_PTR) + 12, 30);
            ST16(LD32(TASK_PTR) + 4, 30);
        }
    }
    ST16(LD32(TASK_PTR) + 10, step);
    return step;
}

void f0605E17A(void)
{
    int r0, r2, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    r4 = 1;
    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r3 = LD16(0x060D7E68);
    if (((r3 & 0xFFFF) & 1) == 0) {
        r14 = 0x060D7E60;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 14, 250);
        ST8(0x060C191A, r4);
        SETR(14, 0x060D7E60);
        SETSP((sp - 8));
        SETPR(0x0605E19A);
        r0 = GCALL1(0x0605E266, 0);
        r3 = LD16(0x060D7E68);
        if (((r3 & 0xFFFF) & 0x1052) == 0) {
            SETSP((sp - 8));
            r0 = GCALL1(0x0600996A, 111);
            r2 = LD32(r14);
            ST32(r2, 0x0605E200);
        } else {
            r3 = LD32(r14);
            ST32(r3, 0x0603DDA6);
        }
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

int f0605E266(int r4)
{
    int r0, r2, r5, r8, r9, r10, r11, r12, r13, r14, c0;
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
    ST16(sp - 48, r4);
    r10 = (sp - 48) + 4;
    SETSP((sp - 48));
    r0 = GCALL2(0x0605EC1E, r10, 3);
    r12 = 3;
    r14 = LD16(sp - 48);
    r13 = 0;
    r8 = 0x06068A8E;
    r9 = 0x060C381C;
    r14 = (((r14 << 1) + r14) << 1) + 0x060B73BE;
    do {
        r5 = LD16(r14);
        r11 = (((short)r13) << 1) + r10;
        r4 = LD16(r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x0605E2A8);
        r0 = GCALL2(r8, r4, r5);
        r2 = LD16(r11);
        r0 = 48;
        r13 = r13 + 1;
        c0 = (r2 & 0xFFFF) * 84;
        r2 = LD16(r14);
        ST16(48 + ((c0 & 0xFFFF) + r9), r2);
        r14 = r14 + 2;
    } while (AGAIN(!(((short)r13) >= r12)));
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

void f0605E592(unsigned short i)
{
    if (i < 0x1000 && (LDU16(0x060EE8B0 + i * 2) & 15) != 13)
        ST16(0x060EC8B0 + i * 2, LD16(0x060EC8B0 + i * 2) & 0xF8FF);
}

int f0605E69E(void)
{
    int r0, r1, r2, r4, r5, r8, r9, r10, r11, r12, r13, r14;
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
    r13 = (sp - 48) + 4;
    SETSP((sp - 48));
    r0 = GCALL2(0x0605EC1E, r13, 4);
    r12 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r8 = 0x060C381C;
    r0 = LD16(r4 + 16);
    r2 = LD32(0x060D7E60);
    r4 = LD16(0x060D7B5C + ((short)((((r0 << 1) + r0) << 2) << 1)));
    r0 = LD16(r2 + 20);
    r11 = r13;
    if (!(r4 == (r0 & 0xFFFF))) {
        if ((((short)r4) & ((short)r4)) == 0) {
            r2 = LD16(r11);
            r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r8;
            r2 = LD16(50 + r14);
            r1 = LD16(48 + r14);
            if (!(r2 == r1)) {
                r2 = LD16(60 + r14);
                if ((r2 & 0xFFFF) >= 0xFF00) {
                    SETR(8, r8);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETSP((sp - 48));
                    SETPR(0x0605E752);
                    r0 = GCALL2(0x0605E7BE, r4, r13);
                }
            } else {
                r5 = LD16(48 + r14);
                r4 = LD16(r11);
                SETR(8, r8);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 48));
                SETPR(0x0605E73E);
                r0 = GCALL2(0x06068A8E, r4, ((r5 & 0xFFFF) + 1));
            }
        } else {
            SETR(8, r8);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 48));
            SETPR(0x0605E6EA);
            r0 = GCALL2(0x0605E7BE, r4, r13);
        }
    }
    r11 = 0;
    r9 = 0x0600A3DC;
    r10 = 4;
    r14 = r13;
    ST32(sp - 48, r14);
    do {
        r5 = LD16(r14);
        r4 = LD32(r12);
        r0 = LD16(r4 + 18);
        SETSP((sp - 48));
        r0 = GCALL2(r9, (r0 & 0xFFFF), r5);
        r11 = r11 + 1;
        r14 = r14 + 2;
    } while (AGAIN(!(((short)r11) >= r10)));
    r5 = LD16(0x060B73D6);
    r0 = LD16(r13 + 6);
    SETR(8, r8);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 48));
    SETPR(0x0605E77C);
    r0 = GCALL2(0x06068A8E, r0, r5);
    if (!((r0 & r0) == 0)) {
        SETR(8, r8);
        SETR(12, r12);
        SETSP((sp - 48));
        SETPR(0x0605E786);
        r0 = GCALL2(0x0605E7BE, 0, r13);
    }
    r0 = LD32(r12);
    r2 = LD32(sp - 48);
    r0 = LD16(r0 + 18);
    r2 = LD16(r2);
    r0 = LD16(((((r0 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4);
    r0 = r0 + 2;
    ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r8) + 4, r0);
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

int f0605E7BE(int r4, int r5)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r13 = 0;
    ST32((sp - 16), R(11));
    r11 = 3;
    r12 = 0x060C1AA8;
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r8 = 0x060C381C;
    r9 = 0x06068A8E;
    ST16(sp - 40, r4);
    ST32(sp - 44, r5);
    r0 = LD16(sp - 40);
    r14 = (((r0 << 1) + r0) << 1) + 0x060B73CA;
    do {
        r3 = LD32(sp - 44);
        r4 = (r13 << 1) + r3;
        r2 = LD16(r4);
        ST16(r12, r2);
        r2 = LD16(r4);
        r5 = LD16(r14);
        r4 = LD16(r12);
        r10 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r8;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0605E812);
        r0 = GCALL2(r9, (r4 & 0xFFFF), r5);
        r3 = LD16(r14);
        r13 = r13 + 1;
        ST16(48 + r10, r3);
        r14 = r14 + 2;
    } while (AGAIN(!(r13 >= r11)));
    r2 = LD32(0x060D7E60);
    r0 = LD16(sp - 40);
    ST16(r2 + 20, r0);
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

int f0605E95C(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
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
    r10 = 0x060D7E60;
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 18);
    ST16(r3 + 18, (r0 + 1));
    SETSP((sp - 52));
    r0 = GCALL2(0x0605EC1E, (sp - 52), 5);
    r8 = 0x0600A0B8;
    r12 = 0;
    r13 = 0x060C1AA8;
    while (1) {
        r11 = LD32(r10);
        r0 = LD16(r11 + 20);
        r11 = LD16(0x060D7B50 + ((short)((((r0 << 1) + r0) << 2) << 1)));
        r1 = LD16(((((short)r12) << 1) + (sp - 52)));
        ST16(r13, r1);
        r1 = LD16(r13);
        r14 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r0 = LD16(((((r11 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4);
        ST16(r14 + 4, (r0 + 2));
        r4 = LD16(r13);
        r3 = LD16(60 + r14);
        r4 = r4 & 0xFFFF;
        if (!((r3 & 0xFFFF) >= 0xFF00)) {
            r0 = LD32(r10);
            r0 = LD16(r0 + 18);
            if (((((r0 & 0xFFFF) & 28) >> 1) >> 1) == ((short)r12)) {
                r5 = LD16(48 + r14);
                SETR(8, r8);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 52));
                SETPR(0x0605EA92);
                r0 = GCALL2(0x06068A8E, r4, ((r5 & 0xFFFF) + 3));
            }
        } else {
            r5 = LD16(48 + r14);
            SETR(8, r8);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0605E9DE);
            r0 = GCALL2(0x06068A8E, r4, (r5 & 0xFFFF));
            r5 = LD16(r13);
            SETSP((sp - 52));
            r0 = GCALL2(0x0600A3DC, ((short)r11), (r5 & 0xFFFF));
            r3 = LD16(36 + r14);
            r0 = LD16(r14 + 16);
            ST16(r14 + 16, (r0 + (r3 + 16)));
            r3 = LD16(38 + r14);
            r0 = LD16(r14 + 18);
            ST16(r14 + 18, (r0 + (r3 - 88)));
            ST16(38 + r14, 0);
            ST16(36 + r14, 0);
            SETSP((sp - 52));
            r0 = GCALL0(r8);
            r9 = (signed char)r0;
            r11 = (short)r9;
            if (r11 >= 0) {
                r3 = r11;
            } else {
                r3 = -r11;
            }
            ST32((sp - 56), r3);
            SETSP((sp - 56));
            r0 = GCALL0(r8);
            SETSP((sp - 56));
            r0 = DIVS(((signed char)r0), 16);
            r2 = LD32((sp - 56));
            ST16(r14 + 20, r9);
            ST16(r14 + 22, (-256 + (r0 + r2)));
            SETSP((sp - 52));
            r0 = DIVS(r11, 4);
            ST16((62 + r14), (r0 + 128));
        }
        r0 = LD16(r14 + 20);
        r11 = r0;
        r0 = LD16(r14 + 22);
        r9 = r0;
        SETSP((sp - 52));
        r0 = GCALL1(0x0600A25E, (((((short)r11) << 8) << 2) << 1));
        SETSP((sp - 52));
        r0 = GCALL1(0x0600A2D8, ((((short)r9) << 8) << 2));
        ST16(r14 + 20, ((((((short)r11) << 1) + ((short)r11)) >> 1) >> 1));
        r12 = r12 + 1;
        r0 = ((((((((short)r9) << 2) << 2) - ((short)r9)) >> 1) >> 1) >> 1) >> 1;
        ST16(r14 + 22, r0);
        if (((short)r12) >= 5) {
            break;
        }
        POLL();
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

void f0605EAF6(gaddr list, int count)
{
    gaddr task;
    int v;
    int i = 0;

    if ((short)count > 0) {
        do {
            task = LD32(TASK_PTR);
            if ((short)i == 0) {
                v = LD16(task + 8);
                ST16(list, v);
                ST16(0x060C1AA8, v);
            } else if ((short)i >= 1 && (short)i <= 6) {
                v = GCALL2(0x060691DA, 1, count);
                ST16(task + 8 + (short)i * 2, v);
                ST16(list + (short)i * 2, v);
                ST16(0x060C1AA8, v);
            }
            GCALL1(0x06068FF4, LDU16(0x060C1AA8));
            i++;
        } while (AGAIN((short)i < (short)count));
    }
}

/* Copies the first n of seven halfwords, from offset 8 of the structure at 060D7E60. */
void f0605EC1E(gaddr dst, short n)
{
    int i = 0;

    if (n <= 0)
        return;
    do {
        if (i <= 6)
            ST16(dst + i * 2, LD16(LD32(0x060D7E60) + 8 + i * 2));
    } while (AGAIN(++i < n));
}

int f0605ECD8(int r4, int r5)
{
    int r0, r2, r3, r6, r7, r13;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32(sp - 16, r4);
    ST32(sp - 20, r5);
    SETSP((sp - 20));
    r0 = GCALL2(0x06022F9C, 1, 5);
    r13 = r0;
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 20));
        r0 = GCALL1(0x06008A96, 0);
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x0605ED00);
        r0 = GCALL1(0x060689F8, 0x060B73EA);
        SETSP((sp - 20));
        r0 = GCALL1(0x06008A96, 1);
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x0605ED0E);
        r0 = GCALL1(0x060689F8, 0x060B73D8);
        SETSP((sp - 20));
        r0 = GCALL2(0x06008ECA, 3, 0x3E0);
        SETSP((sp - 20));
        r0 = GCALL2(0x06022F1C, r13, 0x0605EE6A);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 10, 4);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 12, 255);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 14, 0);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 18, 0);
        r6 = LD32(sp - 20);
        r5 = LD32(sp - 16);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 20));
        r0 = GCALL3(0x0600D0E4, r0, r5, r6);
        r2 = LD32(0x060D7E64);
        ST16(46 + r2, 0x3E0);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606950C, r4, 1);
        SETR(13, r13);
        SETR(14, 0x060D7E60);
        SETSP((sp - 20));
        SETPR(0x0605ED62);
        r0 = GCALL0(0x0605EDAA);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 20));
        r0 = GCALL1(0x0606948A, r0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 20));
        r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
        r6 = 0x060EC8B0 + (r0 << 1);
        r4 = 0x060B47F0;
        ST32(sp - 20, 0x060B47F0);
        r5 = 0x800;
        r7 = 0x060B47FA;
        do {
            r0 = LD16(r4);
            r0 = r0 << 1;
            r4 = r4 + 2;
            r3 = LD16(r0 + r6);
            ST16(r0 + r6, (r3 | r5));
        } while (AGAIN(!((unsigned)r4 >= (unsigned)r7)));
        r2 = LD16(r6);
        ST16(r6, (r2 | 0x300));
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r13;
}

int f0605EDAA(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    r14 = 0x060D7E60;
    r5 = LD32(0x060D7E60);
    r0 = LD16(r5 + 10);
    r2 = r0 & 0xFFFF;
    r0 = LD16(r5 + 18);
    if ((r0 & r0) == 0) {
        r5 = -1;
    } else {
        r5 = 3;
    }
    r4 = LD32(r14);
    r5 = LD16(0x060B73D8 + ((r5 + r2) << 1));
    r0 = LD16(r4 + 8);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x0605EDD8);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r2 = LD32(r14);
    r0 = LD16(r2 + 12);
    r0 = r0 & 0xFFFF;
    if (r0 == 255) {
        SETMACL(LD32((sp - 12)));
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r0 = LD32(r14);
        r0 = LD16(r0 + 10);
        r5 = LD32(r14);
        if (!((r0 & 0xFFFF) == 2)) {
            r6 = -1;
        } else {
            r6 = 1;
        }
        r0 = LD16(r5 + 12);
        r4 = LD32(r14);
        r5 = LD16(0x060D5F46 + ((r0 & 0xFFFF) * 124));
        r0 = LD16(r4 + 8);
        SETMACL(LD32((sp - 12)));
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP3(0x060693DC, (r0 & 0xFFFF), (r5 & 0xFFFF), r6);
        return r0;
    }
}

int f0605EE6A(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c16;
    ENTRY_SP(sp);
    SETSP(sp - 40);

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
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 36));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r5 = 255;
    r11 = r0;
    r10 = 0x060C063D;
    r12 = 0x060C062C;
    r4 = r0 << 1;
    r2 = LD16(0x060EC8B0 + r4);
    ST16(0x060EC8B0 + r4, (r2 | 8));
    r1 = LD32(0x060D7E60);
    r0 = LD16(r1 + 12);
    r13 = 0;
    if ((r0 & 0xFFFF) == 255) {
        r5 = LD16(0x060EE8B0 + r4);
        r5 = r5 & 0xFFFF;
        if (!((0x1000 & r5) == 0)) {
            if ((0x2000 & r5) == 0) {
                r5 = LD32(r14);
                r0 = LD16(r5 + 8);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0605EF3E);
                r0 = GCALL2(0x060196EE, r11, (r0 & 0xFFFF));
                r2 = LD8(r10);
                r4 = r0;
                if (!((unsigned)r0 >= (unsigned)(r2 & 255))) {
                    r2 = LD32(r14);
                    ST16(r2 + 12, r4);
                    r0 = r13;
                    r3 = LD32(r14);
                    ST16(r3 + 18, r0);
                    r3 = LD32(r14);
                    ST16(r3 + 14, r0);
                }
            }
        }
    } else {
        r4 = LD32(r14);
        r0 = LD16(r4 + 12);
        ST16(r12, r0);
        r4 = ((r0 & 0xFFFF) * 124) + 0x060D5F30;
        r0 = LD8(r4 + 4);
        if (((r0 & 255) & 128) == 0) {
            r2 = LD32(r14);
            r0 = LD8(r4 + 6);
            ST16(r2 + 10, (r0 & 255));
            ST32(0x060D7768, r4);
            SETSP((sp - 36));
            r0 = GCALL0(0x060157E4);
        } else {
            r3 = LD32(r14);
            ST16(r3 + 12, r5);
            r3 = LD32(r14);
            ST16(r3 + 18, r13);
            r0 = LD32(r14);
            r0 = LD16(r0 + 14);
            if ((r0 & 0xFFFF) == 1) {
                r2 = LD32(r14);
                ST16(r2 + 14, r13);
            }
        }
    }
    r0 = LD32(r14);
    r0 = LD16(r0 + 14);
    if (!((r0 & 0xFFFF) == 1)) {
        r2 = LD32(r14);
        r0 = LD16(r2 + 14);
        if ((r0 & 0xFFFF) > 1) {
            r4 = LD32(r14);
            r0 = LD16(r4 + 14);
            r3 = LD32(r14);
            c16 = (r0 & 0xFFFF) * 38;
            r0 = LD16(r3 + 16);
            r3 = r0 & 0xFFFF;
            r0 = LD8((c16 + 0x060D849C) + 15);
            if (!(r3 == (r0 & 255))) {
                r0 = r13;
                r3 = LD32(r14);
                ST16(r3 + 14, r0);
                r3 = LD32(r14);
                ST16(r3 + 18, r0);
            }
            r3 = LD32(r14);
            r0 = LD16(r3 + 18);
            if (!((r0 & r0) == 0)) {
                r2 = LD32(0x060D7E64);
                r3 = LD16(60 + r2);
                if ((r3 & 0xFFFF) == 0xFF00) {
                    r1 = LD32(r14);
                    ST16(r1 + 18, r13);
                }
            }
        }
    } else {
        r4 = LD32(0x060D7E64);
        SETSP((sp - 36));
        r0 = GCALL1(0x06068B4E, r4);
        if (!((unsigned)r0 >= (unsigned)4)) {
            r2 = LD32(r14);
            r0 = LD16(r2 + 14);
            if ((r0 & 0xFFFF) > 1) {
                r4 = LD32(r14);
                r0 = LD16(r4 + 14);
                r3 = LD32(r14);
                c16 = (r0 & 0xFFFF) * 38;
                r0 = LD16(r3 + 16);
                r3 = r0 & 0xFFFF;
                r0 = LD8((c16 + 0x060D849C) + 15);
                if (!(r3 == (r0 & 255))) {
                    r0 = r13;
                    r3 = LD32(r14);
                    ST16(r3 + 14, r0);
                    r3 = LD32(r14);
                    ST16(r3 + 18, r0);
                }
                r3 = LD32(r14);
                r0 = LD16(r3 + 18);
                if (!((r0 & r0) == 0)) {
                    r2 = LD32(0x060D7E64);
                    r3 = LD16(60 + r2);
                    if ((r3 & 0xFFFF) == 0xFF00) {
                        r1 = LD32(r14);
                        ST16(r1 + 18, r13);
                    }
                }
            }
        } else {
            r9 = LD32(r14);
            r0 = LD16(r9 + 12);
            ST16(r12, r0);
            r1 = LD8(r10);
            r3 = LD16(r12);
            r9 = ((r0 & 0xFFFF) * 124) + 0x060D5F30;
            r4 = 2;
            if ((r3 & 0xFFFF) >= (r1 & 255)) {
                r8 = r4;
            } else {
                r1 = LD16(40 + r9);
                r3 = LD16(62 + r9);
                if (!((unsigned)r1 >= (unsigned)r3)) {
                    r8 = r4;
                } else {
                    r8 = r13;
                }
            }
            if ((r8 & r8) == 0) {
                r2 = LD32(r14);
                r0 = r13;
                ST16(r2 + 18, r0);
                r3 = LD32(r14);
                ST16(r3 + 14, r0);
            } else {
                SETSP((sp - 36));
                r0 = GCALL1(0x0600996A, 119);
                ST16(0x060D7E8C, r11);
                r3 = LD32(r14);
                ST32((sp - 40), (14 + r3));
                r0 = LD8(r9 + 6);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0605EFC6);
                r0 = GCALL3(0x0601E098, 0, r8, (r0 & 255));
                r1 = LD32((sp - 40));
                ST16(r1, r0);
                if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                    r0 = r13;
                    r2 = LD32(r14);
                    ST16(r2 + 18, r0);
                    r3 = LD32(r14);
                    ST16(r3 + 14, r0);
                } else {
                    r3 = LD16(r12);
                    r2 = LD8(r10);
                    if (!((r3 & 0xFFFF) >= (r2 & 255))) {
                        r2 = LD16(40 + r9);
                        ST16(40 + r9, (r2 + 1));
                    }
                    r3 = LD32(r14);
                    r0 = LD16(r12);
                    ST16(r3 + 16, r0);
                }
            }
        }
    }
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x0605F08A);
    r0 = GCALL0(0x0605EDAA);
    r4 = LD32(r14);
    SETMACL(LD32((sp - 36)));
    r0 = LD16(r4 + 8);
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
    r0 = GJUMP1(0x0606948A, r0);
    return r0;
}

int f0605F0A6(int n)
{
    int i = 1;

    ST32(TASK_PTR, 0x060D7B60);
    do {
        if (LD16(TASK + 8) != 0) {
            int cell = GCALL1(0x0600CA6A, LDU16(TASK + 8));
            int tag;

            ST32(TASK_OBJ, OBJ(LDU16(TASK + 8)));
            if (LDU16(REC(n) + 20) == cell) {
                tag = LDU16(LD32(TASK_OBJ) + 50);
                if (tag >= 88 && tag <= 95)
                    return i;
            }
        }
        ST32(TASK_PTR, LD32(TASK_PTR) + 24);
    } while (AGAIN(++i < 5));
    return 0;
}

int f0605F136(int a)
{
    int r = GCALL1(0x0605F0A6, a);

    if (r == 0)
        return 0;
    if (TGET(h12) != a || TGET(h18) != 0)
        return 0;
    return r + 1;
}

void f0605F16E(int n)
{
    if (GCALL1(0x0605F0A6, n) == 0)
        return;
    if (LDU16(LD32(TASK_PTR) + 12) != n)
        return;
    if (LD16(LD32(TASK_PTR) + 14) != 0)
        return;
    ST16(LD32(TASK_PTR) + 14, 1);
    ST16(LD32(TASK_PTR) + 18, 1);
}

int f0605F204(int a)
{
    int r = GCALL1(0x0605F0A6, a);

    if (r == 0)
        return 0;
    if (TGET(h12) != a || TGET(h18) != 0)
        return 0;
    TSET(h12, 255);
    return r;
}

int f0605F314(void)
{
    int r0, r1, r2, r3, r4, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r5 = LD32(0x060D7E60);
    r13 = r0;
    r0 = LD16(r5 + 8);
    SETSP((sp - 16));
    r0 = GCALL2(0x060149FC, r13, (r0 & 0xFFFF));
    r3 = r13 << 1;
    ST32(sp - 16, r3);
    r1 = LD16(0x060EC8B0 + r3);
    ST16(0x060EC8B0 + r3, (r1 | 0x4300));
    r1 = LD32(sp - 16);
    r2 = LD16((r1 + 0x060EE8B0));
    if (!(((r2 & 0xFFFF) & 0x1000) == 0)) {
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0605F35C);
        r0 = GCALL1(0x0601881E, r13);
        if (!((r0 & r0) == 0)) {
            r3 = LD32(sp - 16);
            r3 = r3 + 0x060EC8B0;
            r1 = LD16(r3);
            ST16(r3, (r1 & 0xBCFF));
            r3 = LD32(r14);
            r0 = LD16(0x060C062C);
            ST16(r3 + 10, r0);
            r3 = LD32(r14);
            ST32(r3, 0x0605F3CC);
        }
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 16));
    r0 = GCALL1(0x0606948A, r0);
    r2 = LD32(0x060D7E64);
    r0 = LD16(r2 + 4);
    r0 = r0 - 3;
    ST16(r2 + 4, r0);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605F3CC(void)
{
    int r0, r2, r3, r4, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = 0x060D7E60;
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 8);
    r0 = r0 & 0xFFFF;
    ST32(sp - 20, r0);
    ST32((sp - 28), r0);
    r4 = LD32(sp - 20);
    SETSP((sp - 28));
    r0 = GCALL1(0x0600CA6A, r4);
    ST32(sp - 24, r0);
    r5 = LD32((sp - 28));
    SETSP((sp - 24));
    r0 = GCALL2(0x060149FC, r0, r5);
    r13 = LD32(0x060D7E60);
    r0 = LD16(r13 + 10);
    r13 = ((r0 & 0xFFFF) * 124) + 0x060D5F30;
    r0 = LD16(46 + r13);
    if (((r0 & 0xFFFF) & 8) == 0) {
        r5 = LD32(r14);
        r0 = LD16(r5 + 8);
        r5 = r0 & 0xFFFF;
        r0 = LD16(r13 + 22);
        SETSP((sp - 24));
        r0 = GCALL2(0x0600A3D8, (r0 & 0xFFFF), r5);
        r3 = LD32(r14);
        r0 = LD8(r13 + 6);
        ST16(r3 + 12, (r0 & 255));
    }
    r0 = LD32(sp - 24);
    r0 = LD16((r0 << 1) + 0x060EE8B0);
    ST32(sp - 24, ((((r0 & 0xFFFF) & 255) - 1) << 2));
    r5 = LD32(r14);
    r0 = LD16(r5 + 12);
    r5 = LD32(sp - 24);
    r4 = LD32(r14);
    r5 = LD16(0x060B461E + (((r5 + (r0 & 0xFFFF)) - 1) << 1));
    r0 = LD16(r4 + 8);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0605F456);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), ((r5 & 0xFFFF) + 100));
    r2 = LD16(46 + r13);
    if (((r2 & 0xFFFF) & 0x200) == 0) {
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETSP((sp - 24));
        r0 = GCALL1(0x0600D16A, (r0 & 0xFFFF));
        r3 = LD32(r14);
        ST16(r3 + 10, 255);
        r3 = LD32(r14);
        r0 = LD16(r3 + 12);
        r0 = LD8((r0 & 0xFFFF) + 0x060B47FA);
        ST16(r3 + 12, (r0 & 255));
        r3 = LD32(r14);
        ST32(r3, 0x0605F314);
    }
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 24));
    r0 = GCALL1(0x0606948A, r0);
    r2 = LD32(0x060D7E64);
    r0 = LD16(r2 + 4);
    r0 = r0 - 3;
    ST16(r2 + 4, r0);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0605F4A8(void)
{
    ST8(LD32(CURRENT) + 6, LD8(0x060D7B55));
}

int f0605F4B4(void)
{
    if (LDU8(0x060C029C) != 2)
        return 0;
    if (!GCALL1(0x06022FFC, 0))
        return 0;
    GCALL1(0x0600996A, 102);
    return 1;
}

int f0605F568(int r4, int r5)
{
    int r0, r2, r3, r6, r8, r13;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(8));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    ST16(sp - 28, r4);
    ST16(sp - 24, r5);
    SETSP((sp - 28));
    r0 = GCALL1(0x06008A96, 1);
    r0 = LD16(sp - 24);
    r4 = LD16(sp - 28);
    r13 = (((r0 << 1) + (r0 << 2)) << 1) + 0x060B73FC;
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, r4, 0x0603DDA6);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r8 = LD32(0x060D7E60);
    SETSP((sp - 28));
    r0 = GCALL1(0x060691DA, 0x1C2);
    ST16((r8 + 10), r0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(r3 + 4, 15);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x380);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 10);
    r4 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r4, 1);
    ST16(46 + r4, 0x380);
    r0 = LD16(r13 + 2);
    r6 = r0;
    r5 = LD16(r13);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(13, r13);
    SETR(14, 0x060D7E60);
    SETSP((sp - 28));
    SETPR(0x0605F5EE);
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r0 = LD16(r13 + 8);
    r4 = LD32(0x060D7E60);
    r6 = r0;
    r0 = LD16(r13 + 6);
    r5 = r0;
    r0 = LD16(r4 + 10);
    SETSP((sp - 28));
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(13, r13);
    SETR(14, 0x060D7E60);
    SETSP((sp - 28));
    SETPR(0x0605F60C);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 79);
    r2 = LD32(0x060D7E60);
    r0 = LD16(r13 + 4);
    ST16(r2 + 12, r0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(r13 + 10);
    ST16(r3 + 14, r0);
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(8, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0605F794(short who, short dx, short dy)
{
    if (GCALL1(0x06039FF0, who)) {
        gaddr obj = OBJ(LDU16(REC(who) + 22));

        ST16(obj + 36, LD16(obj + 36) + dx);
        ST16(obj + 38, LD16(obj + 38) + dy);
    }
}

int f0605F834(void)
{
    GCALL2(0x06008A6A, 1, 1);
    GCALL0(0x0605F88E);
    GCALL3(0x0600D026, 1, 0, 0);
    ST32(0x060C1914, 0x00010000);
    GCALL1(0x0609AFCC, 0x060B6790);
    ST16(0x060FAA38, 0x100);
    ST16(0x060BB8FC, 1);
    return 0x060BB8FC;
}

void f0605F86A(void)
{
    (void)LD8(0x060C02A6);
}

int f0605F872(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605F87A);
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

void f0605F88A(void)
{
}

int f0605F88E(void)
{
    int result = GCALL2(0x06022F1C, 1, 0x0605F92C);

    if (result >= 0) {
        TSET(h6, 0);
        GCALL1(0x0602A6D2, 8);
        GCALL5(0x0602A6FA, 0, 0x100, 0x100, 0, 0x100);
        GCALL6(0x0602A6FA, 255, 0x100, 0x100, 0, 0x100, 0x100);
        result = 0x100;
        TSET(h10, 0x100);
        TSET(h12, 0x100);
        TSET(h14, 0x100);
        TSET(h16, 0x100);
    }
    return result;
}

int f0605F92C(void)
{
    int keys;
    int pos;

    ST32(0x060C0338, LD32(0x060C0338) + LD32(0x060C1914));
    pos = LD32(0x060C033C);
    ST16(0x060C1918, DIVS(pos, 0x00010000));
    keys = LDU16(0x26006096);
    if (keys & 0x200) {
        TSET(h10, 0x100);
        TSET(h12, 0x100);
        TSET(h14, 0x100);
        TSET(h16, 0x100);
    }
    if (keys & 0x400) {
        if (keys & 0x1000)
            TSET(h16, LD16(LD32(TASK_PTR) + 16) + 2);
        if (keys & 0x2000)
            TSET(h16, LD16(LD32(TASK_PTR) + 16) - 2);
        if (keys & 0x8000)
            TSET(h12, LD16(LD32(TASK_PTR) + 12) + 16);
        if (keys & 0x4000)
            TSET(h12, LD16(LD32(TASK_PTR) + 12) - 16);
    }
    if (keys & 64) {
        if (keys & 0x1000)
            TSET(h14, LD16(LD32(TASK_PTR) + 14) + 2);
        if (keys & 0x2000)
            TSET(h14, LD16(LD32(TASK_PTR) + 14) - 2);
        if (keys & 0x8000)
            TSET(h10, LD16(LD32(TASK_PTR) + 10) + 16);
        if (keys & 0x4000)
            TSET(h10, LD16(LD32(TASK_PTR) + 10) - 16);
    }
    GCALL5(0x0602A6FA, 0, 0x100, LD16(LD32(TASK_PTR) + 10), 0, LD16(LD32(TASK_PTR) + 14));
    GCALL6(0x0602A6FA, 255, 0x100, LD16(LD32(TASK_PTR) + 12), 0, LD16(LD32(TASK_PTR) + 16), LD16(LD32(TASK_PTR) + 14));
    return GJUMP1(0x0602A876, pos);
}

int f0605FA70(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(8));
    ST32((sp - 12), PR());
    ST16(sp - 16, r4);
    ST16(sp - 24, r5);
    ST16(sp - 28, r6);
    ST16(sp - 20, r7);
    SETSP((sp - 28));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 28));
    r0 = GCALL2(0x06008ECA, 4, 0x3D0);
    SETSP((sp - 28));
    SETPR(0x0605FA9C);
    r0 = GCALL2(0x06068BA4, 108, 115);
    r0 = LD16(sp - 16);
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, r0, 0x0605FB2A);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r6 = LD16(sp - 28);
    r0 = LD16(sp - 24);
    r5 = r0;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 28));
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r0 = LD16(sp - 20);
    r4 = LD32(0x060D7E60);
    r5 = (r0 & 0xFFFF) + 107;
    r0 = LD16(r4 + 8);
    SETR(14, 0x060D7E60);
    SETSP((sp - 28));
    SETPR(0x0605FAD0);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 28));
    r0 = GCALL2(0x06069462, r0, 13);
    r2 = LD32(0x060D7E64);
    ST16(44 + r2, 1);
    r2 = LD32(0x060D7E64);
    ST16(46 + r2, 0x3D0);
    r2 = LD32(0x060D7E64);
    ST16(62 + r2, 0);
    r2 = LD32(0x060D7E60);
    r0 = LD16(sp - 20);
    ST16((r2 + 12), r0);
    ST16(r2 + 10, r0);
    r8 = LD32(0x060D7E60);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 28));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST16((r8 + 18), r0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(sp - 24);
    ST16(r3 + 14, r0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(sp - 28);
    ST16(r3 + 16, r0);
    SETPR(LD32((sp - 12)));
    SETR(8, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605FB2A(void)
{
    int r0, r2, r3, r4, r5, r6, r8, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(8));
    ST32((sp - 16), PR());
    SETSP((sp - 28));
    r0 = COPYB((sp - 28), 0x060B26A6, 10);
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 28));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r13 = r0;
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 18);
    if (!((r0 & 0xFFFF) == r13)) {
        r2 = LD32(r14);
        ST16(r2 + 18, r13);
        r8 = LD32(r14);
        r5 = LD32(r14);
        r0 = LD16(r5 + 10);
        SETSP((sp - 28));
        r0 = GCALL2(0x0605FBF0, r13, r0);
        ST16((r8 + 10), r0);
        if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
            r3 = LD32(r14);
            r0 = LD16(r3 + 12);
            ST16(r3 + 10, r0);
            r6 = LD32(r14);
            r5 = LD32(r14);
            r0 = LD16(r6 + 16);
            r4 = LD32(r14);
            r6 = r0;
            r0 = LD16(r5 + 14);
            r5 = r0;
            r0 = LD16(r4 + 8);
            SETSP((sp - 28));
            r0 = GCALL3(0x0600D0E4, r0, r5, r6);
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETSP((sp - 28));
            r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
            r13 = r0;
        }
    }
    r2 = LD32(r14);
    r0 = LD16(r2 + 10);
    r2 = LD16(((r0 & 0xFFFF) << 1) + (sp - 28));
    SETSP((sp - 28));
    SETPR(0x0605FBAE);
    r0 = GCALL1(0x0605FC30, (r13 + r2));
    SETPR(LD32((sp - 16)));
    SETR(8, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0605FBF0(unsigned short i, int n)
{
    int kind = LD16(0x060EE8B0 + i * 2) & 255;

    if ((unsigned short)n == 0)
        return 0;
    if (kind == 1 || kind == 2)
        return n;
    if (kind == 3)
        return (3 ^ (n - 1)) + 1;
    if (kind == 4)
        return (1 ^ (n - 1)) + 1;
    return 0;
}

int f0605FC30(int r4)
{
    int r0, r1, r2, r3, r5, r6, r7, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 16));
    r0 = GCALL1(0x0600C9AA, r4);
    r5 = LD16(0x060D7EB6);
    r4 = LD16(0x060D7EB4);
    SETSP((sp - 16));
    r0 = GCALL2(0x0600CA32, (r4 & 0xFFFF), (r5 & 0xFFFF));
    r3 = LD16(0x060D7E88);
    ST16(sp - 16, r3);
    r0 = LD16(0x060D7E8A);
    ST16(sp - 12, r0);
    r6 = 0x060D7E64;
    r7 = LD16(sp - 16);
    r5 = LD32(0x060D7E64);
    r0 = LD16(r5 + 16);
    r4 = 0;
    if (!(r7 > r0)) {
        r0 = LD16(r5 + 16);
        if (!(r7 >= r0)) {
            r4 = 2;
            r0 = LD16(r5 + 16);
            ST16(r5 + 16, (r0 - 1));
        }
    } else {
        r0 = LD16(r5 + 16);
        ST16(r5 + 16, (r0 + 1));
        r4 = 1;
    }
    r0 = LD16(sp - 12);
    r3 = LD32(r6);
    r5 = r0;
    r0 = LD16(r3 + 18);
    if (!(r5 > r0)) {
        r1 = LD32(r6);
        r0 = LD16(r1 + 18);
        if (!(r5 >= r0)) {
            r2 = LD32(r6);
            r0 = LD16(r2 + 18);
            r4 = r4 | 8;
            ST16(r2 + 18, (r0 - 1));
        }
    } else {
        r2 = LD32(r6);
        r0 = LD16(r2 + 18);
        ST16(r2 + 18, (r0 + 1));
        r4 = r4 | 4;
    }
    r4 = LD32(0x060B7448 + (((short)r4) << 2));
    r14 = (short)r4;
    if (r14 == 255) {
        r4 = -1;
    } else {
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 16));
        SETPR(0x0605FCCC);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), (r14 + 108));
        r4 = 0;
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r4;
}

int f0605FED2(void)
{
    int r0, r3, r4, r5;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), PR());
    r4 = sp - 12;
    SETSP((sp - 12));
    r0 = GCALL2(0x0605EC1E, r4, 4);
    SETSP((sp - 12));
    r0 = GCALL1(0x060600C4, r4);
    SETSP((sp - 12));
    SETPR(0x0605FEE8);
    r0 = GCALL1(0x06060248, (sp - 12));
    r5 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 18);
    if (((r0 & 0xFFFF) & 224) == 0) {
        r0 = 30;
        ST16(r4 + 4, 30);
        r3 = LD32(r5);
        ST32(r3, 0x0605FE74);
    } else {
        r0 = LD16(r4 + 18);
        r0 = r0 & 0xFF1F;
        ST16(r4 + 18, r0);
    }
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0605FF10(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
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
    r13 = (sp - 44) + 4;
    SETSP((sp - 44));
    r0 = COPYB((sp - 40), 0x060B26C2, 6);
    r10 = 128;
    r14 = 0x060D7E60;
    r12 = LD32(0x060D7E60);
    r0 = LD16(r12 + 18);
    if (((r0 & 0xFFFF) & 1) == 0) {
        r12 = 0;
        r11 = 0x200;
        r8 = 0x800;
        r9 = 0xFF7F;
        do {
            r3 = LD32(r14);
            r0 = LD16(r3 + 18);
            if (((r0 & 0xFFFF) & (r11 & 0xFFFF)) == 0) {
                r3 = LD32(r14);
                r0 = LD16(r3 + 20);
                r3 = LD16((((r12 & 0xFFFF) << 1) + r13));
                r3 = r3 + (r0 & 0xFFFF);
                r0 = 0x060EC8B0;
                r3 = r3 << 1;
                r2 = LD16(0x060EC8B0 + r3);
                ST16(0x060EC8B0 + r3, (r2 & r9));
            } else {
                r4 = LD32(r14);
                r3 = LD16(((r12 & 0xFFFF) << 1) + r13);
                r0 = LD16(r4 + 20);
                r0 = r0 + r3;
                ST16(sp - 44, r0);
                SETSP((sp - 44));
                r0 = GCALL2(0x0600CDC4, (r0 & 0xFFFF), r10);
                r4 = LD16(sp - 44);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x0605FF86);
                r0 = GCALL4(0x0605FFF0, r4, 0, r6, r7);
            }
            r11 = r11 << 1;
            r12 = r12 + 1;
        } while (AGAIN(!((r11 & 0xFFFF) > r8)));
    } else {
        r0 = LD16(r12 + 20);
        SETSP((sp - 44));
        r0 = GCALL2(0x0600CDC4, (r0 & 0xFFFF), r10);
        r4 = LD32(r14);
        r0 = LD16(r4 + 20);
        SETSP((sp - 44));
        SETPR(0x0605FF52);
        r0 = GCALL4(0x0605FFF0, r0, 0, r6, r7);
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

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605B9BC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r5 = LD8(0x060C18FB);
    r4 = LD32(0x060C1658);
    r0 = LD16(r4 + 10);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, r0, ((r5 & 255) + 0x1B2));
    return r0;
}




/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605BEA2(void)
{
    int r0;
    ENTRY_SP(sp);

    SETSP(sp);
    SETPR(0x0605BEA8);
    r0 = GCALL1(0x0605D3D4, 0);
    SETSP(sp);
    SETPR(0x0605BEAC);
    r0 = GCALL1(0x0605CD48, 0);
    SETSP(sp);
    SETPR(0x0605BEB0);
    r0 = GCALL1(0x0605CD48, 1);
    UNFRAME(sp);
    r0 = GJUMP0(0x0605BEBA);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605BEA8(void)
{
    int r0;
    ENTRY_SP(sp);

    SETSP(sp);
    SETPR(0x0605BEAC);
    r0 = GCALL1(0x0605CD48, 0);
    SETSP(sp);
    SETPR(0x0605BEB0);
    r0 = GCALL1(0x0605CD48, 1);
    UNFRAME(sp);
    r0 = GJUMP0(0x0605BEBA);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605BEAC(void)
{
    int r0;
    ENTRY_SP(sp);

    SETSP(sp);
    SETPR(0x0605BEB0);
    r0 = GCALL1(0x0605CD48, 1);
    UNFRAME(sp);
    r0 = GJUMP0(0x0605BEBA);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050262(int r4)
{
    int r0, r7, r8, r9, r10, r11, r12, r14;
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
    SETSP((sp - 16));
    ST16(sp - 16, r4);
    r14 = LD8(0x060C17B6);
    r4 = r14 & 255;
    if ((r4 & r4) == 0) {
        ST32(sp - 12, 0x060F48B0);
        ST32((sp - 20), 0x2A0);
        r7 = LD32(sp - 12);
        r0 = LD16(sp - 16);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 20));
        SETPR(0x06050290);
        r0 = GCALL4(0x0604F9DC, (r14 & 255), (r0 + 2), 0x060B23D8, r7);
        r14 = r0;
        SETSP((sp - 16));
        if (!((r14 & r14) == 0)) {
            SETSP((sp - 16));
            r0 = GCALL0(0x06050F4E);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x060502A2);
            r0 = GCALL1(0x06050DC0, (0x1D0 + r0));
        }
    } else {
        if (!(r4 == 1)) {
            r14 = 0;
        } else {
            ST32(sp - 12, 0x060F48B0);
            ST32((sp - 20), 0x2A0);
            r7 = LD32(sp - 12);
            r0 = LD16(sp - 16);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 20));
            SETPR(0x06050290);
            r0 = GCALL4(0x0604F9DC, (r14 & 255), (r0 + 2), 0x060B23D8, r7);
            r14 = r0;
            SETSP((sp - 16));
            if (!((r14 & r14) == 0)) {
                SETSP((sp - 16));
                r0 = GCALL0(0x06050F4E);
                SETR(14, r14);
                SETSP((sp - 16));
                SETPR(0x060502A2);
                r0 = GCALL1(0x06050DC0, (0x1D0 + r0));
            }
        }
    }
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060502E0(int r4)
{
    int r0, r3, r5, r8, r9, r10, r11, r12, r14;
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
    SETSP((sp - 16));
    ST16(sp - 16, r4);
    ST32(sp - 12, 0x060F48B0);
    r5 = LD16(sp - 16);
    r4 = LD8(0x060C17B6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060502FA);
    r0 = GCALL3(0x0604FA28, (r4 & 255), (r5 + 2), 0x060F48B0);
    r14 = r0;
    r3 = LD16(0x060FA9A0);
    if (!(((r3 & 0xFFFF) & 0x8000) == 0)) {
        if (!((r14 & r14) == 0)) {
            SETSP((sp - 16));
            r0 = GCALL0(0x06050F4E);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06050316);
            r0 = GCALL1(0x06050DCE, (0x1D0 + r0));
        }
    }
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050320(void)
{
    int r0, r1, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2011, c2012, c2013;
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
    ST32((sp - 20), R(9));
    SETSP((sp - 20));
    ST32((sp - 24), R(8));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    SETSP((sp - 32));
    r11 = 0x060C1844;
    r3 = LD8(0x060C17B6);
    r9 = 4;
    if (!((r3 & 255) == 255)) {
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETSP((sp - 32));
        SETPR(0x0605034A);
        r0 = GCALL0(0x06039016);
        r14 = 0x060F48B0;
        r4 = LD8(0x060C17B6);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, 0x060F48B0);
        SETSP((sp - 32));
        SETPR(0x06050358);
        r0 = GCALL2(0x06039544, (r4 & 255), 0x2A0);
        ST16(sp - 32, r0);
        r8 = 5;
        r13 = 0;
        do {
            r12 = r13 & 0xFFFF;
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x06050366);
            r0 = GCALL1(0x0604FA76, (r13 + 2));
            if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                SETSP((sp - 32));
                r0 = GCALL1(0x06050474, r13);
                r0 = LD16(sp - 32);
                r4 = r12 + r11;
                if ((r0 & r0) == 0) {
                    ST8(r4, r9);
                } else {
                    ST8(r4, r8);
                    r3 = LD16(sp - 32);
                    ST16(sp - 32, (r3 - 1));
                }
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06050370);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                c2013 = R(13);
                SETR(13, r13);
                r0 = GCALL1(0x060502E0, r13);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(11, c2011);
                SETR(12, c2012);
                SETR(13, c2013);
                if (!((r0 & r0) == 0)) {
                    SETSP((sp - 32));
                    r0 = GCALL1(0x06050474, r13);
                    r0 = r11;
                    ST8(r0 + r12, r8);
                } else {
                    r5 = 0;
                    r0 = (signed char)(((r13 << 2) + r13) << 1);
                    do {
                        r4 = r5 & 0xFFFF;
                        r5 = r5 + 1;
                        r1 = LD8(((r14 + 8) + r4));
                        ST8(((0x060C181A + r0) + r4), r1);
                        r1 = LD8(((r14 + 18) + r4));
                        ST8(((0x060C17FC + r0) + r4), r1);
                    } while (AGAIN(!((r5 & 0xFFFF) >= 10)));
                    r0 = LD8(r14 + 4);
                    ST8((0x060C183E + r12), r0);
                    r3 = LD8(55 + r14);
                    r0 = LD8(r14 + 4);
                    ST8((0x060C1841 + r12), (r0 - r3));
                    r0 = LD8(r14 + 6);
                    ST8((0x060C1838 + r12), r0);
                    r0 = LD8(r14 + 7);
                    ST8((0x060C183B + r12), r0);
                    r0 = r11;
                    ST8(r0 + r12, 6);
                }
            }
            r13 = r13 + 1;
        } while (AGAIN(!((r13 & 0xFFFF) >= 3)));
    } else {
        r14 = 0;
        do {
            SETSP((sp - 32));
            r0 = GCALL1(0x06050474, r14);
            r0 = r14 & 0xFFFF;
            r14 = r14 + 1;
            ST8(r0 + r11, r9);
        } while (AGAIN(!((r14 & 0xFFFF) >= 3)));
    }
    SETSP((sp - 28));
    SETPR(LD32((sp - 28)));
    SETSP((sp - 24));
    SETR(8, LD32((sp - 24)));
    SETSP((sp - 20));
    SETR(9, LD32((sp - 20)));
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
int f0605051E(int r4, int r5, int r6, int r7)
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
    SETPR(0x06050526);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605052C);
    r0 = GCALL0(0x06030E20);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06050532);
    r0 = GCALL0(0x06039016);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06050536);
    r0 = GCALL0(0x060505AA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605053A);
    r0 = GCALL1(0x060505EE, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605053E);
    r0 = GCALL1(0x060505EE, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06050542);
    r0 = GCALL0(0x060507BE);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050574(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0605057C);
    r0 = GCALL0(0x06039016);
    ST16(0x060C16A4, 0);
    ST16(0x060C16A0, 0);
    ST8(0x060C17B6, 255);
    ST32(0x060C16F8, 255);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32(0x060C16F4, 255);
    return 0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060505AA(void)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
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
    r10 = 0x060C16F4;
    r11 = 0x0603946E;
    do {
        if ((r13 & r13) == 0) {
            r14 = 0;
        } else {
            r14 = 1;
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x060505CC);
        r0 = GCALL1(r11, r14);
        r0 = LD32((r14 << 2) + r10);
        if (r0 == 2) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 24));
            SETPR(0x060505DA);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            c2012 = R(12);
            SETR(12, r12);
            r0 = GCALL1(0x06050EA0, r14);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
        }
        r13 = r13 + 1;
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
int f0605065C(int r4)
{
    int r0, r12, r13, r14, c2013;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = 5;
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r12 = 0;
    SETSP((sp - 32));
    r14 = 0;
    ST32(sp - 32, r4);
    ST8(0x060C17B6, r4);
    if (!(0 >= 5)) {
        do {
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0605067E);
            r0 = GCALL1(0x0604FA76, r14);
            if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                SETSP((sp - 32));
                r0 = GCALL1(0x060506B4, r14);
                r12 = r12 + r0;
            }
            r14 = r14 + 1;
        } while (AGAIN(!((r14 & 0xFFFF) >= r13)));
    }
    r4 = LD32(sp - 32);
    SETR(12, r12);
    SETSP((sp - 32));
    SETPR(0x0605069A);
    c2013 = R(13);
    SETR(13, r13);
    r0 = GCALL1(0x060394A0, r4);
    SETR(13, c2013);
    if ((unsigned)r0 >= (unsigned)(r12 & 0xFFFF)) {
        r4 = 0;
    } else {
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
int f06050704(void)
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
    SETSP((sp - 44));
    ST16(sp - 44, 0x2F8B);
    r0 = GCALL3(0x06099CDC, 0x25E5FFFE, 1, (sp - 44));
    r0 = GCALL1(0x06008A96, 0);
    r14 = (sp - 44) + 4;
    r0 = GCALL2(0x060381EA, 9, r14);
    ST16(0x060DFE14, 0x100);
    r0 = GCALL2(0x06008ECA, 35, 0x100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(14, r14);
    SETPR(0x06050744);
    r0 = GCALL2(0x060586F6, 102, 0);
    ST32((sp - 48), r14);
    ST32((sp - 52), 0x1EA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 52));
    SETPR(0x06050756);
    r0 = GCALL4(0x060589EC, 87, 0, 16, 24);
    ST32((sp - 56), (r14 + 2));
    ST32((sp - 60), 0x1F3);
    SETSP((sp - 60));
    r0 = GCALL0(0x060506D0);
    ST32((sp - 64), r0);
    ST32((sp - 68), 12);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 68));
    SETPR(0x06050774);
    r0 = GCALL4(0x060588A0, 102, 0, 28, 56);
    SETSP((sp - 44));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(14, r14);
    SETPR(0x0605077E);
    r0 = GCALL2(0x06029BD0, -1, 30);
    r11 = 0x06006D36;
    r13 = 0x800;
    r12 = 0x260060B0;
    while (1) {
        r2 = LD16(r12);
        if (!(((r2 & 0xFFFF) & r13) == 0)) {
            break;
        } else {
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 44));
            SETPR(0x06050790);
            r0 = GCALL1(r11, 2);
        }
        POLL();
    }
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0605079C);
    r0 = GCALL2(0x06029CA4, -1, 30);
    ST16(sp - 44, 0);
    SETSP((sp - 44));
    r0 = GCALL3(0x06099CDC, 0x25E5FFFE, 1, (sp - 44));
    SETSP((sp - 44));
    r0 = GCALL1(0x06038268, r14);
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
int f060507BE(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r5 = 255;
    r14 = 0x060C17B6;
    r4 = 0x060C16F4;
    r3 = LD32(0x060C16F8);
    if (!(r3 == 255)) {
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x060507EC);
        r0 = GCALL0(0x06050840);
        ST8(r14, r0);
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        ST8(r14, 0);
        r0 = LD32(r4);
        if (!(r0 == 4)) {
            r0 = LD32(r4);
            if (r0 == 2) {
                ST8(r14, r5);
            }
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP0(0x06050704);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050840(void)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010;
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
    SETSP((sp - 56));
    r0 = GCALL1(0x06008A96, 0);
    r13 = (sp - 56) + 4;
    r0 = GCALL2(0x06038178, 9, r13);
    ST16(0x060DFE14, 0x100);
    r0 = GCALL2(0x06008ECA, 35, 0x100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETPR(0x06050878);
    r0 = GCALL2(0x060586F6, 102, 0);
    r0 = GCALL1(0x06008A96, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETPR(0x06050886);
    r0 = GCALL2(0x06068BA4, 88, 101);
    ST32((sp - 60), r13);
    ST32((sp - 64), 0x1F3);
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETR(14, 0x0605895E);
    SETSP((sp - 64));
    SETPR(0x06050898);
    r0 = GCALL4(0x0605895E, 88, 0, 64, 8);
    ST32((sp - 68), (r13 + 2));
    ST32((sp - 72), 0x1EA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETR(14, 0x0605895E);
    SETSP((sp - 72));
    SETPR(0x060508AC);
    r0 = GCALL4(0x0605895E, 96, 0, 60, 60);
    ST32((sp - 76), (r13 + 4));
    ST32((sp - 80), 0x1EA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETSP((sp - 80));
    SETPR(0x060508C2);
    r0 = GCALL4(0x0605895E, 97, 0, 172, 60);
    SETSP((sp - 56));
    r14 = 0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETR(14, 0);
    SETPR(0x060508CC);
    r0 = GCALL2(0x060509E2, 0, r13);
    SETR(13, r13);
    SETR(14, 0);
    SETPR(0x060508D4);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 30);
    SETR(8, c2008);
    SETR(9, c2009);
    r8 = 0x8000;
    r9 = 0x06006D36;
    r10 = 255;
    r11 = 0x0600996A;
    ST32(sp - 56, 0x260060B0);
    while (1) {
        r12 = LD32(sp - 56);
        r12 = LD16(r12);
        r12 = r12 & 0xFFFF;
        if (!((r12 & r8) == 0)) {
            r14 = 1;
        }
        if (!((0x4000 & r12) == 0)) {
            r14 = 0;
        }
        if (!((0xC000 & r12) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x06050902);
            SETIN(0, r0);
            r0 = GCALL1(r11, 4);
        }
        if ((r12 & 0xE00) == 0) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x0605092C);
            r0 = GCALL2(0x060509E2, ((short)r14), r13);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x06050930);
            SETIN(0, r0);
            r0 = GCALL1(r9, 2);
            POLL();
            continue;
        } else {
            break;
        }
        POLL();
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 56));
    SETPR(0x0605090E);
    SETIN(0, r0);
    r0 = GCALL1(r11, 5);
    r0 = LD32((((short)r14) << 2) + 0x060C16F4);
    if (!(r0 == 0)) {
        if (!(r0 == 4)) {
            r14 = r10;
        }
    }
    r0 = LD16(r13 + 6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 56));
    SETPR(0x0605098A);
    r0 = GCALL2(0x06068A8E, r0, 99);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 56));
    SETPR(0x0605098E);
    SETIN(0, r0);
    r0 = GCALL1(r9, 30);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 56));
    SETPR(0x06050996);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 30);
    SETR(9, c2009);
    SETSP((sp - 56));
    r0 = GCALL1(0x06038268, r13);
    SETSP((sp - 56));
    r0 = GCALL1(0x06008A96, 0);
    r12 = 101;
    r11 = 0x06068CC4;
    r13 = 88;
    do {
        SETSP((sp - 56));
        SETIN(0, r0);
        r0 = GCALL1(r11, r13);
        r13 = r13 + 1;
    } while (AGAIN(!((unsigned)r13 > (unsigned)r12)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 56));
    SETPR(0x060509B6);
    SETIN(0, r0);
    r0 = GCALL1(r9, 2);
    if (!(((short)r14) == r10)) {
        r0 = LD32((((short)r14) << 2) + 0x060C16F4);
        if (r0 == 4) {
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x060509CC);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            r0 = GCALL0(0x06050704);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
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
    return (short)r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060509E2(int r4, int r5, int r6, int r7)
{
    int r0, r1, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = r5;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 24));
    r11 = 0x0605895E;
    ST32(sp - 24, r4);
    r12 = 0x1F3;
    r1 = LD32(sp - 24);
    r4 = r5 + 6;
    if (!((r1 & r1) == 0)) {
        r7 = 52;
        ST32((sp - 28), r4);
        ST32((sp - 32), r12);
        r6 = 172;
    } else {
        ST32((sp - 28), r4);
        r7 = 52;
        ST32((sp - 32), r12);
        r6 = 60;
    }
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 32));
    SETPR(0x06050A1A);
    r0 = GCALL4(r11, 98, 0, r6, r7);
    SETSP((sp - 24));
    r4 = LD32(sp - 24);
    r4 = (r4 << 2) + 0x060C16F4;
    r0 = LD32(r4);
    r14 = r13 + 8;
    if (!(r0 == 4)) {
        r0 = LD32(r4);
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
        r0 = GJUMP1(0x06038370, r14);
        return r0;
    } else {
        ST32((sp - 28), r14);
        ST32((sp - 32), 0x1EA);
        SETR(13, r13);
        SETSP((sp - 32));
        SETPR(0x06050A3E);
        r0 = GCALL4(r11, 89, 0, 8, 104);
        ST32((sp - 36), (r13 + 10));
        ST32((sp - 40), r12);
        SETSP((sp - 40));
        r0 = GCALL0(0x060506D0);
        ST32((sp - 44), r0);
        ST32((sp - 48), 12);
        SETSP((sp - 48));
        SETPR(0x06050A58);
        r0 = GCALL4(0x060588A0, 102, 0, 35, 176);
        SETSP((sp - 24));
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
int f06050AAC(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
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
    SETSP((sp - 28));
    ST32(sp - 28, r4);
    r0 = GCALL1(0x06008A96, 0);
    r13 = (sp - 28) + 4;
    r0 = GCALL4(0x060381EA, 1, r13, r6, r7);
    ST16(0x060DFE14, 0x100);
    r0 = GCALL2(0x06008ECA, 35, 0x100);
    ST32((sp - 32), r13);
    r7 = 80;
    r6 = 8;
    ST32((sp - 36), 0x1EA);
    r0 = LD32(sp - 28);
    r5 = 0;
    if (!((r0 & r0) == 0)) {
        r4 = 1;
    } else {
        r4 = 0;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETSP((sp - 36));
    SETPR(0x06050AF6);
    r0 = GCALL4(0x060589EC, (r4 + 94), r5, r6, r7);
    SETSP((sp - 28));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(13, r13);
    SETPR(0x06050B00);
    r0 = GCALL2(0x06029BD0, -1, 30);
    r12 = 0x06006D36;
    r14 = 0x800;
    r11 = 0x260060B0;
    while (1) {
        r3 = LD16(r11);
        if (!(((r3 & 0xFFFF) & r14) == 0)) {
            break;
        } else {
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06050B12);
            r0 = GCALL1(r12, 2);
        }
        POLL();
    }
    SETR(13, r13);
    SETSP((sp - 28));
    SETPR(0x06050B1E);
    r0 = GCALL2(0x06029CA4, -1, 30);
    SETSP((sp - 28));
    r0 = GCALL1(0x06038268, r13);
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
int f06050B32(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 60));
    ST16(sp - 60, r4);
    r11 = (sp - 60) + 8;
    r0 = GCALL4(0x060381EA, 9, r11, r6, r7);
    r0 = GCALL1(0x06008A96, 0);
    r5 = LD16(sp - 60);
    ST16(0x060DFE14, r5);
    r0 = GCALL2(0x06008ECA, 35, (r5 & 0x3F0));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06050B6E);
    r0 = GCALL1(0x06068BDC, 90);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06050B76);
    r0 = GCALL2(0x06068BA4, 100, 101);
    ST32((sp - 64), r11);
    ST32((sp - 68), 0x1F2);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETSP((sp - 68));
    SETPR(0x06050B88);
    r0 = GCALL4(0x0605895E, 90, 0, 8, 100);
    r14 = 0x06006D36;
    SETSP((sp - 60));
    r12 = 0;
    SETR(11, r11);
    SETR(12, 0);
    SETR(14, 0x06006D36);
    SETPR(0x06050B92);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r8 = 0xE00;
    r9 = 0x0600996A;
    r10 = 150;
    ST32(sp - 56, 0x260060B0);
    ST32(sp - 60, (r11 + 2));
    while (1) {
        r13 = LD32(sp - 56);
        r13 = LD16(r13);
        r13 = r13 & 0xFFFF;
        if (((r12 & 0xFFFF) & (r12 & 0xFFFF)) == 0) {
            r6 = 152;
        } else {
            r6 = 240;
        }
        r2 = LD32(sp - 60);
        ST32((sp - 64), r2);
        ST32((sp - 68), 0x1F3);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 68));
        SETPR(0x06050C10);
        r0 = GCALL4(0x0605895E, 100, 0, r6, r10);
        SETSP((sp - 60));
        if (!((r13 & r8) == 0)) {
            break;
        } else {
            if (!((r13 & 0xC000) == 0)) {
                r12 = r12 ^ 1;
                SETSP((sp - 60));
                SETIN(0, r0);
                r0 = GCALL1(r9, 4);
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x06050C2A);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
        }
        POLL();
    }
    SETSP((sp - 60));
    SETIN(0, r0);
    r0 = GCALL1(r9, 5);
    r4 = LD32(sp - 60);
    r4 = LD16(r4);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x06050C3E);
    r0 = GCALL2(0x06068A8E, r4, 101);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x06050C42);
    SETIN(0, r0);
    r0 = GCALL1(r14, 21);
    SETSP((sp - 60));
    r0 = GCALL1(0x06038268, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 60));
    SETPR(0x06050C4C);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    SETSP((sp - 60));
    r0 = GCALL1(0x06008A96, 0);
    r11 = 0x06068CC4;
    SETSP((sp - 60));
    r0 = GCALL1(0x06068CC4, 90);
    r13 = 100;
    r10 = 101;
    do {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 60));
        SETPR(0x06050C60);
        SETIN(0, r0);
        r0 = GCALL1(r11, (r13 & 0xFFFF));
        r13 = r13 + 1;
    } while (AGAIN(!((r13 & 0xFFFF) > r10)));
    SETR(12, r12);
    SETSP((sp - 60));
    SETPR(0x06050C6C);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    if (((r12 & 0xFFFF) & (r12 & 0xFFFF)) == 0) {
        r0 = 1;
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
int f06050DC0(int r4)
{
    int r0, r3, r5, r6, r11, r12, r13, r14, c2011, c2012;
    ENTRY_SP(sp);

    r11 = R(11);
    r12 = R(12);
    SETSP((sp - 4));
    r6 = 48;
    ST16(sp - 4, r4);
    r4 = 112;
    r5 = LD16(sp - 4);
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
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    r14 = 0x06006D36;
    SETSP((sp - 40));
    ST16(sp - 32, r4);
    ST16(sp - 36, r5);
    ST16(sp - 28, r6);
    SETR(14, 0x06006D36);
    SETPR(0x06050D26);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x06008A96, 0);
    r12 = 0x060DFE14;
    r0 = LD16(0x060DFE14);
    ST16(sp - 24, r0);
    r0 = LD16(sp - 36);
    ST16(0x060DFE14, r0);
    r0 = GCALL2(0x06008ECA, 35, (0x3F0 & r0));
    r0 = GCALL1(0x060691DA, 1);
    ST16(sp - 40, r0);
    r0 = LD16(sp - 32);
    r0 = r0 & 0xFFFF;
    ST32(sp - 36, r0);
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETPR(0x06050D54);
    r0 = GCALL1(0x06068BDC, r0);
    ST32((sp - 44), (sp - 40));
    ST32((sp - 48), 0x1F3);
    r0 = LD16(sp - 28);
    r6 = r0;
    r0 = LD16(sp - 32);
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETSP((sp - 48));
    SETPR(0x06050D6E);
    r0 = GCALL4(0x0605895E, r0, 0, (r6 + 8), 100);
    SETSP((sp - 40));
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETPR(0x06050D74);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x060DFE14);
    r0 = GCALL1(0x06006D36, 2);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x0600996A, 6);
    r13 = 0xE00;
    r11 = 0x260060B0;
    while (1) {
        r3 = LD16(r11);
        if (!(((r3 & 0xFFFF) & r13) == 0)) {
            break;
        } else {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06050D8C);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
        }
        POLL();
    }
    r4 = LD16(sp - 40);
    SETSP((sp - 40));
    r0 = GCALL1(0x060692DC, r4);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x06050D9C);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 0);
    r4 = LD32(sp - 36);
    SETSP((sp - 40));
    r0 = GCALL1(0x06068CC4, r4);
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x06050DAE);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    r0 = LD16(sp - 24);
    ST16(r12, r0);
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
int f06050DCE(int r4)
{
    int r0, r3, r5, r6, r11, r12, r13, r14, c2011, c2012;
    ENTRY_SP(sp);

    r11 = R(11);
    r12 = R(12);
    SETSP((sp - 4));
    ST16(sp - 4, r4);
    r6 = 48;
    r5 = LD16(sp - 4);
    r4 = 113;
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
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    r14 = 0x06006D36;
    SETSP((sp - 40));
    ST16(sp - 32, r4);
    ST16(sp - 36, r5);
    ST16(sp - 28, r6);
    SETR(14, 0x06006D36);
    SETPR(0x06050D26);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x06008A96, 0);
    r12 = 0x060DFE14;
    r0 = LD16(0x060DFE14);
    ST16(sp - 24, r0);
    r0 = LD16(sp - 36);
    ST16(0x060DFE14, r0);
    r0 = GCALL2(0x06008ECA, 35, (0x3F0 & r0));
    r0 = GCALL1(0x060691DA, 1);
    ST16(sp - 40, r0);
    r0 = LD16(sp - 32);
    r0 = r0 & 0xFFFF;
    ST32(sp - 36, r0);
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETPR(0x06050D54);
    r0 = GCALL1(0x06068BDC, r0);
    ST32((sp - 44), (sp - 40));
    ST32((sp - 48), 0x1F3);
    r0 = LD16(sp - 28);
    r6 = r0;
    r0 = LD16(sp - 32);
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETSP((sp - 48));
    SETPR(0x06050D6E);
    r0 = GCALL4(0x0605895E, r0, 0, (r6 + 8), 100);
    SETSP((sp - 40));
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETPR(0x06050D74);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x060DFE14);
    r0 = GCALL1(0x06006D36, 2);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x0600996A, 6);
    r13 = 0xE00;
    r11 = 0x260060B0;
    while (1) {
        r3 = LD16(r11);
        if (!(((r3 & 0xFFFF) & r13) == 0)) {
            break;
        } else {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06050D8C);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
        }
        POLL();
    }
    r4 = LD16(sp - 40);
    SETSP((sp - 40));
    r0 = GCALL1(0x060692DC, r4);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x06050D9C);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 0);
    r4 = LD32(sp - 36);
    SETSP((sp - 40));
    r0 = GCALL1(0x06068CC4, r4);
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x06050DAE);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    r0 = LD16(sp - 24);
    ST16(r12, r0);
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
int f06050DDC(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 12));
    ST16(sp - 12, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06050DEA);
    r0 = GCALL1(0x06006D36, 2);
    r0 = GCALL2(0x0600A8F4, 4, 0x1000);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    r0 = GCALL2(0x0600A8F4, 16, 0x2000);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL1(0x0600AC1E, -1);
    r5 = LD16(sp - 12);
    SETPR(0x06050E12);
    r0 = GCALL3(0x06050D08, 114, r5, 48);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0600AC90, -1);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050E64(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    ST16(sp - 12, r4);
    r0 = GCALL2(0x0600A8F4, 4, 0x1000);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    r0 = GCALL2(0x0600A8F4, 16, 0x2000);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL1(0x0600AC1E, -1);
    r5 = LD16(sp - 12);
    SETPR(0x06050E94);
    r0 = GCALL3(0x06050D08, 113, r5, 48);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0600AC90, -1);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050EA0(int r4)
{
    int r0, r5, r6, r7, r8, r9, r10, r11, r12, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    SETSP((sp - 12));
    ST32(sp - 4, r4);
    ST16(sp - 12, 0x2F8B);
    r0 = GCALL3(0x06099CDC, 0x25E5FFFE, 1, (sp - 12));
    r0 = GCALL1(0x06008A96, 0);
    r0 = GCALL1(0x060691DA, 1);
    ST16(sp - 8, r0);
    ST16(0x060DFE14, 0x100);
    r0 = GCALL2(0x06008ECA, 35, 0x100);
    r7 = 24;
    ST32((sp - 16), (sp - 8));
    r6 = 32;
    ST32((sp - 20), 0x1EA);
    r0 = LD32(sp - 4);
    r5 = 0;
    if (!((r0 & r0) == 0)) {
        r4 = 1;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 20));
        SETPR(0x06050EEE);
        r0 = GCALL4(0x060589EC, (r4 + 115), r5, r6, r7);
        SETSP((sp - 12));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETPR(0x06050EF8);
        r0 = GCALL2(0x06029BD0, -1, 30);
        r14 = 0x06006D36;
        while (1) {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06050EFE);
            r0 = GCALL1(r14, 2);
            POLL();
        }
    } else {
        r4 = 0;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 20));
        SETPR(0x06050EEE);
        r0 = GCALL4(0x060589EC, (r4 + 115), r5, r6, r7);
        SETSP((sp - 12));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETPR(0x06050EF8);
        r0 = GCALL2(0x06029BD0, -1, 30);
        r14 = 0x06006D36;
        while (1) {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06050EFE);
            r0 = GCALL1(r14, 2);
            POLL();
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050FB0(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c17, c1023;
    ENTRY_SP(sp);

    r13 = R(13);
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
    SETSP((sp - 40));
    SETPR(0x06050FCA);
    r0 = GCALL0(0x06068712);
    r0 = GCALL2(0x06008ECA, 1, 0x320);
    r8 = 84;
    r9 = 0x060C1008;
    r11 = 0;
    r10 = 0x060C381C;
    ST32(sp - 40, 0x060DFE3E);
    r12 = 0x060DFE8E;
    do {
        SETSP((sp - 40));
        r0 = GCALL1(0x060691DA, 40);
        r14 = (short)r0;
        ST16(r12, r0);
        ST16(44 + ((((r14 & 0xFFFF) * 84) & 0xFFFF) + r10), r11);
        r1 = LD8(r9);
        if (!((r1 & r1) == 0)) {
            r13 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + r10;
            ST16(r13 + 4, r8);
            SETSP((sp - 40));
            r0 = GCALL2(0x0606AB08, r14, 3);
            r1 = LD8(r9);
            SETSP((sp - 40));
            r0 = SHL(0x100, (r1 & 255));
            ST16((70 + r13), r0);
            ST16((68 + r13), r0);
            ST16(74 + r13, r11);
            ST16(72 + r13, r11);
        }
        SETSP((sp - 40));
        r0 = GCALL1(0x0606AB32, r14);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 40));
        SETPR(0x06051044);
        r0 = GCALL2(0x06068A8E, r14, 0);
        r3 = LD32(sp - 40);
        r12 = r12 - 2;
    } while (AGAIN((unsigned)r12 > (unsigned)r3));
    SETSP((sp - 40));
    SETPR(0x06051050);
    r0 = GCALL0(0x0605106A);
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
    r2 = LD32(0x060C1048);
    if ((r2 & 0xC00) == 0x400) {
        ST32((sp - 4), r14);
        ST32((sp - 8), r13);
        ST32((sp - 12), r12);
        ST32((sp - 16), r11);
        ST32((sp - 20), r10);
        ST32((sp - 24), r9);
        ST32((sp - 28), r8);
        ST32((sp - 32), PR());
        SETSP((sp - 32));
        SETSP((sp - 36));
        r0 = LD32(0x060C1048);
        r0 = r0 & 48;
        if (r0 == 16) {
            r6 = 4;
            r14 = LD8(0x060C063C);
            r14 = r14 & 255;
            r5 = 32;
            if (!(r14 > 4)) {
                SETSP((sp - 36));
                r0 = DIVS(r5, (r14 + 1));
                r12 = r0;
                r4 = r0 + 6;
            } else {
                SETSP((sp - 36));
                r0 = DIVS(r5, r14);
                r12 = r0;
                SETSP((sp - 36));
                r0 = MODS(r5, r14);
                r4 = ((((r0 - 1) + 0) + (0 > (r0 - 1))) >> 1) + 8;
            }
            r11 = 0x060C0FC4;
            r13 = r4 + 2;
            r0 = LD8(0x060C1008);
            r4 = 0;
            if (!((r0 & r0) == 0)) {
                ST16(sp - 36, r4);
                r9 = -4;
                r10 = -12;
                r8 = r6;
            } else {
                r10 = r4;
                ST16(sp - 36, 0x320);
                r9 = r4;
                r8 = 1;
            }
            r14 = r4;
            while (!((unsigned)r14 >= (unsigned)10)) {
                POLL();
                r2 = LD8(r11);
                if (!((r2 & r2) == 0)) {
                    r1 = LD16(sp - 36);
                    ST32((sp - 40), r1);
                    ST32((sp - 44), r10);
                    ST32((sp - 48), r9);
                    r5 = LD16(0x060C065E + (r14 << 1));
                    r4 = LD16(0x060DFE40 + ((r14 + 21) << 1));
                    SETR(8, r8);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 48));
                    SETPR(0x06051516);
                    r0 = GCALL4(0x060517E0, r4, r5, r13, r8);
                    SETSP((sp - 36));
                    r13 = r13 + r12;
                }
                r14 = r14 + 1;
                r11 = r11 + 1;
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
        return r0;
    } else {
        ST32((sp - 4), r14);
        r6 = 10;
        r7 = 0x060C0FC4;
        ST32((sp - 8), r13);
        ST32((sp - 12), r12);
        r12 = 0;
        r5 = 0x060C0640;
        ST32((sp - 16), r11);
        ST32((sp - 20), r10);
        ST32((sp - 24), r9);
        ST32((sp - 28), r8);
        ST32((sp - 32), PR());
        SETSP((sp - 32));
        SETSP((sp - 68));
        r13 = (sp - 68) + 28;
        ST8(r13 + 4, 0);
        ST8(r13 + 3, 0);
        ST8(r13 + 2, 0);
        ST8(r13 + 1, 0);
        ST8(r13, 0);
        r4 = 0;
        while (!((unsigned)r4 >= (unsigned)r6)) {
            POLL();
            r3 = LD8(r7);
            r7 = r7 + 1;
            c17 = (r3 & r3) == 0;
            r4 = r4 + 1;
            c1023 = c17;
            if (!(c17)) {
                r0 = LD8(r5);
                r0 = (int)((unsigned)(r0 & 255) >> 2);
                r3 = LD8(r0 + r13);
                ST8(r0 + r13, (r3 + 1));
                c1023 = 0;
            }
            r5 = r5 + 1;
        }
        r4 = 4;
        ST16(sp - 68, 4);
        r1 = LD8(0x060C1008);
        r11 = 8;
        if (!((r1 & r1) == 0)) {
            ST16(sp - 56, -12);
            ST16(sp - 64, r4);
            r0 = r12;
            ST16(sp - 52, r0);
            ST32(sp - 44, 3);
        } else {
            ST16(sp - 56, r12);
            ST16(sp - 64, 1);
            r0 = 0x320;
            ST16(sp - 52, 0x320);
            ST32(sp - 44, 2);
        }
        r10 = 0x060DFE40;
        r14 = r12;
        while (!((unsigned)r14 >= (unsigned)5)) {
            POLL();
            r4 = r14 + r13;
            r0 = LD8(r4);
            if (!((r0 & r0) == 0)) {
                ST32(sp - 48, r11);
                r3 = LD8(r4);
                r2 = LD32(sp - 44);
                ST32((sp - 72), r2);
                r11 = r11 + (((r3 & 255) << 1) + 2);
                r8 = r11 - 1;
                ST32((sp - 76), r8);
                ST32((sp - 80), r12);
                r7 = LD32(sp - 48);
                r6 = LD16(((r14 + 6) << 1) + r10);
                r5 = LD16(((r14 + 1) << 1) + r10);
                SETSP((sp - 80));
                r0 = GCALL4(0x060516B0, r14, r5, r6, r7);
                r0 = LD32(0x060C1048);
                r0 = r0 & 48;
                SETSP((sp - 68));
                if (r0 == 16) {
                    ST32(sp - 60, (((r14 + 21) << 1) + r10));
                    r1 = LD8(0x060C1008);
                    r9 = (r14 << 1) + 0x060C0672;
                    if (!((r1 & r1) == 0)) {
                        r0 = LD16(sp - 52);
                        ST32((sp - 72), r0);
                        r0 = LD16(sp - 56);
                        ST32((sp - 76), r0);
                        r0 = LD16(sp - 68);
                        ST32((sp - 80), r0);
                        r0 = LD16(sp - 64);
                        r6 = LD32(sp - 48);
                        r7 = r0;
                        r6 = (int)((unsigned)((r6 + r8) - 1) >> 1);
                    } else {
                        r0 = LD16(sp - 52);
                        ST32((sp - 72), r0);
                        r0 = LD16(sp - 56);
                        ST32((sp - 76), r0);
                        r0 = LD16(sp - 68);
                        ST32((sp - 80), r0);
                        r0 = LD16(sp - 64);
                        r7 = r0;
                        r6 = r11 - 2;
                    }
                    r5 = LD16(r9);
                    r4 = LD32(sp - 60);
                    r4 = LD16(r4);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 80));
                    SETPR(0x0605167E);
                    r0 = GCALL4(0x060517E0, r4, r5, r6, r7);
                    SETSP((sp - 68));
                }
            }
            r14 = r14 + 1;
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06051FBC(void)
{
    int r0, r4, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = 0;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = 1;
    r12 = 255;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 44));
    r8 = 0x06006D36;
    r9 = 0x06095434;
    r10 = 0x708;
    while (1) {
        SETSP((sp - 44));
        r0 = GCALL1(r9, (sp - 44));
        r4 = LD8((sp - 44));
        r4 = r4 & 255;
        if ((r4 & 0xFFFF) == r12) {
            break;
        } else {
            r4 = r4 & 15;
            if ((r4 & 0xFFFF) == 10) {
                break;
            } else {
                r0 = r4 & 0xFFFF;
                if (!(r0 == 3)) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 44));
                    SETPR(0x06052008);
                    SETIN(0, r0);
                    r0 = GCALL1(r8, 2);
                    r14 = r14 + 1;
                    if (!((unsigned)r14 >= (unsigned)r10)) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                } else {
                    r13 = r11;
                    break;
                }
            }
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
    return r13;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06052048(int r4, int r5, int r6, int r7)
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
    SETPR(0x06052052);
    r0 = GCALL4(0x06009B62, r4, 0, r6, r7);
    r14 = 0x06006D36;
    SETR(14, 0x06006D36);
    SETPR(0x06052058);
    r0 = GCALL1(0x06006D36, 2);
    SETR(14, 0x06006D36);
    SETPR(0x0605205C);
    r0 = GCALL0(0x06051FBC);
    r0 = r0 & 255;
    if (!((r0 & r0) == 0)) {
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06052066);
        SETIN(0, r0);
        r0 = GCALL1(r14, 120);
    }
    SETSP((sp - 8));
    SETPR(0x0605206A);
    SETIN(0, r0);
    r0 = GCALL1(r14, 30);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06052070(int r4, int r5, int r6, int r7)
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
    r0 = LD32(0x060C0AA8);
    if ((r0 & r0) == 0) {
        ST8(0x060C17DC, 0);
        ST8(0x060C17DA, 0);
        SETSP((sp - 4));
        r0 = GCALL0(0x06052338);
        r0 = LD32(0x060C0AA8);
        if (!((r0 & r0) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 4));
            SETPR(0x060520D6);
            r0 = GCALL0(0x06050574);
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 4));
            SETPR(0x060520A0);
            r0 = GCALL0(0x0605051E);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060520DC);
        r0 = GCALL0(0x0600ADCE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060520E2);
        r0 = GCALL0(0x06030E20);
        SETSP((sp - 4));
        r0 = GCALL0(0x0600FE44);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060520EE);
        r0 = GCALL0(0x0604FD64);
        if (!((r0 & r0) == 0)) {
            SETSP((sp - 4));
            r0 = GCALL0(0x0600FE44);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x060520FE);
        r0 = GCALL0(0x0600ADAE);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        ST32((sp - 4), PR());
        SETSP((sp - 4));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETPR(0x0605210A);
        r0 = GCALL0(0x0600ADCE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETPR(0x06052110);
        r0 = GCALL0(0x06030E20);
        SETPR(0x06052116);
        r0 = GCALL0(0x0600ADAE);
        GCALL2(0x0600AD62, 0x0605212A, 5);
        r0 = GCALL0(0x0604D7BE);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0604D568);
        return r0;
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06052080);
        r0 = GCALL0(0x06039016);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x06054CD2);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605212A(int r4, int r5, int r6, int r7)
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
    SETPR(0x06052132);
    r0 = GCALL0(0x0600B0B8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06052138);
    r0 = GCALL0(0x0600B86C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06052142);
    r0 = GCALL2(0x0600B494, 0x060B23E0, 0xE00);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06052148);
    r0 = GCALL0(0x0600B8A8);
    r0 = GCALL2(0x06009762, 1, 10);
    SETPR(0x06052156);
    r0 = GCALL0(0x0600ADAE);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x0600AD62, 0x06052160, 5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06052160(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r14;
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
    r0 = LD32(0x060C0AA8);
    if (!(r0 == 2)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x060521D6);
        r0 = GCALL0(0x06054F10);
        r14 = 0x060C17DC;
        r3 = LD8(0x060C17DC);
        ST32(0x060C1048, (r3 & 255));
        SETSP((sp - 8));
        GCALL0(0x0605232C);
        SETSP((sp - 8));
        GCALL0(0x0604D584);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x060521EE);
        r0 = GCALL0(0x0600ADCE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x060521F2);
        r0 = GCALL0(0x060528A4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x060521F8);
        r0 = GCALL0(0x06030E20);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x060521FE);
        r0 = GCALL0(0x06039016);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x06052206);
        r0 = GCALL2(0x06009B62, 2, 0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x0605220C);
        r0 = GCALL0(0x06053C60);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x06052212);
        r0 = GCALL1(0x06006D36, 2);
        ST16(0x060BF5EA, 0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x060C17DC);
        SETSP((sp - 8));
        SETPR(0x0605221A);
        r0 = GCALL0(0x06052A7A);
        r4 = LD32(0x060C1048);
        r0 = 15 & r4;
        if (r0 == 1) {
            ST8(r14, r4);
            SETSP((sp - 8));
            r0 = GCALL1(0x06052A00, 1);
        } else {
            if (r0 == 2) {
                ST8(r14, r4);
                SETSP((sp - 8));
                r0 = GCALL0(0x06033198);
                r4 = 3;
                SETSP((sp - 8));
                r0 = GCALL1(0x06052A00, r4);
            } else {
                if (r0 == 3) {
                    ST8(r14, r4);
                    r4 = 2;
                    SETSP((sp - 8));
                    r0 = GCALL1(0x06052A00, r4);
                } else {
                    r0 = LD8(0x060C17D9);
                    if ((r0 & r0) == 0) {
                        SETSP((sp - 8));
                        r0 = GCALL1(0x06052A00, 0);
                        ST8(0x060C17DD, 1);
                    }
                }
            }
        }
        SETSP((sp - 8));
        GCALL3(0x0600A49C, 0x05E20000, 0, 32);
        SETSP((sp - 8));
        r0 = GCALL2(0x0600A8F4, 4, 0x1000);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x0600A8F4);
        SETSP((sp - 8));
        SETPR(0x0605227C);
        r0 = GCALL2(0x0600A8F4, 8, 0x1000);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x0600A8F4);
        SETSP((sp - 8));
        SETPR(0x06052282);
        r0 = GCALL2(0x0600A8F4, 16, 0x2FFE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06052288);
        r0 = GCALL2(0x0600A8F4, 32, 0x2FFE);
        SETSP((sp - 8));
        r0 = GCALL2(0x0609BBC0, 29, 0);
        SETSP((sp - 8));
        r0 = GCALL1(0x06009A3A, 5);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x06009A3A);
        SETSP((sp - 8));
        SETPR(0x0605229E);
        r0 = GCALL1(0x06009A3A, 4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x06009A3A);
        SETSP((sp - 8));
        SETPR(0x060522A4);
        r0 = GCALL1(0x06009A3A, 6);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, 0x06009A3A);
        SETSP((sp - 8));
        SETPR(0x060522AA);
        r0 = GCALL1(0x06009A3A, 0x13D);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x060522B0);
        r0 = GCALL1(0x06009A3A, 0x13C);
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06052172);
        r0 = GCALL0(0x06054D5C);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06052178);
        r0 = GCALL0(0x06054D08);
    }
    SETSP((sp - 8));
    r0 = GCALL0(0x06009C2C);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06052368(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c1007, c2008, c2009, c2010, c2011, c2012;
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
    SETSP((sp - 40));
    r8 = 0x060C17DE;
    r0 = GCALL2(0x06038178, 8, 0x060C17DE);
    r0 = GCALL1(0x06008A96, 0);
    r0 = GCALL2(0x06008ECA, 36, 0x200);
    SETR(8, 0x060C17DE);
    SETR(14, 0x06008A96);
    SETPR(0x06052398);
    r0 = GCALL1(0x06008A96, 1);
    SETR(8, 0x060C17DE);
    SETR(14, 0x06008A96);
    SETPR(0x060523A0);
    r0 = GCALL2(0x06068BA4, 4, 46);
    SETR(8, 0x060C17DE);
    SETPR(0x060523A4);
    r0 = GCALL1(0x06008A96, 0);
    r0 = GCALL2(0x06008ECA, 29, 0x300);
    SETR(8, 0x060C17DE);
    SETPR(0x060523B6);
    r0 = GCALL2(0x06068BA4, 0x16D, 0x177);
    r13 = 0;
    r11 = 0;
    r10 = 0x060B6B80;
    ST8(0x060C1044, 0);
    r9 = 0x06068A8E;
    r12 = 128;
    do {
        r5 = LD16((((short)r11) << 1) + r8);
        r14 = (((r5 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        ST16(46 + r14, 0x200);
        r0 = r12;
        ST16(r14 + 16, r0);
        ST16(r14 + 18, r0);
        r4 = (short)r5;
        if (((short)r11) >= 4) {
            if (!(((short)r11) == 4)) {
                r2 = LD8(0x060C1044);
                r3 = LD16(0x060BF5EC + ((r2 << 2) << 2));
                ST16(sp - 40, r3);
                r0 = 48;
                r5 = LD16(r10);
                ST16(48 + r14, r5);
                r3 = LD16(sp - 40);
                r5 = (r5 & 0xFFFF) + r3;
            } else {
                r2 = LD8(0x060BF4D4);
                if (!((r2 & 255) == r12)) {
                    r0 = 1;
                    c1007 = 0;
                } else {
                    r0 = 0;
                    c1007 = 1;
                }
                ST16(sp - 40, r0);
                r5 = LD16(r10);
                r0 = 48;
                ST16(48 + r14, r5);
                r3 = LD16(sp - 40);
                r5 = (r5 & 0xFFFF) + r3;
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 40));
            SETPR(0x060524A6);
            SETIN(0, r0);
            r0 = GCALL2(r9, r4, r5);
        } else {
            r5 = LD16(r10);
            ST16(48 + r14, r5);
            r0 = LD16(r10 + 2);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 40));
            SETPR(0x06052400);
            SETIN(0, r0);
            r0 = GCALL2(r9, r4, ((r5 & 0xFFFF) + r0));
        }
        r11 = r11 + 1;
        r10 = r10 + 4;
    } while (AGAIN(!(((short)r11) >= 6)));
    r6 = 6;
    r12 = 8;
    r14 = 80;
    r7 = 148;
    r5 = 12 + r8;
    do {
        r2 = LD16(r5);
        r6 = r6 + 1;
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r4, r13);
        ST16(46 + r4, 0x300);
        ST16(r4 + 16, r7);
        ST16(r4 + 18, r14);
        ST16(38 + r4, r13);
        ST16(36 + r4, r13);
        r5 = r5 + 2;
    } while (AGAIN(!(((short)r6) >= r12)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x060524F6);
    r0 = GCALL4(0x06052628, 0, 0, r6, r7);
    SETSP((sp - 40));
    r0 = GCALL0(0x060317E4);
    r14 = 0x060319AC;
    ST32((sp - 44), r13);
    SETSP((sp - 44));
    r0 = GCALL4(0x060319AC, 1, 11, 6, 0);
    r4 = r0;
    SETSP((sp - 40));
    if (!((r4 & 0xFFFF) == 0xFFFF)) {
        r0 = 0x060C105A;
        r3 = ((r4 & 0xFFFF) << 2) << 2;
        r2 = LD16(0x060C105A + r3);
        ST16(0x060C105A + r3, (r2 & 0xEFFF));
    }
    ST32((sp - 44), r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x06052532);
    SETIN(0, r0);
    r0 = GCALL4(r14, 2, 9, 9, 0);
    r4 = r0;
    SETSP((sp - 40));
    if (!((r4 & 0xFFFF) == 0xFFFF)) {
        r0 = 0x060C105A;
        r3 = ((r4 & 0xFFFF) << 2) << 2;
        r2 = LD16(0x060C105A + r3);
        ST16(0x060C105A + r3, (r2 & 0xEFFF));
    }
    ST32((sp - 44), r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 44));
    SETPR(0x0605255A);
    SETIN(0, r0);
    r0 = GCALL4(r14, 3, 10, 23, 0);
    SETSP((sp - 40));
    GCALL2(0x06031854, -16, 8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605256A);
    r0 = GCALL0(0x06053A06);
    r14 = 1;
    GCALL1(0x0603184E, 0x060526BC);
    GCALL0(0x0600733C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 1);
    SETPR(0x06052580);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 4);
    SETR(8, c2008);
    SETR(9, c2009);
    r13 = 0x06031D9E;
    do {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 40));
        SETPR(0x0605258A);
        SETIN(0, r0);
        r0 = GCALL3(r13, 0, 16, ((short)r14));
        r14 = r0;
        r0 = (short)r14;
    } while (AGAIN(!(r0 == 3)));
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 40));
    SETPR(0x06052598);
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
    SETR(8, r8);
    SETSP((sp - 40));
    SETPR(0x060525A0);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 4);
    SETR(9, c2009);
    SETSP((sp - 40));
    r0 = GCALL0(0x0603198C);
    SETSP((sp - 40));
    r0 = GCALL1(0x06038268, r8);
    SETSP((sp - 40));
    GCALL0(0x060317D0);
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
    r0 = GJUMP2(0x0600A8F4, 32, 0x2000);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060528A4(void)
{
    int r0, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14, c2012;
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
    SETSP((sp - 92));
    r0 = GCALL1(0x0609A464, (sp - 92));
    r14 = 0;
    ST8(sp - 92, 0);
    ST8(sp - 90, 0);
    r13 = 16;
    r4 = 0;
    ST8(sp - 89, 3);
    ST8(sp - 87, 1);
    ST8(sp - 91, 0);
    ST8(sp - 86, 0);
    ST16(sp - 82, 0);
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r14);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
    r12 = 0x0609A4AC;
    SETSP((sp - 92));
    r0 = GCALL2(0x0609A4AC, 4, (sp - 92));
    r5 = 0x00010000;
    r4 = r14;
    r0 = r14;
    ST8(sp - 87, r0);
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x06052908);
    SETIN(0, r0);
    r0 = GCALL2(r12, 8, (sp - 92));
    r5 = 0x00060000;
    r4 = r14;
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x06052920);
    SETIN(0, r0);
    r0 = GCALL2(r12, 16, (sp - 92));
    r5 = 0x00070000;
    r4 = r14;
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x06052938);
    SETIN(0, r0);
    r0 = GCALL2(r12, 32, (sp - 92));
    SETSP((sp - 92));
    r0 = GCALL1(0x0609AFCC, 0x060B2EA0);
    SETSP((sp - 92));
    r0 = GCALL2(0x0600A8F4, 4, 0x1000);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, 0x0600A8F4);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x0605294E);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, 0x0600A8F4);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x06052954);
    r0 = GCALL2(0x0600A8F4, 16, 0x2FFE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x0605295A);
    r0 = GCALL2(0x0600A8F4, 32, 0x2FFE);
    SETSP((sp - 92));
    r0 = GCALL2(0x0609BBC0, 29, 2);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x06052968);
    r0 = GCALL2(0x0609BBC0, 32, 4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x0609BBC0);
    SETR(13, 0xFF00);
    SETR(14, r14);
    SETSP((sp - 92));
    SETPR(0x06052970);
    r0 = GCALL2(0x0609BBC0, 0xFF00, 2);
    ST32(0x26006160, r14);
    ST32(0x060FAA14, r14);
    ST32(0x060FAA10, r14);
    ST32(0x060FAA24, r14);
    ST32(0x060FAA20, r14);
    ST16(0x060FAA32, r14);
    ST16(0x060FAA30, r14);
    ST16(0x060FAA36, r14);
    ST16(0x060FAA34, r14);
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, (r0 & 0xFF00));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, (r0 & 0xFF00));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    SETSP((sp - 92));
    r0 = GCALL1(0x0600AC90, -1);
    SETSP((sp - 92));
    SETPR(0x060529B0);
    c2012 = R(12);
    SETR(12, 0x0609BBC0);
    r0 = GCALL1(0x06006D36, 2);
    SETR(12, c2012);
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
int f06052A7A(void)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2012;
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
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 36));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06052A8A);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(12, c2012);
    r2 = LD32(0x060C1040);
    ST32(0x060C1040, (r2 & 0xFF0F));
    GCALL0(0x060317D0);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL0(0x060317E4);
    GCALL3(0x0603185E, 52, 50, 51);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x06052AB6);
    r0 = GCALL3(0x06053BF0, 0, 0, 51);
    r13 = sp - 36;
    r0 = GCALL2(0x060381EA, 9, r13);
    r12 = 0x060C0FE8;
    ST32(0x060C0FE8, 0x06052E54);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x060C0FE8);
    SETR(13, r13);
    SETPR(0x06052ACE);
    r0 = GCALL2(0x06053D8E, -1, 32);
    SETR(12, 0x060C0FE8);
    SETR(13, r13);
    SETPR(0x06052AD4);
    c2012 = R(12);
    SETR(12, 0x060C0FE8);
    r0 = GCALL1(0x06006D36, 120);
    SETR(12, c2012);
    while (1) {
        r14 = LD32(r12);
        if ((r14 & r14) == 0) {
            break;
        } else {
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 36));
            SETPR(0x06052ADE);
            r0 = GCALL1(r14, r13);
        }
        POLL();
    }
    SETSP((sp - 36));
    r0 = GCALL1(0x06038268, r13);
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
int f06052B50(int r4)
{
    int r0, r1, r2, r3, r5, r6, r11, r12, r13, r14, c0, c1002;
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
    r5 = 0x060C17F0;
    r3 = LD8(0x060C17F0);
    ST8(0x060C17F0, (r3 + 1));
    r1 = LD8(0x060C17F0);
    r0 = MODS((r1 & 255), 41);
    ST8(0x060C17F0, r0);
    r2 = LD16(0x260060B0);
    c0 = ((r2 & 0xFFFF) & 0x3000) == 0;
    r6 = 0;
    c1002 = c0;
    if (!(c0)) {
        ST8(r5, r6);
        c1002 = 0;
    }
    r13 = r6;
    r12 = 15;
    r14 = 0x060EC748;
    r11 = (((r4 & 255) << 2) << 2) + 0x060C104C;
    do {
        r0 = LD16(r14 + 4);
        r3 = LD32(r11 + 4);
        r4 = r14;
        if (!(r0 == r3)) {
            r5 = 0;
        } else {
            r5 = 1;
        }
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06052BA2);
        r0 = GCALL2(0x06052D36, r4, r5);
        r13 = r13 + 1;
        r14 = r14 + 24;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)r12)));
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
void f06052C1C(int r4)
{
    int r0, r1, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    while (1) {
        r1 = LD16(r14);
        if (!((r1 & r1) == 0)) {
            POLL();
            SETSP((sp - 8));
            SETPR(0x06052C28);
            r0 = GCALL1(0x06052C4C, r14);
            r14 = r0;
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06052E54(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r12 = R(12);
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
    r11 = r4;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 36));
    ST16(0x060DFE14, 0x200);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06052E76);
    r0 = GCALL2(0x06058A6C, r11, 0x060B6BF0);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06052E7E);
    r0 = GCALL1(0x06038370, (r11 + 2));
    r9 = 0x06006D36;
    SETR(9, 0x06006D36);
    SETR(11, r11);
    SETPR(0x06052E84);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x06006D36);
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
    r13 = 0x060C1040;
    r2 = LD32(0x060C1040);
    ST32(0x060C1040, (r2 & 0xFF0F));
    r12 = 0x384;
    r14 = 0x384;
    r8 = 0x0600A0B8;
    ST32(sp - 36, 0x260060B0);
    r10 = 0x800;
    while (1) {
        r4 = LD32(sp - 36);
        r4 = LD16(r4);
        r4 = r4 & 0xFFFF;
        if (!((r4 & r4) == 0)) {
            r14 = r12;
        }
        if (!((r4 & r10) == 0)) {
            break;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x06052EAE);
            SETIN(0, r0);
            r0 = GCALL1(r8, r4);
            SETSP((sp - 36));
            r0 = GCALL0(0x06052F3C);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x06052EB6);
            SETIN(0, r0);
            r0 = GCALL1(r9, 2);
            r14 = r14 - 1;
            if ((r14 & 0xFFFF) > 0) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r10 = 0x060C0FE8;
    r12 = 0;
    if (((r14 & 0xFFFF) & (r14 & 0xFFFF)) == 0) {
        r0 = LD32(r13);
        if ((((int)((unsigned)((int)((unsigned)r0 >> 2)) >> 2)) & 7) == 6) {
            r2 = LD32(r13);
            ST32(r13, (r2 & 0xFF0F));
        }
        ST32(0x060C1048, r12);
        ST32(r10, r12);
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x06052F24);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029CA4, -1, 30);
        SETR(9, c2009);
    } else {
        SETSP((sp - 36));
        r0 = GCALL1(0x0600996A, 5);
        r0 = LD32(r13);
        if (!((((int)((unsigned)((int)((unsigned)r0 >> 2)) >> 2)) & 7) == 6)) {
            ST32(r10, 0x06052FFA);
        } else {
            SETSP((sp - 36));
            GCALL2(0x0600AD62, 0x0606488E, 6);
            ST8(0x060C17D9, 1);
            ST32(0x060C1048, r12);
            ST32(r10, r12);
            SETR(11, r11);
            SETSP((sp - 36));
            SETPR(0x06052EF8);
            c2009 = R(9);
            SETR(9, r9);
            r0 = GCALL2(0x06029CA4, -1, 30);
            SETR(9, c2009);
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
    UNFRAME(sp);
    r0 = GJUMP1(0x06038370, r11);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06052FFA(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06053008);
    r0 = GCALL4(0x06038370, (r4 + 4), 0, r6, r7);
    r0 = GCALL0(0x06037C24);
    r0 = GCALL0(0x060317E4);
    r14 = 0x060319AC;
    ST32((sp - 16), 0);
    SETSP((sp - 16));
    r0 = GCALL4(0x060319AC, 1, 13, 15, 0);
    ST32((sp - 20), 0);
    SETSP((sp - 20));
    r0 = GCALL4(0x060319AC, 2, 13, 17, 0);
    r0 = LD16(0x060BD4AC);
    SETSP((sp - 12));
    if (!((r0 & r0) == 0)) {
        ST32((sp - 16), 1);
        SETSP((sp - 16));
        r0 = GCALL4(r14, 3, 13, 19, 0x060B23EC);
        SETSP((sp - 12));
    }
    SETSP((sp - 12));
    GCALL2(0x06031854, -16, 0);
    ST16(0x060DFE14, 0x200);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 12));
    SETPR(0x06053060);
    r0 = GCALL1(0x06052C1C, 0x060B6C1C);
    SETSP((sp - 12));
    GCALL1(0x0603184E, 0x06052B50);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 12));
    SETPR(0x0605306C);
    r0 = GCALL0(0x06053A06);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 12));
    SETPR(0x06053072);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 12));
    SETPR(0x0605307C);
    r0 = GCALL3(0x06031D9E, 0, 17, 0);
    r4 = 0x060C0FE8;
    if (r0 == 0) {
        ST32(r4, 0x06052E54);
    } else {
        if (r0 == 1) {
            ST32(r4, 0x060531D0);
        } else {
            if (r0 == 2) {
                ST32(r4, 0x0605312E);
            } else {
                if (r0 == 3) {
                    r0 = LD16(0x060BD4AC);
                    if (!((r0 & r0) == 0)) {
                        ST32(r4, 0x06054360);
                    }
                }
            }
        }
    }
    SETSP((sp - 12));
    SETPR(0x06053108);
    r0 = GCALL1(0x06006D36, 2);
    SETSP((sp - 12));
    r0 = GCALL0(0x0603198C);
    r4 = LD32(sp - 12);
    SETSP((sp - 12));
    SETPR(0x06053116);
    r0 = GCALL1(0x06038370, r4);
    SETSP((sp - 12));
    GCALL0(0x060317D0);
    SETSP((sp - 12));
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06037C80);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605312E(void)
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
    SETSP((sp - 8));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605313A);
    r0 = GCALL2(0x06029CA4, -1, 4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605313E);
    r0 = GCALL1(0x06053A48, 8);
    r0 = GCALL0(0x06009C2C);
    ST32(sp - 8, 0);
    r0 = GCALL1(0x0600996A, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06053152);
    r0 = GCALL0(0x06052368);
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x06053156);
    r0 = GCALL1(0x06053A48, 4);
    r4 = LD32(sp - 8);
    r0 = GCALL1(0x06009A3A, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x06053166);
    r0 = GCALL2(0x06009B62, 2, 0);
    SETPR(0x0605316E);
    r0 = GCALL2(0x06029BD0, -1, 4);
    ST32(0x060C0FE8, 0x06052FFA);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060531D0(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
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
    ST32(sp - 16, r4);
    ST16(0x060DFE14, 0x200);
    r4 = LD32(sp - 16);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060531E8);
    r0 = GCALL4(0x06038370, (r4 + 6), 0, r6, r7);
    r0 = GCALL0(0x06037C24);
    r0 = GCALL0(0x060317E4);
    r14 = 0;
    ST32((sp - 20), 0);
    SETSP((sp - 20));
    r0 = GCALL4(0x060319AC, 1, 13, 15, 0);
    ST32((sp - 24), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060319AC);
    SETR(14, 0);
    SETSP((sp - 24));
    SETPR(0x06053210);
    r0 = GCALL4(0x060319AC, 2, 13, 17, 0);
    ST32((sp - 28), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0);
    SETSP((sp - 28));
    SETPR(0x0605321C);
    r0 = GCALL4(0x060319AC, 3, 13, 19, 0);
    SETSP((sp - 16));
    GCALL2(0x06031854, -16, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0);
    SETPR(0x0605322C);
    r0 = GCALL1(0x06052C1C, 0x060B6C36);
    GCALL1(0x0603184E, 0x06052B50);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0);
    SETPR(0x06053238);
    r0 = GCALL0(0x06053A06);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0);
    SETPR(0x0605323E);
    r0 = GCALL1(0x06006D36, 2);
    r0 = LD32(0x060C1048);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0);
    SETPR(0x0605324E);
    r0 = GCALL3(0x06031D9E, 0, 17, (r0 & 15));
    ST32(0x060C1048, r0);
    r13 = 0x060C0FE8;
    r0 = r0;
    if (r0 == 0) {
        ST32(r13, 0x06052FFA);
    } else {
        if (r0 == 1) {
            ST32(r13, 0x060532F4);
        } else {
            if (r0 == 2) {
                ST32(r13, r14);
            } else {
                if (r0 == 3) {
                    ST32(r13, r14);
                }
            }
        }
    }
    SETR(9, r9);
    SETR(13, r13);
    SETSP((sp - 16));
    SETPR(0x06053280);
    r0 = GCALL1(0x06006D36, 2);
    r0 = LD32(r13);
    if ((r0 & r0) == 0) {
        SETSP((sp - 16));
        SETPR(0x0605328E);
        r0 = GCALL2(0x06029CA4, -1, 30);
    }
    SETSP((sp - 16));
    r0 = GCALL0(0x0603198C);
    r4 = LD32(sp - 16);
    SETSP((sp - 16));
    SETPR(0x0605329C);
    r0 = GCALL1(0x06038370, r4);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06037C80);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060532F4(int r4, int r5, int r6, int r7)
{
    int r0, r1, r8, r9, r10, r11, r12, r13, r14, c2010, c2011, c2012;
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
    SETSP((sp - 28));
    ST32(sp - 28, r4);
    r0 = GCALL0(0x06037C24);
    r0 = GCALL0(0x060317E4);
    r13 = 2;
    r14 = 17;
    r10 = 0x060319AC;
    ST16(0x060DFE14, 0x200);
    r11 = 0;
    r0 = GCALL0(0x0604D898);
    r0 = r0 & 0xFFFF;
    if (!((r0 & r0) == 0)) {
        ST32((sp - 32), r11);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL4(r10, 2, 13, 17, 0);
        SETSP((sp - 28));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETPR(0x0605333E);
        r0 = GCALL1(0x06052C4C, 0x060B6C6A);
        r14 = 19;
    } else {
        r13 = r13 - 1;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x06053346);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL0(0x0604FD1C);
    SETR(11, c2011);
    r0 = r0 & 0xFFFF;
    if (!((r0 & r0) == 0)) {
        ST32((sp - 32), r11);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL4(r10, 3, 13, r14, 0);
        SETSP((sp - 28));
        if (!(((short)r14) == 17)) {
            r4 = 0x060B6C86;
        } else {
            r4 = 0x060B6C78;
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 28));
        SETPR(0x06053370);
        r0 = GCALL1(0x06052C4C, r4);
    } else {
        r13 = r13 - 1;
    }
    r12 = 0x0604D7BE;
    r14 = 0x060C0FE8;
    if ((((short)r13) & ((short)r13)) == 0) {
        ST32(r14, 0x06053474);
        SETSP((sp - 28));
        SETIN(0, r0);
        r0 = GCALL0(r12);
    } else {
        ST32((sp - 32), r11);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL4(r10, 1, 13, 15, 0);
        SETSP((sp - 28));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x0605338C);
        r0 = GCALL1(0x06052C4C, 0x060B6C5C);
        r4 = LD32(sp - 28);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x06053394);
        r0 = GCALL1(0x06038370, r4);
        GCALL2(0x06031854, -16, 0);
        GCALL1(0x0603184E, 0x06052B50);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x060533A8);
        r0 = GCALL0(0x06053A06);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x060533B2);
        r0 = GCALL3(0x06031D9E, 0, 17, 0);
        r4 = r0;
        r0 = (short)r4;
        if (r0 == 0) {
            SETSP((sp - 28));
            SETIN(0, r0);
            r0 = GCALL1(r12, r4);
            ST32(r14, 0x060531D0);
        } else {
            if (r0 == 1) {
                SETSP((sp - 28));
                SETIN(0, r0);
                r0 = GCALL1(r12, r4);
                r1 = 0x06053474;
                ST32(r14, r1);
            } else {
                if (r0 == 2) {
                    SETSP((sp - 28));
                    r0 = GCALL0(0x0604D8B2);
                    ST32(r14, 0x06053474);
                } else {
                    if (r0 == 3) {
                        r1 = 0x0605360C;
                        ST32(r14, r1);
                    }
                }
            }
        }
        SETSP((sp - 28));
        SETPR(0x06053442);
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
        SETSP((sp - 28));
        r0 = GCALL0(0x0603198C);
        r4 = LD32(sp - 28);
        SETSP((sp - 28));
        SETPR(0x06053450);
        r0 = GCALL1(0x06038370, r4);
    }
    SETSP((sp - 28));
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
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
    r0 = GJUMP0(0x06037C80);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06053474(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2012;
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
    r14 = 0x060C0FE8;
    SETSP((sp - 20));
    ST32(sp - 20, r4);
    r2 = LD8(0x26006135);
    r12 = 0;
    if (!((r2 & r2) == 0)) {
        ST32(r14, r12);
        r13 = 1;
    } else {
        SETSP((sp - 20));
        r0 = GCALL0(0x06037C24);
        ST16(0x060DFE14, 0x200);
        r4 = LD32(sp - 20);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x060534A0);
        r0 = GCALL1(0x06038370, (r4 + 4));
        SETSP((sp - 20));
        r0 = GCALL0(0x060317E4);
        ST32((sp - 24), r12);
        SETSP((sp - 24));
        r0 = GCALL4(0x060319AC, 1, 13, 15, 0);
        ST32((sp - 28), r12);
        SETSP((sp - 28));
        r0 = GCALL4(0x060319AC, 2, 13, 17, 0);
        SETSP((sp - 20));
        GCALL2(0x06031854, -16, 0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x060534D2);
        r0 = GCALL1(0x06052C1C, 0x060B6C94);
        GCALL1(0x0603184E, 0x06052B50);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x060534DE);
        r0 = GCALL0(0x06053A06);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x060534E4);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 2);
        SETR(12, c2012);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETPR(0x060534EE);
        r0 = GCALL3(0x06031D9E, 0, 17, 0);
        r13 = r0;
        r0 = (short)r13;
        if (r0 == 0) {
            ST32(r14, 0x060531D0);
        } else {
            if (r0 == 1) {
                ST32(r14, r12);
            } else {
                if (r0 == 2) {
                    ST32(r14, r12);
                }
            }
        }
        SETR(9, r9);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06053510);
        c2012 = R(12);
        SETR(12, r12);
        r0 = GCALL1(0x06006D36, 2);
        SETR(12, c2012);
        SETSP((sp - 20));
        r0 = GCALL0(0x0603198C);
    }
    r0 = LD32(r14);
    if ((r0 & r0) == 0) {
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x06053582);
        r0 = GCALL2(0x06029CA4, -1, 30);
    }
    r4 = LD32(sp - 20);
    SETR(13, r13);
    SETSP((sp - 20));
    SETPR(0x0605358A);
    r0 = GCALL1(0x06038370, r4);
    SETSP((sp - 16));
    if (!((((short)r13) & ((short)r13)) == 0)) {
        ST8(0x060C17DB, r13);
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
    r0 = GJUMP0(0x06037C80);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605360C(void)
{
    int r0, r2, r4, r5, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    r11 = (sp - 60) + 4;
    r0 = COPYB((sp - 56), 0x060B23F8, 6);
    r0 = GCALL0(0x060317E4);
    r0 = GCALL0(0x06037C24);
    SETR(11, r11);
    SETPR(0x06053644);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL1(0x0604FAB4, (sp - 48));
    SETR(11, c2011);
    r0 = GCALL1(0x0604FD0C, (sp - 36));
    ST16(0x060DFE14, 0x200);
    SETR(11, r11);
    SETPR(0x0605365A);
    r0 = GCALL1(0x06052C1C, 0x060B6CAE);
    r8 = 136;
    r9 = 0;
    r13 = (sp - 60) + 12;
    r12 = 1;
    r14 = 0;
    do {
        r2 = LD16(r13);
        r10 = (short)r14;
        if (r2 == 255) {
            ST8(r11 + r10, r9);
        }
        ST32((sp - 64), r12);
        r0 = LD16(r13 + 2);
        ST32((sp - 68), r0);
        r2 = LD16(r13);
        r5 = r14 + r12;
        ST32((sp - 72), r2);
        ST32((sp - 76), 0x15E);
        ST16(sp - 60, r5);
        r0 = LD16(sp - 60);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x06053696);
        r0 = GCALL4(0x060537C8, r0, r5, 104, r8);
        SETSP((sp - 60));
        r10 = r10 + r11;
        r0 = LD8(r10);
        r8 = r8 + 16;
        if ((r0 & r0) == 0) {
            SETSP((sp - 60));
            r0 = GCALL2(0x06031BAA, (((short)r14) + 1), 32);
        }
        r14 = r14 + 1;
        r13 = r13 + 4;
    } while (AGAIN(!(((short)r14) >= 3)));
    ST32((sp - 64), r9);
    SETSP((sp - 64));
    r0 = GCALL4(0x060319AC, 10, 13, 15, 0);
    SETSP((sp - 60));
    GCALL2(0x06031854, -16, 0);
    GCALL1(0x0603184E, 0x06052BB6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060536DC);
    r0 = GCALL0(0x06053A06);
    SETR(9, r9);
    SETPR(0x060536E2);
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
    SETR(9, r9);
    SETPR(0x060536EC);
    r0 = GCALL3(0x06031D9E, 0, 17, 10);
    r13 = 0x060C0FE8;
    r4 = r0;
    if (!((((short)r4) & ((short)r4)) == 0)) {
        r5 = (short)r4;
        if (r5 >= 10) {
            SETSP((sp - 60));
            r0 = GCALL0(0x0604D7BE);
        } else {
            r14 = (((r5 - 1) << 1) << 1) + (sp - 48);
            r0 = LD16(r14 + 2);
            r4 = LD16(r14);
            SETSP((sp - 60));
            r0 = GCALL2(0x0604D7A6, r4, r0);
        }
        ST32(r13, 0x06053474);
    } else {
        ST32(r13, 0x060532F4);
        SETSP((sp - 60));
        r0 = GCALL0(0x0604D7BE);
    }
    r0 = LD32(r13);
    if ((r0 & r0) == 0) {
        SETSP((sp - 60));
        SETPR(0x06053794);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029CA4, -1, 30);
        SETR(9, c2009);
    }
    SETSP((sp - 60));
    r0 = GCALL0(0x0603198C);
    SETSP((sp - 60));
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
int f06053A48(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    r0 = GCALL4(0x06053C58, 0, 0, r6, r7);
    r0 = GCALL1(0x06008A96, 1);
    r14 = 0x0609BBC0;
    r0 = LD32(sp - 12);
    if (!(r0 == 4)) {
        SETSP((sp - 12));
        r0 = GCALL0(0x06029FB8);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06053A88);
        r0 = GCALL1(0x06006D36, 2);
        ST32((sp - 16), 0);
        ST32((sp - 20), 0x6000);
        SETSP((sp - 20));
        r0 = GCALL4(0x06029FD2, 8, 16, 0, 3);
        SETSP((sp - 20));
        r0 = GCALL2(r14, 8, 2);
        SETSP((sp - 20));
        r0 = GCALL2(r14, 4, 0);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 12));
        r0 = GCALL2(r14, 4, 2);
        SETSP((sp - 12));
        r0 = GCALL2(r14, 8, 0);
        SETSP((sp - 12));
        r0 = GCALL0(0x06029FB8);
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x06053BF0);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06053AB0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = GCALL2(0x0600A8F4, 4, 0x1000);
    SETR(14, 0x0600A8F4);
    SETPR(0x06053AC6);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    SETR(14, 0x0600A8F4);
    SETPR(0x06053ACC);
    r0 = GCALL2(0x0600A8F4, 16, 0x2FFE);
    SETPR(0x06053AD2);
    r0 = GCALL2(0x0600A8F4, 32, 0x2FFE);
    ST32(0x060FAA20, 0);
    ST32(0x060FAA24, 0x00400000);
    ST16(0x060BB8FC, 1);
    r0 = GCALL1(0x06008A96, 1);
    SETR(12, 0x06008A96);
    SETPR(0x06053AEE);
    r0 = GCALL1(0x060094DE, 2);
    SETR(12, 0x06008A96);
    SETPR(0x06053AF6);
    r0 = GCALL2(0x060095D6, 2, 4);
    SETR(12, 0x06008A96);
    SETPR(0x06053AFC);
    r0 = GCALL1(0x060094DE, 1);
    SETR(12, 0x06008A96);
    SETPR(0x06053B04);
    r0 = GCALL2(0x060095D6, 1, 8);
    r0 = GCALL1(0x06008ECE, 3);
    r0 = GCALL2(0x06008ECA, 2, 112);
    ST32((sp - 20), 112);
    ST32((sp - 24), 63);
    SETSP((sp - 24));
    r0 = GCALL4(0x06035ACA, 8, 0, 0, 63);
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 0);
    SETR(12, 0x06008A96);
    SETR(13, 0x06008ECA);
    SETR(14, 0x06068BA4);
    SETPR(0x06053B34);
    r0 = GCALL2(0x06068BA4, 74, 86);
    SETR(12, 0x06008A96);
    SETR(13, 0x06008ECA);
    SETR(14, 0x06068BA4);
    SETPR(0x06053B3C);
    r0 = GCALL2(0x06068BA4, 0x1F4, 0x208);
    SETR(12, 0x06008A96);
    SETR(13, 0x06008ECA);
    SETR(14, 0x06068BA4);
    SETPR(0x06053B44);
    r0 = GCALL1(0x06068BDC, 0x20D);
    r0 = GCALL2(0x06008ECA, 36, 0x200);
    r0 = GCALL1(0x06008A96, 1);
    SETR(13, 0x06008ECA);
    SETR(14, 0x06068BA4);
    SETPR(0x06053B54);
    r0 = GCALL2(0x06068BA4, 4, 17);
    SETR(13, 0x06008ECA);
    SETR(14, 0x06068BA4);
    SETPR(0x06053B5A);
    r0 = GCALL2(0x06068BA4, 1, 3);
    SETR(13, 0x06008ECA);
    SETR(14, 0x06068BA4);
    SETPR(0x06053B60);
    r0 = GCALL2(0x06068BA4, 47, 51);
    SETR(13, 0x06008ECA);
    SETPR(0x06053B66);
    r0 = GCALL2(0x06068BA4, 52, 57);
    r0 = GCALL2(0x06008ECA, 1, 0x180);
    r0 = GCALL2(0x06008ECA, 7, 128);
    r0 = GCALL2(0x06008ECA, 4, 0x100);
    r0 = GCALL2(0x06008ECA, 6, 0x130);
    r0 = GCALL2(0x0609BBC0, 4, 2);
    r0 = GCALL2(0x0609BBC0, 8, 0);
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06029FB8);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06053C60(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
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
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x06053C70);
    r0 = GCALL0(0x06053AB0);
    r0 = GCALL0(0x06022DFA);
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x06053C7A);
    r0 = GCALL0(0x06053DEC);
    r0 = GCALL0(0x0605404C);
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x06053C82);
    r0 = GCALL0(0x060541E0);
    SETPR(0x06053C8A);
    r0 = GCALL2(0x06029BD0, -1, 8);
    r11 = 0x800;
    r14 = 0;
    r12 = 0x06022E34;
    r13 = 0x06006D36;
    r10 = 0x260060B0;
    while (1) {
        r0 = r14;
        if (r0 == 120) {
            SETSP((sp - 24));
            r0 = GCALL0(0x06053EC6);
        }
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06053CA6);
        SETIN(0, r0);
        r0 = GCALL0(r12);
        SETSP((sp - 24));
        r0 = GCALL0(0x06054046);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            break;
        } else {
            r2 = LD16(r10);
            if (!(((r2 & 0xFFFF) & r11) == 0)) {
                break;
            } else {
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 24));
                SETPR(0x06053CBC);
                SETIN(0, r0);
                r0 = GCALL1(r13, 2);
                r14 = r14 + 1;
            }
        }
        POLL();
    }
    SETR(13, r13);
    SETSP((sp - 24));
    SETPR(0x06053CC4);
    SETIN(0, r0);
    r0 = GCALL0(r12);
    SETR(13, r13);
    SETSP((sp - 24));
    SETPR(0x06053CC8);
    SETIN(0, r0);
    r0 = GCALL1(r13, 2);
    SETR(13, r13);
    SETSP((sp - 24));
    SETPR(0x06053CCE);
    r0 = GCALL2(0x06053D40, -1, 32);
    SETSP((sp - 24));
    r0 = GCALL0(0x06053EB2);
    SETSP((sp - 24));
    r0 = GCALL0(0x06054306);
    SETSP((sp - 24));
    SETPR(0x06053CDA);
    SETIN(0, r0);
    r0 = GCALL1(r13, 2);
    SETSP((sp - 24));
    r0 = GCALL0(0x0600942E);
    SETSP((sp - 24));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 24));
    r0 = GCALL2(0x06008ECA, 7, 128);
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
    r0 = GJUMP0(0x06054350);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06053D8E(int r4, int r5)
{
    int r0, r10, r11, r12, r13, r14;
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
    r12 = 0x06029E0C;
    SETSP((sp - 28));
    r13 = 0x100;
    ST32(sp - 28, r4);
    if (!((r5 & r5) == 0)) {
        SETSP((sp - 28));
        r0 = DIVU(r13, r5);
        r11 = r0;
        r14 = 0x200;
        r10 = 0x06006D36;
        do {
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06053DBA);
            SETIN(0, r0);
            r0 = GCALL2(r12, -1, r14);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06053DBE);
            SETIN(0, r0);
            r0 = GCALL1(r10, 2);
            r14 = r14 - r11;
        } while (AGAIN((unsigned)r14 > (unsigned)r13));
    }
    r4 = LD32(sp - 28);
    SETSP((sp - 28));
    SETPR(0x06053DCA);
    r0 = GCALL2(r12, r4, r13);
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
int f06054360(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2009, c2010, c2011, c2012;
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
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    SETR(8, r8);
    SETPR(0x06054374);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r9 = 0x060C17D9;
    r12 = 1;
    r13 = 0x060C0FE8;
    r10 = 0x0600AD62;
    r11 = 0x060C1048;
    r14 = 0;
    SETR(9, 0x060C17D9);
    SETR(10, 0x0600AD62);
    SETR(11, 0x060C1048);
    SETR(12, 1);
    SETR(13, 0x060C0FE8);
    SETR(14, 0);
    SETPR(0x06054382);
    c2009 = R(9);
    SETR(9, 0x060C17D9);
    c2010 = R(10);
    SETR(10, 0x0600AD62);
    c2011 = R(11);
    SETR(11, 0x060C1048);
    c2012 = R(12);
    SETR(12, 1);
    r0 = GCALL0(0x06054414);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = r0 & 255;
    if (r0 == 1) {
        r4 = 0x060546A4;
        r5 = 5;
        SETSP((sp - 28));
        SETIN(0, r0);
        r0 = GCALL2(r10, r4, r5);
        ST32(r11, r14);
        ST32(r13, r14);
        ST8(r9, r12);
    } else {
        if (r0 == 2) {
            r4 = 0x060546DA;
            r5 = 5;
            SETSP((sp - 28));
            SETIN(0, r0);
            r0 = GCALL2(r10, r4, r5);
            ST32(r11, r14);
            ST32(r13, r14);
            ST8(r9, r12);
        } else {
            if (r0 == 5) {
                r4 = 0x0606488E;
                r5 = 6;
                SETSP((sp - 28));
                SETIN(0, r0);
                r0 = GCALL2(r10, r4, r5);
                ST32(r11, r14);
                ST32(r13, r14);
                ST8(r9, r12);
            } else {
                ST32(r13, 0x06052FFA);
            }
        }
    }
    r0 = LD32(r13);
    if (!((r0 & r0) == 0)) {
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
    } else {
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
        SETR(9, r9);
        UNFRAME(sp);
        r0 = GJUMP2(0x06029CA4, -1, 30);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06054414(void)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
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
    GCALL0(0x060317D0);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL0(0x060317E4);
    GCALL3(0x0603185E, 52, 50, 51);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605443E);
    r0 = GCALL1(0x06006D36, 2);
    ST32((sp - 16), 0);
    SETSP((sp - 16));
    r0 = GCALL4(0x060319AC, 1, 15, 14, 0x060B2400);
    ST32((sp - 20), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060319AC);
    SETR(14, 16);
    SETSP((sp - 20));
    SETPR(0x06054462);
    r0 = GCALL4(0x060319AC, 3, 15, 15, 0x060B240C);
    ST32((sp - 24), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060319AC);
    SETR(14, 17);
    SETSP((sp - 24));
    SETPR(0x06054472);
    r0 = GCALL4(0x060319AC, 4, 15, 16, 0x060B2418);
    ST32((sp - 28), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x060319AC);
    SETSP((sp - 28));
    SETPR(0x06054480);
    r0 = GCALL4(0x060319AC, 5, 15, 17, 0x060B2420);
    ST32((sp - 32), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 32));
    SETPR(0x0605448E);
    r0 = GCALL4(0x060319AC, 20, 15, 24, 0x060B2428);
    SETSP((sp - 12));
    GCALL2(0x06031854, -16, -4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605449C);
    r0 = GCALL0(0x06053A06);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060544A6);
    r0 = GCALL3(0x06031D9E, 0, 17, 0);
    r14 = r0;
    r0 = GCALL0(0x0603198C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x060544B2);
    r0 = GCALL1(0x06006D36, 2);
    r0 = r14 & 255;
    r13 = 0;
    if (r0 == 0) {
        r14 = r13;
    } else {
        if (r0 == 1) {
            SETR(13, r13);
            SETSP((sp - 12));
            SETPR(0x060544DC);
            r0 = GCALL1(0x0605456C, 0x060B2430);
            if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                r14 = r13;
            } else {
                r14 = 1;
            }
        } else {
            if (r0 == 2) {
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x060544F0);
                r0 = GCALL1(0x0605456C, 0x060B2438);
                if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
                    r14 = 2;
                } else {
                    r14 = r13;
                }
            } else {
                if (r0 == 3) {
                    SETR(13, r13);
                    SETSP((sp - 12));
                    SETPR(0x06054542);
                    r0 = GCALL1(0x0605456C, 0x060B2440);
                    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                        r14 = r13;
                    } else {
                        r14 = 2;
                    }
                } else {
                    if (r0 == 4) {
                        SETR(14, r14);
                        SETSP((sp - 12));
                        SETPR(0x06054554);
                        r0 = GCALL0(0x060547E4);
                    } else {
                        if (r0 == 20) {
                            r14 = r13;
                        }
                    }
                }
            }
        }
    }
    SETSP((sp - 12));
    r0 = GCALL0(0x0603198C);
    SETSP((sp - 12));
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605456C(int r4)
{
    int r0, r5, r10, r11, r12, r13, r14, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r12 = R(12);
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
    SETSP((sp - 28));
    ST32(sp - 28, r4);
    r5 = LD32(sp - 28);
    r13 = 0x060EC8C0;
    r0 = GCALL2(0x06008C7A, 0x060EC8C0, r5);
    r11 = r0;
    GCALL0(0x060317D0);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL0(0x060317E4);
    GCALL3(0x0603185E, 52, 50, 51);
    SETR(11, r11);
    SETR(13, 0x060EC8C0);
    SETPR(0x060545B0);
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
    r10 = 0x060319AC;
    r12 = 0;
    r14 = 0;
    if (!((unsigned)0 >= (unsigned)r11)) {
        do {
            ST32((sp - 32), 0);
            SETSP((sp - 32));
            SETIN(0, r0);
            r0 = GCALL4(r10, (r14 + 1), (((((1 & r14) << 2) << 2) - (1 & r14)) + 10), ((int)((unsigned)r14 >> 1)), (((((r14 << 2) + r14) << 2) + r13) + 4));
            r14 = r14 + 1;
            SETSP((sp - 28));
        } while (AGAIN(!((unsigned)r14 >= (unsigned)r11)));
    }
    ST32((sp - 32), 0);
    SETSP((sp - 32));
    SETIN(0, r0);
    r0 = GCALL4(r10, 100, 15, (((int)((unsigned)r14 >> 1)) + 2), 0x060B2448);
    SETSP((sp - 28));
    GCALL2(0x06031854, -16, -4);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x0605460C);
    r0 = GCALL0(0x06053A06);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06054616);
    r0 = GCALL3(0x06031D9E, 0, 0x121, 0);
    r14 = r0;
    r4 = 0x060C17C5;
    r5 = 0x060C17C5;
    if (!((unsigned)r14 > (unsigned)0)) {
        ST8(r5, r12);
        r14 = r12;
    } else {
        if ((unsigned)r14 >= (unsigned)100) {
            ST8(r5, r12);
            r14 = r12;
        } else {
            SETSP((sp - 28));
            r0 = GCALL2(0x06094A58, r4, ((((((r14 - 1) << 2) + (r14 - 1)) << 2) + r13) + 4));
            r14 = 1;
        }
    }
    SETSP((sp - 28));
    r0 = GCALL0(0x0603198C);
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
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060546A4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x060546AC);
    r0 = GCALL0(0x0600ADAE);
    SETPR(0x060546B2);
    r0 = GCALL0(0x0600B0B8);
    SETPR(0x060546B8);
    r0 = GCALL0(0x0600B86C);
    SETPR(0x060546C2);
    r0 = GCALL2(0x0600B494, 0x060C17C5, 0xE00);
    SETPR(0x060546C8);
    r0 = GCALL0(0x0600B8A8);
    r0 = GCALL2(0x06009762, 1, 10);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP2(0x0600AD62, 0x06052160, 5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060547E4(void)
{
    int r0, r2, r3, r4, r5, r6, r8, r9, r10, r11, r12, r13, r14, c17, c1038, c2008, c2009, c2010, c2011, c2012;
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
    SETSP((sp - 84));
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL0(0x06009C60);
    r12 = 0x060311BA;
    r11 = 0;
    ST16(sp - 76, 0);
    r8 = 1;
    ST16(sp - 80, 1);
    ST16(32 + (sp - 84), 0);
    ST8(28 + (sp - 84), 0);
    ST8(sp - 72, 0);
    ST8(16 + (sp - 84), 0);
    ST8(20 + (sp - 84), 0);
    GCALL3(0x060311BA, 32, 10, 6);
    ST32((sp - 88), 0);
    r14 = 0x06031594;
    ST32((sp - 92), 0x060B2474);
    SETR(8, 1);
    SETR(11, 0);
    SETR(12, 0x060311BA);
    SETR(14, 0x06031594);
    SETSP((sp - 92));
    SETPR(0x0605483A);
    r0 = GCALL0(0x06031594);
    SETSP((sp - 84));
    ST16(sp - 60, -1);
    ST32(sp - 40, 0x260060B0);
    r0 = 40;
    r9 = 3;
    ST16(40 + (sp - 84), 0x141);
    r13 = 0x0600AE58;
    ST32(sp - 48, 0x26006096);
    while (1) {
        r2 = LD32(sp - 40);
        r3 = LD16(r2);
        ST16(sp - 84, r3);
        SETSP((sp - 84));
        SETIN(0, r0);
        r0 = GCALL3(r12, 32, 10, 8);
        r0 = LD16(sp - 80);
        ST32((sp - 88), r0);
        r0 = LD16(sp - 76);
        ST32((sp - 92), r0);
        ST32((sp - 96), 0x060B2488);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 96));
        SETPR(0x0605486E);
        SETIN(0, r0);
        r0 = GCALL0(r14);
        SETSP((sp - 84));
        r10 = LD16(sp - 84);
        r10 = r10 & 0xFFFF;
        if (!((0x400 & r10) == 0)) {
            SETSP((sp - 84));
            SETIN(0, r0);
            r0 = GCALL3(r12, 32, 24, 8);
            r0 = LD16(sp - 60);
            if (r0 >= 0) {
                r0 = LD16(sp - 60);
                SETSP((sp - 84));
                r0 = GCALL1(0x06009A3A, r0);
            }
            r0 = LD16(sp - 76);
            ST16(sp - 60, r0);
            SETSP((sp - 84));
            r0 = GCALL1(0x0600996A, ((short)r0));
            ST32((sp - 88), r0);
            ST32((sp - 92), 0x060B24A4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 92));
            SETPR(0x060548A4);
            SETIN(0, r0);
            r0 = GCALL0(r14);
            SETSP((sp - 84));
        }
        if (!((0x200 & r10) == 0)) {
            r0 = LD16(32 + (sp - 84));
            r0 = (r0 + 1) & 1;
            ST16((sp - 52), r0);
            SETSP((sp - 84));
            SETIN(0, r0);
            r0 = GCALL3(r12, 32, 15, 22);
            r0 = LD16(32 + (sp - 84));
            if ((r0 & r0) == 0) {
                SETSP((sp - 84));
                r0 = GCALL0(0x0600994E);
                ST32((sp - 88), 0x060B24BC);
            } else {
                SETSP((sp - 84));
                r0 = GCALL0(0x06009940);
                ST32((sp - 88), 0x060B24B0);
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 88));
            SETPR(0x0605492A);
            SETIN(0, r0);
            r0 = GCALL0(r14);
            SETSP((sp - 84));
        }
        if ((0x100 & r10) == 0) {
            if (!((0x1000 & r10) == 0)) {
                r0 = LD16(sp - 76);
                ST16(sp - 76, (r0 - 1));
            }
            if (!((0x2000 & r10) == 0)) {
                r0 = LD16(sp - 76);
                ST16(sp - 76, (r0 + 1));
            }
            r0 = LD16(sp - 76);
            if (!(r0 >= 0)) {
                r0 = LD16(40 + (sp - 84));
                ST16(sp - 76, r0);
            }
            r0 = LD16(sp - 76);
            if ((unsigned)r0 > (unsigned)0x141) {
                ST16(sp - 76, r11);
            }
            if (!((0xC000 & r10) == 0)) {
                if (!((0x4000 & r10) == 0)) {
                    r0 = LD16(sp - 80);
                    ST16(sp - 80, (r0 - 1));
                }
                if (!((0x8000 & r10) == 0)) {
                    r0 = LD16(sp - 80);
                    ST16(sp - 80, (r0 + 1));
                }
                r0 = LD16(sp - 80);
                if (!(r0 >= r8)) {
                    ST16(sp - 80, 32);
                }
                r0 = LD16(sp - 80);
                r5 = 100;
                if (r0 > 32) {
                    ST16(sp - 80, r8);
                }
                r0 = LD16(sp - 80);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 84));
                SETPR(0x060549A6);
                r0 = GCALL2(0x06009B62, r0, r5);
            }
            if (!((64 & r10) == 0)) {
                r3 = LD8(20 + (sp - 84));
                r3 = r3 + 1;
                ST8(20 + (sp - 84), r3);
                if ((r3 & 255) > 15) {
                    ST8(20 + (sp - 84), r11);
                }
                r4 = LD8(20 + (sp - 84));
                SETSP((sp - 84));
                r0 = GCALL1(0x0609E4E4, r4);
                SETSP((sp - 84));
                SETIN(0, r0);
                r0 = GCALL3(r12, 32, 10, 12);
                r2 = LD8(20 + (sp - 84));
                ST32((sp - 88), (r2 & 255));
                ST32((sp - 92), 0x060B24C8);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x060549E2);
                SETIN(0, 20);
                r0 = GCALL0(r14);
                SETSP((sp - 84));
            }
            r0 = LD32(sp - 48);
            r0 = LD16(r0);
            r0 = r0 & 0xFFFF;
            if (!((r0 & 32) == 0)) {
                r3 = LD8(16 + (sp - 84));
                r3 = r3 + 1;
                ST8(16 + (sp - 84), r3);
                c17 = (r3 & 255) > 127;
                c1038 = c17;
                if (c17) {
                    ST8(16 + (sp - 84), r11);
                    c1038 = 1;
                }
                ST8(sp - 84, r11);
                do {
                    r4 = LD8(sp - 84);
                    r5 = LD8(16 + (sp - 84));
                    SETSP((sp - 84));
                    r0 = GCALL3(0x0609E902, r4, r5, 0);
                    r2 = LD8(sp - 84);
                    r2 = r2 + 1;
                    ST8(sp - 84, r2);
                } while (AGAIN(!((r2 & 255) >= 8)));
                SETSP((sp - 84));
                SETIN(0, r0);
                r0 = GCALL3(r12, 32, 10, 14);
                r3 = LD8(16 + (sp - 84));
                ST32((sp - 88), (r3 & 255));
                ST32((sp - 92), 0x060B24D8);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x06054A64);
                SETIN(0, 16);
                r0 = GCALL0(r14);
                SETSP((sp - 84));
            }
            if (!((16 & r10) == 0)) {
                r0 = LD8(sp - 72);
                r0 = r0 + 1;
                ST8(sp - 72, r0);
                r0 = r0 & 255;
                r6 = 10;
                if (r0 > 7) {
                    r0 = r11;
                    ST8(sp - 72, r0);
                }
                SETSP((sp - 84));
                SETIN(0, r0);
                r0 = GCALL3(r12, 32, r6, r6);
                r0 = LD8(sp - 72);
                r0 = r0 & 255;
                ST32((sp - 88), r0);
                ST32((sp - 92), 0x060B24E8);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x06054A92);
                SETIN(0, r0);
                r0 = GCALL0(r14);
                SETSP((sp - 84));
                r0 = LD8(sp - 72);
                r5 = r0;
                r0 = LD8(sp - 72);
                r0 = GCALL2(0x0609EDB4, r0, r5);
            }
            r4 = r11;
            if (!((8 & r10) == 0)) {
                r0 = LD8(28 + (sp - 84));
                r0 = (r0 + 1) & 7;
                r4 = r8;
                ST8((sp - 56), r0);
            }
            if (!((r10 & 128) == 0)) {
                r0 = LD8(28 + (sp - 84));
                r0 = (r0 + 255) & 7;
                r4 = r8;
                ST8((sp - 56), r0);
            }
            if (!((((short)r4) & ((short)r4)) == 0)) {
                SETSP((sp - 84));
                SETIN(0, r0);
                r0 = GCALL3(r12, 32, 10, 16);
                SETSP((sp - 84));
                r0 = GCALL0(0x0609E708);
                SETSP((sp - 84));
                r0 = GCALL0(0x0609E750);
                r0 = LD8(28 + (sp - 84));
                r0 = r0 & 255;
                if (r0 == 0) {
                    ST32((sp - 88), 0x060B24F8);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 88));
                    SETPR(0x06054B3E);
                    SETIN(0, r0);
                    r0 = GCALL0(r14);
                    SETSP((sp - 84));
                    r6 = 0;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 84));
                    SETPR(0x06054BD4);
                    SETIN(0, r0);
                    r0 = GCALL3(r13, r9, 1, r6);
                } else {
                    if (r0 == 1) {
                        ST32((sp - 88), 0x060B2508);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 88));
                        SETPR(0x06054B4A);
                        SETIN(0, r0);
                        r0 = GCALL0(r14);
                        SETSP((sp - 84));
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETPR(0x06054B54);
                        SETIN(0, r0);
                        r0 = GCALL3(r13, 14, 1, 0);
                        r6 = 1;
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 84));
                        SETPR(0x06054BD4);
                        SETIN(0, r0);
                        r0 = GCALL3(r13, r9, 1, r6);
                    } else {
                        if (r0 == 2) {
                            ST32((sp - 88), 0x060B2518);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 88));
                            SETPR(0x06054B5E);
                            SETIN(0, r0);
                            r0 = GCALL0(r14);
                            SETSP((sp - 84));
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETPR(0x06054B68);
                            SETIN(0, r0);
                            r0 = GCALL3(r13, 15, 1, 0);
                            r6 = 1;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 84));
                            SETPR(0x06054BD4);
                            SETIN(0, r0);
                            r0 = GCALL3(r13, r9, 1, r6);
                        } else {
                            if (r0 == 3) {
                                ST32((sp - 88), 0x060B2528);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 88));
                                SETPR(0x06054B72);
                                SETIN(0, r0);
                                r0 = GCALL0(r14);
                                SETSP((sp - 84));
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETPR(0x06054B7C);
                                SETIN(0, r0);
                                r0 = GCALL3(r13, 16, 1, 0);
                                r6 = 1;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 84));
                                SETPR(0x06054BD4);
                                SETIN(0, r0);
                                r0 = GCALL3(r13, r9, 1, r6);
                            } else {
                                if (r0 == 4) {
                                    ST32((sp - 88), 0x060B2538);
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 88));
                                    SETPR(0x06054B86);
                                    SETIN(0, r0);
                                    r0 = GCALL0(r14);
                                    SETSP((sp - 84));
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETPR(0x06054B90);
                                    SETIN(0, r0);
                                    r0 = GCALL3(r13, 17, 1, 0);
                                    r6 = 1;
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 84));
                                    SETPR(0x06054BD4);
                                    SETIN(0, r0);
                                    r0 = GCALL3(r13, r9, 1, r6);
                                } else {
                                    if (r0 == 5) {
                                        ST32((sp - 88), 0x060B2548);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 88));
                                        SETPR(0x06054B9A);
                                        SETIN(0, r0);
                                        r0 = GCALL0(r14);
                                        SETSP((sp - 84));
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETPR(0x06054BA4);
                                        SETIN(0, r0);
                                        r0 = GCALL3(r13, 18, 1, 0);
                                        r6 = 1;
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 84));
                                        SETPR(0x06054BD4);
                                        SETIN(0, r0);
                                        r0 = GCALL3(r13, r9, 1, r6);
                                    } else {
                                        if (r0 == 6) {
                                            ST32((sp - 88), 0x060B2558);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 88));
                                            SETPR(0x06054BAE);
                                            SETIN(0, r0);
                                            r0 = GCALL0(r14);
                                            SETSP((sp - 84));
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETPR(0x06054BB8);
                                            SETIN(0, r0);
                                            r0 = GCALL3(r13, 21, 1, 0);
                                            r6 = 1;
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 84));
                                            SETPR(0x06054BD4);
                                            SETIN(0, r0);
                                            r0 = GCALL3(r13, r9, 1, r6);
                                        } else {
                                            if (r0 == 7) {
                                                ST32((sp - 88), 0x060B2568);
                                                SETR(8, r8);
                                                SETR(9, r9);
                                                SETR(11, r11);
                                                SETR(12, r12);
                                                SETR(13, r13);
                                                SETR(14, r14);
                                                SETSP((sp - 88));
                                                SETPR(0x06054BC2);
                                                SETIN(0, r0);
                                                r0 = GCALL0(r14);
                                                SETSP((sp - 84));
                                                SETR(8, r8);
                                                SETR(9, r9);
                                                SETR(11, r11);
                                                SETR(12, r12);
                                                SETR(13, r13);
                                                SETR(14, r14);
                                                SETPR(0x06054BCC);
                                                SETIN(0, r0);
                                                r0 = GCALL3(r13, 22, 1, 0);
                                                r6 = 1;
                                                SETR(8, r8);
                                                SETR(9, r9);
                                                SETR(11, r11);
                                                SETR(12, r12);
                                                SETR(13, r13);
                                                SETR(14, r14);
                                                SETSP((sp - 84));
                                                SETPR(0x06054BD4);
                                                SETIN(0, r0);
                                                r0 = GCALL3(r13, r9, 1, r6);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            SETSP((sp - 84));
            SETIN(0, r0);
            r0 = GCALL3(r12, 32, 3, 18);
            ST32((sp - 88), 0x060B2578);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 88));
            SETPR(0x06054BE2);
            SETIN(0, r0);
            r0 = GCALL0(r14);
            SETSP((sp - 88));
            SETIN(0, r0);
            r0 = GCALL3(r12, 32, 3, 19);
            ST32((sp - 92), 0x060B2580);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 92));
            SETPR(0x06054BF0);
            SETIN(0, r0);
            r0 = GCALL0(r14);
            SETSP((sp - 84));
            r10 = r11;
            do {
                SETSP((sp - 84));
                r0 = GCALL2(0x0609EEA8, (sp - 36), r10);
                r5 = (((r10 & 255) << 1) + (r10 & 255)) + 10;
                ST16(sp - 84, r5);
                SETSP((sp - 84));
                SETIN(0, r0);
                r0 = GCALL3(r12, 32, r5, 18);
                r3 = LD8(50 + (sp - 84));
                ST32((sp - 88), (r3 & 255));
                ST32((sp - 92), 0x060B2588);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x06054C1E);
                SETIN(0, 50);
                r0 = GCALL0(r14);
                r0 = LD16(sp - 84);
                SETSP((sp - 92));
                SETIN(0, r0);
                r0 = GCALL3(r12, 32, r0, 19);
                r3 = LD16(56 + (sp - 92));
                ST32((sp - 96), (r3 & 0xFFFF));
                ST32((sp - 100), 0x060B2588);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 100));
                SETPR(0x06054C36);
                SETIN(0, 56);
                r0 = GCALL0(r14);
                r10 = r10 + 1;
                SETSP((sp - 84));
            } while (AGAIN(!((r10 & 255) >= 8)));
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 84));
            SETPR(0x06054C48);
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
            break;
        }
        POLL();
    }
    SETSP((sp - 84));
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = LD16(sp - 60);
    if (r0 >= 0) {
        r0 = LD16(sp - 60);
        SETSP((sp - 84));
        r0 = GCALL1(0x06009A3A, r0);
    }
    SETSP((sp - 84));
    r0 = GCALL0(0x06009CC8);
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
int f06054D08(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06033198);
    r0 = GCALL1(0x06052A00, 3);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06029582, 0x77F);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06054D5C(int r4, int r5, int r6, int r7)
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
    SETPR(0x06054D66);
    r0 = GCALL0(0x0600ADAE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D6C);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D72);
    r0 = GCALL0(0x06030E20);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D78);
    r0 = GCALL0(0x060528A4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D80);
    r0 = GCALL2(0x06009B62, 2, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D88);
    r0 = GCALL1(0x06029582, 0xB66);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D8E);
    r0 = GCALL0(0x06053AB0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D96);
    r0 = GCALL2(0x06053D40, -1, 16);
    r0 = GCALL1(0x0600AC1E, 4);
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 7, 128);
    r0 = GCALL0(0x06054350);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054DB4);
    r0 = GCALL0(0x06053BF0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054DBC);
    r0 = GCALL2(0x06053D8E, -1, 64);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054DC4);
    r0 = GCALL1(0x06006D36, 240);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054DCC);
    r0 = GCALL2(0x06029CA4, -1, 30);
    GCALL3(0x0600A49C, 0x05E20000, 0, 32);
    r0 = GCALL2(0x0600A8F4, 4, 0x1000);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    r0 = GCALL2(0x0600A8F4, 16, 0x2FFE);
    r0 = GCALL2(0x0600A8F4, 32, 0x2FFE);
    r0 = GCALL2(0x0609BBC0, 29, 0);
    r0 = GCALL0(0x06009C2C);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06054F10(void)
{
    int r0, r1, r8, r9, r10, r11, r12;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r1 = LD8(0x060C17DD);
    if (!((r1 & r1) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06054F20);
        r0 = GCALL0(0x0600ADAE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06054F26);
        r0 = GCALL0(0x0600ADCE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06054F2C);
        r0 = GCALL0(0x06030E20);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06054F30);
        r0 = GCALL0(0x06054F4E);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x06054F34);
        r0 = GCALL0(0x06054F84);
        SETSP((sp - 4));
        r0 = GCALL2(0x0600A8F4, 4, 0x1000);
        SETSP((sp - 4));
        SETPR(0x06054F42);
        r0 = GCALL0(0x0600ADAE);
        ST8(0x060C17DD, 0);
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06054F4E(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054F5C);
    r0 = GCALL1(0x060094DE, 4);
    r0 = GCALL1(0x06008ECE, 8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054F6A);
    r0 = GCALL2(0x060095D6, 4, 4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054F72);
    r0 = GCALL2(0x06029BD0, -1, 16);
    SETPR(0x06054F7A);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 180);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP2(0x06053D40, -1, 64);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06054F84(int r4, int r5, int r6, int r7)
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
    r0 = GCALL1(0x06008A96, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054F92);
    r0 = GCALL1(0x060094DE, 3);
    r0 = GCALL1(0x06008ECE, 5);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054FA0);
    r0 = GCALL2(0x060095D6, 3, 4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054FA8);
    r0 = GCALL2(0x06053D8E, -1, 64);
    SETR(9, r9);
    SETPR(0x06054FAE);
    r0 = GCALL1(0x06052048, 30);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06029CA4, -1, 16);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060550E8(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012, c2013;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r4 = r5 & 0xFFFF;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = 0xFFFF + r14;
    if (!(r4 == 1)) {
        r0 = r4;
        if (!(r0 == 2)) {
            SETPR(LD32((sp - 12)));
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
            return r0;
        } else {
            r0 = r14 & 0xFFFF;
            if ((r0 & r0) == 0) {
                SETPR(LD32((sp - 12)));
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
                return r0;
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x06055134);
                r0 = GCALL4(0x0604FA76, (r14 + 1), 0, 0, r7);
                r0 = r0 & 0xFFFF;
                if ((r0 & r0) == 0) {
                    SETPR(LD32((sp - 12)));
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
                    return r0;
                } else {
                    SETR(13, r13);
                    SETSP((sp - 12));
                    SETPR(0x06055140);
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
                    c2013 = R(13);
                    SETR(13, r13);
                    r0 = GCALL1(0x060502E0, r13);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                    SETR(13, c2013);
                    if (!((r0 & r0) == 0)) {
                        SETPR(LD32((sp - 12)));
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
                        return r0;
                    } else {
                        SETSP((sp - 12));
                        r0 = GCALL1(0x060501F4, r13);
                        SETPR(LD32((sp - 12)));
                        SETSP((sp - 8));
                        SETR(13, LD32((sp - 8)));
                        SETSP((sp - 4));
                        SETR(14, LD32((sp - 4)));
                        SETSP(sp);
                        POLL();
                        UNFRAME(sp);
                        r0 = GJUMP0(0x06050036);
                        return r0;
                    }
                }
            }
        }
    } else {
        r0 = r14 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            SETSP((sp - 12));
            r0 = GCALL0(0x0604FE7C);
            SETSP((sp - 12));
            r0 = GCALL1(0x060501F4, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06055114);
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
            c2013 = R(13);
            SETR(13, r13);
            r0 = GCALL1(0x06050262, r13);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
            SETR(13, c2013);
            r0 = 0x060C1844;
            ST8(0x060C1844 + ((r14 & 0xFFFF) - 1), 6);
        }
        SETPR(LD32((sp - 12)));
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
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605517C(void)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2009, c2010;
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
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    SETR(8, r8);
    SETR(10, r10);
    SETPR(0x06055190);
    r0 = GCALL0(0x06036E82);
    SETR(8, r8);
    SETR(10, r10);
    SETPR(0x06055196);
    r0 = GCALL0(0x06036938);
    SETR(8, r8);
    SETPR(0x0605519C);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL0(0x06050320);
    SETR(10, c2010);
    r0 = GCALL0(0x06036BCA);
    r11 = 229;
    ST32((sp - 32), 0);
    ST32((sp - 36), 0);
    SETSP((sp - 36));
    r0 = GCALL4(0x06035D36, 229, 0, 220, 0);
    r3 = (short)(((((r0 & 0xFFFF) << 1) + (r0 & 0xFFFF)) << 2) << 1);
    r1 = LD32(0x060EC484 + r3);
    ST32(0x060EC484 + r3, (r1 | 0x8030));
    ST32((sp - 40), 0x06055616);
    ST32((sp - 44), 4);
    SETR(8, r8);
    SETR(11, 229);
    SETR(12, 255);
    SETR(13, 220);
    SETR(14, 0x06035D36);
    SETSP((sp - 44));
    SETPR(0x060551E6);
    r0 = GCALL4(0x06035D36, 220, 1, 255, 2);
    ST32((sp - 48), 0x06055616);
    ST32((sp - 52), 7);
    SETR(8, r8);
    SETR(11, 229);
    SETR(12, 255);
    SETR(13, 220);
    SETR(14, 0x06035D36);
    SETSP((sp - 52));
    SETPR(0x060551F8);
    r0 = GCALL4(0x06035D36, 220, 2, 255, 2);
    ST32((sp - 56), 0x06055616);
    ST32((sp - 60), 20);
    SETR(8, r8);
    SETR(11, 229);
    SETR(12, 255);
    SETR(13, 220);
    SETR(14, 0x06035D36);
    SETSP((sp - 60));
    SETPR(0x0605520A);
    r0 = GCALL4(0x06035D36, 220, 3, 255, 2);
    ST32((sp - 64), 0x06055616);
    ST32((sp - 68), 23);
    SETR(8, r8);
    SETR(11, 229);
    SETSP((sp - 68));
    SETPR(0x0605521C);
    r0 = GCALL4(0x06035D36, 220, 4, 255, 2);
    SETSP((sp - 28));
    r0 = GCALL1(0x0605548C, 1);
    SETR(8, r8);
    SETR(11, 229);
    SETPR(0x06055228);
    r0 = GCALL1(0x06036722, 229);
    SETR(8, r8);
    SETR(11, 229);
    SETPR(0x0605522E);
    r0 = GCALL0(0x06036EB6);
    r9 = (int)0x80000000;
    r10 = 0x100;
    r12 = 0x060D7E68;
    r14 = 0x060C1048;
    while (1) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0605523A);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        r0 = GCALL1(0x06055556, 1);
        SETR(9, c2009);
        SETR(10, c2010);
        r13 = (short)r0;
        if ((r13 & r13) == 0) {
            if ((r13 & r13) == 0) {
                break;
            } else {
                r3 = LD16(0x060D7E68);
                if (((r3 & 0xFFFF) & 0x400) == 0) {
                    POLL();
                    continue;
                } else {
                    break;
                }
            }
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06055244);
            r0 = GCALL1(0x06055718, r13);
            if ((r0 & r0) == 0) {
                if ((r13 & r13) == 0) {
                    break;
                } else {
                    r3 = LD16(0x060D7E68);
                    if (((r3 & 0xFFFF) & 0x400) == 0) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                r3 = LD16(r12);
                ST16(r12, (r3 | r10));
                r2 = LD32(r14);
                ST32(r14, (r2 | r9));
                break;
            }
        }
        POLL();
    }
    r1 = LD16(r12);
    if (((r1 & 0xFFFF) & 0x500) == 0) {
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x060552B4);
        r0 = GCALL0(0x06036EF4);
        SETSP((sp - 28));
        r0 = GCALL1(0x06036778, r11);
        SETSP((sp - 28));
        r0 = GCALL0(0x06036BCA);
        SETSP((sp - 28));
        r0 = GCALL0(0x06033A30);
        SETSP((sp - 28));
        r0 = GCALL0(0x06033A38);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x060552D2);
        r0 = GCALL1(0x06036722, 109);
        SETSP((sp - 28));
        r0 = GCALL0(0x06033C9C);
        SETSP((sp - 28));
        GCALL0(0x06035926);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x060552E4);
        r0 = GCALL0(0x06036E54);
        r2 = LD32(r14);
        ST32(r14, ((r2 & -193) | 64));
    }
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
    return r13;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06055330(void)
{
    int r0, r1, r3, r8, r9, r10, r14, c2008, c2009, c2010;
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
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETR(10, r10);
    SETPR(0x06055346);
    r0 = GCALL0(0x06036EF4);
    r8 = 0x06036778;
    r0 = GCALL1(0x06036778, 209);
    SETR(8, 0x06036778);
    SETPR(0x06055354);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL0(0x06050320);
    SETR(10, c2010);
    r9 = 0x06036BCA;
    r0 = GCALL0(0x06036BCA);
    r10 = 229;
    ST32((sp - 36), 0);
    ST32((sp - 40), 0);
    SETSP((sp - 40));
    r0 = GCALL4(0x06035D36, 229, 0, 220, 0);
    r3 = (short)(((((r0 & 0xFFFF) << 1) + (r0 & 0xFFFF)) << 2) << 1);
    r1 = LD32(0x060EC484 + r3);
    ST32(0x060EC484 + r3, (r1 | 0x8030));
    ST32((sp - 44), 0x06055616);
    ST32((sp - 48), 4);
    SETSP((sp - 48));
    r0 = GCALL4(0x06035D36, 220, 1, 255, 2);
    ST32((sp - 52), 0x06055616);
    ST32((sp - 56), 7);
    SETSP((sp - 56));
    r0 = GCALL4(0x06035D36, 220, 2, 255, 2);
    ST32((sp - 60), 0x06055616);
    ST32((sp - 64), 20);
    SETSP((sp - 64));
    r0 = GCALL4(0x06035D36, 220, 3, 255, 2);
    ST32((sp - 68), 0x06055616);
    ST32((sp - 72), 23);
    SETSP((sp - 72));
    r0 = GCALL4(0x06035D36, 220, 4, 255, 2);
    SETSP((sp - 32));
    r0 = GCALL1(0x0605548C, 0);
    SETR(8, 0x06036778);
    SETR(9, 0x06036BCA);
    SETR(10, 229);
    SETPR(0x060553E0);
    r0 = GCALL1(0x06036722, 229);
    SETR(8, 0x06036778);
    SETR(9, 0x06036BCA);
    SETR(10, 229);
    SETPR(0x060553E6);
    r0 = GCALL0(0x06036EB6);
    do {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETSP((sp - 32));
        SETPR(0x060553EA);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        r0 = GCALL1(0x06055556, 0);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        r14 = (short)r0;
        if (!((r14 & r14) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060553F4);
            r0 = GCALL1(0x06055718, r14);
        }
    } while (AGAIN(!((r14 & r14) == 0)));
    r3 = LD16(0x060D7E68);
    if (!(((r3 & 0xFFFF) & 0x400) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055432);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029CA4, -1, 15);
        SETR(9, c2009);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL1(r8, r10);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL0(r9);
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605540A);
        r0 = GCALL0(0x06036EF4);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL1(r8, r10);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL0(r9);
        SETSP((sp - 32));
        r0 = GCALL0(0x060563EC);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055420);
        r0 = GCALL1(0x06036722, 209);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055426);
        r0 = GCALL0(0x06036EB6);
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
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06055556(int r4)
{
    int r0, r1, r5, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL1(0x0605548C, r4);
    r0 = GCALL2(0x060359B0, 220, 0);
    r0 = GCALL3(0x0603666E, 229, 0, 220);
    SETR(13, 220);
    SETPR(0x0605557A);
    r0 = GCALL1(0x06035E94, r0);
    r14 = r0;
    SETR(14, r14);
    SETPR(0x06055582);
    r0 = GCALL1(0x06056594, 220);
    r0 = LD16(0x060C185C);
    r0 = LD16(((short)((((r0 << 1) + r0) << 2) << 1)) + 0x060EC47A);
    r0 = r0 & 0xFFFF;
    r5 = 0;
    if (r0 == 1) {
        r14 = 1;
    } else {
        if (r0 == 2) {
            r14 = 2;
        } else {
            if (r0 == 3) {
                r14 = r5;
            } else {
                if (r0 == 4) {
                    r14 = r5;
                    r0 = LD16(0x060D7E68);
                    ST16(0x060D7E68, (r0 | 0x400));
                    ST16(0x060BF5EA, 3);
                    r1 = LD32(0x060C1048);
                    ST32(0x060C1048, (r1 | ((int)0x80000000)));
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
int f06055718(int r4)
{
    int r0, r2, r3, r6, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    r11 = r4;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 176));
    r12 = (sp - 176) + 12;
    r0 = GCALL2(0x06038178, 60, r12);
    r13 = (sp - 176) + 8;
    r0 = GCALL2(0x06038178, 1, r13);
    r8 = 0x060382B6;
    r0 = GCALL1(0x060382B6, r12);
    SETR(8, 0x060382B6);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06055750);
    r0 = GCALL0(0x060558A0);
    r14 = 0;
    r4 = 3;
    while (1) {
        if (!((r11 & 0xFFFF) == 1)) {
            r0 = LD8(0x060C1844 + r14);
            if ((r0 & 255) == 6) {
                break;
            } else {
                r14 = r14 + 1;
                if (!(r14 >= r4)) {
                    POLL();
                    continue;
                } else {
                    break;
                }
            }
        } else {
            r0 = LD8(0x060C1844 + r14);
            if ((r0 & 255) == 5) {
                break;
            } else {
                r0 = LD8(0x060C1844 + r14);
                if ((r0 & 255) == 6) {
                    break;
                } else {
                    r14 = r14 + 1;
                    if (!(r14 >= r4)) {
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
    r6 = r11;
    if (r14 >= r4) {
        r14 = 0;
    }
    SETR(8, r8);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 176));
    SETPR(0x06055782);
    r0 = GCALL3(0x060558D4, r14, r12, r6);
    r10 = 0x06006D36;
    r9 = -256;
    do {
        SETSP((sp - 176));
        GCALL1(0x06036E1A, r9);
        SETSP((sp - 176));
        SETIN(0, r0);
        r0 = GCALL1(r8, r12);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 176));
        SETPR(0x06055794);
        SETIN(0, r0);
        r0 = GCALL1(r10, 2);
        r9 = r9 + 16;
    } while (AGAIN(!(r9 > 0)));
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 176));
    SETPR(0x060557A0);
    r0 = GCALL2(0x06055CF4, r13, r14);
    ST32(sp - 176, 0x260060B0);
    r9 = 0x0600996A;
    while (1) {
        r4 = LD32(sp - 176);
        r4 = LD16(r4);
        ST32(sp - 172, r14);
        SETSP((sp - 176));
        r0 = GCALL3(0x06055644, (r4 & 0xFFFF), r14, r11);
        r2 = LD32(sp - 172);
        r14 = r0 & 0xFFFF;
        if (!(r14 == r2)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 176));
            SETPR(0x060557C2);
            r0 = GCALL2(0x06055CF4, r13, r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 176));
            SETPR(0x060557CA);
            r0 = GCALL3(0x060558D4, r14, r12, r11);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 176));
            SETPR(0x060557D0);
            SETIN(0, r0);
            r0 = GCALL1(r9, 4);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 176));
        SETPR(0x060557D4);
        SETIN(0, r0);
        r0 = GCALL1(r10, 2);
        r2 = LD32(sp - 176);
        r3 = LD16(r2);
        if (((r3 & 0xFFFF) & 0xE00) == 0) {
            r3 = LD32(sp - 176);
            r2 = LD16(r3);
            if (((r2 & 0xFFFF) & 0x100) == 0) {
                POLL();
                continue;
            } else {
                ST32(sp - 176, 0);
                SETR(8, r8);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 176));
                SETPR(0x06055856);
                SETIN(0, r0);
                r0 = GCALL1(r9, 6);
                r4 = LD16(r13);
                SETR(8, r8);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 176));
                SETPR(0x0605585E);
                r0 = GCALL2(0x06068A8E, r4, 0);
                break;
            }
        } else {
            r4 = LD8(0x060C1844 + r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 176));
            SETPR(0x060557EA);
            c2008 = R(8);
            SETR(8, r8);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            r0 = GCALL2(0x06055EC4, (r4 & 255), r11);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                r3 = LD32(sp - 176);
                r2 = LD16(r3);
                if (((r2 & 0xFFFF) & 0x100) == 0) {
                    POLL();
                    continue;
                } else {
                    ST32(sp - 176, 0);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETSP((sp - 176));
                    SETPR(0x06055856);
                    SETIN(0, r0);
                    r0 = GCALL1(r9, 6);
                    r4 = LD16(r13);
                    SETR(8, r8);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETSP((sp - 176));
                    SETPR(0x0605585E);
                    r0 = GCALL2(0x06068A8E, r4, 0);
                    break;
                }
            } else {
                r4 = LD16(r13);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 176));
                SETPR(0x060557F8);
                r0 = GCALL2(0x06068A8E, r4, 0x145);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 176));
                SETPR(0x060557FE);
                SETIN(0, r0);
                r0 = GCALL1(r9, 5);
                r4 = r14 + 1;
                ST32(sp - 176, r4);
                SETR(8, r8);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 176));
                SETPR(0x06055808);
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
                r0 = GCALL2(0x060550E8, r4, r11);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                SETR(8, r8);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 176));
                SETPR(0x0605580C);
                SETIN(0, r0);
                r0 = GCALL1(r10, 30);
                break;
            }
        }
        POLL();
    }
    r14 = 0;
    r11 = 0x06038268;
    do {
        SETSP((sp - 176));
        GCALL1(0x06036E1A, r14);
        SETSP((sp - 176));
        SETIN(0, r0);
        r0 = GCALL1(r8, r12);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 176));
        SETPR(0x06055874);
        SETIN(0, r0);
        r0 = GCALL1(r11, r13);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 176));
        SETPR(0x06055878);
        SETIN(0, r0);
        r0 = GCALL1(r10, 2);
        r14 = r14 - 16;
    } while (AGAIN(r14 >= -256));
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 176));
    SETPR(0x06055884);
    SETIN(0, r0);
    r0 = GCALL1(r11, r13);
    SETSP((sp - 176));
    SETPR(0x06055888);
    SETIN(0, r0);
    r0 = GCALL1(r11, r12);
    r0 = LD32(sp - 176);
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
int f060558D4(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r5;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r13 = r4;
    SETSP((sp - 16));
    ST16(sp - 16, r6);
    r6 = LD16(sp - 16);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x060558EA);
    r0 = GCALL3(0x0605595C, r13, r14, r6);
    r5 = (r13 & 0xFFFF) + 0x060C1844;
    r0 = LD8(r5);
    if (!((r0 & 255) == 6)) {
        r0 = LD8(r5);
        r4 = r14 + 10;
        if (!((r0 & 255) == 4)) {
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(13, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP1(0x06038370, r4);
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
            r0 = GJUMP1(0x06038370, r4);
            return r0;
        }
    } else {
        r5 = r14;
        r4 = r13;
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
        ST32((sp - 20), R(10));
        SETSP((sp - 20));
        r11 = r5;
        ST32((sp - 24), R(9));
        SETSP((sp - 24));
        ST32((sp - 28), R(8));
        SETSP((sp - 28));
        ST32((sp - 32), PR());
        SETSP((sp - 32));
        ST32((sp - 36), MACL());
        SETSP((sp - 36));
        SETSP((sp - 92));
        ST16(sp - 92, r4);
        r0 = COPYB((sp - 52), 0x060B2590, 16);
        r0 = LD16(sp - 92);
        r12 = 120;
        r10 = 5;
        r0 = ((r0 << 2) << 2) + 0x180;
        ST16(sp - 76, r0);
        ST16(0x060DFE14, r0);
        ST32((sp - 96), (r11 + 10));
        ST32((sp - 100), 120);
        r0 = LD16(sp - 92);
        r13 = r0;
        r3 = LD8(0x060C183E + r13);
        ST32((sp - 104), (r3 & 255));
        SETR(10, 5);
        SETR(11, r11);
        SETR(12, 120);
        SETR(13, r13);
        SETR(14, 5);
        SETSP((sp - 104));
        SETPR(0x06055A8C);
        r0 = GCALL4(0x0605874E, 162, 1, 188, 31);
        r14 = 5 + r0;
        ST32((sp - 108), ((((short)r14) << 1) + r11));
        ST32((sp - 112), 120);
        r2 = LD8(0x060C1841 + r13);
        ST32((sp - 116), (r2 & 255));
        SETR(10, 5);
        SETR(11, r11);
        SETR(12, 120);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 116));
        SETPR(0x06055AAE);
        r0 = GCALL4(0x0605874E, 162, 1, 156, 48);
        r14 = r14 + r0;
        r8 = 0x0605895E;
        r2 = LD8(0x060C1838 + r13);
        SETSP((sp - 92));
        if (!(((r2 & 255) & (r2 & 255)) == 0)) {
            ST16(0x060DFE14, 240);
            r4 = LD8(0x060C183B + r13);
            r4 = r4 & 255;
            SETSP((sp - 92));
            r0 = DIVS(r4, r10);
            if ((r0 & r0) == 0) {
                r2 = -16;
            } else {
                r2 = 72;
            }
            ST32(sp - 84, (r2 + 166));
            SETSP((sp - 92));
            r0 = MODS(r4, r10);
            ST32(sp - 88, ((((((r0 << 1) + r0) - 8) << 2) << 1) + 148));
            ST32((sp - 96), ((((short)r14) << 1) + r11));
            ST32((sp - 100), 140);
            r7 = LD32(sp - 88);
            r6 = LD32(sp - 84);
            r4 = LD8(0x060C1838 + r13);
            SETR(8, r8);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 100));
            SETPR(0x06055B50);
            SETIN(0, 0x060C1838);
            r0 = GCALL4(r8, ((r4 & 255) + 0x231), 1, (r6 + 10), (r7 - 12));
            SETSP((sp - 92));
            r14 = r14 + r0;
        }
        r9 = 0x06068A8E;
        r13 = 20;
        if (!(((short)r14) >= 20)) {
            do {
                r0 = ((short)r14) << 1;
                r4 = LD16(r0 + r11);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x06055B68);
                SETIN(0, r0);
                r0 = GCALL2(r9, r4, 0);
                r14 = r14 + 1;
            } while (AGAIN(!(((short)r14) >= r13)));
        }
        r0 = LD8(sp - 91);
        r13 = 0;
        r4 = (signed char)(((r0 << 2) + r0) << 1);
        ST32(sp - 88, (0x060C181A + r4));
        ST32(sp - 72, (0x060C17FC + r4));
        while (1) {
            r0 = LD32(sp - 88);
            r0 = LD8(r0 + r13);
            r0 = r0 & 255;
            if (!((r0 & 3) == 0)) {
                SETSP((sp - 92));
                r0 = DIVS(r13, r10);
                if ((r0 & r0) == 0) {
                    r3 = -16;
                } else {
                    r3 = 72;
                }
                ST32(sp - 92, (r3 + 128));
                SETSP((sp - 92));
                r0 = MODS(r13, r10);
                ST32(sp - 84, ((((((r0 << 1) + r0) - 8) << 2) << 1) + 128));
                r0 = LD16(sp - 76);
                ST16(0x060DFE14, r0);
                ST32((sp - 96), ((((short)r14) << 1) + r11));
                ST32((sp - 100), r12);
                r0 = LD16(sp - 82);
                r0 = r0 + 10;
                ST16(sp - 80, r0);
                r6 = LD32(sp - 92);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 100));
                SETPR(0x06055BEE);
                SETIN(0, r0);
                r0 = GCALL4(r8, (0x135 + r13), 1, (r6 + 8), r0);
                SETSP((sp - 92));
                r0 = LD32(sp - 88);
                r0 = LD8(r0 + r13);
                if (!(((r0 & 255) & 3) == 1)) {
                    r4 = 0x141;
                } else {
                    r4 = 0x142;
                }
                r3 = (((short)r14) << 1) + r11;
                ST32(sp - 64, r3);
                ST32((sp - 96), (r3 + 2));
                ST32((sp - 100), r12);
                r0 = LD16(sp - 80);
                r6 = LD32(sp - 92);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 100));
                SETPR(0x06055C48);
                SETIN(0, r0);
                r0 = GCALL4(r8, r4, 1, (r6 + 52), r0);
                r3 = LD32(sp - 72);
                r3 = r3 + r13;
                ST32(sp - 68, r3);
                r2 = LD8(r3);
                ST16(0x060DFE14, ((((r2 & 255) << 2) << 2) + 0x200));
                r3 = LD32(sp - 64);
                r3 = r3 + 4;
                ST32(sp - 80, r3);
                ST32((sp - 104), r3);
                ST32((sp - 108), (r13 + r12));
                r7 = LD32(sp - 84);
                r6 = LD32(sp - 92);
                r4 = LD32(sp - 68);
                r4 = LD8(r4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 108));
                SETPR(0x06055C8C);
                SETIN(0, 238);
                r0 = GCALL4(r8, ((((((r4 & 255) << 2) << 2) + (r4 & 255)) << 1) + 238), 0, (r6 + 38), (r7 + 20));
                SETSP((sp - 92));
                r3 = LD32(sp - 80);
                r3 = LD16(r3);
                ST16(0x060C385A + (((r3 & 0xFFFF) * 84) & 0xFFFF), 0);
            } else {
                r4 = (((short)r14) << 1) + r11;
                ST32(sp - 92, r4);
                r4 = LD16(r4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x06055CB2);
                SETIN(0, r0);
                r0 = GCALL2(r9, r4, 0);
                r4 = LD32(sp - 92);
                r4 = LD16((r4 + 2));
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x06055CBC);
                SETIN(0, r0);
                r0 = GCALL2(r9, r4, 0);
                r4 = LD32(sp - 92);
                r4 = LD16((r4 + 4));
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x06055CC6);
                SETIN(0, r0);
                r0 = GCALL2(r9, r4, 0);
            }
            r13 = r13 + 1;
            r14 = r14 + 3;
            if (r13 >= 10) {
                break;
            }
            POLL();
        }
        SETSP((sp - 92));
        SETPR(0x06055CDE);
        r0 = GCALL1(0x06038370, ((((short)r14) << 1) + r11));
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
int f06055D44(void)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r12 = R(12);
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
    r10 = 0;
    r11 = 209;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r9 = 0x060C125C;
    r14 = 200;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r8 = 0x0600ADAE;
    r13 = 0x060C1048;
    while (1) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D68);
        r0 = GCALL0(0x0600ADCE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D70);
        r0 = GCALL2(0x06009B62, 12, 100);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D76);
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
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D7C);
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
        r0 = GCALL0(0x060385B0);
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
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D84);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029BD0, -1, 10);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D8A);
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
        r0 = GCALL1(0x06037A06, 2);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        SETSP((sp - 32));
        r0 = GCALL0(0x060563EC);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D96);
        r0 = GCALL1(0x06036722, r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055D9C);
        r0 = GCALL0(0x06036EB6);
        r2 = LD32(r13);
        ST32(r13, (r2 & 0x7FFFFFFF));
        ST32(r9, r10);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055DAA);
        r0 = GCALL0(0x0603727A);
        ST32(0x060C1650, r10);
        while (1) {
            r12 = LD32(r9);
            if (!((r12 & r12) == 0)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06055DB8);
                SETIN(0, r0);
                r0 = GCALL0(r12);
            }
            r2 = LD32(r13);
            if (!((r2 & ((int)0x80000000)) == 0)) {
                break;
            } else {
                SETSP((sp - 32));
                GCALL0(0x06035926);
                SETSP((sp - 32));
                r0 = GCALL2(0x060359B0, r14, 0);
                SETSP((sp - 32));
                r0 = GCALL3(0x0603666E, r11, 0, r14);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06055DDE);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                r0 = GCALL1(0x06035E94, r0);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06055DE4);
                r0 = GCALL1(0x06056594, r14);
            }
            POLL();
        }
        r3 = LD16(0x060D7E68);
        if (((r3 & 0xFFFF) & 0x400) == 0) {
            SETSP((sp - 32));
            r0 = GCALL0(0x060373A0);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x06055E6C);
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
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x06055DFC);
            c2009 = R(9);
            SETR(9, r9);
            r0 = GCALL2(0x06029CA4, -1, 10);
            SETR(9, c2009);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06055E70);
        SETIN(0, r0);
        r0 = GCALL0(r8);
        r3 = LD8(0x060C0683);
        r0 = 0x060C1256;
        r1 = LD16(0x060C1256);
        if (!((r3 & 255) == (r1 & 0xFFFF))) {
            break;
        } else {
            r1 = LD16(0x060D7E68);
            if (!(((r1 & 0xFFFF) & 0x400) == 0)) {
                break;
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06055E94);
                c2009 = R(9);
                SETR(9, r9);
                r0 = GCALL2(0x06029CA4, -1, 15);
                SETR(9, c2009);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06055E98);
                SETIN(0, r0);
                r0 = GCALL0(r8);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06055E9E);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                r0 = GCALL0(0x0604B594);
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
                SETSP((sp - 32));
                SETPR(0x06055EA4);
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
                r0 = GCALL0(0x0604BDC8);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
            }
        }
        POLL();
    }
    SETSP((sp - 32));
    GCALL0(0x0603302C);
    SETSP((sp - 32));
    SETPR(0x06055EB2);
    SETIN(0, r0);
    r0 = GCALL0(r8);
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
int f06055EC4(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r0 = r4 & 0xFFFF;
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 6;
    r6 = r5 & 0xFFFF;
    if (r0 == 4) {
        SETSP((sp - 8));
        r0 = GCALL1(0x0600996A, r14);
        r4 = 0;
    } else {
        if (r0 == 5) {
            if (r6 == 2) {
                SETSP((sp - 8));
                r0 = GCALL1(0x0600996A, r14);
                r4 = 0;
            }
        } else {
            if (r0 == 6) {
                if (r6 == 1) {
                    SETSP((sp - 8));
                    r0 = GCALL0(0x06050F4E);
                    SETSP((sp - 8));
                    SETPR(0x06055EF2);
                    r0 = GCALL4(0x06050B32, (0x1D0 + r0), 0, r6, r7);
                    r4 = r0;
                }
            }
        }
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r4;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06055F50(void)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06055F66);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06055F6A);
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
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06055F70);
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
    r0 = GCALL0(0x060385B0);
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
    SETPR(0x06055F78);
    r0 = GCALL1(0x06009D12, 0x060B25A0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06055F80);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 30);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, r11);
    SETPR(0x06055F84);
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
    r0 = GCALL0(0x060565EC);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r10 = 0x0600ADAE;
    r12 = 0x060C1048;
    r0 = LD32(0x060C1048);
    if (!((r0 & 48) == 16)) {
        SETR(8, r8);
        SETR(10, r10);
        SETR(12, r12);
        SETSP((sp - 32));
        SETPR(0x06055FEE);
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
        r0 = GCALL0(0x06027BC0);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        r11 = r0 & 0xFFFF;
        r9 = 209;
        r14 = 0;
        r13 = 200;
        while (1) {
            r0 = LD8(0x060C1254);
            if ((r0 & r0) == 0) {
                if ((r11 & r11) == 0) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x0605600C);
                    c2009 = R(9);
                    SETR(9, r9);
                    r0 = GCALL2(0x06029CA4, -1, 15);
                    SETR(9, c2009);
                }
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06056010);
                SETIN(0, r0);
                r0 = GCALL0(r10);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06056016);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                r0 = GCALL0(0x0604B594);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x0605601C);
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
                r0 = GCALL0(0x0604BDC8);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                r11 = 1;
            }
            if (!((r11 & r11) == 0)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06056028);
                r0 = GCALL0(0x0600ADCE);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06056030);
                r0 = GCALL2(0x06009B62, 12, 100);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06056034);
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
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x0605603A);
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
                r0 = GCALL0(0x060385B0);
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
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06056042);
                c2008 = R(8);
                SETR(8, r8);
                c2009 = R(9);
                SETR(9, r9);
                r0 = GCALL2(0x06029BD0, -1, 10);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06056048);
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
                r0 = GCALL1(0x06037A06, 2);
                SETR(8, c2008);
                SETR(9, c2009);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                r11 = r14;
            }
            SETSP((sp - 32));
            r0 = GCALL0(0x060563EC);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x06056054);
            r0 = GCALL1(0x06036722, r9);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0605605A);
            r0 = GCALL0(0x06036EB6);
            r2 = LD32(r12);
            ST32(r12, (r2 & 0x7FFFFFFF));
            ST32(0x060C125C, r14);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0605606A);
            r0 = GCALL0(0x0603727A);
            while (1) {
                ST32(0x060C1650, r14);
                r8 = LD32(0x060C125C);
                if (!((r8 & r8) == 0)) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x0605607A);
                    SETIN(0, r0);
                    r0 = GCALL0(r8);
                }
                r2 = LD32(r12);
                if (!((r2 & ((int)0x80000000)) == 0)) {
                    break;
                } else {
                    SETSP((sp - 32));
                    GCALL0(0x06035926);
                    SETSP((sp - 32));
                    r0 = GCALL2(0x060359B0, r13, 0);
                    SETSP((sp - 32));
                    r0 = GCALL3(0x0603666E, r9, 0, r13);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x060560A0);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    r0 = GCALL1(0x06035E94, r0);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x060560A4);
                    r0 = GCALL1(0x06056594, r13);
                }
                POLL();
            }
            ST32(0x060C1650, r14);
            r2 = LD16(0x060D7E68);
            if (((r2 & 0xFFFF) & 0x400) == 0) {
                SETSP((sp - 32));
                r0 = GCALL0(0x060373A0);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x0605612A);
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
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x0605612E);
                SETIN(0, r0);
                r0 = GCALL0(r10);
                r0 = LD8(0x060C1254);
                if (!((r0 & r0) == 0)) {
                    break;
                } else {
                    POLL();
                    continue;
                }
            } else {
                SETR(10, r10);
                SETSP((sp - 32));
                SETPR(0x060560C0);
                c2009 = R(9);
                SETR(9, r9);
                r0 = GCALL2(0x06029CA4, -1, 10);
                SETR(9, c2009);
                break;
            }
            POLL();
        }
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 32));
        SETPR(0x06055F98);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029CA4, -1, 10);
        SETR(9, c2009);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 32));
        SETPR(0x06055F9C);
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
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 32));
        SETPR(0x06055FA0);
        SETIN(0, r0);
        r0 = GCALL0(r10);
        r0 = LD8(0x060C1254);
        if ((r0 & r0) == 0) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETSP((sp - 32));
            SETPR(0x06055FAE);
            c2009 = R(9);
            SETR(9, r9);
            c2010 = R(10);
            SETR(10, r10);
            c2011 = R(11);
            SETR(11, r11);
            r0 = GCALL0(0x06049730);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(10, r10);
            SETSP((sp - 32));
            SETPR(0x06055FB4);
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
            r0 = GCALL0(0x06027BC0);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
        }
        SETR(10, r10);
        SETSP((sp - 32));
        SETPR(0x06055FB8);
        SETIN(0, r0);
        r0 = GCALL0(r10);
    }
    SETSP((sp - 32));
    GCALL0(0x0603302C);
    SETSP((sp - 32));
    SETPR(0x06056144);
    SETIN(0, r0);
    r0 = GCALL0(r10);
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
int f06056156(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0605615C);
    r0 = GCALL0(0x060561B0);
    SETPR(0x06056162);
    r0 = GCALL0(0x06038A30);
    r0 = GCALL1(0x0600AC90, -1);
    SETPR(0x0605616E);
    r0 = GCALL0(0x060386C8);
    SETPR(0x06056174);
    r0 = GCALL0(0x06038544);
    SETPR(0x0605617A);
    r0 = GCALL0(0x0603799A);
    r0 = GCALL0(0x060359F0);
    r0 = GCALL0(0x06036BCA);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x060371D0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605618C(void)
{
    int r0, r3, r4, r8, r9, r10, r11, r12, r13, r14, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06037264);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605619A);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06037A06, 0);
    SETR(11, c2011);
    SETR(12, c2012);
    GCALL0(0x060379EE);
    SETPR(0x060561A6);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x06038650);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL0(0x060389E2);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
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
    SETSP((sp - 80));
    r0 = COPYB((sp - 80), 0x060B25AA, 60);
    r0 = GCALL0(0x0605635C);
    r0 = GCALL1(0x06008A96, 1);
    r13 = sp - 80;
    r11 = 0x06068CC4;
    while (1) {
        r3 = LD16(r13);
        if (r3 > 0) {
            POLL();
            r14 = LD16(r13);
            r13 = r13 + 2;
            r4 = LD16(r13);
            r13 = r13 + 2;
            r12 = (short)r4;
            if (((short)r14) > r12) {
                continue;
            } else {
                do {
                    SETSP((sp - 80));
                    SETIN(0, r0);
                    r0 = GCALL1(r11, ((short)r14));
                    r14 = r14 + 1;
                } while (AGAIN(!(((short)r14) > r12)));
                continue;
            }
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060562C0(int r4, int r5, int r6, int r7)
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
    r0 = GCALL1(0x06008A96, 1);
    r14 = 0x06068BDC;
    SETR(14, 0x06068BDC);
    SETPR(0x060562DE);
    r0 = GCALL1(0x06068BDC, 0x266);
    r0 = GCALL2(0x06008ECA, 81, 0x1F0);
    r0 = GCALL1(0x06008A96, 0);
    r8 = 242;
    r12 = 0;
    r10 = 0x200;
    r11 = 238;
    r9 = 244;
    do {
        r13 = (((r12 << 2) << 2) + r12) << 1;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605630A);
        r0 = GCALL1(r14, (r13 + r11));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06056310);
        r0 = GCALL1(r14, (r13 + r8));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06056316);
        r0 = GCALL1(r14, (r13 + r9));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0605631C);
        r0 = GCALL1(r14, (232 + r13));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06056322);
        r0 = GCALL1(r14, (236 + r13));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06056328);
        r0 = GCALL1(r14, (235 + r13));
        SETSP((sp - 32));
        r0 = GCALL2(0x06014F68, r12, (((r12 << 2) << 2) + r10));
        r12 = r12 + 1;
    } while (AGAIN(!(r12 >= 12)));
    SETSP((sp - 32));
    r0 = GCALL1(0x06008A96, 1);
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
    r0 = GJUMP2(0x06008ECA, 37, 0x2C0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06056594(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    ST8(0x060C122C, 0);
    r0 = GCALL2(0x060359B0, r4, 0);
    r4 = LD16(0x060C185C);
    r0 = GCALL2(0x06035DC4, r4, 0x02000000);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    r6 = R(6);
    UNFRAME(sp);
    r0 = GJUMP4(0x06037114, 0, 0x02000000, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060565EC(void)
{
    int r0, r1, r2, r3, r4, r5, r7, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    SETSP((sp - 600));
    r0 = GCALL2(0x06038178, 4, (sp - 552));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x06038178);
    SETPR(0x06056612);
    r0 = GCALL2(0x06038178, 5, (sp - 572));
    r14 = (sp - 600) + 68;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0605661C);
    r0 = GCALL2(0x06038178, 249, r14);
    r0 = GCALL1(0x060382B6, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x06056628);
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
    r0 = GCALL0(0x06057808);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x06056944, (sp - 552));
    r0 = GCALL1(0x06058598, (sp - 572));
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x0605663E);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL1(0x06056A86, r14);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x06056644);
    r0 = GCALL1(0x06057DC8, r14);
    r0 = GCALL1(0x0602B930, -1);
    r8 = 3;
    r13 = 0;
    r12 = 0x0602B976;
    ST8(0x060C1044, r0);
    ST16(sp - 576, ((signed char)r0));
    ST16(sp - 580, 10);
    do {
        r0 = LD16(sp - 580);
        SETSP((sp - 600));
        SETIN(0, r0);
        r0 = GCALL1(r12, r0);
        ST16(sp - 580, r0);
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) >= r8)));
    r4 = LD8(0x060C1044);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 600));
    SETPR(0x0605667A);
    r0 = GCALL3(0x060582F4, r4, 48, r14);
    SETR(8, r8);
    SETR(14, r14);
    SETSP((sp - 600));
    SETPR(0x06056680);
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
    r0 = GCALL1(0x06037A06, 2);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r13 = 0x06006D36;
    r12 = -256;
    do {
        SETSP((sp - 600));
        GCALL1(0x06036E1A, r12);
        SETSP((sp - 600));
        r0 = GCALL1(0x060382B6, r14);
        SETR(8, r8);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 600));
        SETPR(0x06056694);
        SETIN(0, r0);
        r0 = GCALL1(r13, 2);
        r12 = r12 + 16;
    } while (AGAIN(!(((short)r12) > 0)));
    r0 = LD16(0x060C1848);
    ST16(sp - 584, r0);
    r0 = LD16(0x060C184A);
    ST16(sp - 588, r0);
    r9 = 0;
    SETSP((sp - 600));
    r0 = GCALL0(0x0605788A);
    SETSP((sp - 600));
    r0 = GCALL1(0x0600996A, 0x106);
    r10 = 0x100;
    r11 = 0x060FB8B4;
    ST32(sp - 596, 0x100);
    ST32(sp - 600, 0x100);
    r0 = 0x258;
    r12 = 1;
    while (1) {
        ST16(sp - 592, r0);
        if (!((((short)r9) & ((short)r9)) == 0)) {
            break;
        } else {
            r0 = LD16(sp - 592);
            if (!((r0 & r0) == 0)) {
                POLL();
                r0 = LD16(sp - 588);
                r5 = r0;
                r0 = LD16(sp - 584);
                SETSP((sp - 600));
                r0 = GCALL3(0x06057930, r0, r5, 0);
                if (!((((short)r0) & ((short)r0)) == 0)) {
                    r9 = r12;
                }
                SETSP((sp - 600));
                r0 = GCALL0(0x0602BA34);
                if (!((r0 & 0xF00) == 0)) {
                    r9 = r12;
                }
                r0 = LD8(0x060C063C);
                if ((r0 & r0) == 0) {
                    r2 = LD32(sp - 596);
                    r1 = LD32(sp - 600);
                    r1 = r1 + r2;
                    ST32(sp - 600, r1);
                    if ((r1 & r10) == 0) {
                        r0 = LD8(0x060FB8DC);
                        ST8(0x060FB8DC, (r0 | 32));
                        r0 = LD16(r11);
                        r0 = r0 & 255;
                    } else {
                        r0 = LD8(0x060FB8DC);
                        ST8(0x060FB8DC, (r0 | 32));
                        r0 = LD16(r11);
                        r0 = (r0 & 255) | 0x700;
                    }
                    ST16(r11, r0);
                    r0 = LD32(sp - 600);
                    r0 = r0 & 255;
                    ST32(sp - 600, r0);
                    r3 = LD32(sp - 596);
                    r3 = r3 - 3;
                    ST32(sp - 596, r3);
                    if (!(r3 >= 16)) {
                        r9 = r12;
                    }
                }
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 600));
                SETPR(0x06056788);
                SETIN(0, r0);
                r0 = GCALL1(r13, 2);
                r0 = LD16(sp - 592);
                r0 = r0 - 1;
                continue;
            } else {
                break;
            }
        }
    }
    while (1) {
        r0 = LD16(sp - 588);
        r5 = r0;
        r0 = LD16(sp - 584);
        SETSP((sp - 600));
        r0 = GCALL3(0x06057930, r0, r5, 1);
        r0 = (short)r0;
        if ((r0 & r0) == 0) {
            POLL();
            SETR(8, r8);
            SETR(10, r10);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 600));
            SETPR(0x060567A2);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
        }
    }
    r2 = LD8(0x060C063C);
    if ((r2 & r2) == 0) {
        SETSP((sp - 600));
        r0 = GCALL1(0x06009A3A, 0x106);
    } else {
        SETR(8, r8);
        SETR(10, r10);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 600));
        SETPR(0x060567C2);
        SETIN(0, r0);
        r0 = GCALL1(r13, 31);
        SETR(8, r8);
        SETR(10, r10);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 600));
        SETPR(0x060567C8);
        r0 = GCALL1(0x06057B9C, r14);
        SETSP((sp - 600));
        r0 = GCALL1(0x0600996A, 0x107);
        r12 = 0;
        do {
            SETR(8, r8);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 600));
            SETPR(0x060567DA);
            r0 = GCALL2(0x06057C3E, r14, r12);
            SETR(8, r8);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 600));
            SETPR(0x060567DE);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
            r12 = r12 + 8;
        } while (AGAIN(!(((short)r12) > r10)));
        SETR(8, r8);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 600));
        SETPR(0x060567EA);
        SETIN(0, r0);
        r0 = GCALL1(r13, 31);
    }
    SETSP((sp - 600));
    r0 = GCALL0(0x06057B40);
    r12 = 30;
    r11 = 0;
    r10 = 0;
    r9 = 48;
    while (1) {
        if (!((((short)r12) & ((short)r12)) == 0)) {
            SETSP((sp - 600));
            r0 = GCALL0(0x06009EDA);
            if ((r0 & r0) == 0) {
                if (((short)r12) == 1) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 600));
                    SETPR(0x06056848);
                    r0 = GCALL2(0x06009B62, 12, 100);
                }
                r12 = r12 - 1;
            }
        }
        r0 = LD32(0x060C1048);
        if ((r0 & r9) == 32) {
            r10 = r10 + 1;
            if ((((short)r10) & 127) == 0) {
                SETSP((sp - 600));
                r0 = MODS(((short)(r11 + 1)), r8);
                r11 = r0;
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 600));
                SETPR(0x0605686E);
                r0 = GCALL2(0x06057380, r14, r0);
            }
        }
        SETSP((sp - 600));
        r0 = GCALL0(0x0602BA34);
        if (!((r0 & 0xF00) == 0)) {
            break;
        } else {
            r0 = LD16(sp - 580);
            r7 = r0;
            r0 = LD16(sp - 576);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 600));
            SETPR(0x0605688C);
            r0 = GCALL4(0x06058492, r14, (sp - 572), r0, r7);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 600));
            SETPR(0x06056890);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
        }
        POLL();
    }
    if (!((((short)r12) & ((short)r12)) == 0)) {
        SETSP((sp - 600));
        r0 = GCALL0(0x06009EDA);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 600));
        SETPR(0x060568A8);
        r0 = GCALL2(0x06009B62, 12, 100);
    }
    SETSP((sp - 600));
    r0 = GCALL0(0x06036E20);
    r12 = r0;
    if (((short)r12) >= -256) {
        do {
            SETSP((sp - 600));
            GCALL1(0x06036E1A, r12);
            SETSP((sp - 600));
            r0 = GCALL1(0x060382B6, r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 600));
            SETPR(0x060568C8);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
            r12 = r12 - 16;
        } while (AGAIN(((short)r12) >= -256));
    }
    SETSP((sp - 600));
    r0 = GCALL1(0x06038268, r14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x06038268);
    SETSP((sp - 600));
    SETPR(0x060568E0);
    r0 = GCALL1(0x06038268, (sp - 572));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 600));
    SETPR(0x060568E8);
    r0 = GCALL1(0x06038268, (sp - 552));
    SETSP((sp - 600));
    SETPR(0x060568EE);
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
    r0 = GCALL1(0x06037A06, 2);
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
    return 0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06056A86(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 31, 0x1A0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, 0x06008ECA);
    SETR(14, r14);
    SETPR(0x06056AA4);
    r0 = GCALL2(0x06008ECA, 30, 0x320);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x06056AAA);
    r0 = GCALL2(0x06008ECA, 33, 0x180);
    r12 = 0x060C1048;
    r0 = LD32(0x060C1048);
    if (!((r0 & 48) == 16)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06056AE4);
        r0 = GCALL1(0x06056BD0, r14);
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06056AB8);
        r0 = GCALL1(0x06056B2C, r14);
    }
    r13 = 0x06006D36;
    SETR(12, r12);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x06056AEA);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(12, c2012);
    r2 = LD32(r12);
    if (!((r2 & 0xC00) == 0x400)) {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06056B02);
        r0 = GCALL1(0x06056E2A, r14);
    } else {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06056AFA);
        r0 = GCALL1(0x06056C74, r14);
    }
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x06056B06);
    SETIN(0, r0);
    r0 = GCALL1(r13, 2);
    r0 = LD32(r12);
    if (!((r0 & 48) == 16)) {
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x06056B1C);
        r0 = GCALL2(0x06057380, r14, 3);
    } else {
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x06056B12);
        r0 = GCALL1(0x060571AC, r14);
    }
    SETSP((sp - 16));
    SETPR(0x06056B20);
    SETIN(0, r0);
    r0 = GCALL1(r13, 2);
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06036E54);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06056E2A(int r4)
{
    int r0, r2, r3, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c6, c1007;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = 5;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = 0;
    r12 = 0x060DFE14;
    r14 = 0;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r9 = 10;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    r10 = 10;
    SETSP((sp - 76));
    ST32(sp - 72, r4);
    r8 = 0;
    if (!(((short)0) >= 5)) {
        do {
            SETSP((sp - 76));
            r0 = GCALL1(0x0602C430, r14);
            ST16(sp - 64, r0);
            if (!((((short)r0) & ((short)r0)) == 0)) {
                SETSP((sp - 76));
                r0 = GCALL0(0x06057044);
                ST16(sp - 76, ((r0 << 2) << 1));
                SETSP((sp - 76));
                r0 = GCALL1(0x06057048, r14);
                r7 = (r0 << 2) << 1;
                ST16(r12, (((r14 << 2) << 2) + 0x2C0));
                r2 = LD32(sp - 72);
                ST32((sp - 80), ((((short)r10) << 1) + r2));
                ST32((sp - 84), 81);
                r0 = LD16(sp - 76);
                r6 = r0;
                r0 = LD16(sp - 64);
                ST32(sp - 68, r0);
                r5 = 1;
                if (!(r0 > r13)) {
                    r4 = 0;
                } else {
                    r4 = 1;
                }
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 84));
                SETPR(0x06056EC2);
                r0 = GCALL4(0x0605895E, (r4 + 254), r5, r6, r7);
                SETSP((sp - 76));
                r2 = LD32(sp - 68);
                r10 = r10 + r0;
                c6 = r2 > r13;
                c1007 = c6;
                if (c6) {
                    r8 = r8 + 1;
                    c1007 = 1;
                }
                r8 = r8 + 1;
            }
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r13)));
    }
    SETSP((sp - 76));
    r0 = GCALL0(0x06057044);
    ST16(sp - 76, ((r0 << 2) << 1));
    SETSP((sp - 76));
    r0 = GCALL1(0x06057048, 0);
    ST16(r12, 0x370);
    r7 = (r0 << 2) << 1;
    r3 = LD32(sp - 72);
    ST32((sp - 80), ((((short)r10) << 1) + r3));
    ST32((sp - 84), 81);
    r0 = LD16(sp - 76);
    SETR(9, r9);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 84));
    SETPR(0x06056F0C);
    r0 = GCALL4(0x0605895E, (185 + r8), 1, r0, r7);
    SETSP((sp - 76));
    r8 = 30;
    r14 = r11;
    do {
        r10 = (short)r14;
        r0 = LD8(0x060C0640 + r10);
        r0 = r0 & 255;
        if (!((r0 & 3) == 0)) {
            SETSP((sp - 76));
            r0 = GCALL1(0x06057092, r14);
            ST16(sp - 76, ((r0 << 2) << 1));
            SETSP((sp - 76));
            r0 = GCALL1(0x06057148, r14);
            r13 = (r0 << 2) << 1;
            r5 = LD8(0x060C064A + r10);
            r4 = (((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1) + 238;
            ST16(r12, ((((r5 & 255) << 2) << 2) + 0x200));
            r2 = LD32(sp - 72);
            r5 = (((short)r8) << 1) + r2;
            r0 = LD16(r5);
            ST16(0x060C385A + (((r0 & 0xFFFF) * 84) & 0xFFFF), r11);
            ST32((sp - 80), r5);
            SETSP((sp - 80));
            r0 = DIVS(((short)r13), 24);
            ST32((sp - 84), (r0 + 81));
            r0 = LD16(sp - 76);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 84));
            SETPR(0x06056F82);
            r0 = GCALL4(0x0605895E, r4, 0, r0, r13);
            SETSP((sp - 76));
            r8 = r8 + r0;
        }
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) >= r9)));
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
int f06057092(int r4)
{
    int r0, r3, r5, r6, r7, r12, r13, r14, c1005;

    r14 = LD8(0x060C0640 + (r4 & 0xFFFF));
    r0 = GCALL1(0x0602C482, r4);
    r13 = r0;
    r0 = GCALL1(0x0602C430, ((int)((unsigned)(r14 & 255) >> 2)));
    r12 = r0;
    r0 = GCALL0(0x06057044);
    r14 = (short)r12;
    r6 = r0;
    if (!(r14 > 5)) {
        r4 = r12;
    } else {
        r4 = ((r14 + 0) + (0 > r14)) >> 1;
        if (!((1 & r14) == 0)) {
            if (((short)r13) >= ((((r14 + 1) + 0) + (0 > (r14 + 1))) >> 1)) {
                r3 = 0;
                c1005 = 1;
            } else {
                r3 = 1;
                c1005 = 0;
            }
            r4 = r4 + r3;
        }
    }
    SETIN(0, r4);
    SETIN(1, r13);
    r0 = GCALL0(0x060943E8);
    r7 = r0;
    r13 = 3;
    r0 = (short)r4;
    r14 = 2;
    if (r0 == 1) {
        r4 = 6;
        SETIN(5, 0);
    } else {
        if (r0 == 2) {
            r4 = 4;
            SETIN(5, 4);
        } else {
            if (r0 == 3) {
                r4 = r13;
                SETIN(5, r13);
            } else {
                if (r0 == 4) {
                    r4 = r13;
                    SETIN(5, r14);
                } else {
                    if (r0 == 5) {
                        r4 = r14;
                        SETIN(5, r14);
                    }
                }
            }
        }
    }
    r5 = R(5);
    return (((r5 & 0xFFFF) * (r7 & 0xFFFF)) + r6) + r4;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06057148(int r4)
{
    int r0, r3, r5, r6, r7, r14;
    short v12;
    short v16;

    r14 = LD8(0x060C0640 + (r4 & 0xFFFF));
    r14 = (int)((unsigned)(r14 & 255) >> 2);
    r0 = GCALL1(0x0602C482, r4);
    v12 = (short)r0;
    r0 = GCALL1(0x0602C430, r14);
    v16 = (short)r0;
    r5 = R(5);
    r6 = R(6);
    r7 = R(7);
    r0 = GCALL6(0x06057048, r14, 0, 0, 0, v16, v12);
    r4 = r0;
    r5 = v16;
    r3 = 5;
    if (!(r5 > 5)) {
        r4 = r4 + 2;
    } else {
        if (!(v12 >= ((((r5 + 1) + 0) + (0 > (r5 + 1))) >> 1))) {
            r4 = r4 + 2;
        } else {
            r4 = r4 + r3;
        }
    }
    return r4;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06057380(int r4, int r5)
{
    int r0, r2, r3, r6, r8, r9, r10, r11, r12, r13, r14;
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
    r8 = 0x060C184A;
    SETSP((sp - 80));
    r9 = 0x060C1848;
    ST32(sp - 72, r4);
    r11 = (sp - 80) + 16;
    ST16(sp - 68, (r5 & 255));
    r12 = (sp - 80) + 28;
    r2 = LD32(0x060C1048);
    r13 = 40;
    if (!((r2 & 0xC00) == 0x400)) {
        SETSP((sp - 80));
        r0 = GCALL1(0x06034D20, r11);
        SETSP((sp - 80));
        r0 = GCALL1(0x06034B84, r12);
        r10 = 5;
        r14 = 0;
        do {
            SETSP((sp - 80));
            r0 = GCALL1(0x0602C430, r14);
            ST16(sp - 80, r0);
            r0 = (short)r0;
            if (!((r0 & r0) == 0)) {
                SETSP((sp - 80));
                r0 = GCALL0(0x06057044);
                ST16(sp - 76, (((r0 << 2) << 1) + 92));
                SETSP((sp - 80));
                r0 = GCALL1(0x06057048, r14);
                r3 = LD16(sp - 80);
                r0 = (r0 << 2) << 1;
                if (!(r3 > r10)) {
                    r2 = 0;
                } else {
                    r2 = 12;
                }
                ST16(sp - 80, (r0 + r2));
                SETSP((sp - 80));
                r0 = GCALL1(0x06032FF2, r14);
                if (!((((short)r0) & ((short)r0)) == 0)) {
                    r0 = LD16(sp - 76);
                    ST16(r9, (r0 + 32));
                    r3 = LD16(sp - 80);
                    ST16(r8, (r3 + 12));
                }
                ST32((sp - 84), r11);
                ST32((sp - 88), r12);
                r0 = LD16(sp - 68);
                ST32((sp - 92), r0);
                r3 = LD32(sp - 72);
                r0 = LD16(sp - 80);
                r6 = r0;
                r0 = LD16(sp - 76);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 92));
                SETPR(0x060574E0);
                r0 = GCALL4(0x06057594, r14, r0, r6, ((((short)r13) << 1) + r3));
                SETSP((sp - 80));
                r13 = r13 + r0;
            }
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r10)));
    } else {
        SETSP((sp - 80));
        r0 = GCALL1(0x06034C3A, r11);
        SETSP((sp - 80));
        r0 = GCALL1(0x06034B24, r12);
        r10 = 0;
        r14 = 0;
        if (!(((short)0) >= 10)) {
            do {
                r0 = LD8(((short)r14) + 0x060C0640);
                r0 = r0 & 255;
                if (!((r0 & 3) == 0)) {
                    SETSP((sp - 80));
                    r0 = GCALL1(0x06056FA4, r10);
                    ST16(sp - 76, (((r0 << 2) << 1) + 4));
                    SETSP((sp - 80));
                    r0 = GCALL1(0x06057012, r10);
                    ST16(sp - 80, ((r0 << 2) << 1));
                    SETSP((sp - 80));
                    r0 = GCALL1(0x06032F6E, r14);
                    if (!((((short)r0) & ((short)r0)) == 0)) {
                        r0 = LD16(sp - 76);
                        ST16(r9, (r0 + 32));
                        r3 = LD16(sp - 80);
                        ST16(r8, (r3 + 12));
                    }
                    ST32((sp - 84), r11);
                    ST32((sp - 88), r12);
                    r0 = LD16(sp - 68);
                    ST32((sp - 92), r0);
                    r3 = LD32(sp - 72);
                    r0 = LD16(sp - 80);
                    r6 = r0;
                    r0 = LD16(sp - 76);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 92));
                    SETPR(0x06057428);
                    r0 = GCALL4(0x06057500, r14, r0, r6, ((((short)r13) << 1) + r3));
                    SETSP((sp - 80));
                    r13 = r13 + r0;
                    r10 = r10 + 1;
                }
                r14 = r14 + 1;
            } while (AGAIN(!(((short)r14) >= 10)));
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
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06057808(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B4);
    ST16(0x060FB8B4, (r0 & 255));
    SETPR(0x06057822);
    r0 = GCALL1(0x06006D36, 2);
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06008ECA, 34, 0x190);
    r0 = GCALL3(0x06009078, 0x190, 0x19F, 192);
    SETPR(0x06057842);
    r0 = GCALL1(0x060094DE, 23);
    SETPR(0x0605784A);
    r0 = GCALL2(0x060095D6, 12, 8);
    ST32((sp - 12), 0x190);
    ST32((sp - 16), 10);
    SETSP((sp - 16));
    r0 = GCALL4(0x06035ACA, 8, 0, 0, 10);
    ST16(0x060C1848, 152);
    ST16(0x060C184A, 112);
    ST32(0x060FAA20, 0);
    ST32(0x060FAA24, 0);
    ST16(0x060C184C, 0x180);
    ST16(0x060C184E, -256);
    ST16(0x060BB8FC, 1);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 1;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06057C3E(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r7, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETSP((sp - 16));
    ST32(sp - 16, r4);
    r14 = r4 + 0x104;
    r1 = LD16(r14);
    r4 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r3 = (((0x100 - r5) << 1) + ((0x100 - r5) << 2)) + 0x100;
    ST16(70 + r4, r3);
    r0 = 68;
    ST16(68 + r4, r3);
    if (!((r5 & 0xFFFF) == 0x100)) {
        SETSP((sp - 12));
        SETMACL(LD32((sp - 12)));
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        SETR(13, r13);
        return r0;
    } else {
        r0 = LD32(0x060C1048);
        if (!((r0 & 48) == 16)) {
            r4 = LD16(r14);
            SETSP((sp - 16));
            SETPR(0x06057CA8);
            r0 = GCALL2(0x06068A8E, r4, 0);
            r4 = LD32(sp - 16);
            SETSP((sp - 12));
            SETMACL(LD32((sp - 12)));
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            ST32((sp - 4), r14);
            ST32((sp - 8), R(13));
            SETSP((sp - 8));
            ST32((sp - 12), PR());
            SETSP((sp - 12));
            SETSP((sp - 28));
            ST32(sp - 20, r4);
            r14 = LD8(0x060C063F);
            r1 = LD32(0x060C1048);
            r13 = 0;
            if (!((r1 & 0xC00) == 0x400)) {
                r1 = LD8(0x060C0640 + (r14 & 255));
                r14 = (int)((unsigned)(r1 & 255) >> 2);
                SETSP((sp - 28));
                r0 = GCALL1(0x0602C50C, r14);
                ST16(sp - 28, (((r0 << 1) + (r0 << 2)) + 40));
                SETSP((sp - 28));
                r0 = GCALL1(0x0602C430, r14);
                ST16(sp - 24, r0);
                SETSP((sp - 28));
                r0 = GCALL0(0x06057044);
                ST16(sp - 16, (((r0 << 2) << 1) + 92));
                SETSP((sp - 28));
                r0 = GCALL1(0x06057048, r14);
                r1 = (r0 << 2) << 1;
                r0 = LD16(sp - 24);
                r6 = r1;
                if (!(r0 > 5)) {
                    r2 = 0;
                } else {
                    r2 = 12;
                }
                ST32((sp - 32), r13);
                ST32((sp - 36), r13);
                ST32((sp - 40), r13);
                r0 = LD16(sp - 28);
                r3 = LD32(sp - 20);
                r7 = r0 << 1;
                r0 = LD16(sp - 16);
                SETSP((sp - 40));
                SETPR(0x06057DBE);
                r0 = GCALL4(0x06057594, r14, r0, (r6 + r2), (r7 + r3));
            } else {
                SETSP((sp - 28));
                r0 = GCALL1(0x0602C4D8, (r14 & 255));
                r14 = r0;
                ST16(sp - 28, (((r0 << 1) + (r0 << 2)) + 40));
                SETSP((sp - 28));
                r0 = GCALL1(0x06056FA4, r14);
                ST16(sp - 24, (((r0 << 2) << 1) + 4));
                SETSP((sp - 28));
                r0 = GCALL1(0x06057012, r14);
                ST32((sp - 32), r13);
                ST32((sp - 36), r13);
                r6 = (r0 << 2) << 1;
                ST32((sp - 40), r13);
                r0 = LD16(sp - 28);
                r3 = LD32(sp - 20);
                r4 = LD8(0x060C063F);
                r7 = r0 << 1;
                r0 = LD16(sp - 24);
                SETSP((sp - 40));
                SETPR(0x06057D56);
                r0 = GCALL4(0x06057500, (r4 & 255), r0, r6, (r7 + r3));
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
            r4 = LD16(r14);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06057C8C);
            r0 = GCALL2(0x06068A8E, r4, 253);
            r2 = LD16(r14);
            r0 = 0x060C3820;
            ST16(0x060C3820 + (((r2 & 0xFFFF) * 84) & 0xFFFF), 85);
            SETSP((sp - 12));
            SETMACL(LD32((sp - 12)));
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            SETR(13, r13);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060582F4(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14, c21, c36, c1046;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    L06057ECA:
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
    r9 = 0;
    r10 = 0xFC00;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r4;
    r11 = 0x060C381C;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 84));
    r12 = 240;
    r14 = 0x06068A8E;
    ST16(sp - 60, 0);
    L06057EEE:
    r0 = LD16(sp - 60);
    r0 = ((short)r0 * (short)25) + 140;
    ST16(sp - 84, r0);
    r0 = (short)r0;
    ST32(sp - 68, r0);
    ST32(sp - 52, ((r0 << 1) + r8));
    r0 = LD16(sp - 60);
    r0 = LD8(r0 + 0x060C1850);
    r0 = r0 & 255;
    ST16(sp - 80, r0);
    r0 = (short)r0;
    if (!((r0 & r0) == 0)) {
        goto L06057F1C;
    }
    goto L06058232;
    L06057F1C:
    r0 = LD16(sp - 80);
    r0 = r0 - 1;
    ST16(sp - 80, r0);
    r5 = (short)r0;
    ST32(sp - 40, r5);
    r5 = r5 + 0x060C064A;
    ST32(sp - 76, r5);
    r5 = LD8(r5);
    r13 = LD16(sp - 84);
    r13 = (r13 << 1) + r8;
    r4 = LD16(r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06057F48);
    SETIN(0, r0);
    r0 = GCALL2(r14, r4, ((((((r5 & 255) << 2) << 2) + (r5 & 255)) << 1) + 238));
    r2 = LD16(r13);
    r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r11;
    r2 = LD16(46 + r4);
    ST16(46 + r4, (r2 & r10));
    r1 = LD32(sp - 76);
    r3 = LD16(46 + r4);
    r2 = LD8(r1);
    ST16(46 + r4, (r3 | ((((r2 & 255) << 2) << 2) + 0x200)));
    r0 = LD16(sp - 80);
    ST32(sp - 56, r0);
    r5 = 228 + r0;
    r0 = LD16(r13 + 22);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06057F7E);
    SETIN(0, r0);
    r0 = GCALL2(r14, r0, r5);
    ST16(sp - 84, r9);
    ST16(sp - 76, r9);
    r0 = LD16(sp - 80);
    ST32(sp - 64, (0x060C185E + ((signed char)(((r0 << 2) + r0) << 1))));
    goto L06058084;
    L06057FCC:
    r0 = LD16(sp - 76);
    ST32(sp - 80, r0);
    r0 = LD8(r0 + 0x060C0640);
    if (((r0 & 255) & 3) == 0) {
        goto L0605807E;
    }
    r0 = LD16(sp - 76);
    r3 = LD32(sp - 56);
    if (r0 == r3) {
        goto L0605807E;
    }
    r3 = LD32(sp - 64);
    r2 = LD32(sp - 80);
    r1 = LD8((r2 + r3));
    if ((r1 & 255) == 255) {
        goto L0605807E;
    }
    r0 = LD32(sp - 80);
    r0 = LD8(r0 + 0x060C064A);
    r0 = r0 & 255;
    ST16(sp - 72, r0);
    r4 = LD16(sp - 84);
    r2 = LD32(sp - 68);
    r4 = r4 + r2;
    ST32(sp - 44, r4);
    r4 = ((r4 + 1) << 1) + r8;
    ST32(sp - 48, r4);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06058020);
    SETIN(0, r0);
    r0 = GCALL2(r14, r4, (((((((short)r0) << 2) << 2) + ((short)r0)) << 1) + 236));
    r4 = LD32(sp - 48);
    r2 = LD16(r4);
    r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r11;
    r1 = 46 + r4;
    r2 = LD16(46 + r4);
    ST16(46 + r4, (r2 & r10));
    r0 = LD16(sp - 72);
    r3 = LD16(r1);
    ST16(r1, (r3 | (((r0 << 2) << 2) + 0x200)));
    r1 = LD32(sp - 44);
    ST32(sp - 72, (((r1 + 12) << 1) + r8));
    r3 = LD32(sp - 80);
    r0 = LD32(sp - 64);
    r2 = LD8(r0 + r3);
    if (!((r2 & r2) == 0)) {
        goto L06058070;
    }
    r5 = r12;
    goto L06058072;
    L06058070:
    r5 = 241;
    L06058072:
    r4 = LD32(sp - 72);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06058078);
    SETIN(0, r0);
    r0 = GCALL2(r14, r4, r5);
    r3 = LD16(sp - 84);
    ST16(sp - 84, (r3 + 1));
    L0605807E:
    r0 = LD16(sp - 76);
    ST16(sp - 76, (r0 + 1));
    L06058084:
    r0 = LD16(sp - 76);
    if (!(r0 >= 10)) {
        POLL();
        goto L06057FCC;
    }
    r4 = LD16(sp - 84);
    r3 = LD32(sp - 68);
    ST32(sp - 80, (r3 + r4));
    if (r4 >= 9) {
        goto L060580C8;
    }
    L0605809A:
    r0 = LD32(sp - 80);
    ST32(sp - 76, r0);
    r0 = (r0 + 1) << 1;
    r4 = LD16(r0 + r8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x060580A8);
    SETIN(0, r0);
    r0 = GCALL2(r14, r4, 0);
    r0 = LD32(sp - 76);
    r0 = (r0 + 12) << 1;
    r4 = LD16(r0 + r8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x060580B4);
    SETIN(0, r0);
    r0 = GCALL2(r14, r4, r12);
    r3 = LD16(sp - 84);
    r3 = r3 + 1;
    ST16(sp - 84, r3);
    r2 = LD32(sp - 80);
    ST32(sp - 80, (r2 + 1));
    if (!(((short)r3) >= 9)) {
        POLL();
        goto L0605809A;
    }
    L060580C8:
    r4 = LD32(sp - 52);
    r5 = r9;
    r0 = LD16(sp - 60);
    r6 = (r0 << 1) + 0x060C1854;
    L060580D6:
    r2 = LD16(r4);
    c21 = (r2 & 0xFFFF) * 84;
    r5 = r5 + 1;
    r2 = LD16(r6);
    ST16(38 + ((c21 & 0xFFFF) + r11), r2);
    r4 = r4 + 2;
    if (!(((short)r5) >= 25)) {
        POLL();
        goto L060580D6;
    }
    r0 = LD32(sp - 40);
    r0 = LD8(r0 + 0x060E1A98);
    r0 = r0 & 255;
    ST16(sp - 76, r0);
    if (!(((short)r0) == 255)) {
        goto L0605810A;
    }
    goto L0605820E;
    L0605810A:
    ST32(sp - 80, (r13 + 20));
    r0 = LD16(sp - 76);
    if ((r0 & 127) >= 10) {
        goto L060581B0;
    }
    r0 = LD16(sp - 76);
    r5 = r0;
    r0 = LD8((127 & r5) + 0x060C064A);
    r0 = r0 & 255;
    ST16(sp - 68, r0);
    r2 = LD32(sp - 56);
    r4 = (((r0 << 2) << 2) + r0) << 1;
    if (!(r5 == r2)) {
        goto L06058142;
    }
    r0 = 236;
    goto L06058144;
    L06058142:
    r0 = 235;
    L06058144:
    ST16(sp - 64, (r0 + r4));
    r3 = LD32(sp - 80);
    r3 = LD16(r3);
    r2 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r11;
    ST32(sp - 84, r2);
    ST16(44 + r2, r9);
    r0 = LD16(sp - 64);
    r4 = LD32(sp - 80);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06058166);
    SETIN(0, r0);
    r0 = GCALL3(r14, r4, r0, r6);
    r3 = LD32(sp - 84);
    r2 = LD16(46 + r3);
    ST16(46 + r3, (r2 & r10));
    r3 = LD32(sp - 84);
    r3 = r3 + 46;
    r0 = LD16(sp - 68);
    r1 = LD16(r3);
    ST16(r3, (r1 | (((r0 << 2) << 2) + 0x200)));
    r3 = LD32(sp - 84);
    ST16(r3 + 16, 0x178);
    r3 = LD32(sp - 84);
    ST16(r3 + 18, 40);
    goto L060581F0;
    L060581B0:
    r1 = LD32(sp - 80);
    r1 = LD16(r1);
    r1 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + r11;
    ST32(sp - 84, r1);
    ST16(44 + r1, 1);
    r4 = LD32(sp - 80);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x060581CE);
    SETIN(0, 44);
    r0 = GCALL3(r14, r4, 0x266, r6);
    r3 = LD32(sp - 84);
    r2 = LD16(46 + r3);
    ST16(46 + r3, (r2 & r10));
    r3 = LD32(sp - 84);
    r1 = LD16(46 + r3);
    ST16(46 + r3, (r1 | 0x1F0));
    r3 = LD32(sp - 84);
    ST16(r3 + 16, 0x170);
    r3 = LD32(sp - 84);
    ST16(r3 + 18, 24);
    L060581F0:
    ST32(sp - 84, (r13 + 42));
    r0 = LD16(sp - 76);
    if ((r0 & 128) == 0) {
        goto L06058202;
    }
    r5 = 241;
    goto L06058204;
    L06058202:
    r5 = r12;
    L06058204:
    r4 = LD32(sp - 84);
    r4 = LD16(r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x0605820A);
    SETIN(0, r0);
    r0 = GCALL2(r14, r4, r5);
    goto L0605821E;
    L0605820E:
    r0 = LD16(r13 + 20);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06058216);
    SETIN(0, r0);
    r0 = GCALL3(r14, r0, 0, r6);
    r4 = LD16(42 + r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x0605821E);
    SETIN(0, 42);
    r0 = GCALL2(r14, r4, r12);
    L0605821E:
    r4 = LD16(44 + r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x06058226);
    SETIN(0, 44);
    r0 = GCALL2(r14, r4, 238);
    r4 = LD16(46 + r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x0605822E);
    SETIN(0, 46);
    r0 = GCALL2(r14, r4, 239);
    goto L0605824C;
    L06058232:
    ST16(sp - 84, r9);
    r13 = LD32(sp - 52);
    L06058236:
    r4 = LD16(r13);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 84));
    SETPR(0x0605823C);
    SETIN(0, r0);
    r0 = GCALL2(r14, r4, 0);
    r3 = LD16(sp - 84);
    r3 = r3 + 1;
    ST16(sp - 84, r3);
    r13 = r13 + 2;
    if (!(((short)r3) >= 25)) {
        POLL();
        goto L06058236;
    }
    L0605824C:
    r0 = LD16(sp - 60);
    r0 = r0 + 1;
    ST16(sp - 60, r0);
    r0 = (short)r0;
    if (r0 >= 4) {
        goto L0605825E;
    }
    POLL();
    goto L06057EEE;
    L0605825E:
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
    ST32((sp - 4), r14);
    r0 = r4;
    ST32((sp - 8), r13);
    r7 = 10;
    r4 = 0x060C0640;
    ST32((sp - 12), r12);
    ST32((sp - 16), r11);
    r12 = 0;
    ST32((sp - 20), r10);
    r14 = 0;
    ST32((sp - 24), r9);
    ST32((sp - 28), r8);
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 60));
    ST16(sp - 52, r0);
    ST16(sp - 48, r5);
    r5 = 0;
    ST32(sp - 56, r6);
    r6 = 3;
    L0605831C:
    r3 = LD8(r4);
    r5 = r5 + 1;
    if (((r3 & 255) & r6) == 0) {
        goto L06058328;
    }
    r14 = r14 + 1;
    L06058328:
    r4 = r4 + 1;
    if (!(((short)r5) >= r7)) {
        POLL();
        goto L0605831C;
    }
    r9 = 0x060C1854;
    r14 = (short)r14;
    r11 = 0x060C1850;
    ST32(sp - 60, r14);
    if (r14 >= r6) {
        goto L0605836C;
    }
    SETSP((sp - 60));
    r0 = GCALL1(0x0602B954, -1);
    ST16(sp - 60, r0);
    ST8(r11, (r0 + 1));
    r4 = LD16(sp - 60);
    SETSP((sp - 60));
    r0 = GCALL1(0x0602B930, r4);
    ST8(r11 + 1, (r0 + 1));
    r0 = r12;
    ST8(r11 + 3, r0);
    ST8(r11 + 2, r0);
    ST16(r9, 56);
    ST16(r9 + 2, 136);
    r0 = r12;
    ST16(r9 + 6, r0);
    ST16(r9 + 4, r0);
    goto L060583BE;
    L0605836C:
    r0 = LD16(sp - 52);
    SETSP((sp - 60));
    r0 = GCALL1(0x0602B998, r0);
    r8 = r0;
    r10 = r12;
    r14 = 4;
    r13 = 0 + r11;
    L06058380:
    SETSP((sp - 60));
    r0 = GCALL1(0x0602B954, r8);
    r8 = r0;
    r10 = r10 + 1;
    ST8(r13, (r0 + 1));
    r13 = r13 + 1;
    if (!(((short)r10) >= r14)) {
        POLL();
        goto L06058380;
    }
    r0 = LD32(sp - 60);
    c36 = r0 == 3;
    r6 = r12;
    c1046 = c36;
    if (!(c36)) {
        goto L060583A6;
    }
    ST8(r11 + 3, r12);
    ST16(sp - 48, 48);
    c1046 = 1;
    L060583A6:
    r0 = LD16(sp - 48);
    r4 = r12 + r0;
    r5 = 0 + r9;
    L060583B0:
    ST16(r5, r4);
    r6 = r6 + 1;
    r4 = r4 + 48;
    r5 = r5 + 2;
    if (!(((short)r6) >= r14)) {
        POLL();
        goto L060583B0;
    }
    L060583BE:
    r4 = LD32(sp - 56);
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
    goto L06057ECA;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060583F0(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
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
    SETSP((sp - 40));
    ST32(sp - 40, r4);
    ST16(sp - 32, r6);
    ST16(sp - 36, r7);
    r0 = GCALL0(0x0602BA34);
    r14 = 0x060C1044;
    r10 = r0;
    r2 = LD8(0x060C1044);
    r0 = LD16(sp - 32);
    r12 = 0;
    if (r2 > r0) {
        if (!((0x1000 & r10) == 0)) {
            r4 = LD8(r14);
            SETSP((sp - 40));
            r0 = GCALL1(0x0602B998, r4);
            r13 = 0;
            ST8(r14, r0);
            r12 = 4;
            SETSP((sp - 40));
            r0 = GCALL1(0x0600996A, 4);
        }
    }
    r3 = LD8(r14);
    r0 = LD16(sp - 36);
    r11 = 48;
    if (!(r3 >= r0)) {
        if (!((r10 & 0x2000) == 0)) {
            r13 = r11;
            r12 = -4;
            SETSP((sp - 40));
            r0 = GCALL1(0x0600996A, 4);
        }
    }
    r9 = 0x06006D36;
    r10 = 0x0602B954;
    while (1) {
        r0 = (short)r12;
        if (!((r0 & r0) == 0)) {
            POLL();
            r13 = r13 + r12;
            if ((((short)r13) & ((short)r13)) == 0) {
                r4 = LD8(r14);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x06058464);
                SETIN(0, r0);
                r0 = GCALL1(r10, r4);
                ST8(r14, r0);
                r13 = r11;
            }
            r6 = LD32(sp - 40);
            r4 = LD8(r14);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06058470);
            r0 = GCALL3(0x060582F4, r4, r13, r6);
            r0 = (short)r13;
            if (r0 == 48) {
                break;
            } else {
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0605847A);
                SETIN(0, r0);
                r0 = GCALL1(r9, 2);
                continue;
            }
        } else {
            break;
        }
    }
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
int f06058492(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012, c2013;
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
    r10 = r4;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 40));
    ST16(sp - 40, r6);
    ST16(sp - 36, r7);
    r11 = r5;
    r0 = GCALL0(0x06036E20);
    r13 = r0;
    r12 = 0;
    r0 = GCALL0(0x0602BA34);
    r5 = r0;
    r4 = 4;
    if (!((((short)r13) & ((short)r13)) == 0)) {
        r6 = LD8(0x060C1044);
        r3 = LD16(sp - 40);
        r14 = 32;
        if (r6 > r3) {
            r14 = 160;
        }
        r0 = LD16(sp - 36);
        if (!(r6 >= r0)) {
            r14 = r14 | 64;
        }
        if ((0x4000 & r5) == 0) {
            if (!((0x1000 & r5) == 0)) {
                r14 = r14 | 4;
            }
            if (!((r5 & 0x2000) == 0)) {
                r14 = r14 | 3;
            }
        } else {
            r12 = -16;
            r14 = r14 | 34;
            SETSP((sp - 40));
            r0 = GCALL1(0x0600996A, r4);
        }
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 40));
        SETPR(0x06058552);
        r0 = GCALL2(0x0605864C, r11, r14);
        r0 = LD16(sp - 36);
        r6 = LD16(sp - 40);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 40));
        SETPR(0x0605855E);
        c2013 = R(13);
        SETR(13, r13);
        r0 = GCALL4(0x060583F0, r10, 0, r6, r0);
        SETR(13, c2013);
    } else {
        r6 = 16;
        if ((r5 & 0x8000) == 0) {
            r14 = r6;
        } else {
            r12 = r6;
            SETSP((sp - 40));
            r0 = GCALL1(0x0600996A, r4);
            r14 = 17;
        }
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 40));
        SETPR(0x060584DE);
        r0 = GCALL2(0x0605864C, r11, r14);
    }
    r0 = (short)r12;
    if (!((r0 & r0) == 0)) {
        r8 = 0x060382B6;
        r11 = 14;
        r9 = 0x06036E1A;
        r14 = 0;
        do {
            r13 = r13 + r12;
            SETSP((sp - 40));
            SETIN(0, r0);
            r0 = GCALL1(r9, r13);
            SETSP((sp - 40));
            SETIN(0, r0);
            r0 = GCALL1(r8, r10);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0605857C);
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
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) > r11)));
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
int f0605874E(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r3 = LD32(sp + 8);
    ST32((sp - 8), r3);
    r0 = LD16(sp + 6);
    ST32((sp - 12), r0);
    r3 = LD32(sp);
    ST32((sp - 16), r3);
    ST32((sp - 20), 8);
    SETSP((sp - 20));
    SETPR(0x06058764);
    r0 = GCALL4(0x060588A0, r4, r5, r6, r7);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06058B14(void)
{
    int r0, r1, r2, r5, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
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
    SETSP((sp - 572));
    r0 = GCALL2(0x06038178, 4, (sp - 552));
    r13 = (sp - 572) + 40;
    r0 = GCALL2(0x06038178, 249, r13);
    r9 = 0x060382B6;
    r0 = GCALL1(0x060382B6, r13);
    SETR(8, r8);
    SETR(9, 0x060382B6);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06058B4A);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x060382B6);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x06057808);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x06056944, (sp - 552));
    SETR(8, r8);
    SETR(9, 0x060382B6);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06058B5A);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x060382B6);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL1(0x06056A86, r13);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(9, 0x060382B6);
    SETR(13, r13);
    SETPR(0x06058B60);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x060382B6);
    c2010 = R(10);
    SETR(10, r10);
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
    r14 = 0x06006D36;
    r12 = -256;
    do {
        SETSP((sp - 572));
        GCALL1(0x06036E1A, r12);
        SETSP((sp - 572));
        SETIN(0, r0);
        r0 = GCALL1(r9, r13);
        SETR(9, r9);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 572));
        SETPR(0x06058B72);
        SETIN(0, r0);
        r0 = GCALL1(r14, 2);
        r12 = r12 + 16;
    } while (AGAIN(!(((short)r12) > 0)));
    r0 = LD16(0x060C1848);
    ST16(sp - 568, r0);
    r0 = LD16(0x060C184A);
    ST16(sp - 560, r0);
    ST16(sp - 556, 0);
    SETSP((sp - 572));
    r0 = GCALL0(0x0605788A);
    SETSP((sp - 572));
    r0 = GCALL1(0x0600996A, 0x106);
    r11 = 0x100;
    r8 = 0x100;
    ST32(sp - 572, 0x100);
    r12 = 0x060FB8B4;
    r0 = 0x258;
    r10 = 1;
    while (1) {
        ST16(sp - 564, r0);
        r0 = LD16(sp - 556);
        if (!((r0 & r0) == 0)) {
            break;
        } else {
            r0 = LD16(sp - 564);
            if (!((r0 & r0) == 0)) {
                POLL();
                r0 = LD16(sp - 560);
                r5 = r0;
                r0 = LD16(sp - 568);
                SETSP((sp - 572));
                r0 = GCALL3(0x06057930, r0, r5, 0);
                r0 = (short)r0;
                if (!((r0 & r0) == 0)) {
                    r0 = r10;
                    ST16(sp - 556, r0);
                }
                r1 = LD8(0x060C063C);
                if ((r1 & r1) == 0) {
                    r2 = LD32(sp - 572);
                    r2 = r2 + r8;
                    ST32(sp - 572, r2);
                    if ((r2 & r11) == 0) {
                        r0 = LD8(0x060FB8DC);
                        ST8(0x060FB8DC, (r0 | 32));
                        r0 = LD16(r12);
                        r0 = r0 & 255;
                    } else {
                        r0 = LD8(0x060FB8DC);
                        ST8(0x060FB8DC, (r0 | 32));
                        r0 = LD16(r12);
                        r0 = (r0 & 255) | 0x700;
                    }
                    ST16(r12, r0);
                    r8 = r8 - 3;
                    r0 = LD32(sp - 572);
                    r0 = r0 & 255;
                    ST32(sp - 572, r0);
                    if (!(r8 >= 16)) {
                        r0 = r10;
                        ST16(sp - 556, r0);
                    }
                }
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 572));
                SETPR(0x06058C58);
                SETIN(0, r0);
                r0 = GCALL1(r14, 2);
                r0 = LD16(sp - 564);
                r0 = r0 - 1;
                continue;
            } else {
                break;
            }
        }
    }
    while (1) {
        r0 = LD16(sp - 560);
        r5 = r0;
        r0 = LD16(sp - 568);
        SETSP((sp - 572));
        r0 = GCALL3(0x06057930, r0, r5, 1);
        r0 = (short)r0;
        if ((r0 & r0) == 0) {
            POLL();
            SETR(9, r9);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 572));
            SETPR(0x06058C72);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    r2 = LD8(0x060C063C);
    if ((r2 & r2) == 0) {
        SETSP((sp - 572));
        r0 = GCALL1(0x06009A3A, 0x106);
    } else {
        SETR(9, r9);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 572));
        SETPR(0x06058C92);
        SETIN(0, r0);
        r0 = GCALL1(r14, 31);
        SETR(9, r9);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 572));
        SETPR(0x06058C98);
        r0 = GCALL1(0x06057B9C, r13);
        SETSP((sp - 572));
        r0 = GCALL1(0x0600996A, 0x107);
        r12 = 0;
        do {
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 572));
            SETPR(0x06058CAA);
            r0 = GCALL2(0x06057C3E, r13, r12);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 572));
            SETPR(0x06058CAE);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            r12 = r12 + 8;
        } while (AGAIN(!(((short)r12) > r11)));
        SETR(9, r9);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 572));
        SETPR(0x06058CBA);
        SETIN(0, r0);
        r0 = GCALL1(r14, 31);
    }
    SETSP((sp - 572));
    r0 = GCALL0(0x06057B40);
    SETR(9, r9);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 572));
    SETPR(0x06058CD2);
    SETIN(0, r0);
    r0 = GCALL1(r14, 180);
    SETSP((sp - 572));
    r0 = GCALL0(0x06036E20);
    r12 = r0;
    if (((short)r12) >= -256) {
        do {
            SETSP((sp - 572));
            GCALL1(0x06036E1A, r12);
            SETSP((sp - 572));
            SETIN(0, r0);
            r0 = GCALL1(r9, r13);
            SETR(9, r9);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 572));
            SETPR(0x06058CF0);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            r12 = r12 - 16;
        } while (AGAIN(((short)r12) >= -256));
    }
    SETSP((sp - 572));
    r0 = GCALL1(0x06038268, r13);
    SETSP((sp - 572));
    r0 = GCALL1(0x06038268, (sp - 552));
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
int f06058D96(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06058D9E);
    r0 = GCALL0(0x06039016);
    r2 = LD32(0x06002F78);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(r2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06059064(int r4, int r5, int r6, int r7)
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
    SETPR(0x0605906C);
    r0 = GCALL1(0x06038A30, r4);
    r0 = GCALL1(0x0600AC90, -1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06059078);
    r0 = GCALL0(0x060386C8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605907E);
    r0 = GCALL0(0x06038544);
    SETPR(0x06059084);
    r0 = GCALL0(0x060385B0);
    SETPR(0x0605908A);
    r0 = GCALL0(0x060384F8);
    SETPR(0x06059090);
    r0 = GCALL0(0x06032934);
    SETPR(0x06059096);
    r0 = GCALL0(0x0603799A);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x060371D0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060590D0(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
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
    r9 = r5;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 64));
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06038178, 30, r12);
    r0 = GCALL2(0x06038178, 10, r9);
    r0 = GCALL2(0x060383B6, 0x100, r12);
    r0 = GCALL2(0x060383B6, -256, r9);
    r11 = 0;
    r13 = 0x060DFE14;
    ST16(sp - 64, 0);
    ST16(0x060DFE14, 0x370);
    SETR(8, 0x06058AB4);
    SETR(9, r9);
    SETR(11, 0);
    SETR(12, r12);
    SETR(13, 0x060DFE14);
    SETR(14, 0);
    SETPR(0x06059122);
    r0 = GCALL2(0x06058AB4, r12, 0x060B6D68);
    r14 = 0 + r0;
    ST16(0x060DFE14, 0x3B0);
    SETR(8, 0x06058AB4);
    SETR(9, r9);
    SETR(11, 0);
    SETR(12, r12);
    SETR(13, 0x060DFE14);
    SETR(14, r14);
    SETPR(0x06059132);
    r0 = GCALL2(0x06058AB4, ((((short)r14) << 1) + r12), 0x060B6D74);
    r14 = r14 + r0;
    r10 = LD16((((short)r14) << 1) + r12);
    r10 = (((r10 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = GCALL2(0x0606AAC8, r10, 5);
    r14 = r14 + 1;
    ST16(r10 + 10, 1);
    ST16(r10 + 4, 0x1F0);
    ST16((32 + r10), 154);
    ST16(r10 + 20, 154);
    ST16(r10 + 26, 32);
    ST16(r10 + 22, 32);
    ST16(r10 + 28, 0x117);
    ST16(r10 + 24, 0x117);
    ST16((34 + r10), 64);
    ST16(r10 + 30, 64);
    r2 = LD16(46 + r10);
    ST16(46 + r10, (r2 | 0x37F));
    ST16(0x060DFE14, 0x180);
    r0 = GCALL2(0x06008ECA, 82, 0x180);
    SETR(9, r9);
    SETR(11, 0);
    SETR(12, r12);
    SETR(13, 0x060DFE14);
    SETR(14, r14);
    SETPR(0x06059196);
    r0 = GCALL2(0x06058AB4, ((((short)r14) << 1) + r12), 0x060B6DC6);
    r14 = r14 + r0;
    r0 = GCALL1(0x06008A96, 0);
    ST16(0x060DFE14, 0x1B0);
    r0 = GCALL2(0x06008ECA, 3, 0x1B0);
    r10 = 0x060589EC;
    ST32((sp - 68), r9);
    ST32((sp - 72), 0x1EF);
    SETR(9, r9);
    SETR(10, 0x060589EC);
    SETR(11, 0);
    SETR(12, r12);
    SETR(13, 0x060DFE14);
    SETR(14, r14);
    SETSP((sp - 72));
    SETPR(0x060591BA);
    r0 = GCALL4(0x060589EC, 0x2BF, 1, 16, 168);
    SETSP((sp - 64));
    r2 = LD16(sp - 64);
    ST16(sp - 64, (r2 + r0));
    ST16(0x060DFE14, 0x180);
    r0 = LD32(0x060C0AA4);
    if ((r0 & r0) == 0) {
        r4 = 0x26D;
    } else {
        r4 = 0x26E;
    }
    r2 = LD16(sp - 64);
    ST32((sp - 68), ((r2 << 1) + r9));
    ST32((sp - 72), 0x1EF);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 72));
    SETPR(0x0605923C);
    r0 = GCALL4(0x0605895E, r4, 1, 16, 188);
    r8 = 0x2D0;
    SETSP((sp - 64));
    ST16(sp - 64, r11);
    r9 = 96;
    do {
        ST16(r13, r8);
        ST32((sp - 68), ((((short)r14) << 1) + r12));
        ST32((sp - 72), 81);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 72));
        SETPR(0x0605925C);
        SETIN(0, r0);
        r0 = GCALL4(r10, 0x273, 1, r9, 132);
        SETSP((sp - 64));
        r14 = r14 + r0;
        r3 = LD16(sp - 64);
        r9 = r9 + 112;
        r3 = r3 + 1;
        ST16(sp - 64, r3);
        r8 = r8 + 16;
    } while (AGAIN(!(((short)r3) >= 2)));
    r0 = LD8(0x060C18CC);
    ST16(sp - 48, (r0 & 255));
    ST16(sp - 60, r11);
    while (1) {
        r0 = LD16(sp - 60);
        if ((r0 & r0) == 0) {
            r4 = 136;
        } else {
            r4 = 248;
        }
        r0 = LD16(sp - 48);
        ST32(sp - 56, r0);
        if (r0 == 2) {
            r4 = r4 - 16;
        }
        ST16(sp - 52, r11);
        r8 = r4;
        r0 = LD16(sp - 60);
        r9 = r0;
        r0 = LD16(sp - 48);
        r3 = LD32(sp - 56);
        r9 = (short)r9 * (short)r0;
        if (r3 > 0) {
            do {
                r4 = (short)r9;
                ST32(sp - 44, r4);
                r3 = LD8(0x060C064A + r4);
                r3 = r3 & 255;
                ST16(sp - 64, r3);
                ST16(r13, (((r3 << 2) << 2) + 0x200));
                r4 = (((short)r14) << 1) + r12;
                r2 = LD16(r4);
                ST16(0x060C385A + (((r2 & 0xFFFF) * 84) & 0xFFFF), r11);
                ST32((sp - 68), r4);
                ST32((sp - 72), 82);
                ST16(32 + (sp - 72), r8);
                r0 = LD16(sp - 64);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 72));
                SETPR(0x060592FC);
                SETIN(0, r0);
                r0 = GCALL4(r10, (((((r0 << 2) << 2) + r0) << 1) + 238), 0, r8, 152);
                SETSP((sp - 64));
                r7 = 160;
                r14 = r14 + r0;
                ST16(r13, 0x3B0);
                ST32((sp - 68), ((((short)r14) << 1) + r12));
                ST32((sp - 72), 82);
                r6 = LD16(32 + (sp - 72));
                r0 = LD32(sp - 44);
                r6 = r6 - 16;
                r0 = LD8(r0 + 0x060C0640);
                r0 = (r0 & 255) & 3;
                r5 = 1;
                if (!(r0 == 2)) {
                    r4 = 0x1B1;
                } else {
                    r4 = 0x1B0;
                }
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 72));
                SETPR(0x06059362);
                SETIN(0, r0);
                r0 = GCALL4(r10, r4, r5, r6, r7);
                SETSP((sp - 64));
                r14 = r14 + r0;
                r8 = r8 + 32;
                r0 = LD16(sp - 52);
                r0 = r0 + 1;
                ST16(sp - 52, r0);
                r3 = LD32(sp - 56);
                r9 = r9 + 1;
            } while (AGAIN(!(((short)r0) >= r3)));
        }
        r0 = LD16(sp - 60);
        r0 = r0 + 1;
        ST16(sp - 60, r0);
        if (((short)r0) >= 2) {
            break;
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
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060593A4(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = 76;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = r5;
    r13 = 0x060383B6;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    r10 = r4;
    r14 = 0x06006D36;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r8 = -4;
    do {
        SETSP((sp - 32));
        r0 = GCALL2(r13, (-r12), r11);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060593CA);
        SETIN(0, r0);
        r0 = GCALL1(r14, 2);
        r12 = r12 - 16;
    } while (AGAIN(((short)r12) >= r8));
    r9 = 0x100;
    r12 = 0x100;
    while (1) {
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL2(r13, r12, r10);
        r0 = (short)r12;
        if ((r0 & r0) == 0) {
            break;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060593E6);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            r12 = r12 - 16;
        }
        POLL();
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 32));
    SETPR(0x060593F0);
    r0 = GCALL1(0x0605944C, 0x10E);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 32));
    SETPR(0x060593F4);
    SETIN(0, r0);
    r0 = GCALL1(r14, 30);
    r12 = 0;
    do {
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL2(r13, r12, r10);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06059400);
        SETIN(0, r0);
        r0 = GCALL1(r14, 2);
        r12 = r12 + 16;
    } while (AGAIN(!(((short)r12) >= r9)));
    r12 = r8;
    do {
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL2(r13, (-r12), r11);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06059414);
        SETIN(0, r0);
        r0 = GCALL1(r14, 2);
        r12 = r12 + 16;
    } while (AGAIN(!(((short)r12) > 76)));
    SETSP((sp - 32));
    r0 = GCALL1(0x06038268, r10);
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
    r0 = GJUMP1(0x06038268, r11);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605944C(int r4)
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
    SETSP((sp - 20));
    ST16(sp - 20, r4);
    r0 = GCALL1(0x06008A96, 0);
    ST16(0x060DFE14, 0x1B0);
    r0 = GCALL2(0x06008ECA, 3, 0x1B0);
    SETPR(0x06059472);
    r0 = GCALL3(0x0605949A, 20, 32, 0x1F3);
    r12 = 0x06006D36;
    r13 = LD16(sp - 20);
    r13 = r13 & 0xFFFF;
    r14 = 0;
    if (!((unsigned)0 >= (unsigned)r13)) {
        do {
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x06059484);
            r0 = GCALL0(0x0605950C);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x06059488);
            SETIN(0, r0);
            r0 = GCALL1(r12, 2);
            r14 = r14 + 1;
        } while (AGAIN(!((unsigned)r14 >= (unsigned)r13)));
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
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r4 = LD16(0x060C18E8);
    r0 = GCALL1(0x060692DC, (r4 & 0xFFFF));
    ST16(0x060C18E8, 0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST8(0x060C18E6, 0);
    return 0x060C18E6;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060595A0(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    ST16(sp - 8, r4);
    r0 = GCALL2(0x0600A8F4, 32, 0x2FFE);
    ST32((sp - 12), 0x8000);
    SETSP((sp - 12));
    r0 = GCALL4(0x06038BF0, 16, 16, 0x12F, 207);
    SETSP((sp - 8));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060595C8);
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
    r0 = LD16(sp - 8);
    if ((r0 & r0) == 0) {
        SETSP((sp - 8));
        r0 = GCALL1(0x060368DE, 1);
        SETSP((sp - 8));
        r0 = GCALL0(0x06036BCA);
    }
    r4 = LD16(sp - 8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 8));
    SETPR(0x060595E2);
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
    r0 = GCALL1(0x0602E1DA, r4);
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
    SETSP((sp - 8));
    SETPR(0x060595EA);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 30);
    SETR(9, c2009);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 8));
    SETPR(0x060595F0);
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
    r0 = GCALL0(0x0602D32C);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    UNFRAME(sp);
    r0 = GJUMP0(0x0602D002);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060595F8(int r4, int r5, int r6)
{
    int r0, r1, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = 0;
    r14 = 0x100;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r12 = 0x100;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r9 = 0x06006D36;
    SETSP((sp - 36));
    r10 = 0x060383DA;
    ST32(sp - 32, r4);
    ST8(sp - 36, r6);
    do {
        r1 = LD8(sp - 36);
        if ((r1 & r1) == 0) {
            r11 = r13;
        } else {
            r11 = r12;
        }
        r4 = LD32(sp - 32);
        SETSP((sp - 36));
        r0 = GCALL3(r10, r4, r14, r11);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x0605962E);
        r0 = GCALL1(r9, 2);
        r13 = r13 + 16;
        r12 = r12 - 16;
    } while (AGAIN(!(r13 > r14)));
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
int f06059648(void)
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
    SETPR(0x06059652);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06059658);
    r0 = GCALL0(0x06056156);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605965E);
    r0 = GCALL0(0x060385B0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06059666);
    r0 = GCALL1(0x06009D12, 0x060B2600);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605966E);
    r0 = GCALL1(0x06029582, 0x379);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06059676);
    r0 = GCALL2(0x06029BD0, -1, 30);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605967C);
    r0 = GCALL0(0x06058B14);
    r14 = 0x0600ADAE;
    r0 = LD8(0x060C1254);
    if (!((r0 & r0) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059724);
        r0 = GCALL1(0x060595A0, 1);
        SETSP((sp - 8));
        GCALL0(0x060379EE);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059730);
        r0 = GCALL0(0x06038650);
        SETSP((sp - 8));
        r0 = GCALL0(0x060389E2);
        SETSP((sp - 8));
        r0 = GCALL0(0x060329A0);
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x0605968E);
        r0 = GCALL2(0x06029CA4, -1, 10);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059694);
        r0 = GCALL0(0x0605618C);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06059698);
        SETIN(0, r0);
        r0 = GCALL0(r14);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x0605969E);
        r0 = GCALL0(0x06049730);
        SETSP((sp - 8));
        r0 = GCALL0(0x06059F0E);
        if (((r0 & 255) & (r0 & 255)) == 0) {
            SETR(14, r14);
            SETSP((sp - 8));
            SETPR(0x0605971C);
            r0 = GCALL0(0x06059750);
        } else {
            SETR(14, r14);
            SETSP((sp - 8));
            SETPR(0x060596AC);
            r0 = GCALL0(0x06059776);
        }
    }
    SETR(14, r14);
    SETSP((sp - 8));
    SETPR(0x06059740);
    SETIN(0, r0);
    r0 = GCALL0(r14);
    SETSP((sp - 8));
    GCALL0(0x0603302C);
    SETSP((sp - 8));
    SETPR(0x0605974A);
    SETIN(0, r0);
    r0 = GCALL0(r14);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06059750(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD32(0x060C0AA8);
    if (r0 == 2) {
        SETSP((sp - 4));
        SETPR(0x0605975E);
        r0 = GCALL3(0x060597D2, 0, 0, r6);
        SETSP((sp - 4));
        SETPR(0x06059766);
        r0 = GCALL1(0x06029582, 0xD95);
        SETSP((sp - 4));
        SETPR(0x0605976A);
        r0 = GCALL0(0x06059850);
    }
    SETSP((sp - 4));
    SETPR(0x0605976E);
    r0 = GCALL0(0x06058D96);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x060A4C6C, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06059776(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    GCALL1(0x060550D8, 2);
    SETPR(0x06059786);
    r6 = R(6);
    r0 = GCALL4(0x06029582, 0xE27, 0, r6, r7);
    r0 = LD32(0x060C0AA8);
    if (!(r0 == 2)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(14, r14);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        r5 = 1;
        ST32((sp - 4), R(14));
        SETSP((sp - 4));
        ST32((sp - 8), PR());
        SETSP((sp - 8));
        r14 = 0x060B6DE8;
        r0 = LD16(0x060C0676);
        r4 = 0;
        if (!((r0 & 0xFFFF) == 3)) {
            ST32(r14, r5);
            ST32(r14 + 4, r4);
        } else {
            ST32(r14, r4);
            ST32(r14 + 4, r5);
        }
        r0 = LD32(0x060C0AA4);
        r4 = r14;
        if (!((r0 & r0) == 0)) {
            r5 = 0x060B6E31;
        } else {
            r5 = 0x060B6E10;
        }
        SETSP((sp - 8));
        r0 = GCALL2(0x06094A58, (r4 + 8), r5);
        r4 = 0x060B6DE8;
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        POLL();
        ST32((sp - 4), PR());
        SETSP((sp - 4));
        SETSP((sp - 8));
        ST32(sp - 8, r4);
        SETPR(0x06058D68);
        r0 = GCALL0(0x06039016);
        r4 = LD32(sp - 8);
        r2 = LD32(0x06002F48);
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETIN(0, r0);
        UNFRAME(sp);
        r0 = GJUMP2(r2, r4, 0);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06059798(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = LD32(0x060C0AA8);
    if (r0 == 2) {
        ST32(0x060B6DE8, 0);
        ST32(0x060B6DEC, 0);
        SETSP((sp - 8));
        r0 = GCALL3(0x06094A58, 0x060B6DF0, 0x060B6E52, r6);
        SETSP((sp - 8));
        SETPR(0x060597BA);
        r0 = GCALL1(0x06058D5C, 0x060B6DE8);
        SETSP((sp - 8));
        SETPR(0x060597C0);
        r0 = GCALL1(0x06029582, 49);
        SETSP((sp - 8));
        SETPR(0x060597C4);
        r0 = GCALL0(0x06059850);
    }
    SETSP((sp - 8));
    SETPR(0x060597C8);
    r0 = GCALL0(0x06058D96);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x060A4C6C, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605986A(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETSP((sp - 20));
    ST16(sp - 16, r5);
    ST16(sp - 20, r6);
    r0 = GCALL4(0x060381EA, 1, r14, r6, r7);
    r0 = GCALL2(0x0603840E, r14, 3);
    r0 = GCALL1(0x06008A96, 1);
    ST16(0x060DFE14, 0x330);
    ST32((sp - 24), r14);
    ST32((sp - 28), 0x1F3);
    r0 = LD16(sp - 20);
    r7 = r0;
    r0 = LD16(sp - 16);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x060598AC);
    r0 = GCALL4(0x0605895E, 0, 1, r0, r7);
    r2 = LD16(r14);
    r14 = 0x060C381C + (((r2 & 0xFFFF) * 84) & 0xFFFF);
    ST16(36 + r14, -8);
    ST16(38 + r14, 0);
    SETSP((sp - 28));
    r0 = GCALL2(0x0606AAC8, r14, 3);
    ST16(72 + r14, 8);
    ST16(74 + r14, 8);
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
int f06059B16(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r0 = LD32(0x060C0AA8);
    if (r0 == 0) {
        return r0;
    } else {
        if (r0 == 1) {
            ST32((sp - 4), PR());
            SETSP((sp - 4));
            r0 = GCALL4(0x060381EA, 7, 0x060C18CE, r6, r7);
            r0 = GCALL2(0x06038392, 128, 0x060C18CE);
            r0 = GCALL1(0x06008A96, 1);
            SETPR(0x0605A004);
            r0 = GCALL2(0x06068BA4, 0x2C2, 0x2CF);
            ST16(0x060DFE14, 0x330);
            r0 = GCALL2(0x06008ECA, 84, 0x330);
            ST16(0x060C18E4, 0x812C);
            ST8(0x060C18E3, 0);
            SETPR(LD32((sp - 4)));
            SETSP(sp);
            ST8(0x060C18E2, 0);
            return 0x060C18E3;
        } else {
            if (r0 == 2) {
                ST32((sp - 4), PR());
                SETSP((sp - 4));
                SETPR(0x06059B3C);
                r0 = GCALL0(0x06059B70);
                r0 = GCALL0(0x06059BF2);
                SETPR(0x06059B44);
                r0 = GCALL0(0x06059C0A);
                SETPR(0x06059B48);
                r0 = GCALL0(0x06059CC8);
                SETPR(0x06059B4C);
                r0 = GCALL0(0x060599C8);
                GCALL1(0x060550D8, 2);
                SETPR(LD32((sp - 4)));
                SETSP(sp);
                POLL();
                UNFRAME(sp);
                r0 = GJUMP1(0x06029582, 113);
                return r0;
            } else {
                return r0;
            }
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605A024(int r4, int r5, int r6, int r7)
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
    r0 = GCALL4(0x06059F98, r4, r5, r6, r7);
    r4 = (short)r0;
    r5 = 0;
    if (!(r4 >= 0)) {
        r4 = r5;
    }
    r6 = 99;
    if (r4 > 99) {
        r4 = r6;
    }
    r12 = 0x060C18CE;
    if ((r4 & r4) == 0) {
        r13 = r5;
        r14 = 0x2C3;
    } else {
        r14 = 0x2C2;
        ST32((sp - 20), (r12 + 4));
        ST32((sp - 24), 0x1F1);
        ST32((sp - 28), r4);
        ST32((sp - 32), 10);
        SETR(12, r12);
        SETR(14, 0x2C2);
        SETSP((sp - 32));
        SETPR(0x0605A068);
        r0 = GCALL4(0x060588A0, 0x2C4, 1, 189, 127);
        SETSP((sp - 16));
        r13 = (short)r0;
    }
    ST32((sp - 20), (r12 + 2));
    ST32((sp - 24), 0x1F0);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 24));
    SETPR(0x0605A088);
    r0 = GCALL4(0x0605895E, r14, 1, 40, 96);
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
    r0 = GJUMP1(0x06038370, (((r13 << 1) + r12) + 4));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605A258(void)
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
    SETPR(0x0605A262);
    r0 = GCALL0(0x060376BE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605A268);
    r0 = GCALL1(0x06037A06, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605A26C);
    r0 = GCALL0(0x0605A2C2);
    r0 = GCALL0(0x0605A390);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605A276);
    r0 = GCALL1(0x06036722, 19);
    GCALL0(0x06035926);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605A282);
    r0 = GCALL0(0x06036E54);
    ST32(0x060C1650, 0x0605A8F4);
    r0 = GCALL3(0x0603666E, 19, 1, 10);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605A298);
    r0 = GCALL1(0x06035E94, r0);
    r14 = r0 & 0xFFFF;
    ST32(0x060C1650, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0605A2A4);
    r0 = GCALL0(0x06036E82);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0605A2AA);
    r0 = GCALL0(0x06036938);
    r0 = GCALL1(0x06036C10, 19);
    SETR(14, r14);
    SETPR(0x0605A2B6);
    r0 = GCALL1(0x06037A06, 1);
    r0 = GCALL1(0x0605A556, r14);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605A2C2(void)
{
    int r0, r1, r2, r3, r4, r7, r8, r9, r10, r11, r12, r13, r14;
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
    r0 = GCALL1(0x06035D64, 0x060B6ED0);
    r11 = 10;
    r12 = 0x00080000;
    r13 = 5;
    r8 = 0x060EC478;
    r14 = 0;
    r9 = 0x06035CDA;
    r10 = 255;
    do {
        ST32((sp - 36), 0x0605A798);
        SETSP((sp - 36));
        r0 = MODS(r14, r13);
        r0 = (r0 << 1) + 12;
        ST32((sp - 40), r0);
        if (r14 >= r13) {
            r7 = 24;
        } else {
            r7 = 11;
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0605A30E);
        SETIN(0, r0);
        r0 = GCALL4(r9, 12, (r14 + 1), r10, r7);
        r4 = r0 & 0xFFFF;
        r0 = r4;
        r3 = ((short)((((r4 << 1) + r0) << 2) << 1)) + r8;
        r2 = LD32(r3 + 12);
        r14 = r14 + 1;
        ST32(r3 + 12, (r2 | r12));
        SETSP((sp - 32));
    } while (AGAIN(!(r14 >= r11)));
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
    ST32((sp - 12), r12);
    r12 = 1;
    ST32((sp - 16), r11);
    ST32((sp - 20), r10);
    ST32((sp - 24), r9);
    r9 = 11;
    r10 = 0x06037D02;
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r11 = 255;
    r13 = 0x060C165C;
    r14 = 0x060C1658;
    do {
        ST32((sp - 32), r11);
        SETSP((sp - 32));
        SETIN(0, r0);
        r0 = GCALL4(r10, -1, 0x0605AB70, 12, r12);
        r0 = (short)r0;
        SETSP((sp - 28));
        if (r0 >= 0) {
            r2 = LD32(r14);
            r3 = LD32(r13);
            r1 = LD8(20 + r3);
            ST8(r2, (r1 + 8));
            r3 = LD32(r14);
            r0 = LD32(r13);
            r0 = LD8(r0 + 21);
            ST8(r3 + 1, r0);
        }
        r12 = r12 + 1;
    } while (AGAIN(!(r12 >= r9)));
    ST32((sp - 32), r11);
    SETR(10, r10);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 32));
    SETPR(0x0605AAFA);
    SETIN(0, r0);
    r0 = GCALL4(r10, -1, 0x0605AC32, 12, 1);
    r0 = (short)r0;
    SETSP((sp - 28));
    if (r0 >= 0) {
        r3 = LD32(r14);
        r2 = LD32(r13);
        r1 = LD8(20 + r2);
        ST8(r3, r1);
        r3 = LD32(r14);
        r0 = LD32(r13);
        r0 = LD8(r0 + 21);
        ST8(r3 + 1, r0);
    }
    ST32((sp - 32), r11);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 32));
    SETPR(0x0605AB22);
    SETIN(0, r0);
    r0 = GCALL4(r10, -1, 0x0605AC32, 12, 6);
    r0 = (short)r0;
    SETSP((sp - 28));
    if (r0 >= 0) {
        r2 = LD32(r14);
        r3 = LD32(r13);
        r1 = LD8(20 + r3);
        ST8(r2, r1);
        r3 = LD32(r14);
        r0 = LD32(r13);
        r0 = LD8(r0 + 21);
        ST8(r3 + 1, r0);
    }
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
    r7 = R(7);
    SETR(7, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605ACD8(void)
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
    SETPR(0x0605ACE2);
    r0 = GCALL1(0x06037A06, 1);
    r0 = GCALL0(0x0605AD30);
    r0 = GCALL0(0x0605AE92);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605ACF0);
    r0 = GCALL1(0x06036722, 29);
    GCALL0(0x06035926);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605ACFC);
    r0 = GCALL0(0x06036E54);
    r0 = GCALL3(0x0603666E, 29, 2, 20);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605AD0C);
    r0 = GCALL1(0x06035E94, r0);
    r14 = r0 & 0xFFFF;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0605AD12);
    r0 = GCALL0(0x06036E82);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0605AD18);
    r0 = GCALL0(0x06036938);
    r0 = GCALL1(0x06036C10, 29);
    SETR(14, r14);
    SETPR(0x0605AD24);
    r0 = GCALL1(0x06037A06, 1);
    GCALL1(0x0605AEE8, r14);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605B2CE(void)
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
    SETPR(0x0605B2D8);
    r0 = GCALL1(0x06037A06, 1);
    r0 = GCALL0(0x0605B326);
    r0 = GCALL0(0x0605B458);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605B2E6);
    r0 = GCALL1(0x06036722, 39);
    GCALL0(0x06035926);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605B2F2);
    r0 = GCALL0(0x06036E54);
    r0 = GCALL3(0x0603666E, 39, 3, 30);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0605B302);
    r0 = GCALL1(0x06035E94, r0);
    r14 = r0 & 0xFFFF;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0605B308);
    r0 = GCALL0(0x06036E82);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0605B30E);
    r0 = GCALL0(0x06036938);
    r0 = GCALL1(0x06036C10, 39);
    SETR(14, r14);
    SETPR(0x0605B31A);
    r0 = GCALL1(0x06037A06, 1);
    GCALL1(0x0605B50C, r14);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605BD90(int r4, int r5, int r6, int r7)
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
        SETPR(0x0605BDA2);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B70EC);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0605BDAA);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B710A);
        SETSP((sp - 4));
        SETPR(0x0605BDB0);
        r0 = GCALL1(0x06006D36, 121);
        SETSP((sp - 4));
        SETPR(0x0605BDB6);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 4));
        SETPR(0x0605BDBE);
        r0 = GCALL2(0x0605CF66, 2, 2);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0600996A, 104);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605BDE6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    SETPR(0x0605BDF0);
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
int f0605BE60(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    r0 = GCALL0(0x0605CBE2);
    SETPR(0x0605BE72);
    r0 = GCALL0(0x0605D2EC);
    SETPR(0x0605BE7A);
    r0 = GCALL2(0x0605CE7E, 2, 0);
    SETPR(0x0605BE82);
    r0 = GCALL2(0x0605CF66, 2, 1);
    SETPR(0x0605BE88);
    r0 = GCALL1(0x0605CFD0, 1);
    SETPR(0x0605BE8E);
    r0 = GCALL0(0x0605D564);
    SETPR(0x0605BE94);
    r0 = GCALL0(0x0605D7B4);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 4));
        SETPR(0x0605BEBA);
        r0 = GCALL1(0x0605D3D4, 1);
    } else {
        SETSP((sp - 4));
        SETPR(0x0605BEA2);
        r0 = GCALL0(0x0605DAE8);
        SETSP((sp - 4));
        SETPR(0x0605BEA8);
        r0 = GCALL1(0x0605D3D4, 0);
        SETSP((sp - 4));
        SETPR(0x0605BEAC);
        r0 = GCALL1(0x0605CD48, 0);
        SETSP((sp - 4));
        SETPR(0x0605BEB0);
        r0 = GCALL1(0x0605CD48, 1);
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0605E084, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605BEC2(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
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
        SETPR(0x0605BEDC);
        r0 = GCALL4(0x06023472, 96, 1, 0, r7);
        r14 = 0x0601A2AC;
        SETSP((sp - 16));
        r0 = GCALL1(0x06039FF0, 0);
        ST16(sp - 16, r0);
        r0 = (short)r0;
        if ((r0 & r0) == 0) {
            r5 = 0x060B7176;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x0605BEF2);
            SETIN(0, r0);
            r0 = GCALL2(r14, 0, 0x060B7176);
            r5 = 0x060B7192;
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0605BEFE);
        SETIN(0, r0);
        r0 = GCALL2(r14, 1, r5);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0605BF04);
        r0 = GCALL0(0x06023450);
        SETSP((sp - 16));
        GCALL0(0x0605DBAE);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, 118);
        r13 = 0x06006D36;
        SETR(13, 0x06006D36);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0605BF1A);
        r0 = GCALL1(0x06006D36, 181);
        SETR(13, 0x06006D36);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0605BF20);
        SETIN(0, r0);
        r0 = GCALL2(r14, 0, 0x060B7124);
        r0 = LD16(sp - 16);
        r4 = 1;
        if ((r0 & r0) == 0) {
            r5 = 0x060B7138;
        } else {
            r5 = 0x060B7152;
        }
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x0605BF34);
        SETIN(0, r0);
        r0 = GCALL2(r14, r4, r5);
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x0605BF3A);
        r0 = GCALL1(0x060234A6, 1);
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x0605BF40);
        r0 = GCALL0(0x0605D488);
        SETR(13, r13);
        SETSP((sp - 16));
        SETPR(0x0605BF44);
        SETIN(0, r0);
        r0 = GCALL1(r13, 31);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, 106);
        SETSP((sp - 16));
        SETPR(0x0605BF50);
        SETIN(0, r0);
        r0 = GCALL1(r13, 61);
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
int f0605BFE2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    SETPR(0x0605BFEC);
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
int f0605BFFE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    r0 = GCALL0(0x0605CBE2);
    SETPR(0x0605C010);
    r0 = GCALL2(0x0605CE7E, 3, 1);
    SETPR(0x0605C016);
    r0 = GCALL0(0x0605D2EC);
    SETPR(0x0605C01C);
    r0 = GCALL0(0x0605D564);
    SETPR(0x0605C022);
    r0 = GCALL0(0x0605D694);
    SETPR(0x0605C028);
    r0 = GCALL0(0x0605D7B4);
    SETPR(0x0605C034);
    r0 = GCALL3(0x06075F92, 0x230, 0x280, 0);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 4));
        SETPR(0x0605C04C);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B71A2);
        SETSP((sp - 4));
        SETPR(0x0605C054);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B71A2);
        SETSP((sp - 4));
        SETPR(0x0605C05A);
        r0 = GCALL0(0x06023450);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x0605CF66, 3, 1);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0605D3D4, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C062(void)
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
    SETSP((sp - 16));
    r0 = COPYB((sp - 16), 0x060B260C, 10);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x0605C07E);
        r0 = GCALL0(0x0605D5F4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x0605C084);
        r0 = GCALL1(0x06006D36, 121);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x0605C08C);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B71AC);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x0605C094);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B71D8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x0605C09A);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, 120);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x0605C0A8);
        r0 = GCALL2(0x0605CF66, 3, 2);
        SETSP((sp - 16));
        SETPR(0x0605C0AE);
        r0 = GCALL1(0x06006D36, 61);
    }
    SETSP((sp - 16));
    SETPR(0x0605C0B4);
    r0 = GCALL1(0x0605E084, 1);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C142(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    SETPR(0x0605C14C);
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
int f0605C196(int r4, int r5, int r6, int r7)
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
        GCALL0(0x0605D724);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        SETPR(0x0605C1AE);
        r0 = GCALL1(0x06006D36, 51);
        SETSP((sp - 8));
        r0 = GCALL1(0x0600996A, 107);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        SETPR(0x0605C1BA);
        r0 = GCALL1(0x06006D36, 31);
        SETSP((sp - 8));
        r0 = GCALL1(0x06022EDA, 11);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        SETPR(0x0605C1C8);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B7200);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        SETPR(0x0605C1D0);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B721E);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        SETPR(0x0605C1D6);
        r0 = GCALL1(0x060234A6, 1);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        SETPR(0x0605C1DA);
        r0 = GCALL1(0x06006D36, 2);
        SETSP((sp - 8));
        r0 = GCALL1(0x0603C990, 55);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        SETPR(0x0605C1E6);
        r0 = GCALL2(0x0605CF66, 4, 1);
        SETSP((sp - 8));
        SETPR(0x0605C1EA);
        r0 = GCALL1(0x06006D36, 60);
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060234A6, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C214(int r4, int r5, int r6, int r7)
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
    SETPR(0x0605C232);
    r0 = GCALL1(0x0604E380, 1);
    r14 = r0;
    r6 = LD8(0x060C029C);
    r7 = r0;
    r4 = LD16(sp - 20);
    r0 = LD16(sp - 16);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r7);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 103);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C258);
        r0 = GCALL2(0x0605CF66, 5, 1);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C25E);
        r0 = GCALL1(0x06006D36, 121);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C266);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B7238);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C26E);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B7248);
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
int f0605C28E(int r4, int r5, int r6, int r7)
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
        SETPR(0x0605C2A0);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B725E);
        SETSP((sp - 4));
        SETPR(0x0605C2A8);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B7272);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060234A6, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C2D0(int r4, int r5, int r6, int r7)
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
    SETPR(0x0605C2EE);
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
        SETPR(0x0605C30E);
        r0 = GCALL2(0x0605F568, 23, 0);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C314);
        r0 = GCALL0(0x0605F626);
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
int f0605C3EE(int r4, int r5, int r6, int r7)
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
        SETPR(0x0605C400);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B7296);
        SETSP((sp - 4));
        SETPR(0x0605C408);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B72AA);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060234A6, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C430(int r4, int r5, int r6, int r7)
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
    SETPR(0x0605C44E);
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
        SETPR(0x0605C46E);
        r0 = GCALL2(0x0605F568, 23, 1);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C474);
        r0 = GCALL0(0x0605F626);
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
void f0605C546(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r3 = LD8(0x060C02A6);
    if (!((r3 & r3) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return;
    } else {
        SETSP((sp - 4));
        SETPR(0x0605C558);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B7296);
        SETSP((sp - 4));
        SETPR(0x0605C560);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B72AA);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060234A6, 1);
        return;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C588(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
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
    SETR(12, r12);
    SETR(13, 0x060C029C);
    SETPR(0x0605C5A6);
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
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C5C6);
        r0 = GCALL2(0x0605F568, 23, 2);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C5CC);
        r0 = GCALL1(0x0605F690, 23);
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
int f0605C660(int r4, int r5, int r6, int r7)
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
        SETPR(0x0605C672);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B7296);
        SETSP((sp - 4));
        SETPR(0x0605C67A);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B72AA);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060234A6, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C6A2(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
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
    SETR(12, r12);
    SETR(13, 0x060C029C);
    SETPR(0x0605C6C0);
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
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C6E0);
        r0 = GCALL2(0x0605F568, 23, 3);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0605C6E6);
        r0 = GCALL1(0x0605F690, 23);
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
int f0605CFD0(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14;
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
    SETSP((sp - 64));
    ST16(sp - 64, r4);
    r0 = COPYB((sp - 56), 0x060B2616, 10);
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL2(0x06022F1C, 6, 0x0605D1A0);
    r8 = 0x400;
    r12 = 0x060D7E60;
    r11 = 0x06068BDC;
    r3 = LD32(0x060D7E64);
    r13 = 0x198;
    r1 = LD16(42 + r3);
    r14 = 0x18E;
    ST16(42 + r3, (r1 | 0x400));
    r0 = 0;
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    do {
        SETR(8, r8);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 64));
        SETPR(0x0605D020);
        SETIN(0, r0);
        r0 = GCALL1(r11, ((short)r14));
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) > r13)));
    r10 = (sp - 64) + 20;
    SETSP((sp - 64));
    r0 = GCALL2(0x0605EAF6, r10, 4);
    r11 = (sp - 64) + 8;
    r13 = 0;
    r9 = -8;
    do {
        r14 = (((short)r13) << 1) + r10;
        ST32(sp - 60, r14);
        r2 = LD16(r14);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r3 = LD16(42 + r14);
        ST16(42 + r14, (r3 | r8));
        ST16(44 + r14, 1);
        ST16(46 + r14, 0x200);
        SETSP((sp - 64));
        r0 = GCALL2(0x0606950C, r14, 1);
        r4 = LD32(sp - 60);
        r4 = LD16(r4);
        SETSP((sp - 64));
        r0 = GCALL3(0x0600D0E4, r4, 20, 27);
        r0 = (short)r13;
        if (r0 == 1) {
            ST16(38 + r14, -4);
            ST16(36 + r14, 8);
        } else {
            if (r0 == 2) {
                ST16(38 + r14, r9);
                ST16(36 + r14, r9);
            } else {
                if (r0 == 3) {
                    ST16(38 + r14, -16);
                    r1 = LD16(sp - 64);
                    if (!((r1 & r1) == 0)) {
                        r11 = r11 + 2;
                        ST16(36 + r14, 16);
                    }
                }
            }
        }
        r5 = LD16(r11);
        r4 = LD16((((short)r13) << 1) + r10);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 64));
        SETPR(0x0605D0FE);
        r0 = GCALL2(0x06068A8E, r4, (r5 & 0xFFFF));
        r2 = LD16(r11);
        r13 = r13 + 1;
        ST16(48 + r14, r2);
        r11 = r11 + 2;
    } while (AGAIN(!(((short)r13) >= 4)));
    r1 = LD32(r12);
    ST32((sp - 68), (20 + r1));
    r0 = LD32(r12);
    ST32((sp - 72), (18 + r0));
    r4 = LD32(r12);
    r0 = LD16(r4 + 8);
    SETSP((sp - 72));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r3 = LD32((sp - 72));
    ST16(r3, r0);
    r3 = LD32((sp - 68));
    ST16(r3, r0);
    r1 = LD16(sp - 64);
    if ((r1 & r1) == 0) {
        r2 = LD32(r12);
        r0 = LD16(r2 + 18);
        ST16(r2 + 18, (r0 + 0xFF3F));
        r2 = LD32(r12);
        r0 = LD16(r2 + 20);
        ST16(r2 + 20, (r0 + 0xFF3D));
        r0 = 1;
        r2 = LD32(r12);
        ST16(r2 + 16, 1);
    } else {
        r3 = LD32(r12);
        r0 = LD16(r3 + 18);
        ST16(r3 + 18, (r0 + 0xFF41));
        r3 = LD32(r12);
        r0 = LD16(r3 + 20);
        ST16(r3 + 20, (r0 + 0xFF43));
        r3 = LD32(r12);
        r0 = 3;
        ST16(r3 + 16, 3);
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
int f0605D1A0(void)
{
    int r0, r1, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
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
    r13 = (sp - 48) + 4;
    r0 = GCALL2(0x0605EC1E, r13, 4);
    r8 = 0xFF00;
    r10 = 1;
    r11 = 0x060C381C;
    r14 = 0;
    r9 = 0x06068A8E;
    do {
        r12 = LD16(((r14 + 1) << 1) + r13);
        r0 = LD32(0x060D7E64);
        r0 = LD16(r0 + 4);
        r12 = (((r12 & 0xFFFF) * 84) & 0xFFFF) + r11;
        ST16(r12 + 4, ((r0 - r14) - 1));
        r1 = LD16(60 + r12);
        if ((r1 & 0xFFFF) >= r8) {
            r5 = LD16(48 + r12);
            r3 = LD32(0x26006038);
            r0 = (r14 + 1) << 1;
            r4 = LD16(r0 + r13);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0605D20A);
            SETIN(0, r0);
            r0 = GCALL2(r9, r4, ((r5 & 0xFFFF) + (r3 & r10)));
            SETSP((sp - 48));
            r0 = GCALL0(0x0600A0B8);
            ST16((62 + r12), (r0 + 64));
        }
        r14 = r14 + 1;
    } while (AGAIN(!(r14 >= 3)));
    r12 = 0x060D7E60;
    r14 = 0;
    r5 = LD32(0x060D7E60);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r5 + 20);
    r5 = r0;
    r0 = LD16(r4 + 16);
    SETSP((sp - 48));
    r0 = GCALL2(0x060647BA, r0, r5);
    if (!((((short)r0) & ((short)r0)) == 0)) {
        r0 = LD16(r13 + 6);
        r14 = r10;
        ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r11)), 0x100);
    }
    r4 = LD32(r12);
    r0 = LD16(r4 + 18);
    SETSP((sp - 48));
    r0 = GCALL1(0x06020EE4, (r0 & 0xFFFF));
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r13 + 6);
        r14 = r10;
        r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r11;
        ST16((62 + r0), 0x200);
    }
    if (!((((short)r14) & ((short)r14)) == 0)) {
        r0 = LD16(r13 + 6);
        ST16(sp - 48, r0);
        r4 = LD16(sp - 48);
        r5 = LD16(48 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r11));
        SETSP((sp - 48));
        SETPR(0x0605D294);
        SETIN(0, 48);
        r0 = GCALL2(r9, r4, ((r5 & 0xFFFF) - 1));
        if (!((r0 & r0) == 0)) {
            SETSP((sp - 48));
            r0 = GCALL1(0x0600996A, 117);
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
int f0605D7B4(int r4)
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
    SETSP((sp - 84));
    r0 = COPYB((sp - 76), 0x060B2620, 58);
    SETPR(0x0605D7CE);
    r0 = GCALL1(0x0605D92C, r4);
    r0 = GCALL2(0x06022F1C, 12, 0x0605D81E);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r0 = GCALL1(0x06008A96, 1);
    r12 = 0x06068BDC;
    r13 = 57;
    r14 = 53;
    do {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 84));
        SETPR(0x0605D7EE);
        SETIN(0, r0);
        r0 = GCALL1(r12, ((short)r14));
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) > r13)));
    SETSP((sp - 84));
    r0 = GCALL2(0x0605EAF6, (sp - 84), 4);
    SETSP((sp - 84));
    SETPR(0x0605D80A);
    r0 = GCALL3(0x0603FA36, (sp - 84), (sp - 76), 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 16, 60);
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 60;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605D92C(void)
{
    int r0, r2, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 60));
    r0 = COPYB((sp - 52), 0x060B265A, 44);
    r0 = GCALL2(0x06022F1C, 20, 0x0605D980);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    ST8(0x060C191A, 0);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 18, 255);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 20, 0);
    r0 = GCALL1(0x0605DA58, 0);
    r0 = GCALL2(0x0605EAF6, (sp - 60), 3);
    SETPR(0x0605D978);
    r0 = GCALL3(0x0603FA36, (sp - 60), (sp - 52), 0);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605E084(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14;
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
    SETSP((sp - 56));
    ST16(sp - 56, r4);
    r0 = COPYB((sp - 52), 0x060B268C, 8);
    ST8(0x060C191A, 0);
    r0 = GCALL2(0x06022F1C, 21, 0x0605E17A);
    r12 = 0x060D7E60;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r0 = GCALL1(0x06008A96, 1);
    r13 = 22;
    r11 = 0x06068BDC;
    r14 = 3;
    do {
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0605E0CC);
        SETIN(0, r0);
        r0 = GCALL1(r11, r14);
        r14 = r14 + 1;
    } while (AGAIN(!(r14 > r13)));
    SETSP((sp - 56));
    r0 = GCALL1(0x0605E5D8, 21);
    r13 = 29;
    r14 = 23;
    do {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0605E0E0);
        r0 = GCALL2(0x0605E860, 21, r14);
        r14 = r14 + 1;
    } while (AGAIN(!(r14 >= r13)));
    r13 = (sp - 56) + 12;
    SETSP((sp - 56));
    r0 = GCALL2(0x0605EAF6, r13, 3);
    r14 = LD16(sp - 56);
    r2 = LD32(r12);
    r14 = ((r14 << 1) << 1) + (sp - 52);
    ST32((sp - 60), (16 + r2));
    r5 = LD16(r14);
    SETSP((sp - 60));
    r0 = GCALL2(0x0600C950, 31, (r5 & 0xFFFF));
    r1 = LD32((sp - 60));
    ST16(r1, r0);
    r3 = LD32(r12);
    ST32((sp - 60), (18 + r3));
    r0 = LD16(r14 + 2);
    SETSP((sp - 60));
    r0 = GCALL2(0x0600C950, 31, (r0 & 0xFFFF));
    r1 = LD32((sp - 60));
    r14 = r13;
    r10 = 0x380;
    r8 = -8;
    ST16(r1, r0);
    r9 = 1;
    ST32(sp - 56, (r13 + 6));
    do {
        r2 = LD16(r14);
        r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r13, r9);
        ST16(46 + r13, r10);
        r5 = LD32(r12);
        r0 = LD16(r5 + 16);
        r4 = LD16(r14);
        SETSP((sp - 56));
        r0 = GCALL2(0x0600D148, r4, r0);
        r0 = 36;
        r14 = r14 + 2;
        ST16(36 + r13, r8);
        r3 = LD32(sp - 56);
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r3)));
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
int f0605E200(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r13, r14, c1;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x060D7E60;
    SETSP((sp - 16));
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 14);
    if ((r0 & r0) == 0) {
        ST32(r4, 0x0605E234);
        r3 = LD32(r14);
        ST16(r3 + 14, 80);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0605E226);
        r0 = GCALL1(0x0605E266, 1);
        r2 = LD32(r14);
        ST16(r2 + 20, 1);
    } else {
        r0 = LD16(r4 + 14);
        ST16(r4 + 14, (r0 - 1));
    }
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r14);
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETSP((sp - 36));
    r14 = (sp - 36) + 8;
    r0 = GCALL2(0x0605EC1E, r14, 3);
    r13 = r14;
    r4 = LD16(r13);
    r0 = GCALL1(0x0606948A, r4);
    r3 = r13 + 2;
    r14 = r14 + 4;
    ST32(sp - 36, r3);
    r1 = LD16(r3);
    c1 = (r1 & 0xFFFF) * 84;
    r1 = LD16(r13);
    r0 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4);
    ST16(((c1 & 0xFFFF) + 0x060C381C) + 4, (r0 + 1));
    ST32(sp - 32, r14);
    r2 = LD16(r14);
    r1 = LD16(r13);
    r0 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4);
    r14 = 0x060D7E60;
    ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4, (r0 + 3));
    r2 = LD16(r13);
    r3 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(r3 + 18);
    ST16(r3 + 18, (r0 + 1));
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 18);
    r8 = r0 & 0xFFFF;
    r0 = LD16(r3 + 8);
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    if (r8 == r0) {
        r2 = LD32(r14);
        ST16(r2 + 4, 0x1E0);
        r5 = LD32(r14);
        r0 = LD16(r5 + 16);
        r4 = LD32(r14);
        r5 = r0;
        r0 = LD16(r4 + 8);
        SETSP((sp - 36));
        r0 = GCALL2(0x0600D148, r0, r5);
        ST8(0x060C191A, 0);
        r1 = LD32(r14);
        ST32(r1, 0x0605E17A);
    }
    r5 = LD32(sp - 36);
    r5 = LD16(r5);
    r4 = LD16(r13);
    SETSP((sp - 36));
    r0 = GCALL2(0x0600A3DC, r4, r5);
    r5 = LD32(sp - 32);
    r5 = LD16(r5);
    r4 = LD16(r13);
    SETSP((sp - 36));
    r0 = GCALL2(0x0600A3DC, r4, r5);
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 36));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    SETSP((sp - 36));
    SETPR(0x0605E3CC);
    r0 = GCALL1(0x0605E3DA, r0);
    SETSP((sp - 20));
    SETMACL(LD32((sp - 20)));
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
int f0605E234(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r13, r14, c1;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 14);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r4 + 14);
        ST16(r4 + 14, (r0 - 1));
    } else {
        ST16(r4 + 14, 110);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x0605E24A);
        r0 = GCALL1(0x0605E266, 0);
        r2 = LD32(r14);
        ST16(r2 + 20, 0);
        r3 = LD32(r14);
        ST32(r3, 0x0605E200);
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r14);
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(8));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETSP((sp - 36));
    r14 = (sp - 36) + 8;
    r0 = GCALL2(0x0605EC1E, r14, 3);
    r13 = r14;
    r4 = LD16(r13);
    r0 = GCALL1(0x0606948A, r4);
    r3 = r13 + 2;
    r14 = r14 + 4;
    ST32(sp - 36, r3);
    r1 = LD16(r3);
    c1 = (r1 & 0xFFFF) * 84;
    r1 = LD16(r13);
    r0 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4);
    ST16(((c1 & 0xFFFF) + 0x060C381C) + 4, (r0 + 1));
    ST32(sp - 32, r14);
    r2 = LD16(r14);
    r1 = LD16(r13);
    r0 = LD16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4);
    r14 = 0x060D7E60;
    ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4, (r0 + 3));
    r2 = LD16(r13);
    r3 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(r3 + 18);
    ST16(r3 + 18, (r0 + 1));
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 18);
    r8 = r0 & 0xFFFF;
    r0 = LD16(r3 + 8);
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    if (r8 == r0) {
        r2 = LD32(r14);
        ST16(r2 + 4, 0x1E0);
        r5 = LD32(r14);
        r0 = LD16(r5 + 16);
        r4 = LD32(r14);
        r5 = r0;
        r0 = LD16(r4 + 8);
        SETSP((sp - 36));
        r0 = GCALL2(0x0600D148, r0, r5);
        ST8(0x060C191A, 0);
        r1 = LD32(r14);
        ST32(r1, 0x0605E17A);
    }
    r5 = LD32(sp - 36);
    r5 = LD16(r5);
    r4 = LD16(r13);
    SETSP((sp - 36));
    r0 = GCALL2(0x0600A3DC, r4, r5);
    r5 = LD32(sp - 32);
    r5 = LD16(r5);
    r4 = LD16(r13);
    SETSP((sp - 36));
    r0 = GCALL2(0x0600A3DC, r4, r5);
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 36));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    SETSP((sp - 36));
    SETPR(0x0605E3CC);
    r0 = GCALL1(0x0605E3DA, r0);
    SETSP((sp - 20));
    SETMACL(LD32((sp - 20)));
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
int f0605E3DA(int r4)
{
    int r0, r1, r2, r3, r5, r6, r8, r9, r10, r11, r12, r13, r14;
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
    r9 = r4 + 1;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 48));
    r0 = GCALL1(0x0600C9AA, r9);
    r14 = 0;
    r8 = 0x060D5F30;
    r12 = 124;
    r0 = LD16(0x060D7EB4);
    ST16(sp - 44, r0);
    r2 = LD16(0x060D7EB6);
    ST16(sp - 48, r2);
    r2 = LD16(sp - 48);
    ST32(sp - 40, (r2 - 12));
    r13 = 2;
    while (!(((short)r14) >= 10)) {
        POLL();
        SETSP((sp - 48));
        r0 = GCALL1(0x06039FF0, ((short)r14));
        if (!((r0 & r0) == 0)) {
            r11 = (((short)r14) * r12) + r8;
            if (!(((short)r14) >= r13)) {
                r0 = LD16(r11 + 20);
                SETSP((sp - 48));
                r0 = GCALL1(0x0600C9AA, r0);
                r4 = LD16(0x060D7EB4);
                r10 = (short)r4;
                r0 = LD16(sp - 44);
                r11 = r0;
                r5 = r11 - r10;
                r6 = LD16(0x060D7EB6);
                if (r5 >= 0) {
                    r1 = r5;
                } else {
                    r1 = r10 - r11;
                }
                if (!(r1 >= r13)) {
                    r4 = LD16(sp - 48);
                    r5 = (short)r6;
                    if (!(r11 == r10)) {
                        r4 = r4 - 1;
                    }
                    if (!(r5 > ((short)r4))) {
                        r3 = LD32(sp - 40);
                        if (r5 > r3) {
                            SETSP((sp - 48));
                            r0 = GCALL1(0x0605E504, ((((short)r14) * r12) + r8));
                        }
                    }
                }
            } else {
                r3 = LD16(36 + r11);
                if ((r3 & 0xFFFF) == 255) {
                    r0 = LD16(r11 + 20);
                    SETSP((sp - 48));
                    r0 = GCALL1(0x0600C9AA, r0);
                    r4 = LD16(0x060D7EB4);
                    r10 = (short)r4;
                    r0 = LD16(sp - 44);
                    r11 = r0;
                    r5 = r11 - r10;
                    r6 = LD16(0x060D7EB6);
                    if (r5 >= 0) {
                        r1 = r5;
                    } else {
                        r1 = r10 - r11;
                    }
                    if (!(r1 >= r13)) {
                        r4 = LD16(sp - 48);
                        r5 = (short)r6;
                        if (!(r11 == r10)) {
                            r4 = r4 - 1;
                        }
                        if (!(r5 > ((short)r4))) {
                            r3 = LD32(sp - 40);
                            if (r5 > r3) {
                                SETSP((sp - 48));
                                r0 = GCALL1(0x0605E504, ((((short)r14) * r12) + r8));
                            }
                        }
                    }
                }
            }
        }
        r14 = r14 + 1;
    }
    r14 = -1;
    r12 = 0xFFC0;
    r11 = 0xFCC0 + r9;
    do {
        if (!((((short)r14) & ((short)r14)) == 0)) {
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0605E4E0);
            r0 = GCALL1(0x0605E544, ((r9 + r14) + r12));
            SETSP((sp - 48));
            r0 = GCALL1(0x0605E592, (r14 + r11));
        } else {
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0605E4D4);
            r0 = GCALL1(0x0605FFF0, r9);
        }
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) >= r13)));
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
int f0605E504(int r4)
{
    int r0, r3;

    r0 = LD8(r4 + 4);
    r0 = r0 & 255;
    if ((r0 & 224) == 0) {
        r0 = 46;
        r3 = HOOK(0x0605E512, 3, LD16(46 + r4) & 0xFFFF);
        if ((r3 & 0x1228) == 0) {
            r0 = LD8(r4 + 4);
            r0 = r0 | 64;
            ST8(r4 + 4, r0);
        }
    }
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605E544(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r4;
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    SETR(14, r14);
    SETPR(0x0605E552);
    r0 = GCALL4(0x0605FFF0, (r4 + 64), 0, r6, r7);
    if ((r14 & 0xFFFF) >= 0x1000) {
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r0 = LD16(((r14 & 0xFFFF) << 1) + 0x060EE8B0);
        r0 = (r0 & 15) & 0xFFFF;
        if (r0 == 13) {
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x0605E572);
            r0 = GCALL1(0x0605FFF0, r14);
            r4 = r14 & 0xFFFF;
            ST32(sp - 12, r4);
            SETSP((sp - 12));
            SETPR(0x0605E57C);
            r0 = GCALL2(0x06022088, r4, 0);
            r4 = LD32(sp - 12);
            SETSP((sp - 8));
            SETPR(LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            UNFRAME(sp);
            r0 = GJUMP2(0x0600CDC4, r4, 0x700);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605E5D8(int r4)
{
    int r0, r1, r2, r3, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    FRAME(sp, 64);

    ST16(sp - 56, r4);
    r8 = (sp - 64) + 12;
    r0 = COPYB((sp - 52), 0x060B2694, 8);
    r14 = 0x060D7E60;
    r1 = LD32(0x060D7E60);
    ST32(sp - 64, r1);
    r3 = LD32(0x060D7E64);
    ST32(sp - 60, r3);
    r0 = GCALL7(0x06022F1C, 22, 0x0605E69E, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)));
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(sp - 56);
    r13 = (sp - 64) + 20;
    ST16(r3 + 16, r0);
    r3 = LD32(0x060D7E60);
    r0 = LD32(sp - 64);
    r0 = LD16(r0 + 8);
    ST16(r3 + 18, r0);
    r6 = R(6);
    r7 = R(7);
    r0 = GCALL7(0x0605EAF6, r13, 4, 0, 0, LD32((sp - 64)), LD32((sp - 60)), LD32((sp - 56)));
    r9 = 1;
    r10 = 0x200;
    r12 = 4;
    r6 = 0x060C1AA8;
    r5 = 0;
    r11 = 0x380;
    do {
        r7 = ((short)r5) << 1;
        r3 = LD16(r13 + r7);
        ST16(r6, r3);
        r2 = LD16(r6);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r4, r9);
        ST16(46 + r4, r11);
        r0 = LD16(r7 + r8);
        r7 = (short)r5;
        ST16(r4 + 4, r0);
        if (r7 == 1) {
            r0 = 62;
            ST16(62 + r4, r10);
        } else {
            r0 = r7;
            if (r0 == 2) {
                r0 = 62;
                ST16(62 + r4, r10);
            }
        }
        r5 = r5 + 1;
    } while (AGAIN(!(((short)r5) >= r12)));
    r3 = LD32(sp - 64);
    ST32(r14, r3);
    r2 = LD32(sp - 60);
    ST32(0x060D7E64, r2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605E860(int r4, int r5)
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
    SETSP((sp - 80));
    ST16(sp - 72, r4);
    ST16(sp - 80, r5);
    r0 = COPYB((sp - 64), 0x060B269C, 10);
    r11 = 0x060D7E60;
    r1 = LD32(0x060D7E60);
    ST32(sp - 76, r1);
    r3 = LD32(0x060D7E64);
    ST32(sp - 68, r3);
    r4 = LD16(sp - 80);
    r0 = GCALL2(0x06022F1C, r4, 0x0605E95C);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r8 = (sp - 80) + 28;
    r3 = LD32(0x060D7E60);
    ST16(r3 + 18, 0);
    r3 = LD32(0x060D7E60);
    r0 = LD16(sp - 72);
    ST16(r3 + 20, r0);
    r0 = GCALL2(0x0605EAF6, r8, 5);
    r2 = LD32(sp - 76);
    r9 = 5;
    r0 = LD16(r2 + 8);
    r13 = 0;
    ST16(sp - 80, r0);
    r10 = (sp - 80) + 16;
    do {
        r4 = LD16(sp - 80);
        r12 = (((short)r13) << 1) + r8;
        r5 = LD16(r12);
        SETSP((sp - 80));
        r0 = GCALL2(0x0600A3DC, r4, r5);
        r2 = LD16(r12);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        ST16(46 + r14, 0x380);
        ST16(r14 + 4, 0x15E);
        r4 = LD16(r12);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 80));
        SETPR(0x0605E8FA);
        r0 = GCALL2(0x06068A8E, r4, 0);
        r13 = r13 + 1;
        r2 = LD16(r10);
        ST16(48 + r14, r2);
        r0 = 60;
        ST16(60 + r14, 0xFF00);
        r10 = r10 + 2;
    } while (AGAIN(!(((short)r13) >= r9)));
    r3 = LD32(sp - 76);
    ST32(r11, r3);
    r2 = LD32(sp - 68);
    ST32(0x060D7E64, r2);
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
int f0605F1D0(int r4)
{
    int r0, r5;
    FRAME(sp, 8);

    ST32(sp - 8, r4);
    r0 = GCALL5(0x0605F0A6, r4, 0, 0, 0, LD32((sp - 8)));
    r5 = r0;
    if ((r0 & r0) == 0) {
        return 0;
    } else {
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 12);
        if (!((r0 & 0xFFFF) == 255)) {
            return 0;
        } else {
            r0 = LD16(sp - 6);
            ST16(r4 + 12, r0);
            return r5;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605F626(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x0600996A, 110);
    SETPR(0x0605F636);
    r0 = GCALL1(0x06006D36, 121);
    SETPR(0x0605F63E);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B742C);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x0601A2AC, 1, 0x060B742C);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605F690(int r4)
{
    int r0, r1, r2, r5, r9, r10, r11, r12, r13, r14, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r12 = R(12);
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
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    ST32((sp - 32), MACL());
    SETSP((sp - 32));
    SETSP((sp - 36));
    ST32(sp - 36, 110);
    r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    r0 = GCALL1(0x0600996A, 110);
    r11 = 0x06006D36;
    SETR(11, 0x06006D36);
    SETR(14, r14);
    SETPR(0x0605F6C2);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, 0x06006D36);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 121);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(11, 0x06006D36);
    SETR(12, 0x0601A2AC);
    SETR(14, r14);
    SETPR(0x0605F6CA);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B742C);
    SETR(11, 0x06006D36);
    SETR(12, 0x0601A2AC);
    SETR(14, r14);
    SETPR(0x0605F6D0);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B742C);
    SETR(11, 0x06006D36);
    SETR(12, 0x0601A2AC);
    SETR(14, r14);
    SETPR(0x0605F6D6);
    r0 = GCALL0(0x06023450);
    r0 = LD16(r14 + 14);
    r5 = r0 & 0xFFFF;
    r0 = LD16(r14 + 10);
    SETR(11, 0x06006D36);
    SETR(12, 0x0601A2AC);
    SETR(14, r14);
    SETPR(0x0605F6E2);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r0 = LD16(r14 + 8);
    r0 = GCALL1(0x0606948A, r0);
    r0 = LD16(r14 + 10);
    r0 = GCALL1(0x0606948A, r0);
    r13 = 0x060C381C;
    r0 = LD16(r14 + 8);
    r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r2 = LD16(r0 + 4);
    ST16((4 + r0), (r2 - 5));
    r0 = LD16(r14 + 10);
    r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r2 = LD16(r0 + 4);
    ST16((4 + r0), (r2 + 5));
    SETR(11, 0x06006D36);
    SETR(12, 0x0601A2AC);
    SETR(13, 0x060C381C);
    SETR(14, r14);
    SETPR(0x0605F728);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B7440);
    SETR(11, 0x06006D36);
    SETR(13, 0x060C381C);
    SETR(14, r14);
    SETPR(0x0605F72E);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B7440);
    r4 = LD32(sp - 36);
    r0 = GCALL1(0x0600996A, r4);
    r9 = 32;
    r12 = 0x06023602;
    r10 = 0;
    do {
        SETSP((sp - 36));
        SETIN(0, r0);
        r0 = GCALL1(r12, 0);
        r0 = r0 & 255;
        if (!((r0 & r0) == 0)) {
            SETSP((sp - 36));
            r0 = GCALL3(0x0605F794, 0, 0, -1);
        }
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x0605F752);
        SETIN(0, r0);
        r0 = GCALL1(r12, 1);
        if (!(((r0 & 255) & (r0 & 255)) == 0)) {
            SETSP((sp - 36));
            r0 = GCALL3(0x0605F794, 1, 0, -1);
        }
        r0 = LD16(r14 + 8);
        r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r13;
        r1 = LD16(r0 + 38);
        ST16(r0 + 38, (r1 - 1));
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x0605F778);
        SETIN(0, r0);
        r0 = GCALL1(r11, 5);
        r10 = r10 + 1;
    } while (AGAIN(!(((short)r10) >= r9)));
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
int f0605FD0C(int r4, int r5, int r6)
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
    SETSP((sp - 76));
    ST16(sp - 68, r4);
    r13 = (sp - 76) + 12;
    ST16(sp - 72, r5);
    ST16(sp - 76, r6);
    r0 = COPYB((sp - 64), 0x060B26B0, 18);
    r0 = GCALL1(0x06008A96, 1);
    SETR(13, r13);
    SETPR(0x0605FD46);
    r0 = GCALL1(0x060689F8, r13);
    r0 = LD16(sp - 68);
    r0 = GCALL2(0x06022F1C, r0, 0x0605FE74);
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E60);
    ST32((sp - 80), (20 + r3));
    r0 = LD16(sp - 76);
    r5 = r0;
    r0 = LD16(sp - 72);
    SETSP((sp - 80));
    r0 = GCALL2(0x0600C950, r0, r5);
    r1 = LD32((sp - 80));
    ST16(r1, r0);
    r3 = LD32(0x060D7E60);
    r12 = (sp - 76) + 32;
    ST16(r3 + 18, 0x10F);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 16, 0);
    r0 = GCALL2(0x0605EAF6, r12, 4);
    r11 = r13;
    r10 = 0x060C381C;
    r8 = -16;
    r13 = 0;
    do {
        r9 = (r13 << 1) + r12;
        r2 = LD16(r9);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r10;
        ST16(44 + r14, 1);
        ST16(46 + r14, 0x380);
        r5 = LD16(r11);
        r4 = LD16(r9);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 76));
        SETPR(0x0605FDBC);
        r0 = GCALL2(0x06068A8E, r4, r5);
        r0 = LD16(r11 + 2);
        ST16((48 + r14), r0);
        r6 = LD16(sp - 76);
        r0 = LD16(sp - 72);
        r4 = LD16(r9);
        SETSP((sp - 76));
        r0 = GCALL3(0x0600D0E4, r4, r0, r6);
        if (r13 >= 2) {
            ST16(38 + r14, -8);
        } else {
            ST16(38 + r14, r8);
        }
        r3 = LD16((r13 << 1) + r12);
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r10;
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | 0x400));
        if (r13 == 1) {
            r0 = LD16(r14 + 4);
            ST16(r14 + 4, (r0 + 2));
        }
        if (!((r13 & r13) == 0)) {
            SETSP((sp - 76));
            r0 = GCALL2(0x0606950C, r14, 1);
        }
        r13 = r13 + 1;
        r11 = r11 + 4;
    } while (AGAIN(!(r13 >= 4)));
    SETSP((sp - 76));
    SETPR(0x0605FE22);
    r0 = GCALL0(0x0605FF10);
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
int f0605FE74(void)
{
    int r0, r4, r10, r11, r12, r13, r14;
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
    SETSP((sp - 32));
    r12 = sp - 32;
    r4 = r12;
    r0 = GCALL2(0x0605EC1E, r4, 4);
    r0 = GCALL1(0x060600C4, r4);
    SETR(12, r12);
    SETPR(0x0605FE94);
    r0 = GCALL1(0x06060156, r12);
    SETR(12, r12);
    SETPR(0x0605FE98);
    r0 = GCALL1(0x06060248, r12);
    r0 = LD32(0x060D7E60);
    r0 = LD16(r0 + 18);
    r0 = r0 & 0xFFFF;
    if ((r0 & 15) == 0) {
        r10 = 0x060692DC;
        r11 = 4;
        r13 = 1;
        r14 = 2 + r12;
        do {
            r4 = LD16(r14);
            SETSP((sp - 32));
            SETIN(0, r0);
            r0 = GCALL1(r10, r4);
            r13 = r13 + 1;
            r14 = r14 + 2;
        } while (AGAIN(!(((short)r13) >= r11)));
        SETSP((sp - 32));
        r0 = GCALL0(0x06022F14);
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
int f0605FFF0(int r4, int r5, int r6, int r7)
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
    if (!(((short)r14) >= 0x1000)) {
        r13 = (((short)r14) << 1) + 0x060EC8B0;
        r0 = LD16(r13);
        if (!(((r0 & 0xFFFF) & 32) == 0)) {
            SETSP((sp - 12));
            r0 = GCALL2(0x0601F232, ((short)r14), 17);
        }
        r0 = LD16(r13);
        if (!(((r0 & 0xFFFF) & 16) == 0)) {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06060026);
            r0 = GCALL1(0x06022C08, r14);
        }
        SETSP((sp - 12));
        r0 = GCALL1(0x06060038, r14);
    }
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06022088, ((short)r14), 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060546DA(int r4, int r5, int r6, int r7)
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
    SETPR(0x060546F0);
    r0 = GCALL0(0x0600ADCE);
    SETPR(0x060546F6);
    r0 = GCALL0(0x0600B0B8);
    SETPR(0x060546FC);
    r0 = GCALL0(0x06030E20);
    SETR(13, 0);
    SETPR(0x06054706);
    r0 = GCALL1(0x06009D12, 0x060C17C5);
    GCALL3(0x060311BA, 32, 18, 16);
    ST32((sp - 36), 0);
    ST32((sp - 40), 0x060B2450);
    SETR(11, 0x060311BA);
    SETR(13, 0);
    SETSP((sp - 40));
    SETPR(0x0605471C);
    r0 = GCALL0(0x06031594);
    SETSP((sp - 32));
    r0 = GCALL1(0x0600AC1E, -1);
    SETR(8, 0x06006D36);
    SETR(9, 0x260060B0);
    SETR(11, 0x060311BA);
    SETR(12, 64);
    SETR(13, 0);
    SETR(14, 0x06031684);
    SETSP((sp - 32));
    r0 = GJUMP0(0x06054758);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06054E06(int r4, int r5, int r6, int r7)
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
    r0 = GCALL0(0x06054ED4);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06054E18);
        r0 = GCALL0(0x0600ADAE);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06054E1E);
        r0 = GCALL0(0x0600ADCE);
        SETSP((sp - 8));
        r0 = GCALL1(0x06008A96, 1);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06054E2A);
        r0 = GCALL1(0x060094DE, 3);
        SETSP((sp - 8));
        r0 = GCALL1(0x06008ECE, 5);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06054E38);
        r0 = GCALL2(0x060095D6, 3, 4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 8));
        SETPR(0x06054E40);
        r0 = GCALL2(0x06029BD0, -1, 16);
        SETR(14, 0x06006D36);
        SETSP((sp - 8));
        r0 = GJUMP0(0x06054E4A);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C84C(int r4, int r5, int r6, int r7)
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
    r0 = GCALL1(0x0600996A, 131);
    r13 = 0x06006D36;
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETR(13, r13);
        SETSP((sp - 32));
        SETPR(0x0605C874);
        r0 = GCALL0(0x0603A0D8);
        r8 = 0xFFFF;
        r12 = 64;
        r9 = 0xFC00;
        r10 = 0x400;
        r11 = 0x00010000;
        r14 = 0x060C1914;
        do {
            SETSP((sp - 32));
            r0 = GCALL2(0x0600D5EA, 0, r8);
            r3 = LD32(0x060C033C);
            ST32(0x060C033C, (r3 - r11));
            r2 = LD32(r14);
            r4 = 3;
            if (!(r2 >= r9)) {
                r1 = LD32(r14);
                ST32(r14, (r1 + r10));
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0605C8A2);
            r0 = GCALL1(r13, r4);
            r12 = r12 - 1;
        } while (AGAIN(!(r12 == 0)));
        ST32(r14, r11);
        SETR(13, r13);
        SETSP((sp - 32));
        SETPR(0x0605C8B0);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B72BE);
        SETR(13, r13);
        SETSP((sp - 32));
        SETPR(0x0605C8B8);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B72CE);
        SETR(13, r13);
        SETSP((sp - 32));
        SETPR(0x0605C8BE);
        r0 = GCALL0(0x06023450);
    }
    SETR(13, r13);
    SETR(14, 0x06039FBC);
    SETSP((sp - 32));
    r0 = GJUMP0(0x0605C8C8);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C900(int r4, int r5, int r6, int r7)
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
    r0 = GJUMP4(0x0605C968, r4, r5, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06054E4A(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(0x06054ED4);
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x06054E4A);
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
    SETPR(0x06054E5A);
    r0 = GCALL2(0x06029CA4, -1, 16);
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(14, LD32((sp + 4)));
    SETSP((sp + 8));
    SETSP((sp + 8));
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605C968(int r4, int r5, int r6, int r7)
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
            SETPR(0x0605C968);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETSP(sp);
    r0 = GCALL0(0x0605CBCC);
    SETSP(sp);
    GCALL0(0x06068DE0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0605C980);
    r0 = GCALL0(0x0603AF34);
    SETSP(sp);
    r0 = GCALL0(0x0602F368);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0605C98C);
    r0 = GCALL1(0x0603CAC0, 2);
    SETSP(sp);
    r0 = GCALL1(0x0609D730, 16);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0605C998);
    r0 = GCALL0(0x0603C724);
    SETSP(sp);
    SETPR(0x0605C99E);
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
int f06050036(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r14, c4;

    r4 = 0x060F48B0;
    r0 = LD8(0x060F48B6);
    ST16(0x060C068A, (r0 & 255));
    r0 = LD8(0x060F48B7);
    ST8(0x060C063F, r0);
    r1 = LD8(0x060F48B0);
    ST8(0x060C063D, r1);
    r0 = LD8(0x060F48B1);
    ST8(0x060C0680, r0);
    r0 = LD8(0x060F48B2);
    ST8(0x060C0681, r0);
    r0 = LD8(0x060F48B3);
    ST8(0x060C0682, r0);
    r0 = LD8(0x060F48B4);
    ST8(0x060C0683, r0);
    r1 = LD16(0x060F48E6);
    r8 = 0x060E1C4E;
    r11 = 8;
    r9 = 0x060E1C46;
    r12 = 20;
    r10 = 0x060E1C56;
    r7 = 0;
    ST16(0x060C1256, r1);
    r5 = 0;
    r3 = LD16(0x060F48E8);
    ST16(0x060C1258, r3);
    r2 = LD32(0x060F4B4C);
    ST32(0x060C1048, r2);
    do {
        r1 = LD8(((r4 + 38) + r5));
        r6 = r7;
        ST8((r9 + r5), r1);
        r1 = LD8(((r4 + 46) + r5));
        ST8((r8 + r5), r1);
        r14 = (((r5 << 2) + r5) << 2) & 255;
        do {
            r1 = r6;
            r2 = (r14 + r10) + r6;
            r6 = r6 + 2;
            r3 = LD16(((0x1FC + r4) + r14) + r1);
            ST16(r2, r3);
        } while (AGAIN(!((unsigned)r6 >= (unsigned)r12)));
        r5 = r5 + 1;
    } while (AGAIN(!((unsigned)r5 >= (unsigned)r11)));
    r11 = 10;
    r14 = 0x060C0672;
    r5 = r7;
    do {
        r2 = r5 + r14;
        r1 = LD16(((r4 + 58) + r5));
        r5 = r5 + 2;
        ST16(r2, r1);
    } while (AGAIN(!((unsigned)r5 >= (unsigned)r11)));
    r5 = r7;
    r8 = 0x060E1C32;
    r9 = 0x060E1B6A;
    r10 = 0x060E1AA2;
    do {
        r3 = LD8(((r4 + 8) + r5));
        r6 = r5 << 1;
        ST8(0x060C0640 + r5, r3);
        r3 = LD8(((r4 + 18) + r5));
        ST8(0x060C064A + r5, r3);
        r3 = LD8(((r4 + 28) + r5));
        ST8(0x060C0654 + r5, r3);
        r1 = LD16(((r4 + 68) + r6));
        ST16((r6 + r8), r1);
        r2 = LD16(((r4 + 88) + r6));
        ST16(0x060C065E + r6, r2);
        r6 = r7;
        r14 = (((r5 << 2) + r5) << 2) & 255;
        do {
            r1 = r6;
            r2 = (r14 + r10) + r6;
            r3 = LD16(((r4 + 108) + r14) + r1);
            r6 = r6 + 2;
            ST16(r2, r3);
            c4 = (unsigned)r6 >= (unsigned)r12;
            r3 = LD16(((0x134 + r4) + r14) + r1);
            ST16(((r14 + r9) + r1), r3);
        } while (AGAIN(!(c4)));
        r5 = r5 + 1;
    } while (AGAIN(!((unsigned)r5 >= (unsigned)r11)));
    POLL();
    r0 = GJUMP0(0x06032EF2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050CA2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    SETSP((sp - 4));
    ST16(sp - 4, r4);
    r5 = LD16(sp - 4);
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP3(0x06050D08, 91, r5, -2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06050D08(int r4, int r5, int r6)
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
    r14 = 0x06006D36;
    SETSP((sp - 40));
    ST16(sp - 32, r4);
    ST16(sp - 36, r5);
    ST16(sp - 28, r6);
    SETR(14, 0x06006D36);
    SETPR(0x06050D26);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x06008A96, 0);
    r12 = 0x060DFE14;
    r0 = LD16(0x060DFE14);
    ST16(sp - 24, r0);
    r0 = LD16(sp - 36);
    ST16(0x060DFE14, r0);
    r0 = GCALL2(0x06008ECA, 35, (0x3F0 & r0));
    r0 = GCALL1(0x060691DA, 1);
    ST16(sp - 40, r0);
    r0 = LD16(sp - 32);
    r0 = r0 & 0xFFFF;
    ST32(sp - 36, r0);
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETPR(0x06050D54);
    r0 = GCALL1(0x06068BDC, r0);
    ST32((sp - 44), (sp - 40));
    ST32((sp - 48), 0x1F3);
    r0 = LD16(sp - 28);
    r6 = r0;
    r0 = LD16(sp - 32);
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETSP((sp - 48));
    SETPR(0x06050D6E);
    r0 = GCALL4(0x0605895E, r0, 0, (r6 + 8), 100);
    SETSP((sp - 40));
    SETR(12, 0x060DFE14);
    SETR(14, 0x06006D36);
    SETPR(0x06050D74);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x060DFE14);
    r0 = GCALL1(0x06006D36, 2);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x0600996A, 6);
    r13 = 0xE00;
    r11 = 0x260060B0;
    while (1) {
        r3 = LD16(r11);
        if (!(((r3 & 0xFFFF) & r13) == 0)) {
            break;
        } else {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06050D8C);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
        }
        POLL();
    }
    r4 = LD16(sp - 40);
    SETSP((sp - 40));
    r0 = GCALL1(0x060692DC, r4);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x06050D9C);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 0);
    r4 = LD32(sp - 36);
    SETSP((sp - 40));
    r0 = GCALL1(0x06068CC4, r4);
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x06050DAE);
    SETIN(0, r0);
    r0 = GCALL1(r14, 2);
    r0 = LD16(sp - 24);
    ST16(r12, r0);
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
int f06053D40(int r4, int r5)
{
    int r0, r10, r11, r12, r13, r14;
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
    SETSP((sp - 28));
    r12 = 0x06029E0C;
    ST32(sp - 28, r4);
    r13 = 0x200;
    if (!((r5 & r5) == 0)) {
        SETSP((sp - 28));
        r0 = DIVU(0x100, r5);
        r11 = r0;
        r10 = 0x06006D36;
        r14 = 0x100;
        do {
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06053D6E);
            SETIN(0, r0);
            r0 = GCALL2(r12, -1, r14);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x06053D72);
            SETIN(0, r0);
            r0 = GCALL1(r10, 2);
            r14 = r14 + r11;
        } while (AGAIN(!((unsigned)r14 >= (unsigned)r13)));
    }
    r4 = LD32(sp - 28);
    SETSP((sp - 28));
    SETPR(0x06053D7E);
    r0 = GCALL2(r12, r4, r13);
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
int f06054CD2(int r4, int r5, int r6, int r7)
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
    ST8(0x060C17DC, 0);
    ST8(0x060C17DA, 0);
    r0 = GCALL0(0x06052338);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054CE8);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054CEE);
    r0 = GCALL0(0x06030E20);
    r0 = GCALL0(0x0604D7BE);
    GCALL0(0x0604D568);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054CFE);
    r0 = GCALL0(0x06054D5C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06054D02);
    r0 = GCALL0(0x06054D08);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06058DC6(void)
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
    SETSP((sp - 164));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058DD2);
    r0 = GCALL0(0x0600ADAE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058DD8);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058DDE);
    r0 = GCALL0(0x06030E20);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058DE4);
    r0 = GCALL1(0x06029582, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058DEA);
    r0 = GCALL1(0x06006D36, 5);
    r0 = GCALL0(0x06058EA0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058DF2);
    r0 = GCALL0(0x06059064);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058DFA);
    r0 = GCALL2(0x06009B62, 12, 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058E02);
    r0 = GCALL1(0x06029582, 249);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058E08);
    r0 = GCALL1(0x06037A06, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058E12);
    r0 = GCALL2(0x060590D0, (sp - 104), (sp - 164));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058E1A);
    r0 = GCALL2(0x06029BD0, -1, 30);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058E24);
    r0 = GCALL2(0x060593A4, (sp - 104), (sp - 164));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058E28);
    r0 = GCALL1(0x060595A0, 0);
    GCALL0(0x060379EE);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06058E34);
    r0 = GCALL0(0x06038650);
    r0 = GCALL0(0x060389E2);
    r0 = GCALL0(0x060329A0);
    SETPR(0x06058E46);
    r0 = GCALL0(0x0600ADAE);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060597D2(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);

    r5 = 1;
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x060B6DE8;
    r0 = LD16(0x060C0676);
    r4 = 0;
    if (!((r0 & 0xFFFF) == 3)) {
        ST32(r14, r5);
        ST32(r14 + 4, r4);
    } else {
        ST32(r14, r4);
        ST32(r14 + 4, r5);
    }
    r0 = LD32(0x060C0AA4);
    r4 = r14;
    if (!((r0 & r0) == 0)) {
        r5 = 0x060B6E31;
    } else {
        r5 = 0x060B6E10;
    }
    SETSP((sp - 8));
    r0 = GCALL3(0x06094A58, (r4 + 8), r5, r6);
    r4 = 0x060B6DE8;
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    POLL();
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    ST32(sp - 8, r4);
    SETPR(0x06058D68);
    r0 = GCALL0(0x06039016);
    r4 = LD32(sp - 8);
    r2 = LD32(0x06002F48);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    SETIN(0, r0);
    UNFRAME(sp);
    r0 = GJUMP2(r2, r4, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605CE84(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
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
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 40));
    ST16(sp - 36, r4);
    ST16(sp - 40, r5);
    r0 = GCALL1(0x06008A96, 1);
    r0 = LD16(sp - 36);
    r0 = GCALL2(0x06022F1C, r0, 0x0603DDA6);
    r13 = 0x060D7E60;
    r12 = 0x060D7E64;
    r2 = LD32(0x060D7E60);
    r9 = 0x06068BDC;
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD16(sp - 40);
    r14 = r14 + (((r3 << 2) << 1) << 1);
    r3 = LD32(0x060D7E60);
    r10 = LD16(r14);
    ST16(r3 + 12, r10);
    r0 = LD16(r14 + 2);
    r11 = r0;
    if (((short)r11) > 0) {
        do {
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0605CEE4);
            SETIN(0, r0);
            r0 = GCALL1(r9, ((short)r10));
            r11 = r11 - 1;
            r10 = r10 + 1;
        } while (AGAIN(((short)r11) > 0));
    }
    r5 = LD32(r13);
    r4 = LD32(r13);
    r0 = LD16(r5 + 12);
    r5 = r0 & 0xFFFF;
    r0 = LD16(r4 + 8);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0605CEFE);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r0 = LD16(r14 + 8);
    r4 = LD32(r13);
    r6 = r0;
    r0 = LD16(r14 + 6);
    r5 = r0;
    r0 = LD16(r4 + 8);
    SETSP((sp - 40));
    r0 = GCALL3(0x0600D0E4, r0, r5, r6);
    r2 = LD32(r12);
    r0 = LD16(r14 + 10);
    ST16((36 + r2), r0);
    r3 = LD32(r12);
    r0 = LD16(r14 + 12);
    ST16((38 + r3), r0);
    r8 = LD32(r13);
    r4 = LD32(r13);
    r0 = LD16(r4 + 8);
    SETSP((sp - 40));
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    ST16((r8 + 14), r0);
    r3 = LD32(r12);
    r0 = LD16(r14 + 14);
    ST16((46 + r3), r0);
    r3 = LD32(r12);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    r0 = LD16(r14 + 4);
    r4 = LD32(r12);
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
    r0 = GJUMP2(0x0606950C, r4, r0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605D3D4(int r4)
{
    int r0, r1, r2, r3, r10, r11, r12, r13, r14;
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
    SETSP((sp - 28));
    ST16(sp - 28, r4);
    r0 = GCALL2(0x06022F1C, 9, 0x0603DDA6);
    r14 = 0x060D7E60;
    r12 = 0;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r0 = GCALL1(0x06008A96, 1);
    r10 = 0x06068BDC;
    r11 = 36;
    r13 = 32;
    do {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0605D406);
        SETIN(0, r0);
        r0 = GCALL1(r10, ((short)r13));
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) > r11)));
    r13 = 0x060D7E64;
    r2 = LD32(r14);
    ST16(r2 + 6, r12);
    r3 = LD32(r14);
    ST16(r3 + 10, 96);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x200);
    r3 = LD32(0x060D7E64);
    ST16(r3 + 4, 10);
    r4 = LD32(r14);
    r0 = LD16(r4 + 8);
    SETSP((sp - 28));
    r0 = GCALL3(0x0600D0E4, r0, 21, 16);
    r1 = LD16(sp - 28);
    if ((r1 & r1) == 0) {
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0605D46C);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 32);
        r2 = LD32(r13);
        ST16(38 + r2, r12);
        r0 = r12;
        r3 = LD32(r14);
        ST16(r3 + 14, r0);
    } else {
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0605D452);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 36);
        r2 = LD32(r13);
        r3 = LD32(r14);
        r0 = LD16(r3 + 10);
        ST16((38 + r2), r0);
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
int f0605D694(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r9, r10, r11, r12, r13, r14;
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
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, 11, 0x0603DDA6);
    r10 = 0;
    r13 = 0x060D7E60;
    r11 = 0x060D7E64;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    r1 = LD16(42 + r3);
    ST16(42 + r3, (r1 | 0x400));
    r0 = GCALL1(0x06008A96, 1);
    r9 = 0x06068BDC;
    r12 = 49;
    r14 = 48;
    do {
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0605D6D2);
        SETIN(0, r0);
        r0 = GCALL1(r9, ((short)r14));
        r14 = r14 + 1;
    } while (AGAIN(!(((short)r14) > r12)));
    r0 = r10;
    r2 = LD32(r13);
    ST16(r2 + 6, r0);
    r3 = LD32(r13);
    ST16(r3 + 10, r0);
    r4 = LD32(r11);
    SETSP((sp - 28));
    r0 = GCALL2(0x0606AAC8, r4, 7);
    r2 = LD32(r11);
    ST16(44 + r2, 1);
    r2 = LD32(r11);
    ST16(46 + r2, 0x200);
    r4 = LD32(r13);
    r0 = LD16(r4 + 8);
    SETSP((sp - 28));
    r0 = GCALL3(0x0600D0E4, r0, 38, 44);
    r4 = LD32(r13);
    r0 = LD16(r4 + 8);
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
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 48);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605F23E(int r4, int r5, int r6)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 20));
    ST32(sp - 16, r4);
    ST32(sp - 12, r5);
    ST32(sp - 20, r6);
    r0 = GCALL1(0x06008A96, 1);
    SETPR(0x0605F258);
    r0 = GCALL2(0x06068BA4, 100, 203);
    r0 = GCALL2(0x06008ECA, 4, 0x3D0);
    r0 = GCALL2(0x06022F1C, 0, 0x0605F314);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 6, 0);
    r0 = GCALL0(0x0600BD74);
    r6 = LD32(sp - 12);
    r3 = LD16(0x060D7EB6);
    r5 = LD32(sp - 16);
    r1 = LD16(0x060D7EB4);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL3(0x0600D0E4, r0, (r5 + r1), (r6 + r3));
    r5 = LD32(sp - 20);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(14, 0x060D7E60);
    SETPR(0x0605F29E);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), (r5 + 99));
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL1(0x0606948A, r0);
    r2 = LD32(0x060D7E64);
    r0 = LD16(r2 + 4);
    ST16(r2 + 4, (r0 - 3));
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 0x3D0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 10, 255);
    r3 = LD32(0x060D7E60);
    r0 = LD16(sp - 18);
    ST16(r3 + 12, r0);
    ST16(0x060D7B46, 1);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0605F538(void)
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
    r0 = GCALL2(0x06008ECA, 20, 0x380);
    r13 = 86;
    r12 = 0x06068BDC;
    r14 = 78;
    do {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0605F558);
        r0 = GCALL1(r12, r14);
        r14 = r14 + 1;
    } while (AGAIN(!(r14 > r13)));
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
