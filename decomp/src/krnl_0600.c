#include "krnl.h"

void f0600620C(void)
{
    ST16(SH2_CCR, 17);
}

void f06006218(void)
{
    ST32(0x26006154, 0);
    ST32(0x26006160, 0);
    ST32(0x26006164, 0);
    ST32(0x26006168, 0);
}

void f0600622C(void)
{
    ST32(0x060BBF28, 0);
    GJUMP1(0x06006B38, LD32(0x060BBF24));
}

int f060062BC(void)
{
    int mask = LD32(0x2600614C);
    int i = 0;

    do {
        if (mask < 0 && ((mask >> i) & 1) && (LDU16(0x26006096 + i * 2) & 0xF00) == 0xF00) {
            ST32(0x2600614C, 1);
            return 1;
        }
    } while (AGAIN(++i < 12));
    return 0;
}

void f06006368(void)
{
    ST32(0x26006038, LD32(0x26006038) + 1);
}

void f060065FC(gaddr dst, int value, int size)
{
    int i = 0;

    if (size > 0) {
        do {
            i += 2;
            ST16(dst, value);
            dst += 2;
        } while (AGAIN(i < size));
    }
}

int f06006626(gaddr dst, int value, int end)
{
    int n = dst & end;

    if (n <= end) {
        do {
            n += 2;
            ST16(dst, value);
            dst += 2;
        } while (AGAIN(n <= end));
    }
    return dst;
}

void f0600663C(gaddr dst, int value, int limit)
{
    int n = dst & limit;

    if (n > limit)
        return;
    do {
        ST32(dst, value);
        n += 4;
        dst += 4;
    } while (AGAIN(n <= limit));
}

void f06006652(void)
{
    ST16(0x060B2D20, LD16(0x060B2D20) + 1);
}

/* The first six halfwords of VDP1 VRAM, the first command table entry: skip to the next command
 * with a zero link, then the halfword the game keeps at 060BC12E. */
void f0600665C(void)
{
    H16PTR p = (H16PTR)VDP1_TVMR;

    PUT16(p, 0);
    PUT16(p, 0);
    PUT16(p, 2);
    PUT16(p, 0);
    PUT16(p, 0);
    STORE16(p, LD16(0x060BC12E));
}

void f060066A4(void)
{
    gaddr src = 0x060BC130;
    gaddr dst = VDP1_VRAM;
    int i = 0;

    GCALL3(0x060065FC, 0x060BC130, 0, 96);
    ST16(0x060BC130, 9);
    ST16(0x060BC144, 0x13F);
    ST16(0x060BC146, LD16(0x060BC12C));
    ST16(0x060BC150, 10);
    ST16(0x060BC170, -32768);
    POLL();
    do {
        i += 2;
        ST16(dst, LD16(src));
        src += 2;
        dst += 2;
    } while (AGAIN(i < 96));
}

void f060066D8(void)
{
    ST32(0x060B2D24, GCALL3(0x0600663C, LD32(0x060B2D24), 0, 0x0001FFFC));
}

void f060066EC(void)
{
    ST32(0x060B2D28, GCALL3(0x06006626, LD32(0x060B2D28), 0, 0x1FE));
}

int f06006700(int mode)
{
    if (mode == 0) {
        ST8(SMPC_COMREG, 7);
    } else if (mode == 1) {
        ST8(0x25B00400, 2);
        GCALL3(0x0600663C, SCSP_RAM, 0x400, 0x3FC);
        ST32(SCSP_RAM, 0x0007FFFC);
        ST32(0x25A00400, 0x4E7160FC);
        return 0x25A00400;
    } else if (mode == 2) {
        ST8(SMPC_COMREG, 6);
    }
    return mode;
}

void f06006742(void)
{
    int ch = 0;

    do {
        ST32(0xFFFFFF80 + ch * 16, 0);
        ST32(0xFFFFFF84 + ch * 16, 0);
        ST32(0xFFFFFF88 + ch * 16, 1);
        (void)LD32(0xFFFFFF8C + ch * 16);
        ST32(0xFFFFFF8C + ch * 16, 0);
        ST8(SH2_DRCR0 + ch, 0);
    } while (AGAIN(++ch < 2));
    (void)LD32(0xFFFFFFB0);
    ST32(0xFFFFFFB0, 0);
    ST32(0xFFFFFFB8, 0);
}

void f06006780(void)
{
    int i;

    ST32(SCU_PPAF, 0);
    i = 0x100;
    do {
        ST32(SCU_PPD, 0xF0000000);
    } while (AGAIN(--i != 0));
    i = 0;
    do {
        ST32(SCU_PDA, i);
        ST32(SCU_PDD, 0);
    } while (AGAIN(++i < 0x100));
}

void f060067F8(void)
{
    gaddr p = 0x25B00800;
    int i = 0;

    POLL();
    do {
        ST16(p, 0);
        p += 2;
        i += 2;
    } while (AGAIN(i < 0x400));
}

void f0600687A(int n)
{
    int rec = RECS + (short)(n * 88);
    signed char parent = LD8(rec + 82);
    int p, i;

    if (parent == -1) {
        i = 0;
        do {
            if (LD8(RECS + i * 88 + 82) == n)
                ST8(RECS + i * 88 + 82, -1);
        } while (AGAIN(++i < 18));
    } else {
        p = RECS + (short)(parent * 88);
        ST8(p + 83, LD8(p + 83) - 1);
        ST8(rec + 82, -1);
        i = 0;
        do {
            if (LD8(RECS + i * 88 + 82) == n && LD8(RECS + i * 88 + 80)) {
                ST8(RECS + i * 88 + 82, parent);
                ST8(p + 83, LD8(p + 83) + 1);
            }
        } while (AGAIN(++i < 18));
        if (!LD8(p + 83) && (unsigned char)LD8(p + 81) == 4)
            GCALL1(0x06006B38, parent);
    }
    ST8(rec + 83, 0);
}

int f060069B2(int a, int b, int c, int d)
{
    return GCALL5(0x06006AA0, a, b, c, d, 0);
}

int f060069C2(int a, int b, int c, int d)
{
    return GCALL5(0x06006AA0, a, b, c, d, 1);
}

int f060069D2(int entry, int stack, int words, int arg)
{
    FRAME(sp, 0);
    int index = LD32(sp);
    gaddr rec = RECS + (short)(index * 88);
    int cpu = (VBR() >> 10) & 1;
    gaddr top = stack + (words - 1) * 4;
    int parent;

    if (LD8(rec + 80))
        return -1;
    ST8(rec + 82, LD32(0x26006018 + cpu * 4));
    ST8(rec + 83, 0);
    ST8(rec + 84, arg);
    ST32(rec + 4, 1);
    ST32(rec, 1);
    ST8(rec + 80, 1);
    ST8(rec + 81, 0);
    ST32(rec + 20, stack);
    ST32(rec + 24, words);
    ST32(rec + 28, words << 2);
    ST32(rec + 12, 0x06006954);
    ST32(rec + 16, 0);
    ST32(rec + 68, entry);
    ST32(rec + 64, top);
    ST32(rec + 32, 1);
    ST32(top, 0x06006954);
    ST32(0x26006030, LD32(0x26006030) + 1);
    parent = LD32(0x26006018 + cpu * 4);
    if (parent != -1)
        ST8(RECS + 83 + (short)(parent * 88), LD8(RECS + 83 + (short)(parent * 88)) + 1);
    return index;
}

int f06006AA0(int a, gaddr buf, int size, int d)
{
    FRAME(sp, 0);
    gaddr rec = RECS;
    int n;

    do {
        if (LD8(rec + 80) != 0 && LD32(rec + 20) == buf)
            GCALL0(0x06006808);
        rec += 88;
    } while (AGAIN(rec < RECS + 18 * 88));
    if (LD32(sp) != 0) {
        n = 17;
        do {
            if (GCALL5(0x060069D2, a, buf, (unsigned)size >> 2, d, n) == n)
                return n;
            n--;
        } while (AGAIN(n >= 0));
    } else {
        n = 0;
        do {
            if (GCALL5(0x060069D2, a, buf, (unsigned)size >> 2, d, n) == n)
                return n;
            n++;
        } while (AGAIN(n < 18));
    }
    GCALL0(0x06006808);
    return -1;
}

/* Records of 88 bytes: sets the first word when the byte at 80 is nonzero. */
void f06006B38(short n)
{
    short off = n * 88;
    REF(Rec88) r = BYTEOFF(Rec88, RECS, off);

    if (GET(Rec88, r, flag))
        SET(Rec88, r, active, 1);
}

int f06006B56(int id)
{
    int result;
    int i = 0;

    do {
        gaddr rec = RECS + i * 88;

        result = 81;
        if (LDU8(rec + 81) == id) {
            ST8(rec + 81, 0);
            result = GCALL5(0x06006B38, i, 0, 0, 0, id);
        }
    } while (AGAIN(++i < 18));
    return result;
}

/* Counts down the timers of the records of 88 bytes by the ticks since the last call, to a floor of 1. */
void f06006B9C(void)
{
    unsigned int now = LD32(0x26006038);
    unsigned int last = LD32(0x060BD050);
    unsigned int active;
    REF(Rec88) r;
    int i;

    if (now == last)
        return;
    for (i = 0; i < 18; i++) {
        r = ELEM(Rec88, RECS, i);
        if (GET(Rec88, r, flag)) {
            active = GET(Rec88, r, active);
            if (active > 1) {
                if (active > now - last)
                    SET(Rec88, r, active, active - (now - last));
                else
                    SET(Rec88, r, active, 1);
            }
        }
        POLL();
    }
    ST32(0x060BD050, now);
}

int f06006DC8(int n)
{
    int rec;

    if (n >= 18)
        return -1;
    rec = RECS + (short)(n * 88);
    if (LD8(rec + 80) != 1)
        return -1;
    ST8(rec + 80, 2);
    ST8(rec + 81, 0);
    return 0;
}

int f06006E34(int n)
{
    int count = 0;
    int i = 0;

    do {
        if (LD8(RECS + (short)(i * 88) + 82) == n) {
            GCALL1(0x06006E34, i);
            if (GCALL1(0x06006DC8, i) == 0)
                count++;
        }
    } while (AGAIN(++i < 18));
    return count;
}

void f06006EE6(int a, int b)
{
    gaddr rec = LD32(0x26006020 + (((VBR() >> 10) & 1) << 2));

    ST32(rec + 12, a);
    ST32(rec + 16, b);
}

int f06006EFC(gaddr dst)
{
    return COPYW(0x06094450, dst, LD32(0x26006020 + ((VBR() >> 10) & 1) * 4) + 12, 8);
}

int f06006F40(short n)
{
    return RECS + (short)(n * 88);
}

void f06006FBA(int a)
{
    POLL();
    GJUMP1(0x06006B56, a + 1);
}

void f06006FC6(void)
{
    int i = 0;

    do {
        ST32(0x060BD464 + i * 4, 0);
        ST16(0x26006096 + i * 2, 0);
        ST16(0x260060B0 + i * 2, 0);
        ST16(0x260060CA + i * 2, 0);
        ST16(0x260060E4 + i * 2, 0);
        ST32(0x26006100 + i * 4, 0);
    } while (AGAIN(++i < 13));
}

void f06007326(void)
{
    int i = 0;

    do {
        ST32(0x26006100 + i * 4, 0);
    } while (AGAIN(++i < 13));
}

void f0600733C(void)
{
    ST16(0x060BD05C, 0);
    ST16(0x060BD05A, 0);
    ST16(0x060BD058, 0);
    ST16(0x060BD062, 0);
    ST16(0x060BD060, 0);
    ST16(0x060BD05E, 0);
}

void f060073B8(void)
{
    ST32(0x060BD054, GCALL4(0x060069B2, 0x06007014, 0x060BD064, 0x400, 1));
    ST32(0x26006150, 1);
    ST32(0x26006148, 0xFFFF);
    GJUMP0(0x0600733C);
}

int f060073F8(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    r3 = LD32(0x26006164);
    ST32(sp - 8, r3);
    if (!((r3 & r3) == 0)) {
        r3 = LD32(sp - 8);
        SETSP((sp - 8));
        SETPR(0x0600740C);
        r0 = GCALL0(r3);
    }
    SETSP((sp - 8));
    r0 = GCALL4(0x0609DA9C, 0, 0, 0, r7);
    r1 = LD32(0x26006168);
    ST32(sp - 8, r1);
    if (!((r1 & r1) == 0)) {
        r3 = LD32(sp - 8);
        SETSP((sp - 8));
        SETPR(0x06007422);
        r0 = GCALL0(r3);
    }
    r3 = LD32(0x26006034);
    ST32(0x26006034, (r3 + 1));
    r2 = LD32(0x26006028);
    ST32(0x26006028, (r2 + 1));
    r3 = LD32(0x2600602C);
    ST32(0x2600602C, (r3 + 1));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06007454(void)
{
    int r0, r2, r3, r4, r5, r6, r7;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), PR());
    SETSP((sp - 16));
    r0 = GCALL0(0x0609DB80);
    r0 = LD32(0x26006160);
    ST32(sp - 8, r0);
    if (!((r0 & r0) == 0)) {
        r2 = LD32(sp - 8);
        SETSP((sp - 16));
        SETPR(0x0600746E);
        r0 = GCALL0(r2);
    }
    r3 = LD32(0x06002F5C);
    SETSP((sp - 16));
    SETPR(0x06007476);
    r0 = GCALL0(r3);
    SETSP((sp - 16));
    r0 = GCALL2(0x06098EA4, (sp - 16), (sp - 12));
    r0 = LD32(sp - 16);
    if (!((r0 & r0) == 0)) {
        r3 = LD32(sp - 12);
        r6 = 0;
        r4 = 0x26006062;
        r5 = 0x2600604A;
        r7 = 0x2600606E;
        r0 = LD8((r3 + 2) + 1);
        r2 = r0;
        r0 = LD8(r3 + 1);
        ST8(0x2600606E, (r0 + r2));
        ST32(sp - 8, 0x26006062);
        do {
            r0 = LD32(sp - 16);
            r0 = LD8(r0 + r6);
            ST8(r4, (r0 & 240));
            r3 = LD32(sp - 16);
            r4 = r4 + 1;
            r0 = LD16((r6 + r3) + 2);
            r0 = ~r0;
            ST16(r5, r0);
            r5 = r5 + 2;
            r6 = r6 + 4;
        } while (AGAIN(!((unsigned)r4 >= (unsigned)r7)));
    }
    r2 = LD32(0x26006038);
    ST32(0x26006038, (r2 + 1));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060074E8(void)
{
    ST32(0x2600603C, 1);
    return 0x2600603C;
}

/* 'l' and 'h' are skipped, '-' sets the byte at 25, a leading '0' the byte at 26, and digits build up the number at 20. */
int f060075D4(gaddr p, signed char c)
{
    if (c == 'l' || c == 'h')
        return 0;
    if (c == '-') {
        ST8(p + 25, 1);
        return 0;
    }
    if (c < '0' || c > '9')
        return -1;
    if (c == '0' && !LD32(p + 20))
        ST8(p + 26, 1);
    else
        ST32(p + 20, LD32(p + 20) * 10 + (c - '0'));
    return 0;
}

void f0600763A(int r4, int r5)
{
    int r0, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = r4;
    ST32((sp - 12), R(12));
    r13 = r5;
    ST32((sp - 16), R(11));
    ST32((sp - 20), PR());
    while (1) {
        r3 = LD8(r13);
        if (!((r3 & r3) == 0)) {
            POLL();
            r2 = LD32(r14 + 4);
            r5 = LD8(r13);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0600766A);
            r0 = GCALL2(r2, r14, r5);
            r13 = r13 + 1;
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

int f0600794E(gaddr p, unsigned char c)
{
    if (LD8(p + 24))
        ST8(p + 24, 0);
    else if (LD8(0x060B2D40 + c) & 0x80)
        ST8(p + 24, c);
    return 0;
}

int f0600798A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), PR());
    ST32(sp - 44, 0);
    ST32(sp - 40, 0x0600794E);
    SETSP((sp - 44));
    SETPR(0x0600799C);
    r0 = GCALL4(0x060077FC, (sp - 44), r5, r6, r7);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060079A4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r5 = LD32(sp);
    SETSP((sp - 4));
    SETPR(0x060079B0);
    r0 = GCALL4(0x0600798A, 0, r5, (sp + 4), r7);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060079B6(gaddr cursor, char c)
{
    ST8(LD32(cursor), c);
    ST8(LD32(cursor) + 1, 0);
    ST32(cursor, LD32(cursor) + 1);
    return 0;
}

int f060079E4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r5 = LD32(sp);
    SETSP((sp - 4));
    SETPR(0x060079F0);
    r0 = GCALL4(0x060079CC, r4, r5, (sp + 4), r7);
    SETPR(LD32((sp - 4)));
    return r0;
}

void f06007A14(void)
{
    ST8(0x060BD4AF, 0);
    ST8(0x060BD4AE, 0);
}

int f06007A20(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 56);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    r8 = r5;
    r12 = 0x060311BA;
    ST32((sp - 32), PR());
    ST32(sp - 36, r4);
    ST32(sp - 40, r6);
    SETSP((sp - 40));
    r0 = GCALL3(0x060311BA, 32, 15, 1);
    r11 = 0x06031594;
    r3 = LD32(sp - 36);
    ST32((sp - 44), r3);
    ST32((sp - 48), 0x060B14D0);
    SETR(8, r8);
    SETR(11, 0x06031594);
    SETR(12, 0x060311BA);
    SETSP((sp - 48));
    SETPR(0x06007A4E);
    r0 = GCALL4(0x06031594, 0, 0, 0, r7);
    r9 = 0x060B14DC;
    r8 = r8 << 1;
    r10 = LD32(sp - 40);
    r13 = 0;
    r14 = 0;
    ST16(sp - 40, (r8 + 1));
    do {
        SETSP((sp - 40));
        r0 = GCALL3(r12, 32, r14, r8);
        ST32(sp - 36, r10);
        r0 = LD16(r10);
        ST32((sp - 44), ((r0 & 0xFFFF) & 255));
        ST32((sp - 48), r9);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x06007A78);
        r0 = GCALL0(r11);
        r0 = LD16(sp - 40);
        SETSP((sp - 48));
        r0 = GCALL3(r12, 32, r13, r0);
        r3 = LD32(sp - 36);
        r2 = LD16(r3);
        ST32((sp - 52), ((int)((unsigned)(r2 & 0xFFFF) >> 8)));
        ST32((sp - 56), r9);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x06007A90);
        r0 = GCALL0(r11);
        r13 = r13 + 2;
        r14 = r14 + 2;
        r10 = r10 + 2;
    } while (AGAIN(!((unsigned)r14 >= (unsigned)40)));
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

int f06007AB2(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 156);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST16(0x060C034C, 8);
    ST16(0x060FAA34, 8);
    ST16(0x060C034E, 0xFFF0);
    ST16(0x060FAA36, 0xFFF0);
    SETSP((sp - 44));
    r0 = GCALL2(0x0609BBC0, 32, 6);
    ST16(0x060BB8FC, 1);
    SETSP((sp - 44));
    r0 = GCALL1(0x0603176E, 50);
    r14 = 0;
    r8 = 0x060EE8B0;
    r10 = 13;
    r11 = 0x060BD4AF;
    r9 = 0x1000;
    do {
        r5 = LD16(0x060D82BC);
        r4 = LD16(0x060D82BA);
        SETSP((sp - 44));
        r0 = GCALL2(0x0600CAE4, r4, r5);
        r5 = r0;
        r0 = LD8(r11);
        r4 = (r5 + (((r14 << 2) << 2) << 2)) << 1;
        r12 = 0x060EC8B0 + r4;
        r6 = r4 + r8;
        r0 = r0 & 255;
        r13 = 0x060F08B0 + r4;
        if (r0 == 0) {
            r6 = r12;
            r5 = r14;
            r4 = 1;
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(14, r14);
            SETSP((sp - 44));
            SETPR(0x06007BA4);
            r0 = GCALL3(0x06007A20, r4, r5, r6);
        } else {
            if (r0 == 1) {
                r5 = r14;
                r4 = 2;
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x06007BA4);
                r0 = GCALL3(0x06007A20, r4, r5, r6);
            } else {
                if (r0 == 2) {
                    r6 = r13;
                    r5 = r14;
                    r4 = 3;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(14, r14);
                    SETSP((sp - 44));
                    SETPR(0x06007BA4);
                    r0 = GCALL3(0x06007A20, r4, r5, r6);
                } else {
                    if (r0 == 3) {
                        r6 = r13 + r9;
                        r5 = r14;
                        r4 = 4;
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x06007BA4);
                        r0 = GCALL3(0x06007A20, r4, r5, r6);
                    }
                }
            }
        }
        r14 = r14 + 1;
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r10)));
    r0 = LD8(r11);
    if ((r0 & 255) == 4) {
        SETR(11, r11);
        SETSP((sp - 44));
        SETPR(0x06007BB8);
        r0 = GCALL0(0x06027A48);
    }
    r12 = 0x060311BA;
    r13 = 0x06031594;
    r0 = LD8(r11);
    r0 = r0 & 255;
    if (r0 == 5) {
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 44));
        SETPR(0x06007BCC);
        r0 = GCALL3(r12, 32, 10, 10);
        r3 = LD8(0x060D82D5);
        ST32((sp - 48), (r3 & 255));
        r3 = LD8(0x060D82D4);
        ST32((sp - 52), (r3 & 255));
        ST32((sp - 56), 0x060B14E0);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 56));
        SETPR(0x06007BE2);
        r0 = GCALL0(r13);
        r14 = 0;
        r10 = 0x060D8304;
        ST32(sp - 44, 0x060D82DC);
        r9 = 0x060D8309;
        r8 = 0;
        do {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 44));
            SETPR(0x06007BFE);
            r0 = GCALL3(r12, 32, 10, (r14 + 11));
            r3 = LD32(sp - 44);
            r3 = r3 + r8;
            ST32(sp - 40, r3);
            r2 = LD32(r3 + 20);
            ST32((sp - 48), r2);
            r1 = LD8(r9);
            ST32((sp - 52), (r1 & 255));
            r2 = LD32(r3);
            ST32((sp - 56), r2);
            r1 = LD8(r10);
            ST32((sp - 60), (r1 & 255));
            ST32((sp - 64), 0x060B14F0);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 64));
            SETPR(0x06007C1E);
            r0 = GCALL0(r13);
            r14 = r14 + 1;
            r10 = r10 + 1;
            r9 = r9 + 1;
            r8 = r8 + 4;
        } while (AGAIN(!((unsigned)r14 >= (unsigned)5)));
    }
    r4 = LD8(r11);
    r4 = r4 & 255;
    if (r4 >= 6) {
        if (!(r4 >= 16)) {
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 44));
            SETPR(0x06007C4E);
            r0 = GCALL3(r12, 32, 10, 1);
            r10 = LD8(r11);
            r0 = LD16(0x060D7E68);
            r10 = (r10 & 255) - 6;
            if (((r0 & 0xFFFF) & 32) == 0) {
                r1 = LD32(0x26006034);
                ST32((sp - 48), r1);
                ST32((sp - 52), r10);
                ST32((sp - 56), 0x060B1518);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 56));
                SETPR(0x06007CA6);
                r0 = GCALL0(r13);
            } else {
                ST32((sp - 48), r10);
                ST32((sp - 52), 0x060B1504);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 52));
                SETPR(0x06007C66);
                r0 = GCALL0(r13);
            }
            r14 = 0x060D7768;
            ST32(0x060D7768, ((r10 * 124) + 0x060D5F30));
            r11 = (((r10 << 2) << 2) << 1) + 0x060C0360;
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 44));
            SETPR(0x06007CCA);
            r0 = GCALL3(r12, 32, 2, 2);
            r0 = LD16(r11 + 12);
            ST32((sp - 48), (r0 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(36 + r3);
            ST32((sp - 52), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD8(r3 + 4);
            ST32((sp - 56), (r0 & 255));
            ST32((sp - 60), 0x060B1530);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007CE8);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007CF0);
            r0 = GCALL3(r12, 32, 2, 3);
            r0 = LD16(r11 + 14);
            ST32((sp - 64), (r0 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(38 + r3);
            ST32((sp - 68), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 10);
            ST32((sp - 72), (r0 & 0xFFFF));
            ST32((sp - 76), 0x060B1554);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007D0E);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007D16);
            r0 = GCALL3(r12, 32, 2, 4);
            r0 = LD16(r11 + 16);
            ST32((sp - 80), (r0 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(40 + r3);
            ST32((sp - 84), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 12);
            ST32((sp - 88), (r0 & 0xFFFF));
            ST32((sp - 92), 0x060B1578);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 92));
            SETPR(0x06007D34);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 92));
            SETPR(0x06007D3C);
            r0 = GCALL3(r12, 32, 2, 5);
            r0 = LD16(r11 + 16);
            ST32((sp - 96), (r0 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(42 + r3);
            ST32((sp - 100), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 14);
            ST32((sp - 104), (r0 & 0xFFFF));
            ST32((sp - 108), 0x060B159C);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 108));
            SETPR(0x06007D5A);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 108));
            SETPR(0x06007D62);
            r0 = GCALL3(r12, 32, 2, 6);
            r0 = LD16(r11 + 18);
            ST32((sp - 112), (r0 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(44 + r3);
            ST32((sp - 116), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 16);
            ST32((sp - 120), (r0 & 0xFFFF));
            ST32((sp - 124), 0x060B15C0);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 124));
            SETPR(0x06007D80);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 124));
            SETPR(0x06007D88);
            r0 = GCALL3(r12, 32, 2, 7);
            r0 = LD16(r11 + 20);
            ST32((sp - 128), (r0 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(46 + r3);
            ST32((sp - 132), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD8(r3 + 6);
            ST32((sp - 136), (r0 & 255));
            ST32((sp - 140), 0x060B15E4);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 140));
            SETPR(0x06007DA6);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 140));
            SETPR(0x06007DAE);
            r0 = GCALL3(r12, 32, 2, 8);
            r2 = LD8(22 + r11);
            ST32((sp - 144), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(48 + r3);
            ST32((sp - 148), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 22);
            ST32((sp - 152), (r0 & 0xFFFF));
            ST32((sp - 156), 0x060B1608);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 156));
            SETPR(0x06007DCE);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 44));
            SETPR(0x06007DD8);
            r0 = GCALL3(r12, 32, 2, 9);
            r0 = LD16(r11 + 18);
            ST32((sp - 48), (r0 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(50 + r3);
            ST32((sp - 52), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD8(r3 + 7);
            ST32((sp - 56), (r0 & 255));
            ST32((sp - 60), 0x060B162C);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007DF6);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007DFE);
            r0 = GCALL3(r12, 32, 2, 10);
            r2 = LD8(23 + r11);
            ST32((sp - 64), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(52 + r3);
            ST32((sp - 68), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 18);
            ST32((sp - 72), (r0 & 0xFFFF));
            ST32((sp - 76), 0x060B1650);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007E1E);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007E26);
            r0 = GCALL3(r12, 32, 2, 11);
            r2 = LD8(24 + r11);
            ST32((sp - 80), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(54 + r3);
            ST32((sp - 84), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 20);
            ST32((sp - 88), (r0 & 0xFFFF));
            ST32((sp - 92), 0x060B1674);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 92));
            SETPR(0x06007E46);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 44));
            SETPR(0x06007E50);
            r0 = GCALL3(r12, 32, 2, 12);
            r2 = LD8(25 + r11);
            ST32((sp - 48), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(56 + r3);
            ST32((sp - 52), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD8(r3 + 8);
            ST32((sp - 56), (r0 & 255));
            ST32((sp - 60), 0x060B1698);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007E70);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007E78);
            r0 = GCALL3(r12, 32, 2, 13);
            r2 = LD8(26 + r11);
            ST32((sp - 64), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(58 + r3);
            ST32((sp - 68), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 24);
            ST32((sp - 72), (r0 & 0xFFFF));
            ST32((sp - 76), 0x060B16BC);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007E98);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007EA0);
            r0 = GCALL3(r12, 32, 2, 14);
            r2 = LD8(27 + r11);
            ST32((sp - 80), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(60 + r3);
            ST32((sp - 84), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 26);
            ST32((sp - 88), (r0 & 0xFFFF));
            ST32((sp - 92), 0x060B16E0);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 92));
            SETPR(0x06007EC0);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 92));
            SETPR(0x06007EC8);
            r0 = GCALL3(r12, 32, 2, 15);
            r2 = LD8(28 + r11);
            ST32((sp - 96), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(62 + r3);
            ST32((sp - 100), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 28);
            ST32((sp - 104), (r0 & 0xFFFF));
            ST32((sp - 108), 0x060B1704);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 108));
            SETPR(0x06007EE8);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 108));
            SETPR(0x06007EF0);
            r0 = GCALL3(r12, 32, 2, 16);
            r2 = LD8(29 + r11);
            ST32((sp - 112), (r2 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(64 + r3);
            ST32((sp - 116), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD16(r3 + 30);
            ST32((sp - 120), (r0 & 0xFFFF));
            ST32((sp - 124), 0x060B1728);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 124));
            SETPR(0x06007F10);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 124));
            SETPR(0x06007F18);
            r0 = GCALL3(r12, 32, 2, 17);
            r0 = LD8(0x060C04A3);
            ST32((sp - 128), (r0 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(66 + r3);
            ST32((sp - 132), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r0 = LD8(r3 + 9);
            ST32((sp - 136), (r0 & 255));
            ST32((sp - 140), 0x060B174C);
            SETR(10, r10);
            SETR(11, 0x060C04A0);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 140));
            SETPR(0x06007F38);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, 0x060C04A0);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 140));
            SETPR(0x06007F40);
            r0 = GCALL3(r12, 32, 2, 18);
            r0 = LD8(0x060C04A2);
            ST32((sp - 144), (r0 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(68 + r3);
            ST32((sp - 148), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD8(32 + r3);
            ST32((sp - 152), (r2 & 255));
            ST32((sp - 156), 0x060B1770);
            SETR(10, r10);
            SETR(11, 0x060C04A0);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 156));
            SETPR(0x06007F60);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, 0x060C04A0);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 44));
            SETPR(0x06007F6A);
            r0 = GCALL3(r12, 32, 2, 19);
            r0 = LD8(0x060C04A4);
            ST32((sp - 48), (r0 & 255));
            r3 = LD32(0x060D7768);
            r2 = LD16(70 + r3);
            ST32((sp - 52), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD8(33 + r3);
            ST32((sp - 56), (r2 & 255));
            ST32((sp - 60), 0x060B1794);
            SETR(10, r10);
            SETR(11, 0x060C04A0);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007F8A);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(11, 0x060C04A0);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 60));
            SETPR(0x06007F92);
            r0 = GCALL3(r12, 32, 2, 20);
            r2 = LD16(0x060C04A0);
            ST32((sp - 64), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(72 + r3);
            ST32((sp - 68), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD8(34 + r3);
            ST32((sp - 72), (r2 & 255));
            ST32((sp - 76), 0x060B17B8);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007FB2);
            r0 = GCALL0(r13);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 76));
            SETPR(0x06007FBA);
            r0 = GCALL3(r12, 32, 2, 21);
            r2 = LD16(0x26006096 + (r10 << 1));
            ST32((sp - 80), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD16(74 + r3);
            ST32((sp - 84), (r2 & 0xFFFF));
            r3 = LD32(0x060D7768);
            r2 = LD8(35 + r3);
            ST32((sp - 88), (r2 & 255));
            ST32((sp - 92), 0x060B17DC);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 92));
            SETPR(0x06007FDE);
            r0 = GCALL0(r13);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, 0x060D7768);
            SETSP((sp - 92));
            SETPR(0x06007FE6);
            r0 = GCALL3(r12, 32, 2, 22);
            r11 = 0x060D7B3C;
            r2 = LD32(0x060D7B3C);
            r0 = LD16(r2 + 28);
            ST32((sp - 96), r0);
            r3 = LD32(0x060D7768);
            r2 = LD16(76 + r3);
            ST32((sp - 100), (r2 & 0xFFFF));
            r3 = LD32(r14);
            r2 = LD16(84 + r3);
            ST32((sp - 104), (r2 & 0xFFFF));
            ST32((sp - 108), 0x060B1800);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 108));
            SETPR(0x0600807C);
            r0 = GCALL0(r13);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 108));
            SETPR(0x06008084);
            r0 = GCALL3(r12, 32, 2, 23);
            r2 = LD32(r11);
            r0 = LD16(r2 + 30);
            ST32((sp - 112), r0);
            r3 = LD32(r14);
            r2 = LD16(78 + r3);
            ST32((sp - 116), (r2 & 0xFFFF));
            r3 = LD32(r14);
            r2 = LD16(86 + r3);
            ST32((sp - 120), (r2 & 0xFFFF));
            ST32((sp - 124), 0x060B1824);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 124));
            SETPR(0x060080A4);
            r0 = GCALL0(r13);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 124));
            SETPR(0x060080AC);
            r0 = GCALL3(r12, 32, 2, 24);
            r2 = LD32(r11);
            r3 = LD16(32 + r2);
            ST32((sp - 128), r3);
            r2 = LD32(r14);
            r3 = LD16(80 + r2);
            ST32((sp - 132), (r3 & 0xFFFF));
            r2 = LD32(r14);
            r3 = LD16(88 + r2);
            ST32((sp - 136), (r3 & 0xFFFF));
            ST32((sp - 140), 0x060B1848);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 140));
            SETPR(0x060080CE);
            r0 = GCALL0(r13);
            SETR(11, r11);
            SETR(13, r13);
            SETSP((sp - 140));
            SETPR(0x060080D6);
            r0 = GCALL3(r12, 32, 2, 25);
            r3 = LD32(r11);
            r2 = LD16(34 + r3);
            ST32((sp - 144), r2);
            r3 = LD8(0x060C029D);
            ST32((sp - 148), (r3 & 255));
            r2 = LD8(0x060C029C);
            ST32((sp - 152), (r2 & 255));
            ST32((sp - 156), 0x060B186C);
            SETSP((sp - 156));
            SETPR(0x060080F4);
            r0 = GCALL0(r13);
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

void f06008202(void)
{
    ST16(0x060C1E4E, 0);
    ST16(0x060C1E4C, 0);
    ST16(0x060BD4B0, 1);
}

void f06008214(void)
{
    ST16(0x060C034C, 8);
    ST16(0x060FAA34, 8);
    ST16(0x060C034E, 0xFFF0);
    ST16(0x060FAA36, 0xFFF0);
    ST16(0x060BB8FC, 1);
    GJUMP1(0x0603176E, 50);
}

int f06008234(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), PR());
    SETSP((sp - 16));
    r0 = GCALL0(0x06008214);
    r6 = LD16(0x060BD4B0);
    SETSP((sp - 16));
    r0 = GCALL3(0x060311BA, 32, 2, (r6 + 1));
    ST32(sp - 8, 0x060D5F30);
    r0 = LD16(0x060D5F4C);
    r0 = r0 & 0xFFFF;
    ST32(sp - 12, r0);
    ST32((sp - 20), r0);
    r3 = LD32(sp - 8);
    r0 = LD16(r3 + 24);
    r0 = r0 & 0xFFFF;
    ST32(sp - 16, r0);
    ST32((sp - 24), r0);
    r3 = LD32(sp - 12);
    ST32((sp - 28), (((((r3 + 8) >> 1) >> 1) >> 1) >> 1));
    r2 = LD32(sp - 16);
    ST32((sp - 32), (((((r2 + 8) >> 1) >> 1) >> 1) >> 1));
    r3 = LD8(0x060C029D);
    ST32((sp - 36), ((r3 & 255) + 1));
    r2 = LD8(0x060C029C);
    ST32((sp - 40), ((r2 & 255) + 1));
    ST32((sp - 44), 0x060B1890);
    SETSP((sp - 44));
    SETPR(0x06008298);
    r0 = GCALL4(0x06031594, 0, 0, 0, r7);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f060085EC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 76);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    r12 = r4;
    SETSP((sp - 28));
    r0 = GCALL0(0x06008214);
    SETSP((sp - 28));
    r0 = GCALL1(0x0603176E, 50);
    r14 = 0x060311BA;
    SETSP((sp - 28));
    r0 = GCALL3(0x060311BA, 32, 2, r12);
    r13 = 0x06031594;
    ST32((sp - 32), 0x060B191C);
    SETR(12, r12);
    SETR(13, 0x06031594);
    SETR(14, 0x060311BA);
    SETSP((sp - 32));
    SETPR(0x06008616);
    r0 = GCALL4(0x06031594, 0, 0, 0, r7);
    r0 = LD16(0x060C1E4E);
    r6 = r12 + 2;
    if ((r0 & r0) == 0) {
        r9 = 0x060B19A0;
        r10 = 7;
        r11 = 2;
        r12 = r6;
        do {
            SETSP((sp - 28));
            r0 = GCALL3(r14, 32, 2, r12);
            ST32((sp - 32), r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060086C8);
            r0 = GCALL0(r13);
            r11 = r11 + 1;
            r12 = r12 + 1;
        } while (AGAIN(!((unsigned)r11 >= (unsigned)r10)));
    } else {
        SETSP((sp - 28));
        r0 = GCALL3(r14, 32, 2, r6);
        r2 = LD16(0x060C1E52);
        ST32((sp - 32), (r2 & 0xFFFF));
        r1 = LD16(0x060C1E50);
        ST32((sp - 36), (r1 & 0xFFFF));
        ST32((sp - 40), 0x060B1938);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06008640);
        r0 = GCALL0(r13);
        SETSP((sp - 40));
        r0 = GCALL3(r14, 32, 2, (r12 + 3));
        r3 = LD16(0x060B7BA6);
        ST32((sp - 44), (r3 & 0xFFFF));
        r1 = LD16(0x060B7BA4);
        ST32((sp - 48), (r1 & 0xFFFF));
        ST32((sp - 52), 0x060B1950);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x06008660);
        r0 = GCALL0(r13);
        SETSP((sp - 52));
        r0 = GCALL3(r14, 32, 2, (r12 + 4));
        r2 = LD16(0x060C1E54);
        ST32((sp - 56), ((r2 & 0xFFFF) & 255));
        ST32((sp - 60), 0x060B1970);
        SETR(11, 255);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 60));
        SETPR(0x0600867C);
        r0 = GCALL0(r13);
        SETSP((sp - 60));
        r0 = GCALL3(r14, 32, 2, (r12 + 5));
        r3 = LD16(0x060C1E56);
        ST32((sp - 64), ((r3 & 0xFFFF) & 255));
        ST32((sp - 68), 0x060B1980);
        SETR(11, 255);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 68));
        SETPR(0x06008696);
        r0 = GCALL0(r13);
        SETSP((sp - 68));
        r0 = GCALL3(r14, 32, 2, (r12 + 6));
        r3 = LD16(0x060C1E58);
        ST32((sp - 72), ((r3 & 0xFFFF) & 255));
        ST32((sp - 76), 0x060B1990);
        SETSP((sp - 76));
        SETPR(0x060086B0);
        r0 = GCALL0(r13);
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

void f060086E2(void)
{
}

void f060086E6(void)
{
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060086EA(void)
{
}

void f06008810(void)
{
}

int f06008814(int r4)
{
    int r0, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    r0 = r4 & 255;
    ST32((sp - 8), PR());
    r14 = 0x06031594;
    if (r0 == 1) {
        ST32((sp - 12), 0);
        ST32((sp - 16), 0x060B19E0);
        SETSP((sp - 16));
        SETPR(0x060088D0);
        r0 = GCALL1(r14, r4);
    } else {
        if (r0 == 2) {
            ST32((sp - 12), 0);
            ST32((sp - 16), 0x060B19F8);
            SETSP((sp - 16));
            SETPR(0x060088D0);
            r0 = GCALL1(r14, r4);
        } else {
            if (r0 == 3) {
                ST32((sp - 12), 0);
                ST32((sp - 16), 0x060B1A10);
                SETSP((sp - 16));
                SETPR(0x060088D0);
                r0 = GCALL1(r14, r4);
            } else {
                if (r0 == 4) {
                    ST32((sp - 12), 0);
                    ST32((sp - 16), 0x060B1A28);
                    SETSP((sp - 16));
                    SETPR(0x060088D0);
                    r0 = GCALL1(r14, r4);
                } else {
                    if (r0 == 5) {
                        ST32((sp - 12), 0);
                        ST32((sp - 16), 0x060B1A40);
                        SETSP((sp - 16));
                        SETPR(0x060088D0);
                        r0 = GCALL1(r14, r4);
                    } else {
                        if (r0 == 6) {
                            ST32((sp - 12), 0);
                            ST32((sp - 16), 0x060B1A58);
                            SETSP((sp - 16));
                            SETPR(0x060088D0);
                            r0 = GCALL1(r14, r4);
                        } else {
                            if (r0 == 8) {
                                ST32((sp - 12), 0);
                                ST32((sp - 16), 0x060B1A70);
                                SETSP((sp - 16));
                                SETPR(0x060088D0);
                                r0 = GCALL1(r14, r4);
                            } else {
                                if (r0 == 254) {
                                    ST32((sp - 12), 0);
                                    ST32((sp - 16), 0x060B1A88);
                                    SETSP((sp - 16));
                                    SETPR(0x060088D0);
                                    r0 = GCALL1(r14, r4);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f060088E2(void)
{
    GCALL0(0x06008202);
    GCALL0(0x06007A14);
    GCALL0(0x060086EA);
    if (LD16(0x060BD4AC) == 0)
        return 0;
    return GJUMP4(0x060069B2, 0x0600890C, 0x060BD4BC, 0x400, 1);
}

void f060089AC(void)
{
    int i = 0;

    do {
        ST32(0x060BD8C4 + i * 4, -1);
    } while (AGAIN(++i < 4));
}

int f060089C2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP4(0x060293A4, 0, r5, r6, r7);
    return r0;
}

void f06008A6A(unsigned short i, unsigned int n)
{
    if (n < 4) {
        ST32(0x060BD8E4 + i * 4, LD32(LD32(0x060BD8D4 + n * 4) + i * 4));
        ST16(0x060BD914 + i * 2, n);
    }
}

void f06008A96(int n)
{
    int i = 0;

    do {
        GCALL2(0x06008A6A, i, n);
    } while (AGAIN(++i < 12));
}

int f06008ABA(unsigned short id, unsigned short bank)
{
    return LD32(LD32(0x060BD8E4 + bank * 4) + (id - 1) * 4);
}

int f06008ACC(unsigned short n)
{
    return LD32(LD32(LD32(0x060BD904)) + (n - 1) * 4);
}

int f06008ADC(unsigned short n)
{
    return LD32(LD32(LD32(0x060BD904) + 4) + (n - 1) * 4);
}

void f06008AEC(int n)
{
    ST32(0x060BD8C0, LDU16(0x06093F5C + n * 2));
    ST32(0x060BF49C, LD32(0x06093FEC + n * 4));
    ST32(0x060BD8BC, LDU16(0x06093ECC + n * 2));
}

int f06008B10(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008AEC, r4);
    r5 = LD32(0x060BD8BC);
    r4 = LD32(0x060BF498);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP4(0x06095F22, r4, r5, 0, r7);
    return r0;
}

int f06008B26(int r4, int r5)
{
    int r0, r2, r3, r6, r7, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(8));
    r13 = r5 << 2;
    ST32((sp - 16), PR());
    ST16(sp - 20, r4);
    r14 = LD16(sp - 20);
    r4 = 0x060BD8C4 + r13;
    r3 = LD32(r4);
    r14 = r14 & 0xFFFF;
    if (r3 == r14) {
        r0 = 0;
    } else {
        ST32(r4, r14);
        SETR(13, r13);
        SETSP((sp - 20));
        SETPR(0x06008B4A);
        r0 = GCALL1(0x06008B10, r14);
        r2 = LD32(0x060BD8BC);
        if (r0 == r2) {
            r7 = LD32(0x060BD8C0);
            r6 = LD32(0x060BF49C);
            r4 = LD32(0x060BF498);
            r5 = LD32(0x060BD8C0);
            SETR(13, r13);
            SETSP((sp - 20));
            SETPR(0x06008B6E);
            r0 = GCALL4(0x06096234, r4, r5, r6, (((r7 << 8) << 2) << 1));
            if (r0 >= 0) {
                r2 = LD16(sp - 20);
                r3 = LD32(0x06093FEC + ((r2 & 0xFFFF) << 2));
                ST32((0x060BD8D4 + r13), r3);
                r0 = 0;
            } else {
                r0 = -1;
            }
        } else {
            r0 = -1;
        }
    }
    SETPR(LD32((sp - 16)));
    SETR(8, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06008B94(int r4)
{
    int r0, r2, r5, r6, r7;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06008B9A);
    r0 = GCALL1(0x06008B10, r4);
    r2 = LD32(0x060BD8BC);
    if (r0 == r2) {
        r7 = LD32(0x060BD8C0);
        r6 = LD32(0x060BF49C);
        r4 = LD32(0x060BF498);
        r5 = LD32(0x060BD8C0);
        SETSP((sp - 4));
        SETPR(0x06008BC0);
        r0 = GCALL4(0x0609632A, r4, r5, r6, (((r7 << 8) << 2) << 1));
        if (r0 >= 0) {
            SETPR(LD32((sp - 4)));
            return 0;
        } else {
            SETPR(LD32((sp - 4)));
            return -1;
        }
    } else {
        SETPR(LD32((sp - 4)));
        return -1;
    }
}

int f06008BD2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r4 = LD32(0x060BF498);
    SETSP((sp - 4));
    SETPR(0x06008BDC);
    r0 = GCALL4(0x060965C0, r4, 0, r6, r7);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        return 0;
    } else {
        SETPR(LD32((sp - 4)));
        return -1;
    }
}

int f06008C5C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETR(14, 0x06006D36);
    SETSP((sp - 8));
    r0 = GJUMP4(0x06008C6A, 0, 0, r6, r7);
    return r0;
}

int f06008C7A(gaddr out, gaddr filter)
{
    FRAME(sp, 40);
    gaddr buf = sp - 40;
    gaddr rec = 0x060BF198;
    int count = 0;

    do {
        if (LD8(rec + 12) != 0) {
            gaddr ext = GCALL2(0x06094A24, rec + 12, 46);

            if (ext != 0) {
                gaddr token = GCALL2(0x06094A24, filter, 46);

                while (token != 0) {
                    POLL();
                    GCALL3(0x060949E0, buf, token, 8);
                    GCALL2(0x06094A7C, buf + 1, 0x060B1AC4);
                    token++;
                    if (GCALL2(0x06094A44, ext, buf) == 0) {
                        GCALL2(0x06094A58, out + 4, rec + 12);
                        ST32(out, LD32(rec + 4));
                        out += 20;
                        count++;
                    }
                    token = GCALL2(0x06094A24, token, 46);
                }
            }
        }
        rec += 24;
    } while (AGAIN(rec < 0x060BF498));
    return count;
}

void f06008D5C(void)
{
    gaddr p;
    int i;

    ST16(0x26006048, 0);
    GCALL3(0x0600A49C, 0x060CBB60, 0, 128);
    GCALL3(0x0600A49C, 0x060CBC60, 0, 0x800);
    GCALL3(0x0600A49C, 0x060CCC60, 0, 0x800);
    i = 0;
    do {
        p = 0x060BF4AA + i * 10;
        ST16(p, 0xFFF);
        ST16(p + 2, 0xFFF);
        ST16(p + 4, 0xFFF);
        ST16(p + 6, 0xFFF);
        ST16(p + 8, 0xFFF);
    } while (AGAIN(++i < 4));
    ST16(0x060BF4A8, GCALL0(0x0609C062) ? 128 : 64);
}

void f06008DB6(void)
{
    int i;

    GCALL0(0x06008D5C);
    i = 0;
    do {
        SET(Ent16, ELEM(Ent16, ENTS, i), f, 0);
    } while (AGAIN(++i < 16));
    ST8(CNT, 0);
    ST32(CNT + 4, -1);
    ST8(CNT + 1, 0);
    ST32(0x26006168, 0x060090D8);
}

void f06008DE8(void)
{
    GCALL0(0x06008D5C);
    GCALL3(0x0600A49C, 0x060CBB60, 1, LDU16(0x060BF4A8));
    ST16(0x26006048, 1);
}

/* Copies a run of colours from the table GCALL2(0x06008ABA, id, 1) names into both palette copies,
 * marks each row of 16 as dirty, then uploads them unless an upload is already pending. */
static int load_colors(unsigned short id, unsigned short first)
{
    gaddr src = GCALL2(0x06008ABA, id, 1);
    gaddr colors, copy;
    unsigned short count;
    int v;

    if (first >= 0x8000)
        first = LDU16(src) >> 1;
    src += 2;
    colors = 0x060CBC60 + first * 2;
    copy = 0x060CCC60 + first * 2;
    count = LDU16(src);
    src += 2;
    ST16(0x26006048, 0);
    while (count) {
        POLL();
        v = LD16(src);
        src += 2;
        ST16(colors, v);
        count--;
        ST16(copy, v);
        colors += 2;
        copy += 2;
        ST16(0x060CBB60 + (first >> 4) * 2, 1);
        first++;
    }
    ST16(0x26006048, 1);
    if (LD32(0x26006168))
        return LD32(0x26006168);
    return GJUMP0(0x060090D8);
}

int f06008ECA(int r4, int r5)
{
    int r0, r1, r2, r6, r7, r11, r12, r13, r14;
    int v4;
    int v8;

    POLL();
    r14 = r5;
    r0 = GCALL2(0x06008ABA, r4, 1);
    r4 = r0;
    if ((r14 & 0xFFFF) >= 0x8000) {
        r14 = LD16(r4);
        r14 = (int)((unsigned)(r14 & 0xFFFF) >> 1);
    }
    r4 = r4 + 2;
    r7 = 0x060CBB60;
    r5 = (r14 & 0xFFFF) << 1;
    r12 = 0x060CBC60 + r5;
    r13 = 0x060CCC60 + r5;
    r5 = LD16(r4);
    r4 = r4 + 2;
    ST16(0x26006048, 0);
    r6 = 1;
    while (!(((r5 & 0xFFFF) & (r5 & 0xFFFF)) == 0)) {
        POLL();
        r1 = LD16(r4);
        r4 = r4 + 2;
        ST16(r12, r1);
        r5 = r5 - 1;
        ST16(r13, r1);
        r12 = r12 + 2;
        r13 = r13 + 2;
        ST16((((int)((unsigned)((int)((unsigned)(r14 & 0xFFFF) >> 2)) >> 2)) << 1) + r7, r6);
        r14 = r14 + 1;
    }
    ST16(0x26006048, r6);
    r0 = LD32(0x26006168);
    if (!((r0 & r0) == 0)) {
        return r0;
    } else {
        r0 = LD16(0x26006048);
        if (!((r0 & r0) == 0)) {
            r12 = 16;
            r14 = 0x060CBC60;
            r6 = 0;
            r7 = VDP2_CRAM;
            r5 = 0x060CBB60;
            r11 = 0x060BF4A8;
            r1 = 0;
            while (1) {
                r2 = LD16(r11);
                if (!((unsigned)r1 >= (unsigned)(r2 & 0xFFFF))) {
                    POLL();
                    r0 = LD16(r5);
                    if ((r0 & r0) == 0) {
                        r14 = r14 + 32;
                        r7 = r7 + 32;
                    } else {
                        r4 = r12;
                        do {
                            r4 = r4 - 1;
                            r2 = LD16(r14);
                            r14 = r14 + 2;
                            ST16(r7, r2);
                            r7 = r7 + 2;
                        } while (AGAIN(!(r4 == 0)));
                        ST16(r5, r6);
                    }
                    r1 = r1 + 1;
                    r5 = r5 + 2;
                    continue;
                } else {
                    break;
                }
            }
            ST16(0x26006048, r6);
        }
        return r0;
    }
}

int f06008ECE(int r4)
{
    int r0, r1, r2, r5, r6, r7, r11, r12, r13, r14;
    int v4;
    int v8;

    r5 = 0x8000;
    POLL();
    r14 = r5;
    r0 = GCALL2(0x06008ABA, r4, 1);
    r4 = r0;
    if ((r14 & 0xFFFF) >= 0x8000) {
        r14 = LD16(r4);
        r14 = (int)((unsigned)(r14 & 0xFFFF) >> 1);
    }
    r4 = r4 + 2;
    r7 = 0x060CBB60;
    r5 = (r14 & 0xFFFF) << 1;
    r12 = 0x060CBC60 + r5;
    r13 = 0x060CCC60 + r5;
    r5 = LD16(r4);
    r4 = r4 + 2;
    ST16(0x26006048, 0);
    r6 = 1;
    while (!(((r5 & 0xFFFF) & (r5 & 0xFFFF)) == 0)) {
        POLL();
        r1 = LD16(r4);
        r4 = r4 + 2;
        ST16(r12, r1);
        r5 = r5 - 1;
        ST16(r13, r1);
        r12 = r12 + 2;
        r13 = r13 + 2;
        ST16((((int)((unsigned)((int)((unsigned)(r14 & 0xFFFF) >> 2)) >> 2)) << 1) + r7, r6);
        r14 = r14 + 1;
    }
    ST16(0x26006048, r6);
    r0 = LD32(0x26006168);
    if (!((r0 & r0) == 0)) {
        return r0;
    } else {
        r0 = LD16(0x26006048);
        if (!((r0 & r0) == 0)) {
            r12 = 16;
            r14 = 0x060CBC60;
            r6 = 0;
            r7 = VDP2_CRAM;
            r5 = 0x060CBB60;
            r11 = 0x060BF4A8;
            r1 = 0;
            while (1) {
                r2 = LD16(r11);
                if (!((unsigned)r1 >= (unsigned)(r2 & 0xFFFF))) {
                    POLL();
                    r0 = LD16(r5);
                    if ((r0 & r0) == 0) {
                        r14 = r14 + 32;
                        r7 = r7 + 32;
                    } else {
                        r4 = r12;
                        do {
                            r4 = r4 - 1;
                            r2 = LD16(r14);
                            r14 = r14 + 2;
                            ST16(r7, r2);
                            r7 = r7 + 2;
                        } while (AGAIN(!(r4 == 0)));
                        ST16(r5, r6);
                    }
                    r1 = r1 + 1;
                    r5 = r5 + 2;
                    continue;
                } else {
                    break;
                }
            }
            ST16(0x26006048, r6);
        }
        return r0;
    }
}

void f06008EE8(int first, int last)
{
    gaddr dst = 0x060CBC60 + first * 2;
    gaddr src = 0x060CCC60 + first * 2;
    int count = last - first + 1;

    POLL();
    while (count != 0) {
        POLL();
        ST16(dst, LD16(src));
        src += 2;
        dst += 2;
        count--;
    }
}

void f06008F08(int first, int last)
{
    gaddr dst = 0x060CCC60 + first * 2;
    gaddr src = 0x060CBC60 + first * 2;
    int count = last - first + 1;

    POLL();
    while (count != 0) {
        POLL();
        ST16(dst, LD16(src));
        src += 2;
        dst += 2;
        count--;
    }
}

int f06008F28(int a, int k)
{
    if (k < 0x100)
        return (unsigned int)(k * a) >> 8;
    return a + ((unsigned int)((k & 255) * (31 - a)) >> 8);
}

/* The fifth and sixth arguments are on the stack: the blue mask and the flag that reads from the second table. */
void f06008F50(unsigned int first, unsigned int last, int red, int green)
{
    FRAME(sp, 0);
    int blue = LD32(sp);
    gaddr dst = 0x060CBC60 + 2 * first;
    gaddr src = LD32(sp + 4) ? 0x060CCC60 + 2 * first : dst;

    ST16(0x26006048, 0);
    if (first <= last) {
        do {
            int c = LDU16(src);
            int r = c & 31;
            int g = (c >> 5) & 31;
            int b = (c >> 10) & 31;

            if (!(red & 0x8000) || r != 0)
                r = GCALL2(0x06008F28, r, red & 0x7FFF);
            if (!(green & 0x8000) || g != 0)
                g = GCALL2(0x06008F28, g, green & 0x7FFF);
            if (!(blue & 0x8000) || b != 0)
                b = GCALL2(0x06008F28, b, blue & 0x7FFF);
            ST16(dst, (c & 0x8000) | r | (g << 5) | (b << 10));
            ST16(0x060CBB60 + ((first >> 4) << 1), 1);
            first++;
            dst += 2;
            src += 2;
        } while (AGAIN(first <= last));
    }
    ST16(0x26006048, 1);
}

void f06009078(int first, int last, int mask)
{
    GCALL6(0x06008F50, first, last, mask, mask, mask, 0);
}

void f06009092(int a, int b, int c, int d)
{
    FRAME(sp, 0);

    GCALL6(0x06008F50, a, b, c, d, LD32(sp), 0);
}

void f060090A8(int first, int last, int mask)
{
    GCALL6(0x06008F50, first, last, mask, mask, mask, 1);
}

void f060090C2(int first, int last, int red, int green)
{
    FRAME(sp, 0);

    GCALL6(0x06008F50, first, last, red, green, LD32(sp), 1);
}

/* Copies each flagged row of 16 colours to color RAM and clears its flag. */
int f060090D8(void)
{
    int flag = LD16(0x26006048);
    int i, j;

    if (flag) {
        for (i = 0; i < LDU16(0x060BF4A8); i++) {
            flag = LD16(0x060CBB60 + i * 2);
            if (flag) {
                j = 0;
                do {
                    ST16(VDP2_CRAM + i * 32 + j * 2, LD16(0x060CBC60 + i * 32 + j * 2));
                } while (AGAIN(++j < 16));
                ST16(0x060CBB60 + i * 2, 0);
            }
            POLL();
        }
        ST16(0x26006048, 0);
    }
    return flag;
}

void f06009288(int n, short x, short y, short z)
{
    FRAME(sp, 0);
    gaddr rec = 0x060BF4AA + (signed char)(n * 10);

    ST16(rec, x);
    ST16(rec + 2, y);
    ST16(rec + 4, z);
    ST16(rec + 6, LD16(sp + 2));
    ST16(rec + 8, LD16(sp + 6));
}

void f060092AA(int index)
{
    gaddr p = 0x060BF4AA + (signed char)(index * 10);

    GCALL3(0x060090A8, LDU16(p), LDU16(p + 2), 0x100);
    ST16(p, 0xFFF);
}

int f060092D4(int id)
{
    int i = 0;
    gaddr e = ENTS;
    gaddr p;

    if (LD32(0x060BF4A4) < 0)
        ST32(0x060BF4A4, GCALL4(0x060069B2, 0x06009134, 0x060CDC60, 0x400, 1));
    while (i < 16 && LD8(e + 11) != 0) {
        i++;
        e += 16;
        POLL();
    }
    if (i >= 16)
        return 0;
    p = GCALL2(0x06008ABA, id, 3);
    ST16(e + 8, LD16(p));
    ST8(e + 10, 0);
    ST8(e + 11, LD8(p + 3));
    ST8(e + 12, 0);
    ST8(e + 13, 1);
    ST32(e + 4, p + 4);
    ST32(e, p + 4);
    ST8(CNT, LD8(CNT) + 1);
    return i + 1;
}

int f06009380(int id, short flags)
{
    int n = GCALL1(0x060092D4, id);

    if (n != 0) {
        gaddr e = ENTS + (n - 1) * 16;

        ST16(e + 8, (LD16(e + 8) & 15) | flags);
    }
    return n;
}

int f060093B0(int n)
{
    gaddr ent = ENTS + (n - 1) * 16;
    gaddr p = LD32(ent);
    int count = 0;

    while ((unsigned int)LD32(ent + 4) > p && LD16(p) != 0) {
        POLL();
        count++;
        p += (LDU8(ent + 11) + 1) * 2;
    }
    if (LD16(p) == 0)
        count = -1;
    return count;
}

void f060093E6(int n, unsigned char v)
{
    if (n)
        ST8(ENTS + (n - 1) * 16 + 12, v);
}

/* Entries of 16 bytes, numbered from 1: clears the byte at 11 and counts it down. */
void f0600940A(int n)
{
    REF(Ent16) e;

    if (n) {
        e = ELEM(Ent16, ENTS, n - 1);
        if (GET(Ent16, e, f)) {
            SET(Ent16, e, f, 0);
            ST8(CNT, LD8(CNT) - 1);
        }
    }
}

void f0600942E(void)
{
    unsigned int i = 1;

    do {
        GCALL1(0x0600940A, i);
    } while (AGAIN(++i <= 16));
}

void f0600944A(void)
{
    ST8(0x060BF4A1, 1);
}

int f06009452(void)
{
    ST8(0x060BF4A1, 0);
    return 0x060BF4A1;
}

int f060094DE(int r4)
{
    int r0, r2, r5, r8, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    r5 = -1;
    POLL();
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r12 = r5;
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(8));
    ST32((sp - 24), PR());
    ST32(sp - 28, r4);
    SETSP((sp - 28));
    r0 = GCALL2(0x06008ABA, r4, 0);
    r4 = r0;
    if (r12 == -1) {
        r12 = LD32(r4);
    }
    r13 = r12;
    r14 = LD32(r4 + 4);
    r4 = r4 + 8;
    if ((((int)0x80000000) & r14) == 0) {
        while (!((r14 & r14) == 0)) {
            POLL();
            r2 = LD8(r4);
            r4 = r4 + 1;
            r14 = r14 - 1;
            ST8(r13, r2);
            r13 = r13 + 1;
        }
        SETPR(LD32((sp - 24)));
        SETR(8, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r12;
    } else {
        r11 = 0x0603469E;
        r14 = r14 & 0x7FFFFFFF;
        SETSP((sp - 28));
        r0 = GCALL1(0x0603461C, r4);
        while (!((r14 & r14) == 0)) {
            POLL();
            r8 = r13;
            r13 = r13 + 1;
            SETR(8, r8);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x060094B4);
            r0 = GCALL1(r11, 1);
            ST8(r8, r0);
            r14 = r14 - 1;
        }
        SETPR(LD32((sp - 24)));
        SETR(8, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r12;
    }
}

int f060095D6(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 56);

    r7 = -1;
    r6 = -1;
    POLL();
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32(sp - 52, r4);
    ST32(sp - 44, r5);
    ST32(sp - 36, r6);
    ST32(sp - 48, r7);
    r4 = LD32(sp - 52);
    SETSP((sp - 52));
    r0 = GCALL2(0x06008ABA, r4, 2);
    r4 = 255;
    r12 = r0;
    r3 = LD16(r12);
    r12 = r12 + 2;
    r3 = r3 & 0xFFFF;
    r9 = r3 & 255;
    ST32(sp - 52, ((int)((unsigned)r3 >> 8)));
    r11 = LD16(r12);
    r12 = r12 + 2;
    r0 = LD32(sp - 36);
    r11 = r11 & 0xFFFF;
    if (!(r0 == -1)) {
        r3 = LD32(sp - 36);
        ST32(sp - 40, r3);
    } else {
        ST32(sp - 40, ((int)((unsigned)r11 >> 8)));
    }
    r2 = LD32(sp - 40);
    r0 = LD32(sp - 48);
    r9 = r9 + r2;
    if (!(r0 == -1)) {
        r11 = LD32(sp - 48);
    } else {
        r11 = r11 & r4;
    }
    r10 = LD16(r12);
    r12 = r12 + 2;
    r10 = r10 & 0xFFFF;
    r3 = 15 & r10;
    ST32(sp - 48, r3);
    if (!((r3 & r3) == 0)) {
        SETSP((sp - 52));
        r0 = GCALL1(0x0603461C, r12);
    }
    r8 = 0x0603469E;
    r10 = (int)((unsigned)r10 >> 8);
    while (1) {
        r1 = LD32(sp - 52);
        if (!((r1 & r1) == 0)) {
            POLL();
            r13 = LD32(sp - 40);
            if (!((unsigned)r13 >= (unsigned)r9)) {
                do {
                    r4 = LD32(sp - 44);
                    SETSP((sp - 52));
                    r0 = GCALL3(0x0600ABA4, r4, r13, r11);
                    r1 = LD32(sp - 48);
                    r14 = r0;
                    if ((r1 & r1) == 0) {
                        if ((r10 & r10) == 0) {
                            r2 = LD16(r12);
                            r12 = r12 + 2;
                            ST16(r14, r2);
                            r14 = r14 + 2;
                        }
                        r3 = LD16(r12);
                        r12 = r12 + 2;
                        ST16(r14, r3);
                    } else {
                        if ((r10 & r10) == 0) {
                            ST32((sp - 56), r14);
                            r14 = r14 + 2;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 56));
                            SETPR(0x06009594);
                            r0 = GCALL1(r8, 2);
                            r2 = LD32((sp - 56));
                            ST16(r2, r0);
                        }
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x0600959C);
                        r0 = GCALL1(r8, 2);
                        ST16(r14, r0);
                    }
                    r13 = r13 + 1;
                } while (AGAIN(!((unsigned)r13 >= (unsigned)r9)));
            }
            r3 = LD32(sp - 52);
            r11 = r11 + 1;
            ST32(sp - 52, (r3 - 1));
            continue;
        } else {
            break;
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

int f060095E0(int bank)
{
    FRAME(sp, 60);
    int k = 1;
    int result;

    for (;;) {
        gaddr rec;
        int type;

        result = LD32(LD32(0x060BD8E4 + bank * 4) + ((k & 0xFFFF) - 1) * 4);
        if (result == -1)
            break;
        rec = GCALL2(0x06008ABA, k, bank);
        type = LDU16(rec);
        result = type;
        if (type == 0) {
            ST32(sp - 48, rec + 4);
            result = LD16(rec + 2);
            ST16(sp - 44, result);
        } else if (type == 1) {
            ST32(sp - 40, rec + 4);
            ST16(sp - 36, LD16(rec + 2));
            result = GCALL1(0x0609E28C, sp - 48);
        } else if (type == 2) {
            result = GCALL4(0x0609E3FA, rec + 10, (LDU16(rec + 2) << 16) + LDU16(rec + 4), LD16(rec + 6), LD16(rec + 8));
        } else if (type == 3) {
            int n;

            GCALL2(0x0609E4E4, 0, rec + 4);
            n = LD16(rec + 2);
            GCALL0(0x0609E750);
            GCALL0(0x0609E708);
            result = GCALL1(0x0609E434, n);
        } else if (type == 4) {
            GCALL2(0x0609E586, 5, 0);
            result = GCALL1(0x0609E53C, LD16(rec + 2));
        } else if (type == 5) {
            GCALL2(0x0609E586, LD16(rec + 2), LD16(rec + 4));
            result = GCALL1(0x0609E4E4, 13);
        } else if (type == 6) {
            result = GCALL4(0x060096FA, sp - 56, sp - 60, LD16(rec + 2), LD16(rec + 4));
            ST32(LD32(sp - 60), LD32(LD32(sp - 60)) | 0x80000000);
        }
        k++;
        if ((k & 0xFFFF) >= 16)
            break;
        POLL();
    }
    return result;
}

void f060096FA(gaddr out, gaddr link, unsigned short kind, unsigned short index)
{
    gaddr entry = SCSP_RAM + LD32(0x25A00408);
    unsigned int head = LD32(entry);

    while (!(head & 0x80000000)) {
        POLL();
        if (((head & 0x70000000) >> 28) == kind && ((head & 0x0F000000) >> 24) == index) {
            ST32(out, (head & 0x000FFFFF) + SCSP_RAM);
            ST32(link, entry + 4);
            break;
        }
        entry += 8;
        head = LD32(entry);
    }
}

void f06009762(int a, int b)
{
    FRAME(sp, 60);
    gaddr found = sp - 60;
    gaddr cfg = sp - 48;
    gaddr list = 0x060BD8E4 + (b << 2);
    int i = 1;

    GCALL1(0x06008A96, a);
    POLL();
    do {
        gaddr rec;

        if (LD32(LD32(list) + (i - 1) * 4) == -1)
            break;
        rec = GCALL2(0x06008ABA, i, b);
        switch (LDU16(rec)) {
        case 0:
            ST32(cfg, rec + 4);
            ST16(cfg + 4, LD16(rec + 2));
            break;
        case 1:
            ST32(cfg + 8, rec + 4);
            ST16(cfg + 12, LD16(rec + 2));
            GCALL1(0x0609E28C, cfg);
            break;
        case 2:
            GCALL4(0x0609E3FA, rec + 10, (LDU16(rec + 2) << 16) + LDU16(rec + 4), LD16(rec + 6), LD16(rec + 8));
            break;
        case 3: {
            int value;

            GCALL2(0x0609E4E4, 0, rec + 4);
            value = LD16(rec + 2);
            GCALL0(0x0609E750);
            GCALL0(0x0609E708);
            GCALL1(0x0609E434, value);
            break;
        }
        case 4:
            GCALL2(0x0609E586, 5, 0);
            GCALL1(0x0609E53C, LD16(rec + 2));
            break;
        case 5:
            GCALL2(0x0609E586, LD16(rec + 2), LD16(rec + 4));
            GCALL1(0x0609E4E4, 13);
            break;
        case 6:
            GCALL4(0x060096FA, found + 4, found, LD16(rec + 2), LD16(rec + 4));
            ST32(LD32(found), LD32(LD32(found)) | 0x80000000);
            break;
        }
    } while (AGAIN(++i < 16));
}

int f06009776(int r4, int r5)
{
    int r0, r2;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32(sp - 8, r5);
    SETSP((sp - 8));
    SETPR(0x06009782);
    r0 = GCALL3(0x0600AE58, r4, r5, 0);
    r2 = LD32(sp - 8);
    ST32(0x060BD8C4 + (r2 << 2), -1);
    SETPR(LD32((sp - 4)));
    return 0x060BD8C4;
}

int f060097E0(void)
{
    int r;

    GCALL1(0x0600992C, 0);
    ST32(0x060B2E80, GCALL4(0x060069B2, 0x06009836, 0x060CE160, 0x400, 1));
    ST8(LD32(0x060FBF38) + 3, LD8(0x060BF4D4));
    GCALL0(0x06009BFE);
    r = GCALL1(0x0609E4E4, 13);
    ST32(0x060BF4D8, -1);
    return r;
}

void f0600992C(unsigned char mode)
{
    ST8(0x060B2E84, mode);
    ST8(0x060B2E85, 0);
    ST8(0x060BF4DC, 0);
    ST8(0x060BF4DD, 0);
}

void f06009940(void)
{
    FRAME(sp, 12);

    GCALL0(0x06009A6C);
    GCALL0(0x06009E48);
    if (LDU8(0x060B2E84) == 1 && LD8(0x060B2E85) == 0) {
        ST8(0x060B2E85, 1);
        ST32(sp - 12, 3);
        GCALL1(0x0609580A, sp - 12);
    }
}

void f0600994E(void)
{
    GCALL0(0x06009AC0);
    GCALL0(0x06009E7E);
    GJUMP0(0x06009CC8);
}

unsigned char f0600996A(int id)
{
    gaddr p;

    if (LD32(0x060BF4D8) == id)
        return 0;
    ST32(0x060BF4D8, id);
    p = GCALL1(0x060099AC, id);
    GCALL4(0x0609E78C, LD8(p), LD8(p + 1), LD8(p + 2), LD8(p + 3));
    return LD8(p + 2);
}

int f060099AC(int n)
{
    GCALL2(0x06008A6A, 10, 0);
    return GCALL2(0x06008ABA, 1, 10) + n * 4;
}

int f06009A08(signed char port)
{
    FRAME(sp, 12);
    int status;

    GCALL2(0x0609EEA8, sp - 8, port);
    status = LDU16(sp - 8);
    if (status == 0x100) {
        status = LD8(sp - 6);
        if (status == 0)
            status = GCALL1(0x0609E80C, port);
    }
    return status;
}

int f06009A3A(int r4)
{
    int r0, r5;
    FRAME(sp, 12);

    r0 = GCALL1(0x060099AC, r4);
    ST32(sp - 8, r0);
    r4 = LD8(r0);
    POLL();
    ST8(sp - 12, r4);
    r5 = LD8(sp - 12);
    r0 = GCALL5(0x0609EEA8, (sp - 8), r5, 0, 0, LD32((sp - 12)));
    r0 = LD16(sp - 8);
    r0 = r0 & 0xFFFF;
    if (r0 == 0x100) {
        r0 = LD8(sp - 6);
        if ((r0 & r0) == 0) {
            r4 = LD8(sp - 12);
            r0 = GCALL5(0x0609E80C, r4, 0, 0, 0, LD32((sp - 12)));
        }
    }
    return r0;
}

void f06009A4E(void)
{
    unsigned char i = 0;

    do {
        GCALL1(0x06009A08, i);
    } while (AGAIN(++i < 8));
}

void f06009A6C(void)
{
    FRAME(sp, 32);
    int port = 0;

    do {
        int wait = 5000;

        do {
            wait--;
        } while (AGAIN(wait != 0));
        GCALL2(0x0609EEA8, sp - 32, port);
        if (LDU16(sp - 32) == 0x100 && LD8(sp - 30) == 0)
            GCALL1(0x0609E862, port);
    } while (AGAIN((unsigned char)++port < 7));
}

int f06009AC0(void)
{
    FRAME(sp, 32);
    int port = 0;
    int result;

    do {
        int wait = 5000;

        do {
            wait--;
        } while (AGAIN(wait != 0));
        result = GCALL2(0x0609EEA8, sp - 32, port);
        if (LDU16(sp - 32) == 0x300)
            result = GCALL1(0x0609E8B8, port);
    } while (AGAIN((unsigned char)++port < 7));
    return result;
}

void f06009BFE(void)
{
    if (LD8(0x060BF4D4)) {
        GCALL2(0x0609EDB4, 6, 6);
        GJUMP2(0x0609EE2A, 0, 0);
    } else {
        GCALL2(0x0609EDB4, 7, 7);
        GJUMP2(0x0609EE2A, -15, 15);
    }
}

void f06009C2C(void)
{
    FRAME(sp, 16);

    if (LDU8(0x060B2E84) == 1) {
        ST32(sp - 16, 0);
        GCALL1(0x0609580A, sp - 16);
        GCALL4(0x06095622, 0, 0, 5, 15);
        GCALL1(0x0600992C, 0);
    }
}

void f06009C60(void)
{
    FRAME(sp, 12);

    if (LDU8(0x060B2E84) == 1 && LD8(0x060B2E85) == 0) {
        ST8(0x060B2E85, 1);
        ST32(sp - 12, 3);
        GCALL1(0x0609580A, sp - 12);
    }
}

void f06009CC8(void)
{
    FRAME(sp, 24);

    if (LDU8(0x060B2E84) == 1 && LD8(0x060B2E85) != 0) {
        ST32(sp - 24, 3);
        ST32(sp - 16, 3);
        ST8(sp - 8, 255);
        GCALL1(0x0609576C, sp - 24);
        ST8(0x060B2E85, 0);
    }
}

void f06009D06(unsigned int n)
{
    if (LD8(0x060B2E84) == 16) {
        ST8(0x060BF4DC, n > 30 ? 30 : n);
        ST8(0x060BF4DD, LD8(0x060BF4DC) * 7);
    }
}

int f06009DB4(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32(sp - 8, r4);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008A6A, 10, 0);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ABA, 2, 10);
    r3 = LD32(sp - 8);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x06009D12, (r0 + ((r3 << 2) << 2)));
    return r0;
}

void f06009E38(int value, int ignored, int c, int d)
{
    GJUMP4(0x060A499C, LD32(0x060BF4E4), value, c, d);
}

void f06009E48(void)
{
    if (LD8(0x060B2E84) != 2 || LD8(0x060B2E85))
        return;
    ST8(0x060B2E85, 1);
    GCALL2(0x060A49F0, 0x060D3730, 0x2000);
    GJUMP2(0x060A4810, LD32(0x060BF4E4), 0);
}

void f06009E7E(void)
{
    if (LD8(0x060B2E84) != 2 || !LD8(0x060B2E85))
        return;
    ST8(0x060B2E85, 0);
    GJUMP2(0x060A4810, LD32(0x060BF4E4), 1);
}

void f06009ECE(unsigned int n)
{
    POLL();
    if ((unsigned char)LD8(0x060B2E84) == 2) {
        ST8(0x060BF4DC, n > 30 ? 30 : n);
        ST8(0x060BF4DD, LD8(0x060BF4DC) * 7);
    }
}

int f06009EDA(void)
{
    return GCALL1(0x060A4AF4, LD32(0x060BF4E4)) != 5 && GCALL1(0x060A4AF4, LD32(0x060BF4E4)) != -1;
}

int f06009F02(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r14 = 0x06006D36;
    while (1) {
        SETSP((sp - 8));
        r0 = GCALL4(0x06009EDA, 0, 0, r6, r7);
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(14, r14);
            SETSP((sp - 8));
            SETPR(0x06009F10);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f06009FA8(void)
{
    int i = 0;
    int v;

    do {
        v = LD32(0x060BF4FC + i * 4) - LD32(0x060BF578 + i * 4);
        ST32(0x060BF4FC + i * 4, WRAP(v));
    } while (AGAIN(++i < 24));
    i = 0;
    do {
        v = LD32(0x060BF55C + i * 4) - LD32(0x060BF4FC + i * 4);
        ST32(0x060BF55C + i * 4, WRAP(v));
    } while (AGAIN(++i < 31));
}

int f0600A08C(void)
{
    int i = LD32(0x060BF4F4) + 1;

    ST32(0x060BF4F4, i);
    if (i > 55) {
        GCALL0(0x06009FA8);
        ST32(0x060BF4F4, 1);
        i = 1;
    }
    return LD32(0x060BF4F8 + i * 4);
}

void f0600A0B4(void)
{
    int prev = 1;
    int i = 21;
    int slot;
    int value;

    POLL();
    ST32(0x060BF5D8, 0x4D2);
    ST32(0x060BF5D4, 0x4D2);
    do {
        slot = MODS(i, 55);
        ST32(0x060BF4F8 + slot * 4, prev);
        value = prev;
        prev = LD32(0x060BF5D8) - prev;
        if (prev < 0)
            prev += 0x8000;
        ST32(0x060BF5D8, value);
        i += 21;
    } while (AGAIN(i <= 0x46E));
    GCALL0(0x06009FA8);
    GCALL0(0x06009FA8);
    GCALL0(0x06009FA8);
    ST32(0x060BF4F4, 55);
}

unsigned char f0600A0B8(void)
{
    return GCALL0(0x0600A08C);
}

int f0600A0E0(void)
{
    return GCALL0(0x0600A08C);
}

unsigned char f0600A0EC(unsigned int n)
{
    return ((GCALL0(0x0600A08C) & 255) * n) >> 8;
}

unsigned short f0600A10E(unsigned int n)
{
    return (unsigned int)GCALL0(0x0600A08C) * n >> 15;
}

int f0600A138(gaddr line, int x0, int y0, int x1)
{
    FRAME(sp, 0);
    int y1 = LD32(sp);
    int dx, dy, major;

    if (x1 >= x0) {
        ST8(line + 8, 1);
        ST16(line, x1 - x0);
    } else {
        ST8(line + 8, -1);
        ST16(line, x0 - x1);
    }
    if (y1 >= y0) {
        ST8(line + 9, 1);
        ST16(line + 2, y1 - y0);
    } else {
        ST8(line + 9, -1);
        ST16(line + 2, y0 - y1);
    }
    dx = LD16(line);
    dy = LD16(line + 2);
    major = dx >= dy ? dx : dy;
    ST16(line + 4, major >> 1);
    return major;
}

void f0600A186(REF(Rec14) r)
{
    int sum;

    if (GET(Rec14, r, h0) < GET(Rec14, r, h2)) {
        sum = GET(Rec14, r, h0) + GET(Rec14, r, h4);
        if (sum < GET(Rec14, r, h2)) {
            SET(Rec14, r, h4, sum);
        } else {
            SET(Rec14, r, h4, sum - GET(Rec14, r, h2));
            SET(Rec14, r, b6, GET(Rec14, r, b6) + GET(Rec14, r, b8));
        }
        SET(Rec14, r, b7, GET(Rec14, r, b7) + GET(Rec14, r, b9));
    } else {
        sum = GET(Rec14, r, h2) + GET(Rec14, r, h4);
        if (sum < GET(Rec14, r, h0)) {
            SET(Rec14, r, h4, sum);
        } else {
            SET(Rec14, r, h4, sum - GET(Rec14, r, h0));
            SET(Rec14, r, b7, GET(Rec14, r, b7) + GET(Rec14, r, b9));
        }
        SET(Rec14, r, b6, GET(Rec14, r, b6) + GET(Rec14, r, b8));
    }
}

/* Zeroes the bytes at 6 and 7, then runs f0600A186 on the same record. */
void f0600A1F4(gaddr p)
{
    ST8(p + 7, 0);
    ST8(p + 6, 0);
    GJUMP1(0x0600A186, p);
}

int f0600A1FC(gaddr rec, unsigned short obj, unsigned int count)
{
    unsigned int i;
    gaddr o;

    for (i = 0; i < count; i++) {
        if (i != 0)
            GCALL1(0x0600A186, rec);
        else
            GCALL1(0x0600A1F4, rec);
        if (i + 1 < count)
            POLL();
    }
    o = OBJ(obj);
    ST16(o + 16, LD16(o + 16) + LD8(rec + 6));
    ST16(o + 18, LD16(o + 18) + LD8(rec + 7));
    return i;
}

/* Objects of 84 bytes: adds d to the 32-bit value held as two halfwords at 12 (low) and 16 (high). */
void f0600A25E(int d)
{
    REF(Obj84) o = BYTEOFF(Obj84, OBJS, (unsigned short)(LDU16(OBJIDX) * 84));
    unsigned int v = ((unsigned int)GET(Obj84, o, w16) << 16) + (unsigned short)GET(Obj84, o, w12) + d;

    SET(Obj84, o, w16, v >> 16);
    SET(Obj84, o, w12, v);
}

void f0600A28C(short d)
{
    GJUMP1(0x0600A25E, d * 256);
}

int f0600A2B0(int r4, int r5, int r6, int r7)
{
    int r0, r1;
    int v4;

    r4 = ((r4 << 8) << 2) << 2;
    v4 = r4;
    if ((r4 & 0x00080000) == 0) {
        r1 = v4 & 0x000FF000;
    } else {
        r1 = v4 | ((int)0xFFF00000);
    }
    r0 = GJUMP1(0x0600A25E, r1);
    return r0;
}

/* The same at 14 (low) and 18 (high). */
void f0600A2D8(int d)
{
    REF(Obj84) o = BYTEOFF(Obj84, OBJS, (unsigned short)(LDU16(OBJIDX) * 84));
    unsigned int v = ((unsigned int)GET(Obj84, o, w18) << 16) + (unsigned short)GET(Obj84, o, w14) + d;

    SET(Obj84, o, w18, v >> 16);
    SET(Obj84, o, w14, v);
}

/* Adds the sign-extended halfword, times 256, to the object's 32-bit value at 14 and 18. */
void f0600A306(short d)
{
    GJUMP1(0x0600A2D8, d * 256);
}

/* Adds the low byte, signed, times 0x1000 to the 32-bit value at 14 (low) and 18 (high). */
int f0600A32A(int r4, int r5, int r6, int r7)
{
    int r0, r1;
    int v4;

    r4 = ((r4 << 8) << 2) << 2;
    v4 = r4;
    if ((r4 & 0x00080000) == 0) {
        r1 = v4 & 0x000FF000;
    } else {
        r1 = v4 | ((int)0xFFF00000);
    }
    r0 = GJUMP1(0x0600A2D8, r1);
    return r0;
}

/* Copies one object's fields to another's; the halfwords at 36 and 38 only when bit 0 of flags is set. */
void f0600A378(unsigned short from, unsigned short to, int flags)
{
    int src = OBJ(from);
    int dst = OBJ(to);
    int off;

    for (off = 12; off < 20; off += 2)
        ST16(dst + off, LD16(src + off));
    if (flags & 1) {
        ST16(dst + 36, LD16(src + 36));
        ST16(dst + 38, LD16(src + 38));
    }
    for (off = 20; off < 36; off += 2)
        ST16(dst + off, LD16(src + off));
}

void f0600A3D8(unsigned short from, unsigned short to)
{
    POLL();
    f0600A378(from, to, 0);
}

void f0600A3DC(unsigned short from, unsigned short to)
{
    int src = OBJ(from);
    int dst = OBJ(to);
    int off;

    POLL();
    for (off = 12; off < 20; off += 2)
        ST16(dst + off, LD16(src + off));
    ST16(dst + 36, LD16(src + 36));
    ST16(dst + 38, LD16(src + 38));
    for (off = 20; off < 36; off += 2)
        ST16(dst + off, LD16(src + off));
}

void f0600A3E0(REF(Pos) p, gaddr b, int c)
{
    SET(Pos, p, w20, GET(Pos, p, w16) - c);
    SET(Pos, p, w24, GET(Pos, p, w16) + GETB(b, 0) - GETB(b, 2) + c);
}

void f0600A3FA(unsigned short i, gaddr box, short dy, short dx)
{
    gaddr o = OBJ(i);

    GCALL3(0x0600A3E0, o, box, dx);
    ST16(o + 22, LD16(o + 18) - dy);
    ST16(o + 26, dy + LD16(o + 18) + LD8(box + 1) - LD8(box + 3));
}

void f0600A44A(unsigned short i, gaddr box, short dy, short dx)
{
    gaddr o = OBJ(i);

    GCALL3(0x0600A3E0, o, box, dx);
    ST16(o + 22, LD16(o + 18) - dy - dy);
    ST16(o + 26, LD16(o + 18) + LD8(box + 1) + LD8(box + 1) - LD8(box + 3));
}

void f0600A49C(gaddr dst, int value, int size)
{
    int i;

    if (size <= 0)
        return;
    i = 0;
    do {
        i += 2;
        ST16(dst, value);
        dst += 2;
    } while (AGAIN(i < size));
}

/* The highest of four pad bits: 0x4000 is 3, 0x2000 is 2, 0x8000 is 1, 0x1000 is 4. */
int f0600A4B0(unsigned int x)
{
    if (x & 0x4000)
        return 3;
    if (x & 0x2000)
        return 2;
    if (x & 0x8000)
        return 1;
    if (x & 0x1000)
        return 4;
    return 0;
}

int f0600A4EC(int n)
{
    return (unsigned char)LD8(LD32(0x060FA8F0) + 2) == n;
}

int f0600A570(int mode)
{
    int bits = mode;

    switch (mode) {
    case 1:
        bits = (LD16(0x060FA9D8) & 0x8000) | (HELPER(LDU16(0x060FA9CA) >> 8) & 1);
        break;
    case 2:
    case 4:
        bits = (LD16(0x060FA9D0) & 0x8000) | (LD16(0x060FA9C8) & 1);
        break;
    case 8:
        bits = (LD16(0x060FA9D2) & 0x8000) | (LDU16(0x060FA9C8) >> 8 & 1);
        break;
    case 16:
        bits = (LD16(0x060FA9D4) & 0x8000) | (LD16(0x060FA9CA) & 1);
        break;
    case 32:
        bits = (LD16(0x060FA9D6) & 0x8000) | (LDU16(0x060FA9CA) >> 4 & 1);
        break;
    }
    switch (bits & 0xFFFF) {
    case 0:
        return 0x4000;
    case 1:
        return 0x1000;
    case 0x8000:
        return 0x2000;
    case 0x8001:
        return 0x800;
    }
    return bits;
}

int f0600A63E(int mode)
{
    unsigned int a = LDU16(0x060FA9DE);
    unsigned int b = LDU16(0x060FA9DA);
    unsigned int c = LDU16(0x060FA9DC);
    unsigned int offset = c;
    int shape = 0x060FA9C8;

    switch (mode) {
    case 1:
        offset = (a << 6 & 0x1C0) | (LDU16(0x060FA9F0) & 63);
        shape = HELPER(b >> 8) & 3;
        break;
    case 2:
        offset = (a << 2 & 0x1C0) | (LDU16(0x060FAA00) & 63);
        shape = HELPER(b >> 12) & 3;
        break;
    case 4:
        offset = (c << 6 & 0x1C0) | (LDU16(0x060FA9E0) & 63);
        shape = b & 3;
        break;
    case 8:
        offset = (c << 2 & 0x1C0) | (LDU16(0x060FA9E4) & 63);
        shape = b >> 2 & 3;
        break;
    case 16:
        offset = (c >> 2 & 0x1C0) | (LDU16(0x060FA9E8) & 63);
        shape = b >> 4 & 3;
        break;
    case 32:
        offset = (c >> 6 & 0x1C0) | (LDU16(0x060FA9EC) & 63);
        shape = b >> 6 & 3;
        break;
    }
    if ((unsigned short)shape == 1)
        offset &= 0x1FE;
    else if ((unsigned short)shape == 3)
        offset &= 0x1FC;
    return (0x000FFFFF & (offset * GCALL1(0x0600A570, mode))) + VDP2_VRAM;
}

int f0600A76E(int mode, unsigned int value)
{
    unsigned int a = LDU16(0x060FA9C8);
    unsigned int b = LDU16(0x060FA9CA);
    unsigned int bits = mode;
    unsigned int sel = a;
    unsigned int out;

    switch (mode) {
    case 1:
        bits = (b >> 4 & 16) | (HELPER(b >> 12) & 7);
        sel = LDU16(0x060FA9D8) & 0xC000;
        break;
    case 2:
    case 4:
        bits = (a << 4 & 16) | (a >> 4 & 7);
        sel = LDU16(0x060FA9D0) & 0xC000;
        break;
    case 8:
        bits = (a >> 4 & 16) | (HELPER(a >> 12) & 3);
        sel = LDU16(0x060FA9D2) & 0xC000;
        break;
    case 16:
        bits = (b << 4 & 16) | (b >> 1 & 1);
        sel = LDU16(0x060FA9D4) & 0xC000;
        break;
    case 32:
        bits = (b & 16) | (b >> 5 & 1);
        sel = LDU16(0x060FA9D6) & 0xC000;
        break;
    }
    if (!(sel & 0x8000))
        return value;
    out = bits;
    switch ((bits & 16) | sel) {
    case 0x8000:
        out = (value & 0x3FF) | (value >> 12 & 0xC00);
        break;
    case 0x8010:
        out = (value >> 2 & 0x3FF) | (value >> 12 & 0xC00);
        break;
    case 0xC000:
        out = value & 0xFFF;
        break;
    case 0xC010:
        out = value >> 2 & 0xFFF;
        break;
    }
    if ((bits & 15) == 0)
        out |= value >> 4 & 0xF000;
    else
        out |= value >> 8 & 0x7000;
    return out;
}

int f0600A8F4(int mode, int value)
{
    gaddr dst = GCALL1(0x0600A63E, mode);
    unsigned int a = LDU16(0x060FA9C8);
    unsigned int b = LDU16(0x060FA9CA);
    unsigned int c = LDU16(0x060FA9DA);
    unsigned int bit = a << 4 & 16;
    unsigned int sel = b;
    unsigned int field = 0x060FA9C8;
    unsigned int count;
    int color;

    switch (mode) {
    case 1:
        bit = b >> 4 & 16;
        sel = LDU16(0x060FA9D8) & 0x8000;
        field = HELPER(c >> 8) & 3;
        break;
    case 2:
        sel = LDU16(0x060FA9D0) & 0x8000;
        field = HELPER(c >> 12) & 3;
        break;
    case 4:
        sel = LDU16(0x060FA9D0) & 0x8000;
        field = c & 3;
        break;
    case 8:
        bit = a >> 4 & 16;
        sel = LDU16(0x060FA9D2) & 0x8000;
        field = c >> 2 & 3;
        break;
    case 16:
        bit = b << 4 & 16;
        sel = LDU16(0x060FA9D4) & 0x8000;
        field = c >> 4 & 3;
        break;
    case 32:
        bit = b & 16;
        sel = LDU16(0x060FA9D6) & 0x8000;
        field = c >> 6 & 3;
        break;
    }
    count = ((field & 0xFFFF) + 1) << (bit ? 10 : 12);
    color = GCALL2(0x0600A76E, mode, value);
    if (sel & 0xFFFF) {
        do {
            ST16(dst, color);
            count--;
            dst += 2;
        } while (AGAIN(count != 0));
    } else {
        do {
            count--;
            ST16(dst, (unsigned int)color >> 16);
            dst += 2;
            ST16(dst, color);
            dst += 2;
        } while (AGAIN(count != 0));
    }
    return color;
}

int f0600AA2A(int which)
{
    int hi = LDU16(0x060FA9CA);
    int lo = LDU16(0x060FA9C8);

    if (which == 1)
        return HELPER(hi >> 8) & 1;
    if (which == 2 || which == 4)
        return lo & 1;
    if (which == 8)
        return (lo >> 8) & 1;
    if (which == 16)
        return hi & 1;
    if (which == 32)
        return (hi >> 4) & 1;
    return which;
}

int f0600AA8A(int n)
{
    switch (n) {
    case 1:
        return LDU16(0x060FA9D8) >> 15;
    case 2:
    case 4:
        return LDU16(0x060FA9D0) >> 15;
    case 8:
        return LDU16(0x060FA9D2) >> 15;
    case 16:
        return LDU16(0x060FA9D4) >> 15;
    case 32:
        return LDU16(0x060FA9D6) >> 15;
    }
    return n;
}

int f0600AAE4(int which)
{
    int hi = LDU16(0x060FA9CA);
    int lo = LDU16(0x060FA9C8);

    if (which == 1)
        return HELPER(hi >> 12) & 7;
    if (which == 2 || which == 4)
        return (lo >> 4) & 7;
    if (which == 8)
        return HELPER(lo >> 12) & 3;
    if (which == 16)
        return (hi >> 1) & 1;
    if (which == 32)
        return (hi >> 5) & 1;
    return which;
}

int f0600AB46(int which)
{
    int v = LDU16(0x060FA9DA);

    if (which == 1)
        return HELPER(v >> 8) & 3;
    if (which == 2)
        return HELPER(v >> 12) & 3;
    if (which == 4)
        return v & 3;
    if (which == 8)
        return (v >> 2) & 3;
    if (which == 16)
        return (v >> 4) & 3;
    if (which == 32)
        return (v >> 6) & 3;
    return which;
}

int f0600ABA4(int layer, unsigned short x, unsigned short y)
{
    int base = GCALL1(0x0600A63E, layer);
    int step = GCALL1(0x0600A570, layer);
    unsigned short page = ((y >> 6) << 1) + (x >> 6);
    int unit;

    base += step * page;
    unit = (GCALL1(0x0600AA8A, layer) & 0xFFFF) ? 2 : 4;
    return base + (((y & 63) << 6) + (x & 63)) * unit;
}

void f0600AC1E(int buttons)
{
    int i;

    for (i = 0; i < 4; i++)
        if (buttons & (4 << i))
            ST16(0x060FA9C0, LD16(0x060FA9C0) | 1 << i);
    if (buttons)
        ST16(0x060FA9A0, LD16(0x060FA9A0) | 0x8000);
    ST16(0x060BB8FC, 1);
}

void f0600AC90(int mask)
{
    int i;

    for (i = 0; i < 4; i++) {
        if (mask & (4 << i))
            ST16(0x060FA9C0, LD16(0x060FA9C0) & ~(1 << i));
    }
    if ((LD16(0x060FA9C0) & 15) == 0)
        ST16(0x060FA9A0, LD16(0x060FA9A0) & 0x7FFF);
    ST16(0x060BB8FC, 1);
}

void f0600AD62(int a, unsigned short b)
{
    ST32(0x2600615C, a);
    ST16(0x26006158, b);
}

/* Each halfword is also kept at 060BF5DA + off. */
#define COPY_KEEP(off) \
    do { \
        int w = LD16(src + (off)); \
        ST16(dst + (off), w); \
        ST16(0x060BF5DA + (off), w); \
    } while (0)

void f0600B41A(int index, unsigned short kind)
{
    gaddr dst = 0x060BF5EC + index * 16;
    gaddr src = 0x060B2EB0 + kind * 16;
    int value;

    ST16(dst, kind);
    COPY_FIELD(2);
    COPY_FIELD(4);
    COPY_FIELD(10);
    COPY_FIELD(6);
    COPY_FIELD(8);
    COPY_FIELD(12);
    COPY_FIELD(14);
}

void f0600B67E(unsigned int w, unsigned int h)
{
    unsigned int x = (320 - w) >> 1;
    unsigned int y = (224 - h) >> 1;

    ST16(0x060B2F6E, (w >> 3 << 8) | h);
    ST16(0x060B2F70, x);
    ST16(0x060B2F72, y);
    ST16(0x060B2F74, w + x - 1);
    ST16(0x060B2F76, y);
    ST16(0x060B2F78, w + x - 1);
    ST16(0x060B2F7A, h + y - 1);
    ST16(0x060B2F7C, x);
    ST16(0x060B2F7E, h + y - 1);
    GJUMP3(0x060949E0, VDP1_VRAM, 0x060B2F04, 160);
}

int f0600B7C2(int a, int b, int c, int d)
{
    return GJUMP4(LD32(0x0600026C), a, b, c, d);
}

int f0600B7CA(int a, int b, int c, int d)
{
    return GJUMP4(LD32(0x0600026C), a, b, c, d);
}

int f0600B8A8(void)
{
    int r0, r4;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r4 = LD32(0x060C0298);
    SETSP((sp - 4));
    SETPR(0x0600B8B2);
    r0 = GCALL1(0x060A0C40, r4);
    SETPR(LD32((sp - 4)));
    ST32(0x060B2F00, -1);
    return r0;
}

#undef COPY_KEEP

int f0600B8F0(void)
{
    if (!LDU16(0x060BF5EA))
        return 0;
    if ((unsigned int)(LDU16(0x060C02AA) - LD32(0x060C1000)) > 0x4B0
        || (LDU16(0x260060AE) & 0xE00)
        || (LDU16(0x060D7E68) & 0x40)) {
        ST16(0x060D7E68, LD16(0x060D7E68) | 0x440);
        return 1;
    }
    return 0;
}

int f0600B934(int n, int m)
{
    return (10 * n + m) * 152 + 0x00207F74;
}

int f0600B950(int n, int m)
{
    return (10 * n + m) * 16 + 0x060B30C4;
}

int f0600B98C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    r14 = r4;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r0 = GCALL1(0x06008A96, 1);
    r1 = LD16(r14);
    r2 = LD16(0x060C02AC);
    if (!(r2 == r1)) {
        r4 = LD16(r14);
        ST16(0x060C02AC, r4);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0600B9B8);
        r0 = GCALL1(0x060094DE, (r4 & 0xFFFF));
    }
    r0 = LD16(r14 + 2);
    SETSP((sp - 28));
    r0 = GCALL1(0x06008ECE, r0);
    r9 = 0x060092D4;
    r10 = 20;
    r11 = 0;
    r12 = 0;
    r13 = 0;
    do {
        r0 = LD16(((r14 + 24) + r13));
        if (!((r0 & r0) == 0)) {
            r4 = LD16(((r14 + 24) + r12));
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0600B9E2);
            r0 = GCALL1(r9, (r4 & 0xFFFF));
        }
        r13 = r13 + 2;
        r12 = r12 + 2;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)r10)));
    r10 = 5;
    r9 = 0x06068E10;
    r12 = r11;
    r13 = r14 + 44;
    do {
        r0 = LD16(r13);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r13 + 10);
            r5 = LD32(r13 + 4);
            r7 = r0 & 0xFFFF;
            r4 = LD16(r13);
            r0 = LD16(r13 + 8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0600BA0A);
            r0 = GCALL4(r9, (r4 & 0xFFFF), r5, (r0 & 0xFFFF), r7);
        }
        r12 = r12 + 1;
        r13 = r13 + 12;
    } while (AGAIN(!((unsigned)r12 >= (unsigned)r10)));
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x0600BA18);
    r0 = GCALL1(0x0600C278, (r14 + 114));
    r7 = LD16(110 + r14);
    r6 = LD16(108 + r14);
    r5 = LD16(106 + r14);
    r4 = LD16(104 + r14);
    SETSP((sp - 28));
    r0 = GCALL4(0x0600CECE, (r4 & 0xFFFF), (r5 & 0xFFFF), (r6 & 0xFFFF), (r7 & 0xFFFF));
    r0 = LD16(r14 + 8);
    r6 = r0;
    r0 = LD16(r14 + 6);
    r5 = r0;
    r0 = LD16(r14 + 4);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x0600BA44);
    r0 = GCALL3(0x0600C5DC, r0, r5, r6);
    r0 = LD16(r14 + 12);
    r5 = r0;
    r0 = LD16(r14 + 10);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x0600BA50);
    r0 = GCALL2(0x0600C642, r0, r5);
    r0 = LD16(r14 + 16);
    r5 = r0;
    r0 = LD16(r14 + 14);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x0600BA5C);
    r0 = GCALL2(0x0600C692, r0, r5);
    r0 = LD16(r14 + 22);
    r6 = r0;
    r0 = LD16(r14 + 20);
    r5 = r0;
    r0 = LD16(r14 + 18);
    SETSP((sp - 28));
    SETPR(0x0600BA6A);
    r0 = GCALL3(0x0600C2AE, r0, r5, r6);
    r1 = LD16(0x060BF5EA);
    if ((r1 & r1) == 0) {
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
        r0 = GJUMP0(0x0600A0B4);
        return r0;
    }
}

int f0600BC16(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), PR());
    ST32(sp - 12, r4);
    ST32(sp - 8, r5);
    SETSP((sp - 12));
    r0 = GCALL0(0x0600C364);
    r5 = LD32(sp - 8);
    r4 = LD32(sp - 12);
    SETSP((sp - 12));
    r0 = GCALL2(0x0600B934, r4, r5);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x0600B98C, r0);
    return r0;
}

int f0600BC34(void)
{
    int left = GCALL1(0x0600A0EC, LDU8(0x060C063C)) + 1;
    int i = 0;

    while (i < LDU8(0x060C063D)) {
        POLL();
        if (LD8(0x060C0654 + i) && --left == 0)
            break;
        i++;
    }
    return i;
}

void f0600BCC8(void)
{
    int i;

    for (i = 0; i < (unsigned char)LD8(BOMBER_COUNT); i++) {
        ST32(0x060C0524 + i * 4, i);
        POLL();
    }
    if (!(LD8(0x060C0682) & 128))
        return;
    for (i = 0; i < (unsigned char)LD8(BOMBER_COUNT); i++) {
        if (LD8(0x060C0654 + i)) {
            int j = GCALL0(0x0600BC34);
            int t = LD32(0x060C0524 + i * 4);

            ST32(0x060C0524 + i * 4, LD32(0x060C0524 + j * 4));
            ST32(0x060C0524 + j * 4, t);
        }
        POLL();
    }
}

int f0600BD3C(void)
{
    unsigned char kind = LD8(0x060C029C);

    if (kind == 17)
        return 196;
    if (kind >= 9)
        return LD16(0x060B356E + (unsigned char)LD8(0x060C029D) * 2);
    if (kind == 8)
        return 0x404;
    return 0;
}

void f0600BD74(void)
{
    GCALL1(0x0600C9AA, GCALL0(0x0600BD3C));
}

int f0600C278(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    r14 = r4;
    ST32((sp - 8), PR());
    r4 = LD16(r14);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x0600C288);
    r0 = GCALL1(0x06068BDC, (r4 & 0xFFFF));
    r4 = r14 + 2;
    ST32(sp - 12, r4);
    r4 = LD16(r4);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x0600C296);
    r0 = GCALL1(0x06068BDC, (r4 & 0xFFFF));
    r2 = LD32(sp - 12);
    r3 = LD16(r2);
    ST16(0x060DFE02, r3);
    r0 = LD16(r14 + 4);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06008ECA, r0, 48);
    return r0;
}

int f0600C2AE(int r4, int r5, int r6)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), PR());
    ST16(sp - 12, r5);
    ST16(sp - 8, r6);
    r5 = LD16(sp - 12);
    SETSP((sp - 12));
    SETPR(0x0600C2C0);
    r0 = GCALL2(0x0600C6E2, r4, r5);
    r3 = LD32(0x060D7EB0);
    ST32(0x060DF98C, r3);
    r0 = LD16(sp - 8);
    r4 = LD16(sp - 12);
    SETSP((sp - 12));
    r0 = GCALL2(0x0609C0B4, (r4 & 0xFFFF), r0);
    ST16(VDP2_CLOFSL, 0);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0600C2E2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP0(0x0602EB78);
    return r0;
}

void f0600C364(void)
{
    int i;

    i = 0;
    do {
        ST16(0x060F08B0 + i * 2, 0);
        ST16(0x060EE8B0 + i * 2, 0);
        ST16(0x060EC8B0 + i * 2, 0);
    } while (AGAIN(++i < 0x1000));
    ST16(0x060D7E6A, 0);
    i = 0;
    do {
        ST16(0x060D7E6C + i * 2, 0);
        ST32(0x060D7EA4 + i * 4, 0);
        ST16(0x060D7E74 + i * 2, 0);
    } while (AGAIN(++i < 4));
}

void f0600C434(void)
{
    ST32(0x060D7E98, LD32(0x060D7E9C));
    ST32(0x060D7E94, 0x060F28B0);
    ST32(0x060D7EA0, LD32(0x060D7EA4));
}

void f0600C44C(void)
{
    ST32(0x060D7E98, LD32(0x060D7E9C));
    ST32(0x060D7E94, 0x060F48B0);
    ST32(0x060D7EA0, LD32(0x060D7EA8));
}

void f0600C4B0(void)
{
    ST32(0x060D7E98, LD32(0x060D7E9C));
    ST32(0x060D7E94, 0x060F68B0);
    ST32(0x060D7EA0, LD32(0x060D7EAC));
}

void f0600C4C8(void)
{
    ST32(0x060D7E98, LD32(0x060D7E9C));
    ST32(0x060D7E94, 0x060F88B0);
    ST32(0x060D7EA0, LD32(0x060D7EB0));
}

void f0600C4E0(int n)
{
    int buf, src;

    switch (n) {
    case 1:
        buf = 0x060F48B0;
        src = 0x060D7EA8;
        break;
    case 2:
        buf = 0x060F68B0;
        src = 0x060D7EAC;
        break;
    case 3:
        buf = 0x060F88B0;
        src = 0x060D7EB0;
        break;
    default:
        GJUMP0(0x0600C434);
        return;
    }
    POLL();
    ST32(0x060D7E98, LD32(0x060D7E9C));
    ST32(0x060D7E94, buf);
    ST32(0x060D7EA0, LD32(src));
}

/* Copies the 16 bytes of tile `tile` (as two pairs of words, 0x100 apart) to dst. */
static int copy_tile(unsigned short tile, gaddr dst)
{
    gaddr src = LD32(0x060D7E98) + tile * 16;

    ST32(dst, LD32(src));
    ST32(dst + 4, LD32(src + 4));
    ST32(dst + 0x100, LD32(src + 8));
    ST32(dst + 0x104, LD32(src + 12));
    return 0x104;
}

void f0600C796(unsigned short tile, short col, short row)
{
    gaddr dst = GCALL2(0x0600C962, col, row);

    dst += LD32(0x060D7EA0);
    POLL();
    copy_tile(tile, dst);
}

void f0600C7BE(unsigned short tile, short cell)
{
    gaddr dst = GCALL1(0x0600CA20, cell);

    dst += LD32(0x060D7EA0);
    POLL();
    copy_tile(tile, dst);
}

void f0600C876(void)
{
    int x, y;
    gaddr tiles;
    int saved;

    if (!LD16(0x060D7E6C))
        return;
    GCALL0(0x0600C434);
    POLL();
    y = 0;
    do {
        tiles = LD32(0x060D7E94) + y * 128;
        x = 0;
        do {
            if (LDU16(FLAGS_AT(y * 64 + x)) & 16) {
                saved = LD32(0x060D7EA0);
                ST32(0x060D7EA0, LD32(0x060DF98C));
                GCALL3(0x0600C796, 1, x, y);
                ST32(0x060D7EA0, saved);
            }
            GCALL3(0x0600C796, LD16(tiles + x * 2), x, y);
        } while (AGAIN(++x < 64));
    } while (AGAIN(++y < 64));
}

void f0600C8AC(void)
{
    gaddr src;
    int row, col;

    if (LD16(0x060D7E6E) == 0)
        return;
    GCALL0(0x0600C44C);
    POLL();
    row = 0;
    do {
        src = LD32(0x060D7E94) + row * 128;
        col = 0;
        do {
            GCALL3(0x0600C796, LD16(src), col, row);
            src += 2;
            col++;
        } while (AGAIN(col < 64));
        row++;
    } while (AGAIN(row < 64));
}

void f0600C8C6(void)
{
    int x, y;
    gaddr row;

    if (!LD16(0x060D7E70))
        return;
    GCALL0(0x0600C4B0);
    POLL();
    y = 0;
    do {
        row = LD32(0x060D7E94) + y * 128;
        x = 0;
        do {
            GCALL3(0x0600C796, LD16(row + x * 2), x, y);
        } while (AGAIN(++x < 64));
    } while (AGAIN(++y < 64));
}

void f0600C8E0(void)
{
    int x, y;
    gaddr row;

    if (!LD16(0x060D7E72))
        return;
    GCALL0(0x0600C4C8);
    POLL();
    y = 0;
    do {
        row = LD32(0x060D7E94) + y * 128;
        x = 0;
        do {
            if (!(LDU16(0x060EC8B0 + y * 128 + x * 2) & 16))
                GCALL3(0x0600C796, LD16(row + x * 2), x, y);
        } while (AGAIN(++x < 64));
    } while (AGAIN(++y < 64));
}

void f0600C8FA(void)
{
    GCALL0(0x0600C876);
    GCALL0(0x0600C8AC);
    GCALL0(0x0600C8C6);
    GJUMP0(0x0600C8E0);
}

void f0600C90C(unsigned short i)
{
    gaddr o = OBJ(i);
    int y = LD16(o + 18) + LDU16(0x060D82BC);

    ST16(0x060D7E88, LD16(o + 16) + LD16(0x060D82BA));
    ST16(0x060D7E8A, y - GCALL0(0x0600D0D0));
}

unsigned short f0600C950(int x, int y)
{
    ST16(0x060D7E8C, y * 64 + x);
    return y * 64 + x;
}

int f0600C962(unsigned short x, unsigned short y)
{
    return ((y >> 5) << 15) + ((x >> 5) << 14) + ((y & 31) << 9) + ((x & 31) << 3);
}

int f0600C9AA(unsigned short v)
{
    ST16(0x060D7EB6, v >> 6);
    ST16(0x060D7EB4, v & 63);
    return v & 63;
}

int f0600C9C0(unsigned short pos)
{
    unsigned int row = pos >> 6;
    unsigned int col = pos & 63;
    unsigned int row_a = LDU16(0x060D7E7E);
    unsigned int row_b = LDU16(0x060D7E82);
    unsigned int col_a = LDU16(0x060D7E7C);
    unsigned int col_b = LDU16(0x060D7E80);

    if (row >= row_a - 1) {
        if (row > row_b)
            row = row_a - 1;
    } else {
        row = row_b;
    }
    if (col >= col_a) {
        if (col > col_b - 1)
            col = col_a;
    } else {
        col = col_b - 1;
    }
    return row * 64 + col;
}

int f0600CA20(int cell)
{
    unsigned int x, y;

    GCALL1(0x0600C9AA, cell);
    y = LDU16(0x060D7EB6);
    x = LDU16(0x060D7EB4);
    POLL();
    return ((y >> 5) << 15) + ((x >> 5) << 14) + ((y & 31) << 9) + ((x & 31) << 3);
}

void f0600CA32(int x, int y)
{
    int top;

    ST16(0x060D7E88, x * 16 - LD16(0x060D82BA));
    top = y * 16 - LD16(0x060D82BC);
    ST16(0x060D7E8A, top + GCALL0(0x0600D0D0));
}

int f0600CA6A(int i)
{
    GCALL1(0x0600C90C, i);
    return GJUMP2(0x0600CAE4, LD16(0x060D7E88), LD16(0x060D7E8A));
}

int f0600CA7C(void)
{
    return GJUMP1(0x0600CA6A, LDU16(OBJIDX));
}

int f0600CA84(void)
{
    int y = LD16(LD32(CURRENT) + 28);
    int x;

    ST16(0x060D7E8A, y);
    x = LD16(LD32(CURRENT) + 24);
    ST16(0x060D7E88, x);
    return GCALL2(0x0600CAE4, x, y);
}

void f0600CAA4(void)
{
    gaddr obj;
    int y;

    ST16(LD32(MOVER_PTR) + 16, LD16(LD32(CURRENT) + 24) - LD16(0x060D82BA));
    obj = LD32(MOVER_PTR);
    y = LDU16(LD32(CURRENT) + 28) - LDU16(0x060D82BC);
    ST16(obj + 18, y + GCALL0(0x0600D0D0));
}

unsigned short f0600CAE4(unsigned short px, unsigned short py)
{
    int x = (px + 8) >> 4;
    int y = (py + 8) >> 4;

    ST16(0x060D7EB4, x);
    ST16(0x060D7EB6, y);
    POLL();
    return f0600C950(LDU16(0x060D7EB4), y);
}

void f0600CB78(int x, int y)
{
    unsigned short pos = GCALL1(0x0600C9C0, GCALL2(0x0600CAE4, x, y));
    unsigned short cell;

    cell = GCALL1(0x0600C9C0, pos + 0xFFC0);
    if (!(LDU16(0x060EC8B0 + cell * 2) & LDU16(0x060D7E92)))
        ST16(0x060D7E8E, LD16(0x060D7E8E) | 0x1000);
    cell = GCALL1(0x0600C9C0, pos + 64);
    if (!(LDU16(0x060EC8B0 + cell * 2) & LDU16(0x060D7E92)))
        ST16(0x060D7E8E, LD16(0x060D7E8E) | 0x2000);
    if (!(LDU16(0x060EC8B0 + (pos - 1) * 2) & LDU16(0x060D7E92)))
        ST16(0x060D7E8E, LD16(0x060D7E8E) | 0x4000);
    if (!(LDU16(0x060EC8B0 + (pos + 1) * 2) & LDU16(0x060D7E92)))
        ST16(0x060D7E8E, LD16(0x060D7E8E) | 0x8000);
}

void f0600CC18(int i)
{
    int fx, fy;
    unsigned short flags;

    ST16(0x060D7E90, 0);
    ST16(0x060D7E8E, 0);
    GCALL1(0x0600C90C, i);
    fx = LD16(0x060D7E88) & 15;
    if (fx) {
        ST16(0x060D7E90, LD16(0x060D7E90) | 0x3000);
        ST16(0x060D7E8E, LD16(0x060D7E8E) | (fx < 8 ? 0x4000 : 0x8000));
    }
    fy = LD16(0x060D7E8A) & 15;
    if (fy) {
        ST16(0x060D7E90, LD16(0x060D7E90) | 0xC000);
        ST16(0x060D7E8E, LD16(0x060D7E8E) | (fy < 8 ? 0x1000 : 0x2000));
    }
    flags = LD16(0x060D7E8E);
    GCALL2(0x0600CB78, LD16(0x060D7E88), LD16(0x060D7E8A));
    ST16(0x060D7E8E, (~LDU16(0x060D7E90) & LDU16(0x060D7E8E)) | flags);
}

int f0600CCD4(int i)
{
    int flags = 0;
    int x, y;

    ST16(0x060D7E8E, 0);
    GCALL1(0x0600C90C, i);
    x = LD16(0x060D7E88);
    if (x & 15)
        flags = x & 8 ? 0x8000 : 0x4000;
    y = LD16(0x060D7E8A);
    if (y & 15)
        flags |= y & 8 ? 0x2000 : 0x1000;
    if (flags)
        GCALL2(0x0600CB78, (x + 8) & 0xFFF0, (y + 8) & 0xFFF0);
    else
        GCALL2(0x0600CB78, x, y);
    return flags;
}

unsigned short f0600CD74(int n)
{
    unsigned short flags = LD16(0x060D7E8E) & LD16(0x060B35BC + n * 2);

    ST16(0x060D7E8E, flags);
    if (flags) {
        int y = (LD16(0x060B35B2 + n * 2) + LD16(0x060D7E8A) + 8) & 0xFFF0;

        GCALL2(0x0600CB78, (LD16(0x060B35A8 + n * 2) + LD16(0x060D7E88) + 8) & 0xFFF0, y);
    }
    return flags;
}

void f0600CDC4(int i, short bits)
{
    ST16(0x060EC8B0 + i * 2, LD16(0x060EC8B0 + i * 2) | bits);
}

int f0600CE24(void)
{
    int i;

    ST16(0x060BB8FC, 0);
    for (i = 0; i < 8; i++)
        ST32(0x060FAA10 + i * 4, LD32(0x060C0328 + i * 4));
    for (i = 0; i < 4; i++)
        ST16(0x060FAA30 + i * 2, LD16(0x060C0348 + i * 2));
    ST16(0x060BB8FC, 1);
    return 38;
}

int f0600CE6C(void)
{
    gaddr p = 0x060C02D8;
    int i = 0;
    int mode;

    ST16(0x060D82BC, 0);
    ST16(0x060D82BA, 0);
    ST8(0x060D82B8, 0);
    ST16(0x060D82C6, 60);
    ST16(0x060D82C8, 0);
    do {
        ST32(p + 4, 0);
        ST32(p, 0);
        ST32(p + 12, 0x100);
        ST32(p + 8, 0x100);
        ST16(p + 18, 0);
        ST16(p + 16, 0);
        p += 20;
        i++;
    } while (AGAIN(i < 4));
    ST16(0x060D82CA, 0);
    mode = LDU8(0x060C029C);
    if (mode != 8 && mode != 17)
        ST32(0x060C0350, GCALL4(0x060069B2, 0x0600D6B2, 0x060D7EB8, 0x400, 1));
    POLL();
    ST32(0x060C0328, 0);
    ST32(0x060C032C, 0);
    ST32(0x060C0330, 0x00010000);
    ST32(0x060C0334, 0x00010000);
    ST32(0x060C0338, 0);
    ST32(0x060C033C, 0);
    ST32(0x060C0340, 0x00010000);
    ST32(0x060C0344, 0x00010000);
    ST16(0x060C0348, 0);
    ST16(0x060C034A, 0);
    ST16(0x060C034C, 0);
    ST16(0x060C034E, 0);
    ST32(0x26006160, 0x0600CE24);
    return GJUMP0(0x0609DA34);
}

void f0600CECE(short x0, short y0, int x1, int y1)
{
    int mode = (unsigned char)LD8(0x060C029C);
    int over;

    ST16(0x060D7E7C, x0);
    ST16(0x060D7E7E, y0);
    ST16(0x060D7E80, x1);
    ST16(0x060D7E82, y1);
    ST16(0x060D82BE, x0 * 16);
    ST16(0x060D82C0, y0 * 16);
    over = x1 * 16 - (mode == 17 ? 0x160 : 16) - LDU16(0x060D82BE) - 320;
    ST16(0x060D82C2, LD16(0x060D82BE));
    if (over > 0)
        ST16(0x060D82C2, LD16(0x060D82C2) + over);
    over = (mode == 17 ? -224 : 16) + y1 * 16 - LDU16(0x060D82C0) - 224;
    ST16(0x060D82C4, LD16(0x060D82C0));
    if (over > 0)
        ST16(0x060D82C4, LD16(0x060D82C4) + over);
}

void f0600CFC6(short x, short y)
{
    int dy = LD8(0x060C029C) != 17 ? -16 : 0;
    int px;
    int py;

    ST16(0x060D82BA, x * 16);
    ST16(0x060D82BC, y * 16);
    px = LD16(0x060D82BA) + 8;
    py = LD16(0x060D82BC) + dy;
    ST32(0x060C0338, (px << 16) & 0x3FFF0000);
    ST32(0x060C0328, (px << 16) & 0x3FFF0000);
    ST32(0x060C033C, (py << 16) & 0x3FFF0000);
    ST32(0x060C032C, (py << 16) & 0x3FFF0000);
    ST16(0x060C034C, px & 0x3FFF);
    ST16(0x060C0348, px & 0x3FFF);
    ST16(0x060C034E, py & 0x3FFF);
    ST16(0x060C034A, py & 0x3FFF);
}

void f0600D026(int i, int a, int b)
{
    int bit = LD16(0x060D7E74 + i * 2);

    if ((a | b) == 0) {
        ST16(0x060D82C6, LD16(0x060D82C6) & ~bit);
    } else {
        ST16(0x060D82C6, LD16(0x060D82C6) | bit);
        ST32(0x060C02D8 + (signed char)(i * 20) + 8, a);
        ST32(0x060C02D8 + (signed char)(i * 20) + 12, b);
    }
}

int f0600D066(int i)
{
    GCALL1(0x0600C90C, i);
    return !((LD16(0x060D7E88) + LD16(0x060D7E8A)) & 15);
}

int f0600D08A(void)
{
    return GJUMP1(0x0600D066, LDU16(OBJIDX));
}

int f0600D0D0(void)
{
    return (unsigned char)LD8(0x060C029C) == 17 ? 8 : 24;
}

void f0600D0E4(unsigned short i, unsigned short x, unsigned short y)
{
    gaddr o = OBJ(i);
    int top;

    ST16(o + 16, (x << 4) - LD16(0x060D82BA));
    top = (y << 4) - LDU16(0x060D82BC);
    ST16(o + 18, GCALL0(0x0600D0D0) + top);
    GCALL2(0x0600C950, x, y);
}

void f0600D148(short index, short cell)
{
    unsigned short x = GCALL1(0x0600C9AA, cell);
    unsigned short y = LDU16(0x060D7EB6);
    gaddr obj;
    int py;

    POLL();
    obj = OBJ(index);
    ST16(obj + 16, (x << 4) - LD16(0x060D82BA));
    py = (y << 4) - LDU16(0x060D82BC);
    ST16(obj + 18, GCALL0(0x0600D0D0) + py);
    GCALL2(0x0600C950, x, y);
}

void f0600D16A(unsigned short i)
{
    REF(Obj84) o = BYTEOFF(Obj84, OBJS, (unsigned short)(i * 84));
    int dx = LD16(0x060D82BA);
    int dy;

    SET(Obj84, o, w16, ((GET(Obj84, o, w16) + dx + 8) & -16) - dx);
    dy = LD16(0x060D82BC);
    SET(Obj84, o, w18, (((GET(Obj84, o, w18) + dy) & -16) - dy) + 8);
}

void f0600D19E(void)
{
    GJUMP1(0x0600D16A, LDU16(OBJIDX));
}

int f0600D1A6(void)
{
    gaddr o = OBJ(LD16(OBJIDX));
    int moved = 0;
    int x0, y0, x1, y1;

    GCALL2(0x0600CA32, LDU16(0x060D7E7C), LDU16(0x060D7E7E) - 1);
    x0 = LD16(0x060D7E88);
    y0 = LD16(0x060D7E8A) - 8;
    GCALL2(0x0600CA32, LDU16(0x060D7E80) - 1, LDU16(0x060D7E82) + 1);
    x1 = LD16(0x060D7E88);
    y1 = LD16(0x060D7E8A) - 8;
    if (LD16(o + 16) <= x0) {
        moved = 1;
        ST16(o + 16, LD16(o + 16) + (x1 - x0));
    }
    if (LD16(o + 16) >= x1) {
        moved = 1;
        ST16(o + 16, LD16(o + 16) - (x1 - x0));
    }
    if (LD16(o + 18) <= y0) {
        moved = 1;
        ST16(o + 18, LD16(o + 18) + (y1 - y0));
    }
    if (LD16(o + 18) >= y1) {
        moved = 1;
        ST16(o + 18, LD16(o + 18) - (y1 - y0));
    }
    return moved;
}

void f0600D290(void)
{
    int cell = GCALL1(0x0600CA6A, LDU16(OBJIDX));

    GJUMP2(0x06069546, LDU16(OBJIDX), (LDU16(FLAGS_AT(cell)) & 0x1000) != 0);
}

void f0600D2BE(int mask, unsigned short amt)
{
    int base;

    if (amt == 0)
        return;
    base = LD32(0x26006160) == 0x0600CE24 ? 0x060C0328 : 0x060FAA10;
    if (mask & 4)
        ST32(base, (LD32(base) + (amt << 16)) & 0x3FFF0000);
    if (mask & 8)
        ST32(base + 16, (LD32(base + 16) + (amt << 16)) & 0x3FFF0000);
    if (mask & 16)
        ST16(base + 32, (LD16(base + 32) + amt) & 0x3FFF);
    if (mask & 32)
        ST16(base + 36, (LD16(base + 36) + amt) & 0x3FFF);
}

void f0600D38A(int a, short amount)
{
    GCALL2(0x0600D2BE, a, amount);
    ST16(0x060C1AAE, LD16(0x060C1AAE) - amount);
}

void f0600D3D4(int mask, unsigned short n)
{
    int base;

    if (!n)
        return;
    base = LD32(0x26006160) == 0x0600CE24 ? 0x060C0328 : 0x060FAA10;
    if (mask & 4)
        ST32(base + 4, (LD32(base + 4) + (n << 16)) & 0x3FFF0000);
    if (mask & 8)
        ST32(base + 20, (LD32(base + 20) + (n << 16)) & 0x3FFF0000);
    if (mask & 16)
        ST16(base + 34, (LD16(base + 34) + n) & 0x3FFF);
    if (mask & 32)
        ST16(base + 38, (LD16(base + 38) + n) & 0x3FFF);
}

void f0600D4BE(int a, int b, short c)
{
    GCALL2(0x0600D2BE, a, b);
    GJUMP2(0x0600D3D4, a, c);
}

void f0600D4DA(int a, int b, short c)
{
    GCALL2(0x0600D38A, a, b);
    POLL();
    GCALL2(0x0600D3D4, a, c);
    ST16(0x060C1AB0, LD16(0x060C1AB0) - c);
}

int f0600D600(int step, int x, int y)
{
    int cx = LD16(0x060D82BA);
    int cy;

    if ((unsigned short)x >= (unsigned short)cx) {
        if ((unsigned short)x == (unsigned short)cx) {
            x = 0;
        } else {
            x -= cx;
            if ((unsigned short)x > (unsigned short)step)
                x = step;
        }
    } else {
        x = cx - x;
        if ((unsigned short)x > (unsigned short)step)
            x = step;
        x = -x;
    }
    cy = LD16(0x060D82BC);
    if ((unsigned short)y >= (unsigned short)cy) {
        if ((unsigned short)y == (unsigned short)cy) {
            y = 0;
        } else {
            y -= cy;
            if ((unsigned short)y > (unsigned short)step)
                y = step;
        }
    } else {
        y = cy - y;
        if ((unsigned short)y > (unsigned short)step)
            y = step;
        y = -y;
    }
    if (!((unsigned short)x | (unsigned short)y))
        return 0;
    GCALL2(0x0600D5EA, x, y);
    ST16(0x060D82CA, 1);
    return 1;
}

void f0600D8F8(void)
{
    ST16(0x060D82CA, 128);
}

int f0600D900(void)
{
    ST16(0x060D82CA, 0);
    return 0x060D82CA;
}

void f0600DBFC(void)
{
    GJUMP0(0x0600DC5C);
}

int f0600DC72(int r4, int r5, int r6, int r7)
{
    int r0, r1;
    ENTRY_SP(sp);

    r4 = LD8(0x060C029C);
    r1 = LD8(0x060C029D);
    r4 = LD8(0x060B35C8 + (((((r4 & 255) << 2) + (r4 & 255)) << 1) + (r1 & 255)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP4(0x06009B62, (r4 & 255), 100, r6, r7);
    return r0;
}

int f0600E018(void)
{
    int r0, r1, r2, r3, r4;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    r1 = LD8(0x060C029D);
    if ((r1 & 255) >= 19) {
        r4 = 0x060D7E68;
        r0 = LD16(0x060D7E68);
        if (((r0 & 0xFFFF) & 64) == 0) {
            r1 = LD16(r4);
            ST16(r4, (r1 | 0x142));
        }
    } else {
        SETSP((sp - 8));
        r0 = GCALL2(0x06022F1C, 1, 0x0600E096);
        r3 = LD32(0x060D7E64);
        ST16(44 + r3, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 8));
        r0 = GCALL3(0x0600D0E4, r0, 14, 17);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 8));
        r0 = GCALL2(0x06069462, r0, 50);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 8));
        SETPR(0x0600E062);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 3);
        r2 = LD32(0x060D7E64);
        ST16(46 + r2, 0x380);
        SETSP((sp - 8));
        r0 = GCALL1(0x0600996A, 0x119);
    }
    ST8(0x060C02A0, 1);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0x060C02A0;
}

int f0600E096(void)
{
    int v;

    ST32(CURRENT, REC(0));
    v = LDU16(REC(0) + 20);
    if (v != 0x44E)
        return v;
    v = LDU16(LD32(0x060D7E64) + 60);
    if (v != 0xFF00)
        return v;
    v = (LDU16(REC(0) + 24) + 4) & 15;
    if (v >= 8)
        return v;
    v = (LDU16(REC(0) + 28) + 4) & 15;
    if (v >= 8)
        return v;
    v = LDU16(0x060D7E68);
    if (v & 64)
        return v;
    GCALL1(0x0600D16A, LDU16(REC(0) + 22));
    v = LD16(0x060D7E68) | 66;
    ST16(0x060D7E68, v);
    return v;
}

int f0600E140(void)
{
    gaddr obj;

    GCALL2(0x06022F1C, 2, 0x0600E1BC);
    ST16(LD32(TASK_OBJ) + 44, 0);
    GCALL2(0x0606AAC8, LD32(TASK_OBJ), 5);
    obj = LD32(TASK_OBJ);
    ST16(obj + 42, LD16(obj + 42) | 0x100);
    obj = LD32(TASK_OBJ);
    ST16(obj + 24, 0x120);
    ST16(obj + 20, 0x120);
    obj = LD32(TASK_OBJ);
    ST16(obj + 26, 212);
    ST16(obj + 22, 212);
    ST16(LD32(TASK_OBJ) + 46, 0x31F);
    GCALL2(0x06069462, (short)TGET(h8), 0x1EA);
    TSET(h12, 0);
    TSET(h10, 0);
    TSET(h4, 60);
    return 60;
}

int f0600E1BC(void)
{
    gaddr task = LD32(TASK_PTR);
    gaddr obj;
    int limit;

    ST16(task + 12, LD16(0x060B3604 + LDU16(0x060C035E) * 2));
    if (LDU16(LD32(TASK_PTR) + 10) <= 8) {
        obj = LD32(TASK_OBJ);
        ST16(obj + 26, LD16(obj + 26) + 1);
    }
    if (LDU16(LD32(TASK_PTR) + 10) <= 9) {
        obj = LD32(TASK_OBJ);
        ST16(obj + 24, LD16(obj + 24) + 1);
        obj = LD32(TASK_OBJ);
        ST16(obj + 22, LD16(obj + 22) - 1);
    }
    task = LD32(TASK_PTR);
    limit = LD16(task + 12);
    if ((unsigned int)LD16(task + 10) < (unsigned int)limit) {
        obj = LD32(TASK_OBJ);
        ST16(obj + 20, LD16(obj + 20) - 1);
        task = LD32(TASK_PTR);
        limit = LD16(task + 10) + 1;
        ST16(task + 10, limit);
    }
    return limit;
}

int f0600E250(int r4)
{
    int r0, r1, r2, r3, r5, r13;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32(sp - 20, r4);
    r0 = LD8(0x060C029C);
    r0 = r0 & 255;
    if (r0 == 8) {
        r1 = LD32(0x060D7768);
        r0 = LD16(64 + r1);
        r0 = r0 & 0xFFFF;
        r3 = LD16(0x060C035C);
        if (!((r0 & (r3 & 0xFFFF)) == 0)) {
            r0 = 0x060C035E;
            r3 = LD16(0x060C035E);
            if (!((r3 & 0xFFFF) >= 3)) {
                r13 = 0x060C035E;
                r4 = LD16(0x060C035E);
                SETSP((sp - 20));
                r0 = GCALL2(0x06022F1C, ((r4 & 0xFFFF) + 3), 0x0600E318);
                r2 = LD32(0x060D7E64);
                ST16(44 + r2, 0);
                r2 = LD32(0x060D7E64);
                ST16(r2 + 16, -16);
                r3 = LD32(0x060D7E64);
                ST16(r3 + 18, 218);
                r3 = LD32(0x060D7E64);
                ST16(46 + r3, 0x310);
                r5 = LD32(sp - 20);
                r4 = LD32(0x060D7E60);
                r0 = LD16(r4 + 8);
                SETR(12, 0x060D7E60);
                SETR(13, 0x060C035E);
                SETR(14, 0x060D7E64);
                SETSP((sp - 20));
                SETPR(0x0600E2C0);
                r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
                r4 = LD32(0x060D7E64);
                SETSP((sp - 20));
                r0 = GCALL2(0x0606AAC8, r4, 3);
                r3 = LD32(0x060D7E64);
                ST16(70 + r3, 224);
                ST16(68 + r3, 224);
                r4 = LD32(0x060D7E60);
                r0 = LD16(r4 + 8);
                SETSP((sp - 20));
                r0 = GCALL2(0x06069462, r0, 0x1EA);
                r2 = LD32(0x060D7768);
                r1 = LD16(64 + r2);
                ST16(0x060C035C, ((r1 & 0x301) ^ 0x301));
                r3 = LD32(0x060D7E60);
                r0 = LD16(0x060C035E);
                r0 = r0 + 1;
                ST16(r3 + 10, r0);
                r1 = LD16(0x060C035E);
                if ((r1 & r1) == 0) {
                    SETSP((sp - 20));
                    r0 = GCALL0(0x0600E140);
                }
                r2 = LD16(r13);
                ST16(r13, (r2 + 1));
            }
        }
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0600E318(void)
{
    gaddr obj = LD32(TASK_OBJ);
    int y;

    if (LD16(obj + 16) >= 160) {
        if (LD16(obj + 16) >= 0x120) {
            TSET(fn, 0x0600E38C);
            TSET(h12, 0);
            return 0;
        }
        y = LD16(obj + 16) + 2;
    } else {
        y = LD16(obj + 16) + 4;
    }
    ST16(obj + 16, y);
    return y;
}

int f0600E38C(void)
{
    gaddr task = LD32(TASK_PTR);
    gaddr obj;

    if (LD16(0x060C035E) == LD16(task + 10))
        return LD16(task + 10);
    obj = LD32(TASK_OBJ);
    ST16(obj + 16, LD16(obj + 16) - 1);
    if (LDU16(task + 12) >= 16) {
        ST16(task + 10, LD16(task + 10) + 1);
        ST16(task + 12, 0);
        return 0;
    }
    ST16(task + 12, LD16(task + 12) + 1);
    return task;
}

void f0600E3D6(gaddr dst, int n)
{
    ST16(dst + 16, LD16(0x060B3632 + n * 2));
    ST16(dst + 18, LD16(0x060B3632 + n * 2 + 2));
    ST16(dst + 44, 1);
}

int f0600E3EC(int r4, int r5, int r6, int r7)
{
    int r0, r2, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r12 = r5;
    ST32((sp - 16), R(11));
    r13 = r4 << 1;
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    r10 = r6;
    ST32((sp - 28), MACL());
    r11 = r13 & 0xFFFF;
    SETSP((sp - 28));
    r0 = GCALL1(0x060691DA, 0x1EA);
    ST16(r12, r0);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        r2 = LD16(r12);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 28));
        r0 = GCALL2(0x0600E3D6, r14, r11);
        r5 = r13 + 9;
        ST16(48 + r14, r5);
        r4 = LD16(r12);
        SETR(10, r10);
        SETR(11, r11);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0600E438);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), (r5 & 0xFFFF));
        ST16(46 + r14, 0x340);
        SETSP((sp - 28));
        r0 = GCALL2(0x0606AAC8, r14, 3);
    }
    SETSP((sp - 28));
    r0 = GCALL1(0x060691DA, 0x1EB);
    ST16(r10, r0);
    r0 = r0 & 0xFFFF;
    if ((r0 & r0) == 0) {
        SETMACL(LD32((sp - 28)));
        SETPR(LD32((sp - 24)));
        SETR(10, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return r0;
    } else {
        r2 = LD16(r10);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 28));
        r0 = GCALL2(0x0600E3D6, r14, r11);
        ST16(48 + r14, 7);
        r4 = LD16(r10);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0600E478);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 7);
        ST16(46 + r14, 0x370);
        SETMACL(LD32((sp - 28)));
        SETPR(LD32((sp - 24)));
        SETR(10, LD32((sp - 20)));
        SETR(11, LD32((sp - 16)));
        SETR(12, LD32((sp - 12)));
        SETR(13, LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP2(0x0606AAC8, r14, 3);
        return r0;
    }
}

void f0600E4A4(short first, short second, short x, short y)
{
    ST16(OBJIDX, first);
    GCALL1(0x0600A2B0, x);
    GCALL1(0x0600A32A, y);
    ST16(OBJIDX, second);
    GCALL1(0x0600A2B0, x);
    GJUMP1(0x0600A32A, y);
}

int f0600E518(int r4, int r5)
{
    int r0, r2, r3, r6, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    r6 = 0x060C381C;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    r12 = 0x06068A8E;
    r13 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r14 = (((r5 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r3 = LD16(48 + r14);
    r2 = LD16(50 + r14);
    r11 = r5 & 0xFFFF;
    if (!(r3 == r2)) {
        r3 = LD32(r14 + 52);
        r2 = LD32(r14 + 56);
        if (!(((((r2 - r3) + 0) + (0 > (r2 - r3))) >> 1) >= 8)) {
            r0 = 1;
        } else {
            r2 = LD16(48 + r13);
            r3 = LD16(50 + r13);
            r10 = r4 & 0xFFFF;
            if (!(r2 == r3)) {
                r3 = LD16(60 + r14);
                if (!((r3 & 0xFFFF) == 0xFF00)) {
                    r0 = 1;
                } else {
                    r5 = LD16(48 + r13);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 28));
                    SETPR(0x0600E5AC);
                    r0 = GCALL3(r12, r10, (r5 & 0xFFFF), r6);
                    r5 = LD16(48 + r14);
                    SETSP((sp - 28));
                    SETPR(0x0600E5B6);
                    r0 = GCALL2(r12, r11, (r5 & 0xFFFF));
                    r0 = 0;
                }
            } else {
                r5 = LD16(48 + r13);
                SETSP((sp - 28));
                SETPR(0x0600E58A);
                r0 = GCALL3(r12, r10, ((r5 & 0xFFFF) + 1), r6);
                SETSP((sp - 28));
                r0 = GCALL1(0x0600996A, 0x11E);
                r0 = 1;
            }
        }
    } else {
        r5 = LD16(48 + r14);
        SETSP((sp - 28));
        SETPR(0x0600E558);
        r0 = GCALL3(r12, r11, ((r5 & 0xFFFF) + 1), r6);
        r0 = 1;
    }
    SETMACL(LD32((sp - 28)));
    SETPR(LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0600E5CC(unsigned short a, unsigned short b)
{
    if (a)
        GCALL1(0x060692DC, a);
    if (b)
        GJUMP1(0x060692DC, b);
}

int f0600E6EE(void)
{
    int r0, r4, r5, r6;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), PR());
    ST32((sp - 8), 0);
    SETSP((sp - 8));
    SETPR(0x0600E6FE);
    r0 = GCALL4(0x0600E7B6, -96, 44, 102, 6);
    r5 = 0x060C09B0;
    r0 = LD16(0x060D7E68);
    r4 = LD8(0x060C029D);
    if (((r0 & 0xFFFF) & 64) == 0) {
        r0 = r4 & 255;
    } else {
        r0 = (r4 & 255) - 1;
    }
    r6 = LD32((r0 << 2) + r5);
    ST32((sp - 8), 0);
    ST32((sp - 12), 9);
    SETSP((sp - 12));
    SETPR(0x0600E72C);
    r0 = GCALL4(0x0600E880, -88, 80, r6, 7);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0600E734(void)
{
    int r0, r6;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), PR());
    ST32((sp - 8), 1);
    SETSP((sp - 8));
    SETPR(0x0600E744);
    r0 = GCALL4(0x0600E7B6, 0x140, 60, 103, 7);
    ST32((sp - 12), 3);
    ST32((sp - 16), 17);
    r6 = LD32(0x060C0698);
    SETSP((sp - 16));
    SETPR(0x0600E758);
    r0 = GCALL4(0x0600E880, 0x150, 80, r6, 7);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0600E788(void)
{
    int r0, r6;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), 4);
    SETR(14, 4);
    SETSP((sp - 12));
    SETPR(0x0600E79C);
    r0 = GCALL4(0x0600E7B6, 192, 28, 101, 8);
    ST32((sp - 16), 4);
    ST32((sp - 20), 25);
    r6 = LD32(0x060C0358);
    SETSP((sp - 20));
    SETPR(0x0600E7AE);
    r0 = GCALL4(0x0600E880, 0x108, 28, r6, 4);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0600E7B6(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST16(sp - 28, r4);
    ST16(sp - 32, r5);
    ST32(sp - 24, r6);
    ST32(sp - 20, r7);
    r5 = LD32(sp);
    r5 = LD32(0x060B3654 + (r5 << 2));
    SETSP((sp - 32));
    r0 = GCALL2(0x06022F1C, r7, r5);
    r14 = 0x060D7E60;
    r2 = LD32(0x060D7E60);
    ST16(r2 + 6, 0);
    r3 = LD32(0x060D7E64);
    ST16(44 + r3, 1);
    r3 = LD32(0x060D7E64);
    r0 = LD16(sp - 28);
    ST16(r3 + 16, r0);
    r3 = LD32(0x060D7E64);
    r0 = LD16(sp - 32);
    ST16(r3 + 18, r0);
    r5 = LD32(sp - 24);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(12, 0x060D7E64);
    SETR(13, 0);
    SETR(14, 0x060D7E60);
    SETSP((sp - 32));
    SETPR(0x0600E804);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 32));
    r0 = GCALL2(0x06069462, r0, 0x1EB);
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETSP((sp - 32));
    r0 = GCALL2(0x0606AB08, (r0 & 0xFFFF), 3);
    r2 = LD32(0x060D7E64);
    ST16(74 + r2, 0);
    ST16(72 + r2, 0);
    r3 = LD32(0x060D7E64);
    ST16(46 + r3, 224);
    r3 = LD32(0x060D7E60);
    r2 = LD32(sp);
    r0 = LD8(0x060B3668 + r2);
    ST16(r3 + 10, (r0 & 255));
    r3 = LD32(0x060D7E60);
    ST16(r3 + 12, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 14, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 16, 0);
    r3 = LD32(0x060D7E60);
    ST16(r3 + 18, 0);
    r0 = LD16(0x060D7E68);
    r0 = r0 & 0xFFFF;
    if (!((r0 & 64) == 0)) {
        r1 = LD8(0x060C029D);
        r0 = 0x060C09B0;
        r3 = LD32(0x060C09B0 + (((r1 & 255) - 1) << 2));
        r1 = LD32(0x060C0698);
        if ((unsigned)r1 > (unsigned)r3) {
            r0 = 1;
            r3 = LD32(r14);
            ST16(r3 + 18, 1);
        }
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0600E94C(void)
{
    gaddr t = LD32(TASK_PTR);
    int dir = LD16(t + 12) ? 4 : -4;
    gaddr obj;
    int n = LD16(t + 16);

    if (n) {
        ST16(t + 16, n - 1);
        return n - 1;
    }
    ST16(t + 14, LD16(t + 14) + 1);
    obj = LD32(0x060D7E64);
    ST16(obj + 16, LD16(obj + 16) + dir);
    if ((unsigned short)LD16(t + 14) < (unsigned short)LD16(t + 10))
        return LD16(t + 10);
    if (LDU16(t + 12) > 1)
        return GJUMP0(0x06022F14);
    ST16(t + 12, LD16(t + 12) + 1);
    ST16(t + 14, 0);
    ST16(t + 16, 210);
    return 210;
}

int f0600E960(void)
{
    gaddr t = LD32(TASK_PTR);
    int dir = LD16(t + 12) ? -4 : 4;
    gaddr obj;
    int n = LD16(t + 16);

    if (n) {
        ST16(t + 16, n - 1);
        return n - 1;
    }
    ST16(t + 14, LD16(t + 14) + 1);
    obj = LD32(0x060D7E64);
    ST16(obj + 16, LD16(obj + 16) + dir);
    if ((unsigned short)LD16(t + 14) < (unsigned short)LD16(t + 10))
        return LD16(t + 10);
    if (LDU16(t + 12) > 1)
        return GJUMP0(0x06022F14);
    ST16(t + 12, LD16(t + 12) + 1);
    ST16(t + 14, 0);
    ST16(t + 16, 210);
    return 210;
}

int f0600E974(void)
{
    if (LD16(LD32(TASK_PTR) + 18)) {
        gaddr obj = LD32(0x060D7E64);
        int v = (LD32(0x26006034) & 12) ? 0x100 : 0;

        ST16(obj + 70, v);
        ST16(obj + 68, v);
        ST32(0x060C09B0 + ((unsigned char)LD8(0x060C029D) - 1) * 4, LD32(0x060C0698));
    }
    return GJUMP0(0x0600E94C);
}

int f0600E9B0(void)
{
    ST16(LD32(TASK_PTR) + 4, 240);
    ST32(LD32(TASK_PTR), 0x06022F14);
    return 240;
}

int f0600EA3C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r0 = LD8(0x060C029D);
    r0 = r0 & 255;
    if (r0 == 3) {
        r5 = 100;
        r4 = 17;
    } else {
        if (r0 == 7) {
            r5 = 100;
            r4 = 17;
        } else {
            if (r0 == 11) {
                r5 = 100;
                r4 = 17;
            } else {
                if (r0 == 15) {
                    r5 = 100;
                    r4 = 17;
                } else {
                    if (r0 == 19) {
                        r5 = 100;
                        r4 = 17;
                    } else {
                        r5 = 100;
                        r4 = 16;
                    }
                }
            }
        }
    }
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP4(0x06009B62, r4, r5, r6, r7);
    return r0;
}

int f0600EDA0(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 8));
    SETPR(0x0600EDB2);
    r0 = GCALL1(0x060689F8, 0x060B35FC);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 4, 0x380);
    SETR(14, 0x06008ECA);
    SETSP((sp - 8));
    SETPR(0x0600EDC2);
    r0 = GCALL1(0x060689F8, 0x060B360C);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 5, 0x360);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 6, 0x340);
    SETR(14, 0x06008ECA);
    SETSP((sp - 8));
    SETPR(0x0600EDD6);
    r0 = GCALL2(0x06068BA4, 91, 104);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 7, 224);
    ST16(0x060C035C, 0x301);
    ST16(0x060C035E, 0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0x060C035E;
}

int f0600F104(void)
{
    int y;

    if ((unsigned char)LD8(0x060C02A1) != 2) {
        GCALL2(0x060695B0, LD32(0x060D7E64), 1);
        GCALL1(0x0600A28C, GCALL1(0x06069562, LD32(0x060D7E64)) ? 40 : 24);
    } else {
        GCALL1(0x0600A28C, GCALL1(0x06069562, LD32(0x060D7E64)) ? 80 : 48);
    }
    if ((unsigned char)LD8(0x060C02A1) == 1)
        GCALL1(0x0600A306, GCALL1(0x06069562, LD32(0x060D7E64)) ? 0xFFD8 : 0xFFE8);
    y = LD16(LD32(0x060D7E64) + 16);
    if (y > 0x170) {
        y = -48;
        ST16(LD32(0x060D7E64) + 16, -48);
    }
    return y;
}

int f0600F1C6(void)
{
    unsigned char mode;

    if (LD8(0x060C02A1) == 1)
        GCALL1(0x0600A32A, 240);
    mode = LD8(0x060C02A1);
    if (mode != 2)
        return mode;
    return GJUMP1(0x0600A2B0, 250);
}

int f0600F1F2(void)
{
    int r0, r2, r3, r4, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r13 = 0x060C02A1;
    r0 = LD8(0x060C02A1);
    r0 = r0 & 255;
    if (r0 == 2) {
        SETSP((sp - 12));
        r0 = GCALL1(0x0600A2B0, 244);
    }
    r3 = LD8(r13);
    if ((r3 & 255) >= 4) {
        r0 = LD32(0x26006034);
        if (!((r0 & 7) == 0)) {
            r14 = 0x060D7E60;
            r0 = LD32(0x060D7E60);
            r3 = LD16(r0 + 10);
            ST16((10 + r0), (r3 + 1));
            r0 = LD32(0x060D7E60);
            r0 = LD16(r0 + 10);
            r4 = 1;
            if ((r0 & 0xFFFF) > 3) {
                r0 = LD32(r14);
                ST16((10 + r0), 0);
            }
            SETSP((sp - 12));
            r0 = GCALL1(0x06008A96, r4);
            r4 = LD32(r14);
            r0 = LD16(r4 + 10);
            SETR(13, r13);
            SETSP((sp - 12));
            SETPR(0x0600F258);
            r0 = GCALL2(0x060095D6, ((r0 & 0xFFFF) + 12), 32);
        }
        r0 = LD8(r13);
        r0 = r0 & 255;
        if (r0 == 5) {
            r0 = 62;
            r2 = LD32(0x060D7E64);
            ST16(62 + r2, 0x100);
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0600F272(void)
{
    int y;

    if (!LD8(0x060C02A1) && LD32(0x060FAA20) >= 0x00400000)
        return 0x060FAA20;
    y = LD16(LD32(0x060D7E64) + 18);
    if (y > 104)
        return GJUMP1(0x0600A32A, -4);
    return y;
}

void f0600FE44(void)
{
    int i = 0;
    int rec;

    do {
        rec = 0x060C0910 + i * 16;
        ST32(rec, 0);
        ST32(rec + 4, 0);
        ST32(rec + 8, 0);
        ST16(rec + 12, 0);
        ST16(rec + 14, 0);
    } while (AGAIN(++i < 10));
    i = 0;
    do {
        ST32(0x060C09B0 + i * 4, 0);
    } while (AGAIN(++i < 20));
}

int f0600FE8A(void)
{
    unsigned int key = GCALL0(0x0600FF94);
    unsigned int count = LDU8(0x060C029D) + 1;
    unsigned int a = LD32(0x060C0690);
    unsigned int b = GCALL0(0x060279E2);
    gaddr entry = 0x060C0910;
    int i = 0;
    int last = 8;

    while (i < 10) {
        int older;

        POLL();
        if (LDU16(entry + 14) != key)
            older = LDU16(entry + 14) < key;
        else if (LDU16(entry + 12) != count)
            older = LDU16(entry + 12) < count;
        else if ((unsigned int)LD32(entry) != a)
            older = (unsigned int)LD32(entry) < a;
        else if ((unsigned int)LD32(entry + 4) != b)
            older = (unsigned int)LD32(entry + 4) < b;
        else
            older = (unsigned int)LD32(entry + 8) < (unsigned int)LD32(0x060C06C0);
        if (older) {
            if (last >= i) {
                gaddr src = 0x060C0990;

                do {
                    ST32(src + 16, LD32(src));
                    ST32(src + 20, LD32(src + 4));
                    ST32(src + 24, LD32(src + 8));
                    ST16(src + 28, LD16(src + 12));
                    ST16(src + 30, LD16(src + 14));
                    last--;
                    src -= 16;
                } while (AGAIN(last >= i));
            }
            ST32(entry, a);
            ST32(entry + 4, b);
            ST32(entry + 8, LD32(0x060C06C0));
            ST16(entry + 12, count);
            ST16(entry + 14, key);
            break;
        }
        i++;
        entry += 16;
    }
    return i;
}

unsigned char f0600FF94(void)
{
    int a = 0;
    int b = 0;
    int limit;
    unsigned char v;

    while ((unsigned int)LD32(0x060C0690) >= (unsigned int)LD32(0x060B3768 + a * 4)) {
        if (++a >= 16)
            break;
        POLL();
    }
    limit = GCALL0(0x060279E2);
    while ((unsigned int)limit >= (unsigned int)LD32(0x060B37A8 + b * 4)) {
        if (++b >= 16)
            break;
        POLL();
    }
    v = LD8(0x060B37E8 + (short)(a * 17) + b);
    if (v >= 16 && (unsigned char)LD8(0x060C029D) >= 20) {
        if (LD32(0x060C0A88) <= 7)
            v = 17;
        if (LD32(0x060C0A88) <= 3 && LD32(0x060C0A4C + 48) >= 0xBB8)
            v = 18;
    }
    return v;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060079CC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 44));
    ST32(sp - 44, r4);
    ST32(sp - 40, 0x060079B6);
    SETPR(0x060079DC);
    r0 = GCALL4(0x060077FC, (sp - 44), r5, r6, r7);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06006000(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    r0 = GJUMP4(0x06006174, 0, 0, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060061C4(int r4)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    long long m0;
    ENTRY_SP(sp);

    m0 = ((long long)MACH() << 32) | (unsigned)MACL();
    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    ST32(r4, r8);
    ST32(r4 + 4, r8);
    ST32(r4 + 8, r9);
    ST32(r4 + 12, r10);
    ST32(r4 + 16, r11);
    ST32(r4 + 20, r12);
    ST32(r4 + 24, r13);
    ST32(r4 + 28, r14);
    ST32(r4 + 32, sp);
    ST32(r4 + 40, ((int)(m0 >> 32)));
    ST32(r4 + 44, ((int)m0));
    r0 = PR();
    ST32(r4 + 36, r0);
    return 0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600623A(void)
{
    int r0, r2, r4, r8, r9, r10, r11, r12, r13, r14, c2008, c2009;
    ENTRY_SP(sp);

    SETSP(sp);
    SETPR(0x06006240);
    r0 = GCALL0(0x060089C8);
    r0 = LD16(-366);
    ST16(-366, (r0 | 16));
    SETSP(sp);
    GCALL0(0x06006218);
    SETSP(sp);
    SETPR(0x06006250);
    r0 = GCALL0(0x0600AD08);
    r9 = 0x0600AD62;
    r10 = 0;
    r11 = 0x060BBF24;
    r8 = 1;
    r12 = 0x060BBF28;
    r13 = 0x06006D36;
    r14 = 0x26006170;
    L0600625E:
    ST32(r14, r10);
    SETSP(sp);
    GCALL0(0x06006218);
    r4 = LD32(r11);
    SETSP(sp);
    r0 = GCALL1(0x06006E34, r4);
    r4 = LD32(r11);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0600626E);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL1(0x06006E88, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x06006274);
    r0 = GCALL0(0x0600AD94);
    ST32(r12, r8);
    goto L060062AA;
    L06006278:
    SETSP(sp);
    r0 = GCALL0(0x060062BC);
    if ((r0 & r0) == 0) {
        goto L060062A0;
    }
    SETSP(sp);
    r0 = GCALL1(0x0600AC90, -1);
    SETSP(sp);
    r0 = GCALL0(0x0609E708);
    SETSP(sp);
    r0 = GCALL0(0x0609E750);
    SETSP(sp);
    r0 = GCALL0(0x0600622C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0600629C);
    SETIN(0, r0);
    r0 = GCALL2(r9, 0x06052160, 1);
    POLL();
    goto L0600625E;
    L060062A0:
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x060062A4);
    SETIN(0, r0);
    r0 = GCALL1(r13, 1);
    r2 = LD32(r14);
    ST32(r14, (r2 + 1));
    L060062AA:
    r0 = LD32(r12);
    if (!((r0 & r0) == 0)) {
        POLL();
        goto L06006278;
    }
    POLL();
    goto L0600625E;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06006372(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c7, c1014, c1015, c2008, c2009, c2010, c2011;
    ENTRY_SP(sp);

    r8 = R(8);
    r0 = SR();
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
    SETSR((r0 & -241));
    SETR(8, r8);
    SETPR(0x0600638C);
    r0 = GCALL4(0x060064E0, 0, 0, r6, r7);
    r0 = SR();
    r0 = (r0 & -241) | 240;
    SETSR(r0);
    r10 = 0x06000344;
    r3 = LD32(0x06000344);
    SETR(8, r8);
    SETR(10, 0x06000344);
    SETPR(0x060063A0);
    SETIN(0, r0);
    r0 = GCALL2(r3, -1, 2);
    GCALL0(0x0609DA54);
    r11 = 0x06000300;
    r3 = LD32(0x06000300);
    SETR(8, r8);
    SETR(10, 0x06000344);
    SETR(11, 0x06000300);
    SETPR(0x060063B0);
    SETIN(0, r0);
    r0 = GCALL2(r3, 65, 0x06006368);
    r2 = LD32(0x06000344);
    SETR(8, r8);
    SETR(10, 0x06000344);
    SETR(11, 0x06000300);
    SETPR(0x060063B8);
    SETIN(0, r0);
    r0 = GCALL2(r2, -3, 0);
    r0 = SR();
    SETSR((r0 & -241));
    r12 = 0x06098C6C;
    r14 = 0;
    r13 = 0x26006038;
    do {
        ST32(r13, r14);
        do {
            r0 = LD32(r13);
        } while (AGAIN((r0 & r0) == 0));
        ST32((sp - 32), r14);
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060063DA);
        SETIN(0, r0);
        r0 = GCALL4(r12, r14, 0, r14, 0);
        SETSP((sp - 28));
    } while (AGAIN(!((r0 & r0) == 0)));
    r5 = 0x2710;
    r4 = r14;
    do {
        r4 = r4 + 1;
    } while (AGAIN(!((r4 & 0xFFFF) >= r5)));
    r4 = 0x060BF4D4;
    r5 = LD8(0x060FA900);
    if (!((r5 & r5) == 0)) {
        r5 = 0x060FA8F4;
    } else {
        r5 = 0;
    }
    if ((r5 & r5) == 0) {
        ST8(r4, r14);
        c1014 = 1;
    } else {
        r2 = LD32(r5 + 4);
        if ((r2 & 0x200) == 0) {
            ST8(r4, r14);
            c1014 = 1;
        } else {
            ST8(r4, 128);
            c1014 = 0;
        }
    }
    r9 = 0x060BBF2C;
    c1015 = c1014;
    do {
        ST32(r13, r14);
        do {
            r0 = LD32(r13);
        } while (AGAIN((r0 & r0) == 0));
        ST32((sp - 32), 0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0600645A);
        SETIN(0, r0);
        r0 = GCALL4(r12, 2, 12, 2, r9);
        c7 = (r0 & r0) == 0;
        SETSP((sp - 28));
        c1015 = c7;
    } while (AGAIN(!(c7)));
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETSP((sp - 28));
    SETPR(0x06006466);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL0(0x0600680C);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETSP((sp - 28));
    GCALL0(0x06006218);
    r0 = SR();
    r0 = (r0 & -241) | 240;
    SETSR(r0);
    r2 = LD32(r10);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETSP((sp - 28));
    SETPR(0x0600647C);
    SETIN(0, r0);
    r0 = GCALL2(r2, -1, 0x2003);
    r3 = LD32(r11);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETSP((sp - 28));
    SETPR(0x06006484);
    SETIN(0, r0);
    r0 = GCALL2(r3, 64, 0x060073F8);
    r2 = LD32(r11);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETSP((sp - 28));
    SETPR(0x0600648C);
    SETIN(0, r0);
    r0 = GCALL2(r2, 65, 0x06007454);
    r3 = LD32(r11);
    SETR(8, r8);
    SETR(10, r10);
    SETSP((sp - 28));
    SETPR(0x06006494);
    SETIN(0, r0);
    r0 = GCALL2(r3, 77, 0x060074E8);
    r2 = LD32(r10);
    SETR(8, r8);
    SETSP((sp - 28));
    SETPR(0x0600649C);
    SETIN(0, r0);
    r0 = GCALL2(r2, -8196, 0);
    r0 = SR();
    SETSR((r0 & -241));
    SETR(8, r8);
    SETSP((sp - 28));
    SETPR(0x060064AA);
    r0 = GCALL0(0x06028FA8);
    SETSP((sp - 28));
    r0 = GCALL4(0x060069B2, 0x0600623A, 0x060BBB24, 0x400, 1);
    ST32(0x060BBF24, r0);
    SETSP((sp - 28));
    r0 = GCALL0(0x060073B8);
    SETSP((sp - 28));
    GCALL0(0x0600620C);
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
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    UNFRAME(sp);
    r0 = GJUMP0(0x06006BE4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060064D4(int r4, int r5, int r6, int r7)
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
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    GCALL0(0x0600620C);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    UNFRAME(sp);
    r0 = GJUMP0(0x06006BE4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060064E0(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r13, r14, c1003;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r4 = 0x060BC12C;
    r0 = LD16(VDP2_TVSTAT);
    if ((r0 & 1) == 0) {
        r3 = 223;
        c1003 = 1;
    } else {
        r3 = 255;
        c1003 = 0;
    }
    ST16(r4, r3);
    r0 = (SR() & ~1) | c1003;
    r2 = LD16(r4);
    ST16(0x060BC12E, (r2 + 0x5000));
    SETSR(((r0 & -241) | 240));
    r14 = 0x06000300;
    r0 = LD32(0x06000300);
    SETR(14, 0x06000300);
    SETSP((sp - 12));
    SETPR(0x06006518);
    SETIN(0, r0);
    r0 = GCALL4(r0, 64, 0x06006652, r6, r7);
    r3 = LD32(0x06000300);
    SETR(14, 0x06000300);
    SETSP((sp - 12));
    SETPR(0x06006520);
    SETIN(0, r0);
    r0 = GCALL2(r3, 65, 0x0600665C);
    r2 = LD32(0x06000344);
    SETR(14, 0x06000300);
    SETSP((sp - 12));
    SETPR(0x0600652A);
    SETIN(0, r0);
    r0 = GCALL2(r2, -4, 0);
    r0 = SR();
    SETSR((r0 & -241));
    SETSP((sp - 12));
    r0 = GCALL0(0x060066A4);
    r13 = 4;
    ST16(0x060B2D22, 0);
    while (1) {
        r3 = LD16(0x060B2D22);
        if (!(r3 >= r13)) {
            POLL();
            SETSP((sp - 12));
            GCALL0(0x0600667E);
            SETSP((sp - 12));
            r0 = GCALL0(0x060066EC);
            SETSP((sp - 12));
            r0 = GCALL0(0x060066D8);
            r0 = LD16(0x060B2D22);
            ST16(0x060B2D22, (r0 + 1));
            continue;
        } else {
            break;
        }
    }
    SETSP((sp - 12));
    GCALL0(0x06006780);
    SETSP((sp - 12));
    r0 = GCALL0(0x06006742);
    SETSP((sp - 12));
    GCALL0(0x060067F8);
    r0 = SR();
    r0 = (r0 & -241) | 240;
    SETSR(r0);
    r2 = LD32(0x06000344);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x060065DC);
    SETIN(0, r0);
    r0 = GCALL2(r2, -1, 3);
    r3 = LD32(r14);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x060065E4);
    SETIN(0, r0);
    r0 = GCALL2(r3, 64, 0);
    r2 = LD32(r14);
    SETSP((sp - 12));
    SETPR(0x060065EC);
    SETIN(0, r0);
    r0 = GCALL2(r2, 65, 0);
    r0 = SR();
    r0 = r0 & -241;
    SETSR(r0);
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0600667E(void)
{
    int r2, r4;

    r4 = LD16(0x060B2D20);
    do {
        r2 = LD16(0x060B2D20);
    } while (AGAIN(r4 == r2));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06006808(void)
{
    while (1) {
        POLL();
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600680C(void)
{
    int r0, r1, r4, r5, r6, r12, r13, r14, c2012, c2013, c2014;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r6 = 2;
    r1 = 0x26006018;
    r14 = 0;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r5 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = -1;
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r4 = 0;
    r12 = 0x26006020;
    do {
        ST32(r1 + r4, r13);
        r5 = r5 + 1;
        ST32((r4 + r12), r14);
        r4 = r4 + 4;
    } while (AGAIN(!(r5 >= r6)));
    ST32(0x26006030, r14);
    SETR(12, 0x060BCFC8);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x06006842);
    c2012 = R(12);
    SETR(12, 0x060BCFC8);
    c2013 = R(13);
    SETR(13, r13);
    c2014 = R(14);
    SETR(14, r14);
    r0 = GCALL1(0x060061C4, 0x060BCFE8);
    SETR(12, c2012);
    SETR(13, c2013);
    SETR(14, c2014);
    ST8(0x060BD018, r14);
    ST8(0x060BD01A, r13);
    r4 = 0x060BC190;
    r5 = 0x060BC7C0;
    ST8(0x060BD01B, r14);
    ST32(0x060BCFDC, r14);
    do {
        SETSP((sp - 16));
        r0 = COPYW(0x060944F4, r4, 0x060BCFC8, 88);
        r4 = r4 + 88;
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r5)));
    ST32(0x26006038, r14);
    ST32(0x26006034, r14);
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
int f06006E88(int r4)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = 0;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = 1;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    ST32((sp - 28), MACL());
    SETSP((sp - 28));
    r10 = 0x26006020;
    r14 = ((short)((short)r4 * (short)88)) + 0x060BC190;
    r13 = 4;
    while (1) {
        r0 = 83;
        r3 = LD8(83 + r14);
        if (!((r3 & r3) == 0)) {
            POLL();
            r0 = VBR();
            r3 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & r11) << 2) + r10);
            if (!(r14 == r3)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 28));
                SETPR(0x06006ECE);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06006D36, 1);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                continue;
            } else {
                ST8(81 + r14, r13);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 28));
                SETPR(0x06006EC4);
                c2010 = R(10);
                SETR(10, r10);
                c2011 = R(11);
                SETR(11, r11);
                c2012 = R(12);
                SETR(12, r12);
                r0 = GCALL1(0x06006D36, 0);
                SETR(10, c2010);
                SETR(11, c2011);
                SETR(12, c2012);
                ST8(81 + r14, r12);
                continue;
            }
        } else {
            break;
        }
    }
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
int f06006F60(int r4)
{
    int r0, r3, r11, r12, r13, r14;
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
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    if (r14 >= 13) {
        SETSP((sp - 20));
        GCALL0(0x06006808);
    }
    r11 = 0x06006D36;
    r0 = VBR();
    r13 = LD32(0x26006020 + ((1 & ((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2))) << 2));
    r12 = r14 + 1;
    r0 = 81;
    ST8(81 + r13, (r14 + 1));
    do {
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x06006F9A);
        SETIN(0, r0);
        r0 = GCALL1(r11, 0);
        r0 = 81;
        r3 = LD8(81 + r13);
    } while (AGAIN((r3 & 255) == r12));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(11, LD32((sp - 16)));
    SETSP((sp - 12));
    r0 = LD16((r14 << 1) + 0x26006096);
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0 & 0xFFFF;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06007014(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14, c1, c2, c4, c6, c18, c19, c1007, c1010, c1032, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    SETSP((sp - 44));
    r0 = GCALL0(0x06006FC6);
    r14 = 0;
    ST32(sp - 24, 0x260060B0);
    r8 = 0x060BD05E;
    r10 = 0x060BD05A;
    L06007024:
    SETR(8, r8);
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0600702A);
    r0 = GCALL0(0x06029364);
    r12 = r14;
    ST16(sp - 20, r14);
    r9 = 0x26006096;
    r11 = 0x060BD464;
    ST16(36 + (sp - 44), r14);
    r3 = LD8(0x26006094);
    ST8(32 + (sp - 44), r3);
    ST32(sp - 28, 0x26006134);
    ST32(sp - 32, 0x260060B0);
    ST32(sp - 40, 0x260060CA);
    ST32(sp - 44, 0x260060E4);
    r3 = LD32(0x2600614C);
    ST32(sp - 16, r3);
    r3 = LD32(0x26006148);
    ST32(sp - 4, r3);
    L0600705C:
    if (r12 >= 12) {
        goto L06007114;
    }
    r0 = LD8(32 + (sp - 44));
    c1 = (r0 & r0) == 0;
    c1007 = c1;
    if (c1) {
        goto L060070F0;
    }
    r2 = LD32(sp - 28);
    r1 = LD8(0x26006088 + r12);
    ST8(r2, r1);
    c2 = ((r1 & 255) & (r1 & 255)) == 0;
    c1007 = c2;
    if (!(c2)) {
        goto L060070F0;
    }
    r1 = LD16(0x26006070 + (r12 << 1));
    c4 = ((r1 & 0xFFFF) & 0xF000) == 0xF000;
    c1007 = c4;
    if (c4) {
        goto L060070F0;
    }
    r13 = LD16(0x26006070 + (r12 << 1));
    r3 = LD8(32 + (sp - 44));
    ST8(32 + (sp - 44), (r3 - 1));
    goto L060070F8;
    L060070F0:
    r1 = LD32(sp - 28);
    r13 = r14;
    ST8(r1, 240);
    L060070F8:
    r2 = LD16(36 + (sp - 44));
    ST16(36 + (sp - 44), (r2 | r13));
    r0 = LD32(sp - 4);
    c6 = (r0 & 1) == 0;
    r5 = r13;
    c1010 = c6;
    if (c6) {
        goto L06007110;
    }
    r0 = LD16(sp - 20);
    r0 = r0 | r13;
    ST16(sp - 20, r0);
    c1010 = 0;
    L06007110:
    goto L0600711C;
    L06007114:
    r13 = LD16(36 + (sp - 44));
    r0 = LD16(sp - 20);
    r5 = r0;
    L0600711C:
    r5 = r5 & 0xFFFF;
    r4 = (r12 << 2) + 0x26006100;
    if ((r5 & r5) == 0) {
        goto L0600712E;
    }
    ST32(r4, r14);
    goto L06007140;
    L0600712E:
    r1 = 0x00034BC0;
    r2 = LD32(r4);
    if (!((unsigned)r2 >= (unsigned)0x00034BC0)) {
        goto L0600713A;
    }
    ST32(r4, r1);
    goto L06007140;
    L0600713A:
    r0 = LD32(r4);
    r0 = r0 + 1;
    ST32(r4, r0);
    L06007140:
    r3 = LD32(sp - 4);
    r2 = r13 & 0xFFFF;
    ST32(sp - 4, ((int)((unsigned)r3 >> 1)));
    ST32(sp - 36, r2);
    r1 = LD16(r9);
    if ((r1 & 0xFFFF) == r2) {
        goto L0600719C;
    }
    r0 = LD32(0x2600614C);
    if (!((r0 & ((int)0x80000000)) == 0)) {
        goto L0600717E;
    }
    r0 = LD32(sp - 16);
    if ((r0 & 1) == 0) {
        goto L0600717E;
    }
    r1 = LD32(sp - 36);
    if (!((r1 & 0xF00) == 0xF00)) {
        goto L0600717E;
    }
    r1 = LD16(r9);
    if (!(((r1 & 0xFFFF) & 0x700) == 0x700)) {
        goto L0600717E;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0600717E);
    r0 = GCALL2(0x060293A4, 0, r5);
    L0600717E:
    r3 = LD32(sp - 32);
    r2 = LD32(sp - 40);
    r1 = LD32(sp - 44);
    r0 = LD16(r9);
    r0 = (r0 ^ r13) & r13;
    ST16(r1, r0);
    ST16(r2, r0);
    ST16(r3, r0);
    ST16(r9, r13);
    ST32(r11, r14);
    SETSP((sp - 44));
    r0 = GCALL1(0x06006FBA, r12);
    goto L060071FA;
    L0600719C:
    r1 = LD32(sp - 32);
    ST16(r1, r14);
    r1 = LD32(sp - 36);
    if ((r1 & r1) == 0) {
        goto L060071BE;
    }
    r2 = LD32(r11);
    if (!((unsigned)r2 > (unsigned)32)) {
        goto L060071BE;
    }
    r0 = LD32(r11);
    if (!((r0 & 7) == 0)) {
        goto L060071BE;
    }
    SETSP((sp - 44));
    r0 = GCALL1(0x06006FBA, r12);
    r2 = LD32(sp - 40);
    ST16(r2, r13);
    goto L060071C2;
    L060071BE:
    r2 = LD32(sp - 40);
    ST16(r2, r14);
    L060071C2:
    r1 = LD32(sp - 36);
    c18 = (r1 & r1) == 0;
    c1032 = c18;
    if (c18) {
        goto L060071F0;
    }
    r0 = LD32(r11);
    c19 = (r0 & 15) == 0;
    c1032 = c19;
    if (!(c19)) {
        goto L060071F0;
    }
    r3 = LD32(sp - 44);
    ST16(r3, r13);
    goto L060071F4;
    L060071F0:
    r2 = LD32(sp - 44);
    ST16(r2, r14);
    L060071F4:
    r3 = LD32(r11);
    ST32(r11, (r3 + 1));
    L060071FA:
    r9 = r9 + 2;
    r2 = LD32(sp - 28);
    r12 = r12 + 1;
    ST32(sp - 28, (r2 + 1));
    r3 = LD32(sp - 32);
    ST32(sp - 32, (r3 + 2));
    r1 = LD32(sp - 40);
    ST32(sp - 40, (r1 + 2));
    r2 = LD32(sp - 44);
    ST32(sp - 44, (r2 + 2));
    r3 = LD32(sp - 16);
    ST32(sp - 16, ((int)((unsigned)r3 >> 1)));
    r11 = r11 + 4;
    if (r12 >= 13) {
        goto L06007228;
    }
    POLL();
    goto L0600705C;
    L06007228:
    r2 = LD32(0x26006144);
    ST32(0x26006144, (r2 + 1));
    r13 = LD32(0x26006154);
    if ((r13 & r13) == 0) {
        goto L0600723C;
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0600723C);
    SETIN(0, r0);
    r0 = GCALL0(r13);
    L0600723C:
    SETSP((sp - 44));
    r0 = GCALL1(0x06095474, 0x060BD498);
    r0 = LD8(0x060BD498);
    r13 = 15 & (r0 & 255);
    if (r13 == 6) {
        goto L06007264;
    }
    if (r13 == 7) {
        goto L06007264;
    }
    SETSP((sp - 44));
    r0 = GCALL0(0x060958EA);
    if ((r0 & 32) == 0) {
        goto L0600726A;
    }
    L06007264:
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0600726A);
    r0 = GCALL0(0x060293A4);
    L0600726A:
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x06007270);
    r0 = GCALL0(0x06029430);
    r2 = LD16(0x060BD060);
    ST16(0x060BD060, (r2 + 1));
    r3 = LD32(sp - 24);
    r1 = LD16(r3);
    r4 = LD16(r10);
    if ((r1 & r1) == 0) {
        goto L060072F8;
    }
    r0 = LD32(sp - 24);
    r1 = LD16(0x060BD058);
    r0 = LD16(r0);
    if (!(r1 == r0)) {
        goto L060072E6;
    }
    r0 = LD16(0x060BD05A);
    if ((r0 & r0) == 0) {
        goto L060072E6;
    }
    r0 = LD16(0x060BD05C);
    if (!((r0 & r0) == 0)) {
        goto L060072A2;
    }
    ST16(0x060BD05C, r4);
    L060072A2:
    r4 = LD16(r10);
    r5 = LD16(0x060BD05C);
    r5 = r5 & 0xFFFF;
    r4 = r4 & 0xFFFF;
    if (r5 == r4) {
        goto L060072C0;
    }
    if (r5 == (r4 - 1)) {
        goto L060072C0;
    }
    if (!(r5 == (r4 - 2))) {
        goto L060072DC;
    }
    L060072C0:
    r3 = LD16(r8);
    if ((r3 & 0xFFFF) >= 0xEA60) {
        goto L060072EA;
    }
    r0 = LD16(r8);
    if (!((r0 & r0) == 0)) {
        goto L060072D4;
    }
    ST16(0x060BD060, r14);
    L060072D4:
    r2 = LD16(r8);
    ST16(r8, (r2 + 1));
    goto L060072EA;
    L060072DC:
    r13 = LD16(r10);
    SETSP((sp - 44));
    GCALL0(0x0600733C);
    ST16(0x060BD05C, r13);
    goto L060072EA;
    L060072E6:
    SETSP((sp - 44));
    GCALL0(0x0600733C);
    L060072EA:
    r2 = LD32(sp - 24);
    r3 = LD16(r2);
    ST16(0x060BD058, r3);
    ST16(r10, 1);
    goto L0600730A;
    L060072F8:
    if (((r4 & 0xFFFF) & (r4 & 0xFFFF)) == 0) {
        goto L06007306;
    }
    r3 = LD16(r10);
    ST16(r10, (r3 + 1));
    goto L0600730A;
    L06007306:
    SETSP((sp - 44));
    GCALL0(0x0600733C);
    L0600730A:
    r0 = LD16(0x060BD060);
    r4 = 2;
    if (!((r0 & 0xFFFF) == 60)) {
        goto L0600731C;
    }
    r1 = LD16(r8);
    ST16(0x060BD062, r1);
    L0600731C:
    SETR(8, r8);
    SETR(10, r10);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x06007322);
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
    r0 = GCALL1(0x06006D36, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    POLL();
    goto L06007024;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060074D4(void)
{
    int r1, r2, r3, r4, r5;

    r5 = 0x26006038;
    r4 = 0x060BD4A8;
    r3 = LD32(0x26006038);
    ST32(0x060BD4A8, r3);
    do {
        r1 = LD32(r5);
        r2 = LD32(r4);
    } while (AGAIN(r2 == r1));
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06007690(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r7, r9, r10, r11, r12, r13, r14, c0, c1, c1003;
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
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    ST32((sp - 32), MACL());
    SETSP((sp - 32));
    r0 = LD8(27 + r14);
    c0 = (r0 & 255) == 1;
    r13 = 0;
    c1003 = c0;
    if (!(c0)) {
        r7 = r13;
        r4 = r5;
    } else {
        c1 = r5 >= 0;
        c1003 = c1;
        if (c1) {
            r7 = r13;
            r4 = r5;
        } else {
            r7 = 1;
            r4 = -r5;
        }
    }
    r12 = 10;
    ST8(39 + r14, r13);
    if (10 >= 0) {
        while (1) {
            SETSP((sp - 32));
            r0 = MODU(r4, r6);
            ST8(((r14 + 28) + r12), (r0 + 2));
            SETSP((sp - 32));
            r0 = DIVU(r4, r6);
            r4 = r0;
            if ((r4 & r4) == 0) {
                break;
            } else {
                r12 = r12 - 1;
                if (r12 >= 0) {
                    POLL();
                    continue;
                } else {
                    break;
                }
            }
            POLL();
        }
    }
    if (!((r7 & r7) == 0)) {
        if (r12 > 0) {
            r12 = r12 - 1;
            ST8(((r14 + 28) + r12), 1);
        }
    }
    SETSP((sp - 32));
    r0 = GCALL1(0x06094A6C, ((r14 + 28) + r12));
    r3 = LD32(r14 + 20);
    r4 = r0;
    r9 = r13;
    r11 = r13;
    if (r3 > r4) {
        r0 = LD8(25 + r14);
        r0 = r0 & 255;
        if (!(r0 == 1)) {
            r9 = LD32(r14 + 20);
            r9 = r9 - r4;
        } else {
            r11 = LD32(r14 + 20);
            r11 = r11 - r4;
        }
    }
    while (r9 > 0) {
        POLL();
        r0 = LD8(26 + r14);
        r0 = r0 & 255;
        if (!(r0 == 1)) {
            r10 = r13;
            while (1) {
                r2 = LD32(r14 + 12);
                if (!(r10 >= r2)) {
                    POLL();
                    r3 = LD32(r14 + 8);
                    r2 = LD32(r14 + 4);
                    r5 = LD8(((r13 + r10) + r3));
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x0600776E);
                    SETIN(0, r0);
                    r0 = GCALL2(r2, r14, r5);
                    r10 = r10 + 1;
                    continue;
                } else {
                    break;
                }
            }
            r9 = r9 - 1;
            continue;
        } else {
            r10 = r13;
            while (1) {
                r3 = LD32(r14 + 12);
                if (!(r10 >= r3)) {
                    POLL();
                    r3 = LD32(r14 + 4);
                    r5 = LD32(r14 + 12);
                    r2 = LD32(r14 + 8);
                    r5 = LD8((((r5 << 1) + r10) + r2));
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x0600774E);
                    SETIN(0, r0);
                    r0 = GCALL2(r3, r14, r5);
                    r10 = r10 + 1;
                    continue;
                } else {
                    break;
                }
            }
            r9 = r9 - 1;
        }
    }
    while (1) {
        r2 = LD8(((r14 + 28) + r12));
        if (!((r2 & r2) == 0)) {
            POLL();
            r10 = r13;
            while (1) {
                r3 = LD32(r14 + 12);
                if (!(r10 >= r3)) {
                    POLL();
                    r3 = LD32(r14 + 4);
                    r2 = LD32(r14 + 12);
                    r1 = LD32(r14 + 8);
                    r5 = LD8(((r14 + 28) + r12));
                    r5 = LD8((((r5 * r2) + r10) + r1));
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x060077A0);
                    SETIN(0, r0);
                    r0 = GCALL2(r3, r14, r5);
                    r10 = r10 + 1;
                    continue;
                } else {
                    break;
                }
            }
            r12 = r12 + 1;
            continue;
        } else {
            break;
        }
    }
    while (r11 > 0) {
        POLL();
        r12 = r13;
        while (1) {
            r3 = LD32(r14 + 12);
            if (!(r12 >= r3)) {
                POLL();
                r2 = LD32(r14 + 8);
                r3 = LD32(r14 + 4);
                r5 = LD8(((r13 + r12) + r2));
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x060077CE);
                SETIN(0, r0);
                r0 = GCALL2(r3, r14, r5);
                r12 = r12 + 1;
                continue;
            } else {
                break;
            }
        }
        r11 = r11 - 1;
    }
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
int f060077FC(int r4, int r5, int r6)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = r4;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = 0;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = r5;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r9 = 2;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r8 = 1;
    SETSP((sp - 36));
    ST32(sp - 36, r6);
    ST8(24 + r14, 0);
    ST32(r14 + 16, 0);
    while (1) {
        r12 = LD8(r11);
        r10 = r11;
        r11 = r11 + 1;
        if (!((((signed char)r12) & ((signed char)r12)) == 0)) {
            r0 = (signed char)r12;
            if (r0 == 37) {
                ST8(25 + r14, r13);
                ST8(26 + r14, r13);
                ST8(27 + r14, r13);
                ST32(r14 + 20, r13);
                ST32(r14 + 8, 0x060B2E40);
                ST32(r14 + 12, r8);
                do {
                    r12 = LD8(r11);
                    r11 = r11 + 1;
                    SETSP((sp - 36));
                    r0 = GCALL2(0x060075D4, r14, ((signed char)r12));
                } while (AGAIN((r0 & r0) == 0));
                r4 = 0x060B2E66;
                r0 = (signed char)r12;
                if (r0 == 37) {
                    r3 = LD32(r14 + 4);
                    r5 = 37;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 36));
                    SETPR(0x0600790C);
                    SETIN(0, r0);
                    r0 = GCALL2(r3, r14, r5);
                } else {
                    if (r0 == 68) {
                        ST32(r14 + 8, r4);
                        ST32(r14 + 12, r9);
                        r5 = LD32(sp - 36);
                        r6 = 10;
                        r5 = r5 + 4;
                        ST32(sp - 36, r5);
                        r5 = LD32((r5 - 4));
                        ST8(27 + r14, r8);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 36));
                        SETPR(0x060078D6);
                        r0 = GCALL3(0x06007690, r14, r5, r6);
                    } else {
                        if (r0 == 85) {
                            ST32(r14 + 8, r4);
                            ST32(r14 + 12, r9);
                            r5 = LD32(sp - 36);
                            r5 = r5 + 4;
                            ST32(sp - 36, r5);
                            r5 = LD32((r5 - 4));
                            r6 = 10;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 36));
                            SETPR(0x060078D6);
                            r0 = GCALL3(0x06007690, r14, r5, r6);
                        } else {
                            if (r0 == 88) {
                                ST32(r14 + 8, 0x060B2E53);
                                r5 = LD32(sp - 36);
                                r5 = r5 + 4;
                                ST32(sp - 36, r5);
                                r5 = LD32((r5 - 4));
                                r6 = 16;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 36));
                                SETPR(0x060078D6);
                                r0 = GCALL3(0x06007690, r14, r5, r6);
                            } else {
                                if (r0 == 99) {
                                    r10 = LD32(sp - 36);
                                    r10 = r10 + 4;
                                    ST32(sp - 36, r10);
                                    r3 = LD32(r14 + 4);
                                    r10 = LD32((r10 - 4));
                                    r5 = r10;
                                    SETR(8, r8);
                                    SETR(9, r9);
                                    SETR(11, r11);
                                    SETR(12, r12);
                                    SETR(13, r13);
                                    SETR(14, r14);
                                    SETSP((sp - 36));
                                    SETPR(0x0600790C);
                                    SETIN(0, r0);
                                    r0 = GCALL2(r3, r14, r5);
                                } else {
                                    if (r0 == 100) {
                                        r5 = LD32(sp - 36);
                                        r6 = 10;
                                        r5 = r5 + 4;
                                        ST32(sp - 36, r5);
                                        r5 = LD32((r5 - 4));
                                        ST8(27 + r14, r8);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 36));
                                        SETPR(0x060078D6);
                                        r0 = GCALL3(0x06007690, r14, r5, r6);
                                    } else {
                                        if (r0 == 111) {
                                            r5 = LD32(sp - 36);
                                            r5 = r5 + 4;
                                            ST32(sp - 36, r5);
                                            r5 = LD32((r5 - 4));
                                            r6 = 8;
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 36));
                                            SETPR(0x060078D6);
                                            r0 = GCALL3(0x06007690, r14, r5, r6);
                                        } else {
                                            if (r0 == 115) {
                                                r5 = LD32(sp - 36);
                                                r5 = r5 + 4;
                                                ST32(sp - 36, r5);
                                                r5 = LD32((r5 - 4));
                                                r4 = r14;
                                                if ((r5 & r5) == 0) {
                                                    r5 = 0x060B14C8;
                                                }
                                                SETR(8, r8);
                                                SETR(9, r9);
                                                SETR(11, r11);
                                                SETR(12, r12);
                                                SETR(13, r13);
                                                SETR(14, r14);
                                                SETSP((sp - 36));
                                                SETPR(0x060078F0);
                                                r0 = GCALL2(0x0600763A, r4, r5);
                                            } else {
                                                if (r0 == 117) {
                                                    r5 = LD32(sp - 36);
                                                    r5 = r5 + 4;
                                                    ST32(sp - 36, r5);
                                                    r5 = LD32((r5 - 4));
                                                    r6 = 10;
                                                    SETR(8, r8);
                                                    SETR(9, r9);
                                                    SETR(11, r11);
                                                    SETR(12, r12);
                                                    SETR(13, r13);
                                                    SETR(14, r14);
                                                    SETSP((sp - 36));
                                                    SETPR(0x060078D6);
                                                    r0 = GCALL3(0x06007690, r14, r5, r6);
                                                } else {
                                                    if (r0 == 120) {
                                                        r5 = LD32(sp - 36);
                                                        r5 = r5 + 4;
                                                        ST32(sp - 36, r5);
                                                        r5 = LD32((r5 - 4));
                                                        r6 = 16;
                                                        SETR(8, r8);
                                                        SETR(9, r9);
                                                        SETR(11, r11);
                                                        SETR(12, r12);
                                                        SETR(13, r13);
                                                        SETR(14, r14);
                                                        SETSP((sp - 36));
                                                        SETPR(0x060078D6);
                                                        r0 = GCALL3(0x06007690, r14, r5, r6);
                                                    } else {
                                                        if (!((unsigned)r10 >= (unsigned)r11)) {
                                                            do {
                                                                r2 = LD32(r14 + 4);
                                                                r5 = LD8(r10);
                                                                SETR(8, r8);
                                                                SETR(9, r9);
                                                                SETR(10, r10);
                                                                SETR(11, r11);
                                                                SETR(12, r12);
                                                                SETR(13, r13);
                                                                SETR(14, r14);
                                                                SETSP((sp - 36));
                                                                SETPR(0x0600791C);
                                                                SETIN(0, r0);
                                                                r0 = GCALL2(r2, r14, r5);
                                                                r10 = r10 + 1;
                                                            } while (AGAIN(!((unsigned)r10 >= (unsigned)r11)));
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if ((((signed char)r12) & ((signed char)r12)) == 0) {
                    break;
                } else {
                    POLL();
                    continue;
                }
            } else {
                r3 = LD32(r14 + 4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x06007934);
                SETIN(0, r0);
                r0 = GCALL2(r3, r14, r12);
                POLL();
                continue;
            }
        } else {
            break;
        }
        POLL();
    }
    r0 = LD32(r14 + 16);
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
int f0600810C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    r8 = 0x800;
    SETSP((sp - 36));
    r11 = 0x060BD4AE;
    r12 = 0x0600A8F4;
    r13 = 0x060BD4AF;
    r14 = 0x2000;
    ST32(sp - 36, 0x260060C4);
    r9 = 64;
    while (1) {
        r4 = LD32(sp - 36);
        r4 = LD16(r4);
        if (((r4 & 0xFFFF) & r8) == 0) {
            POLL();
            r10 = r4 & 0xFFFF;
            if (!((r10 & r9) == 0)) {
                SETSP((sp - 36));
                r0 = GCALL2(r12, 32, r14);
                r0 = LD8(r11);
                ST8(r11, ((r0 + 1) & 1));
            }
            if (!((32 & r10) == 0)) {
                SETSP((sp - 36));
                r0 = GCALL2(r12, 32, r14);
                r0 = LD8(r13);
                ST8(r13, ((r0 + 1) & 15));
            }
            if (!((r10 & 16) == 0)) {
                SETSP((sp - 36));
                r0 = GCALL2(r12, 32, r14);
                r0 = LD8(r13);
                ST8(r13, ((r0 + 255) & 15));
            }
            r1 = LD8(r11);
            if (!((r1 & r1) == 0)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0600817A);
                r0 = GCALL0(0x06007AB2);
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x06008180);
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
            continue;
        } else {
            break;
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
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    GCALL0(0x060317D0);
    r5 = LD32(0x060DFE04);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x0600A8F4, 32, r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060081D0(int r4, int r5, int r6, int r7)
{
    int r0, r2, r11, r12, r13, r14;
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
    r11 = 0x06006D36;
    r12 = 0x06027A48;
    r14 = 0x800;
    r13 = 0x260060C4;
    while (1) {
        r2 = LD16(r13);
        if (((r2 & 0xFFFF) & r14) == 0) {
            POLL();
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x060081EA);
            r0 = GCALL0(r12);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x060081EE);
            r0 = GCALL1(r11, 2);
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
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    GCALL0(0x060317D0);
    r5 = LD32(0x060DFE04);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x0600A8F4, 32, r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060086EE(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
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
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 36));
    r0 = LD16(0x060BD4AC);
    if ((r0 & r0) == 0) {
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
        SETR(4, r4);
        SETR(5, r5);
        SETR(6, r6);
        return r0;
    } else {
        r8 = 0x06006D36;
        SETR(8, 0x06006D36);
        SETSP((sp - 36));
        SETPR(0x0600870E);
        c2008 = R(8);
        SETR(8, 0x06006D36);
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
        r9 = 0;
        r10 = 0x060BD4B4;
        r11 = 0x06031594;
        r12 = 0x060FAA10;
        r13 = 0x060311BA;
        ST32(sp - 36, 0x260060C4);
        r14 = 1;
        while (1) {
            r2 = LD32(sp - 36);
            r3 = LD16(r2);
            if (((r3 & 0xFFFF) & 0x800) == 0) {
                POLL();
                ST16(38 + r12, r9);
                ST16(36 + r12, r9);
                ST16(0x060BB8FC, r14);
                SETSP((sp - 36));
                GCALL1(0x0603176E, 50);
                SETSP((sp - 36));
                SETIN(0, 36);
                r0 = GCALL3(r13, 32, 4, 5);
                ST32((sp - 40), 0);
                ST32((sp - 44), 0x060B19C0);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x060087A4);
                SETIN(0, r0);
                r0 = GCALL0(r11);
                r3 = LD16(0x060D7E68);
                ST16(r10, r3);
                SETSP((sp - 44));
                SETIN(0, r0);
                r0 = GCALL3(r13, 32, r14, 6);
                r3 = LD16(0x060BD4BA);
                ST32((sp - 48), (r3 & 0xFFFF));
                r1 = LD16(0x060BD4B8);
                ST32((sp - 52), (r1 & 0xFFFF));
                r3 = LD16(0x060BD4B6);
                ST32((sp - 56), (r3 & 0xFFFF));
                r2 = LD16(r10);
                ST32((sp - 60), (r2 & 0xFFFF));
                ST32((sp - 64), 0x060B19CC);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 64));
                SETPR(0x060087D6);
                SETIN(0, 0x060BD4B8);
                r0 = GCALL0(r11);
                SETSP((sp - 36));
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETPR(0x060087DC);
                SETIN(0, r0);
                r0 = GCALL1(r8, 2);
                continue;
            } else {
                break;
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
        ST32((sp - 4), PR());
        SETSP((sp - 4));
        GCALL0(0x060317D0);
        r5 = LD32(0x060DFE04);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x0600A8F4, 32, r5);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600890C(int r4, int r5, int r6, int r7)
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
    r4 = LD16(0x260060C4);
    r14 = r4 & 0xFFFF;
    if (!((0x400 & r14) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06008920);
        r0 = GCALL0(0x060082A0);
    }
    if (!((0x100 & r14) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x0600892A);
        r0 = GCALL0(0x0600810C);
    }
    if (!((0x200 & r14) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06008934);
        r0 = GCALL0(0x060086EE);
    }
    if (!((64 & r14) == 0)) {
        SETSP((sp - 8));
        GCALL0(0x060086E6);
    }
    if (!((32 & r14) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x06008948);
        r0 = GCALL0(0x060081D0);
    }
    if (!((r14 & 16) == 0)) {
        SETSP((sp - 8));
        GCALL0(0x06008810);
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060089C8(void)
{
    int r0, r4, r5, r6, r7, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    r5 = 0x00200000;
    r4 = 0x060BD8D4;
    r6 = 0x060BD8E4;
    do {
        ST32(r4, r5);
        r4 = r4 + 4;
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r6)));
    r6 = 0x060BD8E4;
    r7 = 0;
    r4 = 0x060BD914;
    ST32(sp - 12, 0x060BD914);
    r14 = 0x060BD92C;
    do {
        ST16(r4, r7);
        r4 = r4 + 2;
        ST32(r6, r5);
        r6 = r6 + 4;
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r14)));
    SETSP((sp - 12));
    GCALL0(0x060089AC);
    ST32(0x060BF00C, 1);
    ST32(0x060BF010, 32);
    ST32(0x060BF014, 0x060BF198);
    SETSP((sp - 12));
    SETPR(0x06008A18);
    r0 = GCALL3(0x06095B04, 16, 0x060BD92C, 0x060BF00C);
    r14 = r0;
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x06008A22);
    r0 = GCALL2(0x0609696C, 0x060089C2, 0);
    if (r14 >= 0) {
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06008A38);
        r0 = GCALL1(0x06095CBC, 0x060B1AB8);
        r4 = r0;
        if (r4 >= 0) {
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06008A4E);
            r0 = GCALL1(0x06095E5A, r4);
            ST32(0x060BF498, r0);
            if (!((r0 & r0) == 0)) {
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
                return -1;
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
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r14;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06009128(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32(0x060BF4A4, -1);
    UNFRAME(sp);
    r0 = GJUMP0(0x06006954);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06009134(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c1021, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r12 = R(12);
    r10 = 0x26006048;
    r11 = 1;
    r8 = 16;
    r9 = 4;
    r13 = 0;
    SETSP(sp);
    r0 = GCALL2(0x06006EE6, 0x06009128, 0);
    L06009146:
    r0 = LD8(0x060BF4A1);
    if ((r0 & r0) == 0) {
        goto L06009152;
    }
    goto L0600927E;
    L06009152:
    r6 = r13;
    r4 = 0x060CE060;
    L06009156:
    r0 = LD8(r4 + 11);
    if ((r0 & r0) == 0) {
        goto L06009246;
    }
    r0 = LD8(r4 + 10);
    if (!((r0 & r0) == 0)) {
        goto L060091FE;
    }
    r0 = LD8(r4 + 12);
    if (!((r0 & r0) == 0)) {
        goto L06009176;
    }
    r3 = LD32(r4 + 4);
    r0 = LD16(r3);
    if (!((r0 & r0) == 0)) {
        goto L060091AE;
    }
    r2 = LD32(r4);
    ST32(r4 + 4, r2);
    goto L060091AE;
    L06009176:
    r0 = LD8(r4 + 11);
    r3 = LD32(r4 + 4);
    r3 = r3 - ((((r0 & 255) + 1) << 1) << 1);
    ST32(r4 + 4, r3);
    r2 = LD32(r4);
    if ((unsigned)r3 >= (unsigned)r2) {
        goto L060091AE;
    }
    r5 = LD32(r4);
    goto L0600919C;
    L06009192:
    r0 = LD8(r4 + 11);
    r5 = r5 + (((r0 & 255) + 1) << 1);
    L0600919C:
    r1 = LD16(r5);
    if (!((r1 & r1) == 0)) {
        POLL();
        goto L06009192;
    }
    r0 = LD8(r4 + 11);
    ST32(r4 + 4, (r5 - (((r0 & 255) + 1) << 1)));
    L060091AE:
    r0 = LD32(r4 + 4);
    r0 = r0 + 2;
    ST32(r4 + 4, r0);
    r0 = LD8((r0 - 2) + 1);
    ST8(r4 + 10, r0);
    r0 = LD16(r4 + 8);
    ST16(r10, r13);
    r5 = (r0 & 0xFFFF) << 1;
    r14 = 0x060CBC60 + r5;
    r7 = 0x060CCC60 + r5;
    r5 = r13;
    goto L060091E4;
    L060091D0:
    r1 = LD32(r4 + 4);
    r5 = r5 + 1;
    r1 = r1 + 2;
    ST32(r4 + 4, r1);
    r0 = LD16((r1 - 2));
    ST16(r7, r0);
    r7 = r7 + 2;
    ST16(r14, r0);
    r14 = r14 + 2;
    L060091E4:
    r0 = LD8(r4 + 11);
    if (!((unsigned)r5 >= (unsigned)(r0 & 255))) {
        POLL();
        goto L060091D0;
    }
    r0 = LD16(r4 + 8);
    ST16((0x060CBB60 + (((int)((unsigned)((int)((unsigned)(r0 & 0xFFFF) >> 2)) >> 2)) << 1)), r11);
    ST16(r10, r11);
    L060091FE:
    r0 = LD8(r4 + 13);
    r3 = r0;
    r0 = LD8(r4 + 10);
    if (!((unsigned)r3 > (unsigned)r0)) {
        goto L0600923C;
    }
    r0 = r13;
    c1021 = 1;
    goto L06009244;
    L0600923C:
    r0 = LD8(r4 + 13);
    r3 = r0;
    r0 = LD8(r4 + 10);
    r0 = r0 - r3;
    c1021 = 0;
    L06009244:
    ST8(r4 + 10, r0);
    L06009246:
    r6 = r6 + 1;
    r4 = r4 + 16;
    if (!((unsigned)r6 >= (unsigned)r8)) {
        POLL();
        goto L06009156;
    }
    r12 = r13;
    r14 = 0x060BF4AA;
    L06009252:
    r2 = LD16(r14);
    if ((r2 & 0xFFFF) == 0xFFF) {
        goto L06009276;
    }
    r0 = LD16(r14 + 8);
    ST32((sp - 4), (r0 & 0xFFFF));
    r0 = LD16(r14 + 6);
    r4 = LD16(r14);
    r7 = r0 & 0xFFFF;
    r0 = LD16(r14 + 4);
    r6 = r0 & 0xFFFF;
    r0 = LD16(r14 + 2);
    SETSP((sp - 4));
    r0 = GCALL4(0x060090C2, (r4 & 0xFFFF), (r0 & 0xFFFF), r6, r7);
    SETSP(sp);
    L06009276:
    r12 = r12 + 1;
    r14 = r14 + 10;
    if (!((unsigned)r12 >= (unsigned)r9)) {
        POLL();
        goto L06009252;
    }
    L0600927E:
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETSP(sp);
    SETPR(0x06009284);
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
    goto L06009146;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06009816(int r4, int r5, int r6, int r7)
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
    r0 = GCALL0(0x06009A4E);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06009820);
    r0 = GCALL0(0x06009F4C);
    r0 = GCALL0(0x06009C2C);
    GCALL1(0x0600992C, 0);
    ST32(0x060B2E80, -1);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06006954);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06009836(void)
{
    int r0, r1, r3, r4, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r12 = R(12);
    SETSP((sp - 4));
    r8 = 0x060A476C;
    r10 = -1;
    r11 = 0x060BF4DC;
    r9 = 0x060B2E84;
    r13 = 0x060BF4E4;
    r14 = 0x060BF4DD;
    r0 = GCALL2(0x06006EE6, 0x06009816, 0);
    while (1) {
        r0 = LD8(r9);
        r0 = r0 & 255;
        if (r0 == 1) {
            r1 = LD8(r14);
            if ((r1 & r1) == 0) {
                ST32(0x060BF4D8, r10);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 4));
                SETPR(0x06009928);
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
                r3 = LD8(r14);
                ST8(r14, (r3 - 1));
                r1 = LD8(r14);
                r0 = LD8(r11);
                SETSP((sp - 4));
                r0 = DIVS((r1 & 255), (r0 & 255));
                r12 = r0;
                if ((r12 & r12) == 0) {
                    SETSP((sp - 4));
                    r0 = GCALL0(0x06009C2C);
                    ST32(0x060BF4D8, r10);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 4));
                    SETPR(0x06009928);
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
                    SETSP((sp - 4));
                    r0 = GCALL2(0x0609EDB4, r12, r12);
                    ST32(0x060BF4D8, r10);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 4));
                    SETPR(0x06009928);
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
                }
            }
        } else {
            if (r0 == 2) {
                r4 = LD32(r13);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 4));
                SETPR(0x060098DC);
                SETIN(0, r0);
                r0 = GCALL1(r8, r4);
                r4 = LD32(r13);
                SETSP((sp - 4));
                r0 = GCALL1(0x060A4AF4, r4);
                if (!(r0 == 5)) {
                    r0 = LD8(r14);
                    if ((r0 & r0) == 0) {
                        ST32(0x060BF4D8, r10);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 4));
                        SETPR(0x06009928);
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
                        r3 = LD8(r14);
                        ST8(r14, (r3 - 1));
                        r1 = LD8(r14);
                        r0 = LD8(r11);
                        SETSP((sp - 4));
                        r0 = DIVS((r1 & 255), (r0 & 255));
                        r12 = r0;
                        if ((r12 & r12) == 0) {
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 4));
                            SETPR(0x0600991E);
                            r0 = GCALL0(0x06009F4C);
                            ST32(0x060BF4D8, r10);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 4));
                            SETPR(0x06009928);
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
                            r4 = LD32(r13);
                            SETSP((sp - 4));
                            r0 = GCALL2(0x060A499C, r4, r12);
                            r4 = LD32(r13);
                            SETSP((sp - 4));
                            r0 = GCALL1(0x060A49B4, r4);
                            ST32(0x060BF4D8, r10);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 4));
                            SETPR(0x06009928);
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
                    SETSP((sp - 4));
                    SETPR(0x060098EA);
                    r0 = GCALL0(0x06009F4C);
                    r0 = LD8(r14);
                    if ((r0 & r0) == 0) {
                        ST32(0x060BF4D8, r10);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 4));
                        SETPR(0x06009928);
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
                        r3 = LD8(r14);
                        ST8(r14, (r3 - 1));
                        r1 = LD8(r14);
                        r0 = LD8(r11);
                        SETSP((sp - 4));
                        r0 = DIVS((r1 & 255), (r0 & 255));
                        r12 = r0;
                        if ((r12 & r12) == 0) {
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 4));
                            SETPR(0x0600991E);
                            r0 = GCALL0(0x06009F4C);
                            ST32(0x060BF4D8, r10);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 4));
                            SETPR(0x06009928);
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
                            r4 = LD32(r13);
                            SETSP((sp - 4));
                            r0 = GCALL2(0x060A499C, r4, r12);
                            r4 = LD32(r13);
                            SETSP((sp - 4));
                            r0 = GCALL1(0x060A49B4, r4);
                            ST32(0x060BF4D8, r10);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 4));
                            SETPR(0x06009928);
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
                        }
                    }
                }
            } else {
                ST32(0x060BF4D8, r10);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 4));
                SETPR(0x06009928);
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
        POLL();
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600995C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06009C2C);
    SETPR(0x06009966);
    r0 = GCALL0(0x06009F4C);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06009A4E);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06009B24(int r4, int r5)
{
    int r0, r2, r11, r12, r13, r14;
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
    ST8(sp - 24, r5);
    r0 = GCALL1(0x060099AC, r4);
    r12 = r0;
    r11 = 0x06006D36;
    r14 = 127;
    r13 = 0x0609E902;
    do {
        r4 = LD8(r12);
        SETSP((sp - 24));
        r0 = GCALL3(r13, r4, r14, 0);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x06009B4A);
        r0 = GCALL1(r11, 2);
        r2 = LD8(sp - 24);
        r14 = r14 - (r2 & 255);
    } while (AGAIN(r14 > 0));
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
int f06009D12(int r4)
{
    int r0, r1, r5, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 32));
    ST32(sp - 32, r4);
    r0 = GCALL0(0x06009C2C);
    r0 = GCALL0(0x060A45E4);
    r4 = LD32(sp - 32);
    SETPR(0x06009D2C);
    r0 = GCALL1(0x06095CBC, r4);
    SETPR(0x06009D32);
    r0 = GCALL1(0x06095E5A, r0);
    ST32(0x060BF4E0, r0);
    if (!((r0 & r0) == 0)) {
        r14 = 0x060BF4E4;
        ST32((sp - 28), 0x060CE560);
        ST32((sp - 28) + 4, 0x060CE730);
        ST32((sp - 28) + 8, 0x5000);
        ST32((sp - 28) + 12, 0x25A7C000);
        ST32((sp - 28) + 16, 0x2000);
        r5 = LD32(0x060BF4E0);
        SETR(14, 0x060BF4E4);
        SETSP((sp - 32));
        SETPR(0x06009D70);
        r0 = GCALL2(0x060A40CC, (sp - 28), r5);
        ST32(0x060BF4E4, r0);
        r4 = r0;
        if (!((r4 & r4) == 0)) {
            SETSP((sp - 32));
            r0 = GCALL2(0x060A4BE2, r4, 2);
            r4 = LD32(r14);
            SETSP((sp - 32));
            r0 = GCALL2(0x060A48A8, r4, 0x400);
            ST32(0x26006164, 0x060A47DC);
            r1 = LD8(0x060BF4D4);
            r4 = LD32(r14);
            if (!((r1 & r1) == 0)) {
                r5 = 6;
            } else {
                r5 = 7;
            }
            SETSP((sp - 32));
            r0 = GCALL2(0x060A499C, r4, r5);
            r4 = LD32(r14);
            SETSP((sp - 32));
            r0 = GCALL1(0x060A47E2, r4);
            SETSP((sp - 32));
            GCALL1(0x0600992C, 2);
        }
    }
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06009F4C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD8(0x060B2E84);
    r0 = r0 & 255;
    if (!(r0 == 2)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r4 = LD32(0x060BF4E4);
        SETSP((sp - 4));
        r0 = GCALL4(0x060A47FE, r4, 0, r6, r7);
        r4 = LD32(0x060BF4E4);
        SETSP((sp - 4));
        r0 = GCALL1(0x060A41E2, r4);
        r4 = LD32(0x060BF4E0);
        SETSP((sp - 4));
        SETPR(0x06009F70);
        r0 = GCALL1(0x06095F04, r4);
        ST32(0x26006164, 0);
        SETSP((sp - 4));
        r0 = GCALL0(0x060A45F8);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0600992C, 0);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600AD08(int r4, int r5, int r6, int r7)
{
    int r0, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = 0;
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r12 = 10;
    r14 = 0;
    do {
        SETSP((sp - 16));
        r0 = GCALL2(0x0600B41A, r14, 0);
        r14 = r14 + 1;
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r12)));
    r4 = 0x2600614C;
    ST16(0x060BF5EA, r13);
    r0 = LD32(0x060C0AA8);
    if (!(r0 == 2)) {
        ST32(r4, 1);
    } else {
        ST32(r4, r13);
    }
    ST16(0x060BD4AC, r13);
    SETSP((sp - 16));
    SETPR(0x0600AD3E);
    r0 = GCALL0(0x0600B0B8);
    SETSP((sp - 16));
    r0 = GCALL0(0x0600A0B4);
    SETSP((sp - 16));
    SETPR(0x0600AD4C);
    r0 = GCALL3(0x0600AE58, 0, 1, 0);
    SETSP((sp - 16));
    SETPR(0x0600AD54);
    r0 = GCALL3(0x0600AE58, 1, 0, 1);
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x0600AD62, 0x06052070, 1);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600AD6C(int r4, int r5, int r6, int r7)
{
    int r0, r3, r8, r9, r10, r11, r12, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    r3 = LD32(0x2600615C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0600AD74);
    r0 = GCALL4(r3, r4, r5, r6, r7);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0600AD7A);
    r0 = GCALL0(0x0600995C);
    SETSP(sp);
    GCALL0(0x06006218);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0600AD84);
    r0 = GCALL0(0x0600ADAE);
    SETSP(sp);
    r0 = GCALL0(0x0600622C);
    r14 = 0x06006D36;
    while (1) {
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0600AD90);
        r0 = GCALL1(r14, 0);
        POLL();
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600AD94(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0600AD9A);
    r0 = GCALL0(0x0600AE8C);
    r0 = GCALL4(0x060069B2, 0x0600AD6C, 0x060BF690, 0x800, 1);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32(0x060BF68C, r0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600ADAE(int r4, int r5, int r6, int r7)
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
    GCALL0(0x06006218);
    r4 = LD32(0x060BF68C);
    r0 = GCALL4(0x06006E34, r4, r5, r6, r7);
    r4 = LD32(0x060BF68C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0600ADC6);
    r0 = GCALL1(0x06006E88, r4);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600ADCE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0600ADD4);
    r0 = GCALL0(0x0600B0B8);
    r0 = GCALL0(0x060690AA);
    r0 = GCALL0(0x06008DB6);
    r0 = GCALL0(0x06029FB8);
    r0 = GCALL0(0x060097E0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x060088E2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600AE58(int r4, int r5, int r6, int r7)
{
    int r0, r1, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 16));
    ST32(sp - 8, r4);
    ST32(sp - 16, r5);
    ST32(sp - 12, r6);
    r5 = LD32(sp - 16);
    r4 = LD32(sp - 8);
    SETPR(0x0600AE6C);
    r0 = GCALL2(0x06008B26, r4, r5);
    r4 = LD32(sp - 16);
    r0 = GCALL1(0x06008A96, r4);
    r1 = LD32(sp - 12);
    if (!((r1 & r1) == 0)) {
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        POLL();
        UNFRAME(sp);
        r0 = GJUMP1(0x060095E0, 10);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600AE8C(void)
{
    int r0, r3, r4, r5, r6, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r4 = LD16(0x26006158);
    r0 = r4 & 0xFFFF;
    r4 = r0;
    if (!(r0 == 5)) {
        if (!(r4 == 6)) {
            SETSP((sp - 12));
            SETPR(0x0600AEA8);
            r0 = GCALL0(0x0600B0B8);
            SETSP((sp - 12));
            r0 = GCALL1(0x06008A96, 0);
            SETSP((sp - 12));
            SETPR(0x0600AEB4);
            r0 = GCALL1(0x060094DE, 3);
            SETSP((sp - 12));
            r0 = GCALL2(0x06008ECA, 4, 0);
            SETSP((sp - 12));
            SETPR(0x0600AEC4);
            r0 = GCALL2(0x060095D6, 1, 16);
            SETSP((sp - 12));
            r0 = GCALL1(0x0600AC1E, -1);
        }
    }
    r13 = 0x2600614C;
    r14 = 1;
    r0 = LD16(0x26006158);
    r0 = r0 & 0xFFFF;
    r4 = 1;
    if (r0 == 1) {
        SETR(13, r13);
        SETSP((sp - 12));
        SETPR(0x0600AF04);
        r0 = GCALL3(0x0600AE58, r4, 0, 1);
        SETR(13, r13);
        SETSP((sp - 12));
        SETPR(0x0600AF0C);
        r0 = GCALL3(0x0600AE58, 3, 1, 0);
        ST32(r13, 1);
    } else {
        if (r0 == 2) {
            r0 = LD8(0x060C029C);
            r0 = r0 & 255;
            if (r0 == 0) {
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 12));
                SETPR(0x0600AF3C);
                r0 = GCALL3(0x0600AE58, 14, 1, 0);
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x0600AF44);
                r0 = GCALL3(0x0600AE58, r14, 0, 1);
                r4 = 4;
                r6 = 1;
                r5 = 1;
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x0600AFAE);
                r0 = GCALL3(0x0600AE58, r4, r5, r6);
            } else {
                if (r0 == 1) {
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 12));
                    SETPR(0x0600AF54);
                    r0 = GCALL3(0x0600AE58, 15, 1, 0);
                    SETR(13, r13);
                    SETSP((sp - 12));
                    SETPR(0x0600AF5C);
                    r0 = GCALL3(0x0600AE58, r14, 0, 1);
                    r4 = 5;
                    r6 = 1;
                    r5 = 1;
                    SETR(13, r13);
                    SETSP((sp - 12));
                    SETPR(0x0600AFAE);
                    r0 = GCALL3(0x0600AE58, r4, r5, r6);
                } else {
                    if (r0 == 2) {
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 12));
                        SETPR(0x0600AF6C);
                        r0 = GCALL3(0x0600AE58, 16, 1, 0);
                        SETR(13, r13);
                        SETSP((sp - 12));
                        SETPR(0x0600AF74);
                        r0 = GCALL3(0x0600AE58, r14, 0, 1);
                        r4 = 6;
                        r6 = 1;
                        r5 = 1;
                        SETR(13, r13);
                        SETSP((sp - 12));
                        SETPR(0x0600AFAE);
                        r0 = GCALL3(0x0600AE58, r4, r5, r6);
                    } else {
                        if (r0 == 3) {
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 12));
                            SETPR(0x0600AF84);
                            r0 = GCALL3(0x0600AE58, 17, 1, 0);
                            SETR(13, r13);
                            SETSP((sp - 12));
                            SETPR(0x0600AF8C);
                            r0 = GCALL3(0x0600AE58, r14, 0, 1);
                            r4 = 7;
                            r6 = 1;
                            r5 = 1;
                            SETR(13, r13);
                            SETSP((sp - 12));
                            SETPR(0x0600AFAE);
                            r0 = GCALL3(0x0600AE58, r4, r5, r6);
                        } else {
                            if (r0 == 4) {
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 12));
                                SETPR(0x0600AF9C);
                                r0 = GCALL3(0x0600AE58, 18, 1, 0);
                                SETR(13, r13);
                                SETSP((sp - 12));
                                SETPR(0x0600AFA4);
                                r0 = GCALL3(0x0600AE58, r14, 0, 1);
                                r4 = 8;
                                r6 = 1;
                                r5 = 1;
                                SETR(13, r13);
                                SETSP((sp - 12));
                                SETPR(0x0600AFAE);
                                r0 = GCALL3(0x0600AE58, r4, r5, r6);
                            } else {
                                if (r0 == 5) {
                                    SETR(13, r13);
                                    SETSP((sp - 12));
                                    SETPR(0x0600AFB8);
                                    r0 = GCALL3(0x0600AE58, r4, 0, 1);
                                    SETR(13, r13);
                                    SETSP((sp - 12));
                                    SETPR(0x0600AFC0);
                                    r0 = GCALL3(0x0600AE58, 3, 1, 0);
                                }
                            }
                        }
                    }
                }
            }
            r3 = (int)0x80000003;
            ST32(r13, r3);
        } else {
            if (r0 == 3) {
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x0600AFCC);
                r0 = GCALL3(0x0600AE58, 22, 1, 0);
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x0600AFD4);
                r0 = GCALL3(0x0600AE58, 2, 0, 1);
                r0 = LD32(0x060C0AA8);
                if (!((r0 & r0) == 0)) {
                    r4 = 12;
                    r6 = 1;
                    r5 = 1;
                } else {
                    r4 = 9;
                    r6 = 1;
                    r5 = 1;
                }
                SETR(13, r13);
                SETSP((sp - 12));
                SETPR(0x0600AFEE);
                r0 = GCALL3(0x0600AE58, r4, r5, r6);
                r3 = (int)0x800003FF;
                ST32(r13, r3);
            } else {
                if (!(r0 == 4)) {
                    if (!(r0 == 5)) {
                        if (r0 == 6) {
                            SETR(13, r13);
                            SETSP((sp - 12));
                            SETPR(0x0600B01A);
                            r0 = GCALL3(0x0600AE58, 11, 1, 1);
                            r3 = (int)0x80000003;
                            ST32(r13, r3);
                        }
                    }
                } else {
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 12));
                    SETPR(0x0600AFFC);
                    r0 = GCALL3(0x0600AE58, 21, 1, 0);
                    SETR(13, r13);
                    SETSP((sp - 12));
                    SETPR(0x0600B004);
                    r0 = GCALL3(0x0600AE58, r14, 0, 1);
                    SETR(13, r13);
                    SETSP((sp - 12));
                    SETPR(0x0600B00C);
                    r0 = GCALL3(0x0600AE58, 10, 1, 1);
                    r3 = (int)0x80000001;
                    ST32(r13, r3);
                }
            }
        }
    }
    r0 = LD32(0x060C0AA8);
    if (!((r0 & r0) == 0)) {
        ST32(r13, 0);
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
int f0600B0B8(void)
{
    int r0, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14, c3, c2011;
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
    SETSP((sp - 160));
    r0 = GCALL0(0x0609AFF4);
    r14 = 0;
    ST32(VDP2_VRAM, 0);
    ST16(sp - 160, 0);
    r0 = GCALL3(0x06099CDC, 0x25E5FFFE, 1, (sp - 160));
    SETR(14, 0);
    SETPR(0x0600B0EC);
    r0 = GCALL3(0x06099D58, 0, 0, 0);
    r0 = SR();
    SETSR((r0 & -241));
    r0 = GCALL1(0x0609D96C, 1);
    r0 = GCALL0(0x0609DA34);
    r0 = GCALL0(0x06069194);
    r0 = GCALL0(0x0609F88E);
    r0 = GCALL3(0x0609F61E, 0, 0, 0);
    r0 = GCALL3(0x0609B960, 6, 0, 1);
    ST32((sp - 164), 0x1DF);
    SETSP((sp - 164));
    r0 = GCALL4(0x0609F354, 0, 0, 0, 0x27F);
    SETSP((sp - 160));
    r0 = GCALL1(0x0609F624, 1);
    r0 = GCALL1(0x06099F0C, (sp - 48));
    ST8(120 + (sp - 160), 1);
    ST8(121 + (sp - 160), 1);
    ST8(122 + (sp - 160), 0);
    ST8(123 + (sp - 160), 0);
    ST8(124 + (sp - 160), 0);
    ST8(125 + (sp - 160), 0);
    ST8(126 + (sp - 160), 0);
    r0 = GCALL1(0x06099F30, (sp - 48));
    r0 = GCALL1(0x0609A464, (sp - 156));
    ST8(sp - 156, 0);
    r13 = 16;
    ST8(sp - 154, 0);
    r4 = 0;
    ST8(sp - 153, 3);
    ST8(sp - 151, 0);
    ST8(sp - 155, 0);
    ST8(sp - 150, 0);
    ST16(sp - 146, 0);
    do {
        r3 = (sp - 144) + r4;
        r4 = r4 + 4;
        ST32(r3, r14);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
    r12 = 0x0609A4AC;
    SETSP((sp - 160));
    r0 = GCALL2(0x0609A4AC, 4, (sp - 156));
    r5 = 0x00010000;
    r4 = r14;
    do {
        r3 = (sp - 144) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B1C6);
    SETIN(0, r0);
    r0 = GCALL2(r12, 8, (sp - 156));
    r4 = r14;
    r5 = 0x00060000;
    do {
        r3 = (sp - 144) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r13)));
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B1E0);
    SETIN(0, r0);
    r0 = GCALL2(r12, 16, (sp - 156));
    r5 = 0x00070000;
    r4 = r14;
    do {
        r3 = (sp - 144) + r4;
        r4 = r4 + 4;
        c3 = (unsigned)r4 >= (unsigned)r13;
        ST32(r3, r5);
    } while (AGAIN(!(c3)));
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B254);
    SETIN(0, r0);
    r0 = GCALL2(r12, 32, (sp - 156));
    SETSP((sp - 160));
    r0 = GCALL1(0x0600AC90, -1);
    SETSP((sp - 160));
    r0 = GCALL1(0x0609AFCC, 0x060B2E90);
    SETSP((sp - 160));
    r0 = GCALL2(0x0609BBC0, 0x100, 2);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B270);
    r0 = GCALL2(0x0609BBC0, 0x200, 3);
    r10 = 0x400;
    SETR(10, 0x400);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B278);
    r0 = GCALL2(0x0609BBC0, 0x400, 4);
    SETR(10, 0x400);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B27E);
    r0 = GCALL2(0x0609BBC0, 0x800, 6);
    r8 = 0x1000;
    SETR(8, 0x1000);
    SETR(10, 0x400);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B286);
    r0 = GCALL2(0x0609BBC0, 0x1000, 2);
    SETR(8, 0x1000);
    SETR(10, 0x400);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B28C);
    r0 = GCALL2(0x0609BBC0, 0x2000, 4);
    SETR(8, 0x1000);
    SETR(10, 0x400);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B292);
    r0 = GCALL2(0x0609BBC0, 0x4000, 6);
    SETR(8, 0x1000);
    SETR(10, 0x400);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B298);
    r0 = GCALL2(0x0609BBC0, 0x8000, 0);
    SETR(8, 0x1000);
    SETR(10, 0x400);
    SETR(13, 0x0609BBC0);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B29E);
    r0 = GCALL2(0x0609BBC0, 29, 2);
    SETR(8, 0x1000);
    SETR(10, 0x400);
    SETR(14, r14);
    SETSP((sp - 160));
    SETPR(0x0600B2A4);
    r0 = GCALL2(0x0609BBC0, 32, 4);
    r11 = 0x060FB8DC;
    r13 = 0x060FB89C;
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, ((r0 & 0xFFFC) | 1));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, ((r0 & 0xFFF3) | 4));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, ((r0 & 0xFFCF) | 16));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, ((r0 & 0xFF3F) | 64));
    SETSP((sp - 160));
    r0 = GCALL1(0x0609B750, 0);
    SETSP((sp - 160));
    c2011 = R(11);
    SETR(11, 0x060FB8DC);
    r0 = GCALL3(0x0609BAA4, 0x0004013C, 0x400, 0);
    SETR(11, c2011);
    r9 = (sp - 160) + 80;
    r4 = r9;
    r5 = r9 + 32;
    do {
        ST16(r4, r14);
        r4 = r4 + 2;
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r5)));
    r12 = r14;
    do {
        SETSP((sp - 160));
        r0 = GCALL4(0x0609B9E0, 4, r12, 16, r9);
        r12 = r12 + 16;
    } while (AGAIN(!((unsigned)r12 >= (unsigned)r10)));
    r0 = LD8(r11);
    ST8(r11, (r0 | 128));
    r0 = LD16(r13 + 14);
    ST16(r13 + 14, ((r0 & 0xFFFC) | 1));
    r0 = LD8(r11);
    ST8(r11, (r0 | 128));
    r0 = LD16(r13 + 14);
    ST16(r13 + 14, ((r0 & 0xFFF3) | 4));
    r0 = LD8(r11);
    ST8(r11, (r0 | 128));
    r0 = LD16(r13 + 14);
    ST16(r13 + 14, ((r0 & 0xFFCF) | 16));
    r0 = LD8(r11);
    ST8(r11, (r0 | 128));
    r0 = LD16(r13 + 14);
    ST16(r13 + 14, ((r0 & 0xFF3F) | 64));
    ST32(0x060C0328, r14);
    ST32(0x060FAA10, r14);
    ST32(0x060C032C, r14);
    ST32(0x060FAA14, r14);
    ST32(0x060C0338, r14);
    ST32(0x060FAA20, r14);
    ST32(0x060C033C, r14);
    ST32(0x060FAA24, r14);
    ST16(0x060C0348, r14);
    ST16(0x060FAA30, r14);
    ST16(0x060C034A, r14);
    ST16(0x060FAA32, r14);
    ST16(0x060C034C, r14);
    ST16(0x060FAA34, r14);
    ST16(0x060C034E, r14);
    ST16(0x060FAA36, r14);
    r14 = 0x0600A8F4;
    SETSP((sp - 160));
    r0 = GCALL2(0x0600A8F4, 4, r8);
    SETR(14, 0x0600A8F4);
    SETSP((sp - 160));
    SETPR(0x0600B398);
    r0 = GCALL2(0x0600A8F4, 8, r8);
    SETR(14, 0x0600A8F4);
    SETSP((sp - 160));
    SETPR(0x0600B39E);
    r0 = GCALL2(0x0600A8F4, 16, 0x2000);
    SETSP((sp - 160));
    SETPR(0x0600B3FE);
    SETIN(0, r0);
    r0 = GCALL2(r14, 32, 0x2000);
    SETSP((sp - 160));
    r0 = GCALL0(0x0609DA34);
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
int f0600B494(int r4, int r5)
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
    r14 = 0x060C0294;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = 1;
    r12 = 0x2600603C;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r8 = 0x060A3C1A;
    SETSP((sp - 68));
    r9 = 0x06006D36;
    ST32(sp - 68, r4);
    ST16(sp - 64, r5);
    r10 = 0x0609DA34;
    ST32(sp - 60, 0x26006096);
    while (1) {
        if ((r11 & r11) == 0) {
            r4 = LD32(r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 68));
            SETPR(0x0600B5BE);
            r0 = GCALL1(0x060A3A54, r4);
            r4 = LD32(r14);
            SETSP((sp - 68));
            r0 = GCALL1(0x060A3E10, r4);
            if (!(r0 == 1)) {
                r4 = LD32(r14);
                SETSP((sp - 68));
                r0 = GCALL1(0x060A3DBE, r4);
                if (r0 == 5) {
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0600B5FE);
                    SETIN(0, r0);
                    r0 = GCALL0(r10);
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    SETPR(0x0600B604);
                    r0 = GCALL1(0x060A3062, r4);
                    SETSP((sp - 68));
                    SETPR(0x0600B608);
                    r0 = GCALL0(0x0600B7BA);
                    break;
                } else {
                    POLL();
                    continue;
                }
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 68));
                SETPR(0x0600B5CC);
                SETIN(0, r0);
                r0 = GCALL0(r10);
                ST32(r12, r13);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 68));
                SETPR(0x0600B5D2);
                SETIN(0, r0);
                r0 = GCALL1(r9, 1);
                do {
                    r0 = LD32(r12);
                } while (AGAIN((r0 & r0) == 0));
                r4 = LD32(r14);
                SETSP((sp - 68));
                r0 = GCALL1(0x060A3E6C, r4);
                r2 = LD32(sp - 60);
                r0 = LD16(sp - 64);
                r3 = LD16(r2);
                if (!(((r3 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    SETPR(0x0600B604);
                    r0 = GCALL1(0x060A3062, r4);
                    SETSP((sp - 68));
                    SETPR(0x0600B608);
                    r0 = GCALL0(0x0600B7BA);
                    break;
                } else {
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    r0 = GCALL1(0x060A3DBE, r4);
                    if (r0 == 5) {
                        SETR(14, r14);
                        SETSP((sp - 68));
                        SETPR(0x0600B5FE);
                        SETIN(0, r0);
                        r0 = GCALL0(r10);
                        r4 = LD32(r14);
                        SETSP((sp - 68));
                        SETPR(0x0600B604);
                        r0 = GCALL1(0x060A3062, r4);
                        SETSP((sp - 68));
                        SETPR(0x0600B608);
                        r0 = GCALL0(0x0600B7BA);
                        break;
                    } else {
                        POLL();
                        continue;
                    }
                }
            }
        } else {
            r4 = LD32(sp - 68);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 68));
            SETPR(0x0600B4C8);
            r0 = GCALL1(0x0600B760, r4);
            ST32(0x060C0290, r0);
            if (!((r0 & r0) == 0)) {
                ST32((sp - 56), 0x002F0000);
                ST32((sp - 56) + 4, 0x3190);
                ST32((sp - 56) + 8, 0x060C341C);
                ST32((sp - 56) + 12, 0x0002D000);
                ST32((sp - 56) + 16, 0x25A20000);
                ST32((sp - 56) + 20, 0x00010000);
                r5 = LD32(0x060C0290);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 68));
                SETPR(0x0600B510);
                r0 = GCALL2(0x060A2F20, (sp - 56), r5);
                ST32(r14, r0);
                if ((r0 & r0) == 0) {
                    break;
                } else {
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    r0 = GCALL2(0x060A4014, r4, 15);
                    r4 = LD32(r14);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0600B526);
                    r0 = GCALL1(0x060A3FA4, r4);
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    r0 = GCALL1(0x060A3DF0, r4);
                    r4 = r0;
                    r11 = LD32(r4 + 32);
                    r5 = LD32(r4 + 28);
                    SETSP((sp - 68));
                    r0 = GCALL2(0x0600B67E, r11, r5);
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    r0 = GCALL3(0x060A3D00, r4, 0x25C08000, (r11 << 1));
                    r2 = LD8(0x060BF4D4);
                    r4 = LD32(r14);
                    if (!((r2 & r2) == 0)) {
                        r5 = 6;
                    } else {
                        r5 = 7;
                    }
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0600B5A6);
                    SETIN(0, r0);
                    r0 = GCALL2(r8, r4, r5);
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    r0 = GCALL1(0x060A3AAA, r4);
                    SETSP((sp - 68));
                    r0 = GCALL1(0x0600AC1E, -1);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0600B5B6);
                    SETIN(0, r0);
                    r0 = GCALL1(r9, 2);
                    r11 = r13;
                    r4 = LD32(r14);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 68));
                    SETPR(0x0600B5BE);
                    r0 = GCALL1(0x060A3A54, r4);
                    r4 = LD32(r14);
                    SETSP((sp - 68));
                    r0 = GCALL1(0x060A3E10, r4);
                    if (!(r0 == 1)) {
                        r4 = LD32(r14);
                        SETSP((sp - 68));
                        r0 = GCALL1(0x060A3DBE, r4);
                        if (r0 == 5) {
                            SETR(14, r14);
                            SETSP((sp - 68));
                            SETPR(0x0600B5FE);
                            SETIN(0, r0);
                            r0 = GCALL0(r10);
                            r4 = LD32(r14);
                            SETSP((sp - 68));
                            SETPR(0x0600B604);
                            r0 = GCALL1(0x060A3062, r4);
                            SETSP((sp - 68));
                            SETPR(0x0600B608);
                            r0 = GCALL0(0x0600B7BA);
                            break;
                        } else {
                            POLL();
                            continue;
                        }
                    } else {
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 68));
                        SETPR(0x0600B5CC);
                        SETIN(0, r0);
                        r0 = GCALL0(r10);
                        ST32(r12, r13);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 68));
                        SETPR(0x0600B5D2);
                        SETIN(0, r0);
                        r0 = GCALL1(r9, 1);
                        do {
                            r0 = LD32(r12);
                        } while (AGAIN((r0 & r0) == 0));
                        r4 = LD32(r14);
                        SETSP((sp - 68));
                        r0 = GCALL1(0x060A3E6C, r4);
                        r2 = LD32(sp - 60);
                        r0 = LD16(sp - 64);
                        r3 = LD16(r2);
                        if (!(((r3 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
                            r4 = LD32(r14);
                            SETSP((sp - 68));
                            SETPR(0x0600B604);
                            r0 = GCALL1(0x060A3062, r4);
                            SETSP((sp - 68));
                            SETPR(0x0600B608);
                            r0 = GCALL0(0x0600B7BA);
                            break;
                        } else {
                            r4 = LD32(r14);
                            SETSP((sp - 68));
                            r0 = GCALL1(0x060A3DBE, r4);
                            if (r0 == 5) {
                                SETR(14, r14);
                                SETSP((sp - 68));
                                SETPR(0x0600B5FE);
                                SETIN(0, r0);
                                r0 = GCALL0(r10);
                                r4 = LD32(r14);
                                SETSP((sp - 68));
                                SETPR(0x0600B604);
                                r0 = GCALL1(0x060A3062, r4);
                                SETSP((sp - 68));
                                SETPR(0x0600B608);
                                r0 = GCALL0(0x0600B7BA);
                                break;
                            } else {
                                POLL();
                                continue;
                            }
                        }
                    }
                }
            } else {
                break;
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
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600B620(void)
{
    int r0;
    FRAME(sp, 8);

    r0 = SR();
    SETSR((r0 & -241));
    r0 = GCALL2(0x0609BBC0, 0xFF00, 3);
    r0 = GCALL3(0x0609B960, 1, 1, 1);
    ST32(0x26006164, 0x060A3AA2);
    r0 = GCALL1(0x0609F1A8, (sp - 8));
    ST32((sp - 12), 223);
    r0 = GCALL5(0x0609F354, 0x8000, 0, 0, 0x13F, LD32((sp - 12)));
    r0 = GCALL5(0x0609D96C, 1, 0, 0, 0, LD32((sp - 12)));
    r0 = GCALL5(0x0609DA34, 0, 0, 0, 0, LD32((sp - 12)));
    r0 = GCALL5(0x0609DA34, 0, 0, 0, 0, LD32((sp - 12)));
    r0 = GCALL5(0x0609D96C, 0xFFFF, 0, 0, 0, LD32((sp - 12)));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600B730(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL3(0x060A0A0A, 12, 24, 0x002F31A0);
    GCALL2(0x060A2EE0, 0x0600B7C2, 0);
    SETPR(0x0600B74A);
    r0 = GCALL0(0x060A0A22);
    r4 = r0;
    ST32(0x060C0298, r0);
    if ((r4 & r4) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(14, r14);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060A1592, r4);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600B760(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(11));
    SETSP((sp - 4));
    ST32((sp - 8), R(10));
    SETSP((sp - 8));
    ST32((sp - 12), R(9));
    SETSP((sp - 12));
    ST32((sp - 16), R(8));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    SETSP((sp - 32));
    SETPR(0x0600B772);
    r0 = GCALL4(0x06095CBC, r4, 0, r6, r7);
    ST16((10 + (sp - 32)), -1);
    ST16((8 + (sp - 32)), -1);
    ST16((6 + (sp - 32)), -1);
    ST16((4 + (sp - 32)), -1);
    ST16((sp - 32) + 2, -1);
    ST16((sp - 32), -1);
    r4 = LD32(0x060C0298);
    SETPR(0x0600B7AC);
    r0 = GCALL4(0x060A0EA8, r4, r0, (sp - 32), 0);
    SETSP((sp - 20));
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    SETR(8, LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(9, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(10, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(11, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600B7BA(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r4 = LD32(0x060C0290);
    UNFRAME(sp);
    r0 = GJUMP1(0x060A1102, r4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600B86C(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    ST32(0x2600603C, 0);
    r0 = GCALL0(0x0600B620);
    SETPR(0x0600B87A);
    r0 = GCALL0(0x0600B730);
    r0 = GCALL0(0x060A3900);
    GCALL2(0x060A3EBC, 0x0600B7CA, 0);
    r0 = GCALL4(0x060069B2, 0x0600B7F4, 0x060BFE90, 0x400, 1);
    ST32(0x060B2F00, r0);
    r0 = GCALL1(0x06006F40, r0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32(r0 + 12, 0x0600B7D2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600BAC4(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r10, r11, r12, r13, r14, c2012;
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
    r11 = 0x060C029D;
    r13 = 0x060C029C;
    r3 = LD8(0x060C029C);
    r12 = 0;
    if ((r3 & 255) >= 9) {
        ST8(r13, r12);
        ST8(r11, r12);
    }
    r5 = LD8(r11);
    r4 = LD8(r13);
    SETSP((sp - 24));
    r0 = GCALL2(0x0600B934, (r4 & 255), (r5 & 255));
    r14 = r0;
    r5 = LD8(r11);
    r4 = LD8(r13);
    SETSP((sp - 24));
    r0 = GCALL2(0x0600B950, (r4 & 255), (r5 & 255));
    r13 = r0;
    SETSP((sp - 24));
    r0 = GCALL1(0x06008A96, 1);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0600BB06);
    r0 = GCALL0(0x0600C20C);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0600BB0C);
    r0 = GCALL0(0x06014D6C);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0600BB10);
    r0 = GCALL1(0x0600B98C, r14);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        r5 = LD16(126 + r14);
        r4 = LD16(124 + r14);
        SETSP((sp - 24));
        r0 = GCALL2(0x0600CFC6, (r4 & 0xFFFF), (r5 & 0xFFFF));
        r4 = LD16(128 + r14);
        r4 = r4 & 0xFFFF;
        r5 = r4;
        r10 = r4;
        r7 = LD16(130 + r14);
        r7 = r7 & 0xFFFF;
        r6 = r7;
        r11 = r7;
    } else {
        r5 = LD16(122 + r14);
        r4 = LD16(120 + r14);
        SETSP((sp - 24));
        r0 = GCALL2(0x0600CFC6, (r4 & 0xFFFF), (r5 & 0xFFFF));
        r5 = LD16(132 + r14);
        r5 = r5 & 0xFFFF;
        r6 = LD16(134 + r14);
        r10 = LD16(136 + r14);
        r6 = r6 & 0xFFFF;
        r10 = r10 & 0xFFFF;
        r11 = LD16(138 + r14);
        r11 = r11 & 0xFFFF;
    }
    r0 = LD8(0x060C0654);
    if (!((r0 & r0) == 0)) {
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0600BB90);
        r0 = GCALL4(0x06015190, 0, r5, r6, 0);
    }
    r0 = LD8(0x060C0655);
    if (!((r0 & r0) == 0)) {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0600BBA4);
        r0 = GCALL4(0x06015190, 1, r10, r11, 0);
    }
    r0 = LD8(0x060C17C4);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 24));
        r0 = GCALL4(0x06015012, 10, 16, 0x701, 0x00018000);
        ST8(0x060C17C4, r12);
    }
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0600BBC2);
    r0 = GCALL0(0x0606AC8E);
    r1 = LD32(r13);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0600BBC8);
    SETIN(0, r0);
    r0 = GCALL0(r1);
    r3 = LD32(r13 + 4);
    ST32(0x060C02B4, r3);
    r1 = LD32(r13 + 8);
    ST32(0x060C02B8, r1);
    r3 = LD32(r13 + 12);
    ST32(0x060C02BC, r3);
    SETSP((sp - 24));
    r0 = GCALL1(0x06008A96, 1);
    r4 = LD16(112 + r14);
    SETSP((sp - 24));
    r0 = GCALL1(0x06022C9C, (r4 & 0xFFFF));
    SETSP((sp - 24));
    r0 = GCALL1(0x06021888, (142 + r14));
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0600BBF6);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0600C2E2);
    SETR(12, c2012);
    r4 = LD16(140 + r14);
    SETSP((sp - 24));
    r0 = GCALL1(0x0602ED18, (r4 & 0xFFFF));
    r2 = LD16(0x060C1002);
    ST16(0x060C02AA, r2);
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
int f0600BDAC(void)
{
    int r0, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c0, c1, c1002, c2012;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r5 = 9;
    r6 = 0x060C029D;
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
    r14 = 0x060C029C;
    r4 = LD8(0x060C029C);
    r4 = r4 & 255;
    c0 = r4 >= 9;
    c1002 = c0;
    if (!(c0)) {
        ST8(r14, r5);
        ST8(r6, 0);
    } else {
        c1 = r4 > 17;
        c1002 = c1;
        if (c1) {
            ST8(r14, r5);
            ST8(r6, 0);
        }
    }
    r8 = LD8(r14);
    r3 = LD8(r6);
    r8 = (((r8 & 255) - 9) << 2) + (r3 & 255);
    SETR(8, r8);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0600BDEA);
    r0 = GCALL0(0x0600C20C);
    SETR(8, r8);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0600BDF0);
    r0 = GCALL0(0x06014D22);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 40));
    r0 = GCALL2(0x06008ABA, 1, 9);
    r13 = r0 + (r8 * 100);
    ST32(sp - 40, (((r8 << 2) << 1) + 0x060B2FA4));
    r4 = LD16(r13);
    SETR(8, r8);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0600BE1C);
    r0 = GCALL1(0x060094DE, (r4 & 0xFFFF));
    r0 = LD16(r13 + 2);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008ECE, r0);
    SETR(8, r8);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0600BE2A);
    r0 = GCALL1(0x0600C278, (r13 + 18));
    SETSP((sp - 40));
    r0 = GCALL0(0x0600BD74);
    r10 = LD16(0x060D7EB4);
    r11 = LD16(0x060D7EB6);
    r10 = r10 & 0xFFFF;
    r0 = LD8(r14);
    r11 = r11 & 0xFFFF;
    if (!((r0 & 255) == 17)) {
        SETSP((sp - 40));
        r0 = GCALL4(0x0600CECE, r10, r11, (r10 + 21), (r11 + 13));
        r0 = LD16(r13 + 12);
        if ((r0 & 0xFFFF) == 16) {
            r0 = LD8(0x060FB8DC);
            ST8(0x060FB8DC, (r0 | 128));
            r0 = LD16(0x060FB8A6);
            ST16(0x060FB8A6, (r0 & 0xFFCF));
            SETSP((sp - 40));
            r0 = GCALL2(0x0609BBC0, 16, 1);
        }
    } else {
        SETSP((sp - 40));
        r0 = GCALL4(0x0600CECE, r10, r11, (r10 + 42), (r11 + 28));
        SETR(8, r8);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETSP((sp - 40));
        SETPR(0x0600BE5C);
        r0 = GCALL3(0x06099D58, 3, 0, 2);
        SETSP((sp - 40));
        r0 = GCALL0(0x0609DA34);
        SETSP((sp - 40));
        r0 = GCALL3(0x0609F61E, 1, 4, 1);
        SETSP((sp - 40));
        r0 = GCALL3(0x0609B960, 15, 0, 1);
        SETSP((sp - 40));
        r0 = GCALL1(0x0609AFCC, 0x060B355E);
        ST16(0x060C1AB8, 0x27F);
        ST16(0x060C1ABA, 0x1BF);
        SETSP((sp - 40));
        r0 = GCALL0(0x0609DA34);
    }
    SETSP((sp - 40));
    r0 = GCALL2(0x0600CFC6, r10, r11);
    r0 = LD16(r13 + 8);
    r6 = r0;
    r0 = LD16(r13 + 6);
    r5 = r0;
    r0 = LD16(r13 + 4);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 40));
    SETPR(0x0600BF26);
    r0 = GCALL3(0x0600C5DC, r0, r5, r6);
    r0 = LD16(r13 + 12);
    r5 = r0;
    r0 = LD16(r13 + 10);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 40));
    SETPR(0x0600BF32);
    r0 = GCALL2(0x0600C642, r0, r5);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 40));
    SETPR(0x0600BF3A);
    r0 = GCALL2(0x0600C692, 0, 32);
    r0 = LD16(r13 + 14);
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, r13);
    SETSP((sp - 40));
    SETPR(0x0600BF44);
    r0 = GCALL3(0x0600C2AE, 0, r0, 8);
    SETSP((sp - 40));
    r0 = GCALL0(0x0600BCC8);
    r9 = 0x060C063D;
    r12 = 0;
    while (1) {
        r2 = LD8(r9);
        if (!((unsigned)r12 >= (unsigned)(r2 & 255))) {
            POLL();
            r2 = LD8(0x060C0654 + r12);
            if (!(((r2 & 255) & (r2 & 255)) == 0)) {
                r0 = r8;
                if (r0 == 8) {
                    r14 = 0x060B3432;
                } else {
                    if (r0 == 9) {
                        r14 = 0x060B3492;
                    } else {
                        if (r0 == 10) {
                            r14 = 0x060B3432;
                        } else {
                            if (r0 == 11) {
                                r14 = 0x060B3462;
                            } else {
                                if (r0 == 12) {
                                    r14 = 0x060B34C2;
                                } else {
                                    if (r0 == 13) {
                                        r14 = 0x060B34C2;
                                    } else {
                                        if (r0 == 17) {
                                            r14 = 0x060B34C2;
                                        } else {
                                            if (r0 == 21) {
                                                r14 = 0x060B34C2;
                                            } else {
                                                if (r0 == 23) {
                                                    r14 = 0x060B34F2;
                                                } else {
                                                    if (r0 == 24) {
                                                        r14 = 0x060B34C2;
                                                    } else {
                                                        if (r0 == 29) {
                                                            r14 = 0x060B34C2;
                                                        } else {
                                                            r0 = LD8(r9);
                                                            r0 = r0 & 255;
                                                            if (r0 == 8) {
                                                                r14 = 0x060B3402;
                                                            } else {
                                                                if (r0 == 10) {
                                                                    r14 = 0x060B3522;
                                                                } else {
                                                                    r14 = 0x060B33E4;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                r3 = LD32(0x060C0524 + (r12 << 2));
                r14 = r14 + (((r3 << 1) + r3) << 1);
                r0 = LD16(r14 + 4);
                r7 = r0 & 0xFFFF;
                r0 = LD16(r14 + 2);
                r5 = LD16(r14);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 40));
                SETPR(0x0600BFEE);
                r0 = GCALL4(0x06015190, r12, ((r5 & 0xFFFF) + r10), ((r0 & 0xFFFF) + r11), r7);
            }
            r12 = r12 + 1;
            continue;
        } else {
            break;
        }
    }
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    r3 = LD32(sp - 40);
    r2 = LD32(r3);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 40));
    SETPR(0x0600C006);
    SETIN(0, r0);
    r0 = GCALL0(r2);
    SETSP((sp - 40));
    r0 = GCALL0(0x06015080);
    SETR(12, r12);
    SETR(13, r13);
    SETSP((sp - 40));
    SETPR(0x0600C012);
    r0 = GCALL0(0x06014DFE);
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 40));
    r0 = GCALL0(0x06010508);
    r2 = LD32(sp - 40);
    r3 = LD32(r2 + 4);
    ST32(0x060C02B8, r3);
    r0 = LD16(r13 + 16);
    SETSP((sp - 40));
    r0 = GCALL1(0x06022C9C, (r0 & 0xFFFF));
    SETSP((sp - 40));
    r0 = GCALL1(0x06021888, (r13 + 24));
    SETSP((sp - 40));
    SETPR(0x0600C03A);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0600C2E2);
    SETR(12, c2012);
    SETSP((sp - 40));
    r0 = GCALL0(0x0602ED56);
    r3 = LD16(0x060C1002);
    ST16(0x060C02AA, r3);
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
int f0600C0DC(void)
{
    int r0, r2, r4, r5, r12, r13, r14, c2012;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r4 = 0x060C029C;
    r12 = 0x060C029D;
    r0 = LD8(0x060C029C);
    if (!((r0 & 255) == 8)) {
        ST8(r4, 8);
        ST8(r12, 0);
    }
    SETR(12, r12);
    SETSP((sp - 16));
    SETPR(0x0600C0FC);
    r0 = GCALL0(0x0600C20C);
    SETR(12, r12);
    SETSP((sp - 16));
    SETPR(0x0600C102);
    r0 = GCALL0(0x06014DB4);
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    SETR(12, r12);
    SETSP((sp - 16));
    SETPR(0x0600C10E);
    r0 = GCALL1(0x060094DE, 1);
    SETSP((sp - 16));
    r0 = GCALL1(0x06008ECE, 2);
    SETR(12, r12);
    SETSP((sp - 16));
    SETPR(0x0600C11A);
    r0 = GCALL1(0x0600C278, 0x060B3576);
    SETSP((sp - 16));
    r0 = GCALL0(0x0600BD74);
    r13 = LD16(0x060D7EB4);
    r14 = LD16(0x060D7EB6);
    r13 = r13 & 0xFFFF;
    r14 = r14 & 0xFFFF;
    SETSP((sp - 16));
    r0 = GCALL4(0x0600CECE, r13, r14, (r13 + 21), (r14 + 13));
    SETSP((sp - 16));
    r0 = GCALL2(0x0600CFC6, r13, r14);
    r5 = LD8(r12);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x0600C150);
    r0 = GCALL3(0x0600C5DC, 1, ((r5 & 255) + 1), 8);
    r4 = LD8(r12);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x0600C15C);
    r0 = GCALL2(0x0600C642, ((r4 & 255) + 21), 16);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x0600C164);
    r0 = GCALL3(0x0600C2AE, 0, 4, 8);
    SETR(12, r12);
    SETSP((sp - 16));
    SETPR(0x0600C174);
    r0 = GCALL4(0x06015190, 0, (r13 + 10), (r14 + 11), 0);
    SETR(12, r12);
    SETSP((sp - 16));
    SETPR(0x0600C17A);
    r0 = GCALL0(0x0606ADF0);
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 16));
    r0 = GCALL1(0x06022C9C, 150);
    SETR(12, r12);
    SETSP((sp - 16));
    SETPR(0x0600C18C);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL0(0x0600C2E2);
    SETR(12, c2012);
    r4 = LD8(r12);
    SETSP((sp - 16));
    r0 = GCALL2(0x06008ABA, ((r4 & 255) + 1), 9);
    SETSP((sp - 16));
    r0 = GCALL1(0x060219C6, r0);
    SETSP((sp - 16));
    r0 = GCALL1(0x0602ED18, 3);
    r2 = LD16(0x060C1002);
    ST16(0x060C02AA, r2);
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
int f0600C20C(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x0600C364);
    r0 = GCALL0(0x06022DFA);
    r0 = GCALL0(0x0601446E);
    r0 = GCALL0(0x0600CE6C);
    r0 = GCALL0(0x060217FC);
    SETPR(0x0600C232);
    r0 = GCALL0(0x0601DB4C);
    ST8(0x060C02A4, 0);
    ST8(0x060C02A3, 0);
    ST8(0x060C02A2, 0);
    ST8(0x060C02A1, 0);
    ST8(0x060C02A0, 0);
    ST8(0x060C02A7, 0);
    ST16(0x060C02B2, 0);
    ST16(0x060C02B0, 0);
    ST16(0x060C02AE, 0);
    ST8(0x060C02A5, 0);
    ST32(0x060C02BC, 0x060143D8);
    ST32(0x060C02B8, 0x060143D8);
    ST32(0x060C02B4, 0x060143D8);
    ST8(0x060C02C0, 0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST8(0x060C02D4, 0);
    return 0x060C02B2;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600C5DC(int r4, int r5, int r6)
{
    int r0, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    r8 = R(8);
    ST32((sp - 4), r14);
    r14 = r5;
    ST32((sp - 8), r8);
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 20));
    ST16(sp - 20, r4);
    ST16(sp - 16, r6);
    r0 = LD16(sp - 16);
    ST16(0x060D7E74, r0);
    r0 = GCALL1(0x0600A63E, (r0 & 0xFFFF));
    ST32(0x060D7EA4, r0);
    if (((r14 & 0xFFFF) & (r14 & 0xFFFF)) == 0) {
        SETSP((sp - 12));
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(8, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r2 = LD16(0x060D7E6C);
        if ((r2 & 0xFFFF) == (r14 & 0xFFFF)) {
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            r4 = LD16(sp - 20);
            SETSP((sp - 20));
            r0 = GCALL2(0x06008ABA, r4, 5);
            ST32(0x060D7E9C, r0);
            SETSP((sp - 20));
            r0 = GCALL0(0x0600C434);
            ST16(0x060D7E6C, r14);
            SETSP((sp - 20));
            SETPR(0x0600C626);
            r0 = GCALL2(0x0600C502, (r14 & 0xFFFF), 0);
            r4 = LD16(sp - 20);
            ST16(0x060D7E6A, r4);
            r4 = r4 & 0xFFFF;
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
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
            ST32((sp - 20), R(10));
            SETSP((sp - 20));
            ST32((sp - 24), R(9));
            SETSP((sp - 24));
            ST32((sp - 28), R(8));
            SETSP((sp - 28));
            ST32((sp - 32), PR());
            SETSP((sp - 32));
            SETSP((sp - 36));
            ST32(sp - 36, r4);
            r0 = GCALL2(0x06008ABA, r4, 6);
            r8 = 128;
            r9 = r0;
            r11 = 0xFFF0;
            r12 = 0;
            r10 = 0;
            r13 = 0;
            while (1) {
                r3 = LD16(0x060D7E86);
                if (!((r10 & 0xFFFF) >= (r3 & 0xFFFF))) {
                    POLL();
                    r4 = r13;
                    r6 = 0x060F28B0 + r13;
                    r7 = 0x060EC8B0 + r4;
                    r5 = 0x060EE8B0 + r4;
                    r14 = r12;
                    while (1) {
                        r2 = LD16(0x060D7E84);
                        if (!((r14 & 0xFFFF) >= (r2 & 0xFFFF))) {
                            POLL();
                            r0 = LD16(r6);
                            r14 = r14 + 1;
                            r2 = LD16(r7);
                            r0 = (r0 & 0xFFFF) << 1;
                            r6 = r6 + 2;
                            r4 = LD16(r0 + r9);
                            ST16(r7, (r2 | (r4 & r11)));
                            r2 = LD16(r5);
                            r7 = r7 + 2;
                            ST16(r5, (r2 | (r4 & 15)));
                            r5 = r5 + 2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    r10 = r10 + 1;
                    r13 = r13 + r8;
                    continue;
                } else {
                    break;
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
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600C642(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    r8 = R(8);
    ST32((sp - 4), r14);
    ST32((sp - 8), r8);
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    ST16(sp - 16, r5);
    r2 = LD16(sp - 16);
    ST16(0x060D7E76, r2);
    r0 = GCALL1(0x0600A63E, (r2 & 0xFFFF));
    ST32(0x060D7EA8, r0);
    if (((r14 & 0xFFFF) & (r14 & 0xFFFF)) == 0) {
        SETSP((sp - 12));
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(8, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r2 = LD16(0x060D7E6E);
        if ((r2 & 0xFFFF) == (r14 & 0xFFFF)) {
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETSP((sp - 16));
            r0 = GCALL0(0x0600C44C);
            r5 = 1;
            ST16(0x060D7E6E, r14);
            r4 = r14 & 0xFFFF;
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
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
            ST32((sp - 20), R(10));
            SETSP((sp - 20));
            ST32((sp - 24), R(9));
            SETSP((sp - 24));
            ST32((sp - 28), R(8));
            SETSP((sp - 28));
            ST32((sp - 32), PR());
            SETSP((sp - 32));
            SETSP((sp - 40));
            ST32(sp - 36, r4);
            ST32(sp - 40, r5);
            r4 = LD32(sp - 36);
            r0 = GCALL2(0x06008ABA, r4, 7);
            r12 = 0x060D7E86;
            r4 = r0;
            r13 = 0x060D7E84;
            r0 = LD32(sp - 40);
            if (!((r0 & r0) == 0)) {
                r4 = r4 + 1;
            } else {
                r3 = LD8(r4);
                r4 = r4 + 1;
                r3 = r3 & 255;
                ST16(r12, r3);
                ST16(r13, r3);
                r2 = LD16(r13);
                ST16(r13, ((((int)((unsigned)((int)((unsigned)(r2 & 0xFFFF) >> 2)) >> 2)) << 2) << 2));
                r0 = LD16(r12);
                ST16(r12, ((((r0 & 0xFFFF) & 15) << 2) << 2));
            }
            SETSP((sp - 40));
            r0 = GCALL1(0x0603461C, r4);
            r10 = 0;
            r8 = 0;
            r11 = 0;
            while (1) {
                r2 = LD16(r12);
                if (!(r8 >= (r2 & 0xFFFF))) {
                    POLL();
                    r9 = LD32(0x060D7E94);
                    r9 = r9 + r11;
                    r14 = r10;
                    while (1) {
                        r3 = LD16(r13);
                        if (!(r14 >= (r3 & 0xFFFF))) {
                            POLL();
                            ST32((sp - 44), r9);
                            r9 = r9 + 2;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0600C574);
                            r0 = GCALL1(0x0603469E, 2);
                            r1 = LD32((sp - 44));
                            r14 = r14 + 1;
                            ST16(r1, r0);
                            continue;
                        } else {
                            break;
                        }
                    }
                    r8 = r8 + 1;
                    r11 = r11 + 128;
                    continue;
                } else {
                    break;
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
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600C692(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    r8 = R(8);
    ST32((sp - 4), r14);
    ST32((sp - 8), r8);
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    ST16(sp - 16, r5);
    r2 = LD16(sp - 16);
    ST16(0x060D7E78, r2);
    r0 = GCALL1(0x0600A63E, (r2 & 0xFFFF));
    ST32(0x060D7EAC, r0);
    if (((r14 & 0xFFFF) & (r14 & 0xFFFF)) == 0) {
        SETSP((sp - 12));
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(8, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r2 = LD16(0x060D7E70);
        if ((r2 & 0xFFFF) == (r14 & 0xFFFF)) {
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETSP((sp - 16));
            r0 = GCALL0(0x0600C4B0);
            r5 = 2;
            ST16(0x060D7E70, r14);
            r4 = r14 & 0xFFFF;
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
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
            ST32((sp - 20), R(10));
            SETSP((sp - 20));
            ST32((sp - 24), R(9));
            SETSP((sp - 24));
            ST32((sp - 28), R(8));
            SETSP((sp - 28));
            ST32((sp - 32), PR());
            SETSP((sp - 32));
            SETSP((sp - 40));
            ST32(sp - 36, r4);
            ST32(sp - 40, r5);
            r4 = LD32(sp - 36);
            r0 = GCALL2(0x06008ABA, r4, 7);
            r12 = 0x060D7E86;
            r4 = r0;
            r13 = 0x060D7E84;
            r0 = LD32(sp - 40);
            if (!((r0 & r0) == 0)) {
                r4 = r4 + 1;
            } else {
                r3 = LD8(r4);
                r4 = r4 + 1;
                r3 = r3 & 255;
                ST16(r12, r3);
                ST16(r13, r3);
                r2 = LD16(r13);
                ST16(r13, ((((int)((unsigned)((int)((unsigned)(r2 & 0xFFFF) >> 2)) >> 2)) << 2) << 2));
                r0 = LD16(r12);
                ST16(r12, ((((r0 & 0xFFFF) & 15) << 2) << 2));
            }
            SETSP((sp - 40));
            r0 = GCALL1(0x0603461C, r4);
            r10 = 0;
            r8 = 0;
            r11 = 0;
            while (1) {
                r2 = LD16(r12);
                if (!(r8 >= (r2 & 0xFFFF))) {
                    POLL();
                    r9 = LD32(0x060D7E94);
                    r9 = r9 + r11;
                    r14 = r10;
                    while (1) {
                        r3 = LD16(r13);
                        if (!(r14 >= (r3 & 0xFFFF))) {
                            POLL();
                            ST32((sp - 44), r9);
                            r9 = r9 + 2;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0600C574);
                            r0 = GCALL1(0x0603469E, 2);
                            r1 = LD32((sp - 44));
                            r14 = r14 + 1;
                            ST16(r1, r0);
                            continue;
                        } else {
                            break;
                        }
                    }
                    r8 = r8 + 1;
                    r11 = r11 + 128;
                    continue;
                } else {
                    break;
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
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600C6E2(int r4, int r5)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    r8 = R(8);
    ST32((sp - 4), r14);
    ST32((sp - 8), r8);
    r14 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    ST16(sp - 16, r5);
    r2 = LD16(sp - 16);
    ST16(0x060D7E7A, r2);
    r0 = GCALL1(0x0600A63E, (r2 & 0xFFFF));
    ST32(0x060D7EB0, r0);
    if (((r14 & 0xFFFF) & (r14 & 0xFFFF)) == 0) {
        SETSP((sp - 12));
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(8, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        r2 = LD16(0x060D7E72);
        if ((r2 & 0xFFFF) == (r14 & 0xFFFF)) {
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
            SETSP((sp - 4));
            SETR(14, LD32((sp - 4)));
            SETSP(sp);
            return r0;
        } else {
            SETSP((sp - 16));
            r0 = GCALL0(0x0600C4C8);
            r5 = 3;
            ST16(0x060D7E72, r14);
            r4 = r14 & 0xFFFF;
            SETSP((sp - 12));
            SETPR(LD32((sp - 12)));
            SETSP((sp - 8));
            SETR(8, LD32((sp - 8)));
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
            ST32((sp - 20), R(10));
            SETSP((sp - 20));
            ST32((sp - 24), R(9));
            SETSP((sp - 24));
            ST32((sp - 28), R(8));
            SETSP((sp - 28));
            ST32((sp - 32), PR());
            SETSP((sp - 32));
            SETSP((sp - 40));
            ST32(sp - 36, r4);
            ST32(sp - 40, r5);
            r4 = LD32(sp - 36);
            r0 = GCALL2(0x06008ABA, r4, 7);
            r12 = 0x060D7E86;
            r4 = r0;
            r13 = 0x060D7E84;
            r0 = LD32(sp - 40);
            if (!((r0 & r0) == 0)) {
                r4 = r4 + 1;
            } else {
                r3 = LD8(r4);
                r4 = r4 + 1;
                r3 = r3 & 255;
                ST16(r12, r3);
                ST16(r13, r3);
                r2 = LD16(r13);
                ST16(r13, ((((int)((unsigned)((int)((unsigned)(r2 & 0xFFFF) >> 2)) >> 2)) << 2) << 2));
                r0 = LD16(r12);
                ST16(r12, ((((r0 & 0xFFFF) & 15) << 2) << 2));
            }
            SETSP((sp - 40));
            r0 = GCALL1(0x0603461C, r4);
            r10 = 0;
            r8 = 0;
            r11 = 0;
            while (1) {
                r2 = LD16(r12);
                if (!(r8 >= (r2 & 0xFFFF))) {
                    POLL();
                    r9 = LD32(0x060D7E94);
                    r9 = r9 + r11;
                    r14 = r10;
                    while (1) {
                        r3 = LD16(r13);
                        if (!(r14 >= (r3 & 0xFFFF))) {
                            POLL();
                            ST32((sp - 44), r9);
                            r9 = r9 + 2;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0600C574);
                            r0 = GCALL1(0x0603469E, 2);
                            r1 = LD32((sp - 44));
                            r14 = r14 + 1;
                            ST16(r1, r0);
                            continue;
                        } else {
                            break;
                        }
                    }
                    r8 = r8 + 1;
                    r11 = r11 + 128;
                    continue;
                } else {
                    break;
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
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600D5EA(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r8, r9, r10, r11, r12, r13, r14;
    FRAME(sp, 56);

    ST16(sp - 8, r4);
    ST16(sp - 4, r5);
    r0 = LD16(sp - 4);
    r6 = r0;
    r5 = LD16(sp - 8);
    r4 = LD16(0x060D82C6);
    POLL();
    ST16(sp - 48, r4);
    ST16(sp - 52, r5);
    ST16(sp - 56, r6);
    r0 = LD16(sp - 52);
    r3 = LD16(sp - 56);
    r0 = (r0 & 0xFFFF) | (r3 & 0xFFFF);
    if (!((r0 & r0) == 0)) {
        r8 = 0x060D82BA;
        r9 = 0;
        r14 = 0x060C02D8;
        r13 = -256;
        r12 = 0x060D7E74;
        do {
            r3 = LD16(r12);
            r0 = LD16(sp - 48);
            r0 = r0 & 0xFFFF;
            if (!(((r3 & 0xFFFF) & r0) == 0)) {
                r4 = LD32(r14);
                r0 = LD16(sp - 52);
                r11 = LD32(r14 + 8);
                r3 = r4 & r13;
                r11 = r11 * (r0 & 0xFFFF);
                ST32(sp - 40, r11);
                r10 = LD16(sp - 56);
                r11 = (r11 + r4) & r13;
                r4 = LD32(r14 + 4);
                r11 = (int)((unsigned)(r11 - r3) >> 8);
                r3 = LD32(r14 + 12);
                r10 = r3 * (r10 & 0xFFFF);
                ST32(sp - 44, r10);
                r10 = (int)((unsigned)(((r10 + r4) & r13) - (r4 & r13)) >> 8);
                if (!((r9 & r9) == 0)) {
                    r4 = LD16(r12);
                    r0 = GCALL8(0x0600D4BE, (r4 & 0xFFFF), r11, r10, 0, LD32((sp - 56)), LD32((sp - 52)), LD32((sp - 48)), LD32((sp - 44)));
                } else {
                    r4 = LD16(r12);
                    r0 = GCALL8(0x0600D4DA, (r4 & 0xFFFF), r11, r10, 0, LD32((sp - 56)), LD32((sp - 52)), LD32((sp - 48)), LD32((sp - 44)));
                    r2 = LD16(r8);
                    ST16(r8, (r2 + r11));
                    r1 = LD16(0x060D82BC);
                    ST16(0x060D82BC, (r1 + r10));
                }
                r0 = LD16(sp - 38);
                ST16(r14 + 16, r0);
                r3 = LD32(r14);
                ST32(r14, (r3 + ((short)r0)));
                r0 = LD16(sp - 42);
                ST16(r14 + 18, r0);
                r3 = LD32(r14 + 4);
                r0 = (short)r0;
                ST32(r14 + 4, (r3 + r0));
            }
            r9 = r9 + 1;
            r14 = r14 + 20;
            r12 = r12 + 2;
        } while (AGAIN(!((unsigned)r9 >= (unsigned)4)));
    }
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600D6A6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32(0x060C0350, -1);
    UNFRAME(sp);
    r0 = GJUMP0(0x06006954);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600D6B2(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c1, c3, c1005, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r12 = R(12);
    SETSP((sp - 12));
    r0 = GCALL2(0x06006EE6, 0x0600D6A6, 0);
    r9 = 4;
    r11 = 0;
    r8 = 128;
    r10 = -4;
    r14 = 0;
    ST32(sp - 12, 0x060C0328);
    ST32(sp - 8, 0x060C02D8);
    ST32(sp - 4, 0x060D5F30);
    L0600D6D4:
    r4 = LD32(sp - 8);
    L0600D6D6:
    r0 = r11;
    ST16(r4 + 18, r0);
    ST16(r4 + 16, r0);
    r4 = r4 + 20;
    r3 = LD32(sp - 12);
    if (!((unsigned)r4 >= (unsigned)r3)) {
        POLL();
        goto L0600D6D6;
    }
    r4 = LD8(0x060C063D);
    r4 = r4 & 255;
    c1 = (r14 & 255) >= r4;
    c1005 = c1;
    if (c1) {
        goto L0600D704;
    }
    r0 = LD8(((r14 & 255) * 124) + 0x060D5F34);
    c3 = ((r0 & 255) & 128) == 0;
    c1005 = c3;
    if (c3) {
        goto L0600D74E;
    }
    L0600D704:
    r14 = r11;
    goto L0600D748;
    L0600D734:
    r1 = LD8(0x060D5F34 + ((r14 & 255) * 124));
    if (((r1 & 255) & r8) == 0) {
        goto L0600D74E;
    }
    r14 = r14 + 1;
    L0600D748:
    if (!((r14 & 255) >= r4)) {
        POLL();
        goto L0600D734;
    }
    L0600D74E:
    if (!((r14 & 255) >= r4)) {
        goto L0600D758;
    }
    goto L0600D8DE;
    L0600D758:
    if (((r14 & 255) & (r14 & 255)) == 0) {
        goto L0600D76A;
    }
    r3 = LD32(sp - 4);
    r0 = LD8(r3 + 4);
    if (!(((r0 & 255) & r8) == 0)) {
        goto L0600D76A;
    }
    r14 = r11;
    L0600D76A:
    r5 = LD16(0x060D7E68);
    r5 = r5 & 0xFFFF;
    if ((64 & r5) == 0) {
        goto L0600D78A;
    }
    r1 = LD16(0x060C02B0);
    if ((r1 & r1) == 0) {
        goto L0600D78A;
    }
    r1 = LD16(0x060C02B2);
    if ((r1 & r1) == 0) {
        goto L0600D78A;
    }
    r14 = LD8(0x060C02A7);
    L0600D78A:
    r0 = LD16(0x060D82CA);
    if ((r0 & r0) == 0) {
        goto L0600D796;
    }
    goto L0600D8DE;
    L0600D796:
    r12 = r11;
    r13 = r11;
    r2 = 0x060D82BA;
    r6 = LD16(0x060D82BA);
    r0 = LD16(0x060D5F46 + ((r14 & 255) * 124));
    r4 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(r4 + 16);
    r6 = r6 & 0xFFFF;
    if (!(r0 > 224)) {
        goto L0600D7EA;
    }
    r0 = LD16(0x060D82C2);
    r3 = LD16(r2);
    if (!((unsigned)r0 > (unsigned)r3)) {
        goto L0600D7EA;
    }
    r0 = LD16(r4 + 16);
    r13 = -224 + r0;
    r7 = LD16(0x060D82C2);
    r7 = (r7 & 0xFFFF) - r6;
    if (!(r13 > r7)) {
        goto L0600D7DE;
    }
    r13 = r7;
    L0600D7DE:
    if (!(r13 > r9)) {
        goto L0600D7EA;
    }
    if (!((65 & r5) == 0)) {
        goto L0600D7EA;
    }
    r13 = r9;
    L0600D7EA:
    r0 = LD16(r4 + 16);
    if (r0 >= 96) {
        goto L0600D81C;
    }
    r1 = LD16(0x060D82BE);
    if ((r1 & 0xFFFF) >= r6) {
        goto L0600D81C;
    }
    r0 = LD16(r4 + 16);
    r13 = r0 - 96;
    r7 = LD16(0x060D82BE);
    r7 = (r7 & 0xFFFF) - r6;
    if (r13 >= r7) {
        goto L0600D810;
    }
    r13 = r7;
    L0600D810:
    if (r13 >= r10) {
        goto L0600D81C;
    }
    if (!((65 & r5) == 0)) {
        goto L0600D81C;
    }
    r13 = r10;
    L0600D81C:
    r0 = LD16(r4 + 18);
    r6 = LD16(0x060D82BC);
    r6 = r6 & 0xFFFF;
    if (r0 >= 96) {
        goto L0600D88A;
    }
    r0 = LD16(0x060D82C0);
    r3 = LD16(0x060D82BC);
    if ((unsigned)r0 >= (unsigned)r3) {
        goto L0600D88A;
    }
    r0 = LD16(r4 + 18);
    r7 = LD16(0x060D82C0);
    r12 = r0 - 96;
    r7 = (r7 & 0xFFFF) - r6;
    if (r12 >= r7) {
        goto L0600D87E;
    }
    r12 = r7;
    L0600D87E:
    if (r12 >= r10) {
        goto L0600D88A;
    }
    if (!((65 & r5) == 0)) {
        goto L0600D88A;
    }
    r12 = r10;
    L0600D88A:
    r0 = LD16(r4 + 18);
    if (!(r0 > 152)) {
        goto L0600D8BC;
    }
    r1 = LD16(0x060D82C4);
    if (!((r1 & 0xFFFF) > r6)) {
        goto L0600D8BC;
    }
    r0 = LD16(r4 + 18);
    r12 = -152 + r0;
    r4 = LD16(0x060D82C4);
    r4 = (r4 & 0xFFFF) - r6;
    if (!(r12 > r4)) {
        goto L0600D8B0;
    }
    r12 = r4;
    L0600D8B0:
    if (!(r12 > r9)) {
        goto L0600D8BC;
    }
    if (!((r5 & 65) == 0)) {
        goto L0600D8BC;
    }
    r12 = r9;
    L0600D8BC:
    if (((r13 | r12) & (r13 | r12)) == 0) {
        goto L0600D8CA;
    }
    SETSP((sp - 12));
    r0 = GCALL2(0x0600D5EA, r13, r12);
    L0600D8CA:
    r0 = LD16(0x060D7E68);
    if (!(((r0 & 0xFFFF) & 32) == 0)) {
        goto L0600D8DE;
    }
    r4 = LD16(0x060D82C8);
    SETSP((sp - 12));
    r0 = GCALL3(0x0600D510, r4, 1, 1);
    L0600D8DE:
    r0 = LD16(0x060D82CA);
    r4 = 2;
    if (!((r0 & 0xFFFF) == 1)) {
        goto L0600D8EE;
    }
    ST16(0x060D82CA, r11);
    L0600D8EE:
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 12));
    SETPR(0x0600D8F4);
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
    r0 = GCALL1(0x06006D36, r4);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    POLL();
    goto L0600D6D4;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600D92C(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0600D934);
    r0 = GCALL0(0x060329F6);
    r0 = LD16(0x060BF5EA);
    if ((r0 & r0) == 0) {
        r2 = LD16(0x060D7E68);
        if (((r2 & 0xFFFF) & 0x2000) == 0) {
            SETSP((sp - 4));
            SETPR(0x0600D94E);
            r0 = GCALL0(0x0600B0B8);
            SETSP((sp - 4));
            SETPR(0x0600D954);
            r0 = GCALL0(0x0600B86C);
            SETSP((sp - 4));
            SETPR(0x0600D95E);
            r0 = GCALL2(0x0600B494, 0x060B1AC8, 0xE00);
            SETSP((sp - 4));
            SETPR(0x0600D964);
            r0 = GCALL0(0x0600B8A8);
        }
    }
    r2 = LD16(0x060D7E68);
    ST16(0x060D7E68, (r2 & 0xDFFF));
    SETSP((sp - 4));
    SETPR(0x0600D972);
    r0 = GCALL0(0x06014C42);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x0600AD62, 0x0600D97C, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600DC94(int r4, int r5, int r6, int r7)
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
    r14 = 0x060D7E68;
    r0 = GCALL0(0x06018C72);
    if ((r0 & r0) == 0) {
        r0 = LD16(r14);
        ST16(r14, (r0 | 68));
    }
    r2 = LD16(0x060BF5EA);
    if ((r2 & r2) == 0) {
        r0 = LD16(r14);
        r0 = r0 & 0xFFFF;
        if ((r0 & 255) == 0) {
            SETSP((sp - 32));
            r0 = GCALL0(0x06018C72);
            if (!((r0 & r0) == 0)) {
                r12 = 0x060C063E;
                r0 = LD8(0x060C063E);
                if (!((r0 & r0) == 0)) {
                    r13 = 0;
                    r14 = 0x060D7768;
                    r8 = 0x800;
                    ST32(0x060D7768, 0x060D5F30);
                    r9 = 0x260060B0;
                    r10 = 0x060C063C;
                    do {
                        r4 = LD32(r14);
                        r0 = LD16(r4 + 22);
                        if ((r0 & r0) == 0) {
                            r0 = LD8(r4 + 4);
                            r0 = r0 & 255;
                            if (!((r0 & 128) == 0)) {
                                r11 = r13 << 1;
                                r0 = r9;
                                r3 = LD16(r0 + r11);
                                if (!(((r3 & 0xFFFF) & r8) == 0)) {
                                    SETSP((sp - 32));
                                    r0 = GCALL1(0x06018F54, r13);
                                    if (!((r0 & r0) == 0)) {
                                        r0 = LD16(0x060D7E8C);
                                        r0 = LD16(((r0 & 0xFFFF) << 1) + 0x060EC8B0);
                                        r0 = r0 & 0xFFFF;
                                        if ((r0 & 144) == 0) {
                                            r4 = 0x060C0640 + r13;
                                            r0 = LD8(r4);
                                            ST8(r4, (r0 | 1));
                                            r0 = LD8(r4);
                                            ST8((0x060C0654 + r13), (r0 & 3));
                                            r6 = LD16(0x060D7EB6);
                                            r5 = LD16(0x060D7EB4);
                                            SETR(8, r8);
                                            SETR(9, r9);
                                            SETR(10, r10);
                                            SETR(11, r11);
                                            SETR(12, r12);
                                            SETR(13, r13);
                                            SETR(14, r14);
                                            SETSP((sp - 32));
                                            SETPR(0x0600DD82);
                                            r0 = GCALL4(0x06015190, r13, (r5 & 0xFFFF), (r6 & 0xFFFF), 0);
                                            r3 = LD32(r14);
                                            r0 = LD8(r3 + 4);
                                            ST8(r3 + 4, (r0 | 32));
                                            r3 = LD32(r14);
                                            ST16(38 + r3, 90);
                                            r3 = LD8(r10);
                                            ST8(r10, (r3 + 1));
                                            r2 = LD8(r12);
                                            ST8(r12, (r2 - 1));
                                            SETSP((sp - 32));
                                            r0 = GCALL1(0x0600996A, 5);
                                            r3 = r11 + r9;
                                            r1 = LD16(r3);
                                            ST16(r3, (r1 & 0xF7FF));
                                        }
                                    }
                                }
                            }
                        }
                        r3 = LD32(r14);
                        r13 = r13 + 1;
                        ST32(r14, (r3 + 124));
                    } while (AGAIN(!((unsigned)r13 >= (unsigned)2)));
                }
            }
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
        POLL();
        UNFRAME(sp);
        r0 = GJUMP0(0x0600B8F0);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600DF98(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14, c1, c2, c1003;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x060D7E68;
    r0 = LD16(0x060D7E68);
    if (((r0 & 0xFFFF) & 64) == 0) {
        SETSP((sp - 8));
        r0 = GCALL0(0x06018C72);
        c1 = (r0 & r0) == 0;
        c1003 = c1;
        if (c1) {
            r2 = LD16(r14);
            ST16(r14, (r2 | 0x144));
        } else {
            r0 = LD16(0x060D7E68);
            c2 = ((r0 & 0xFFFF) & 16) == 0;
            c1003 = c2;
            if (!(c2)) {
                r2 = LD16(r14);
                ST16(r14, (r2 | 0x144));
            }
        }
    }
    r0 = LD16(0x060C1E3C);
    if ((r0 & r0) == 0) {
        r0 = LD8(0x060C02A0);
        if ((r0 & r0) == 0) {
            SETSP((sp - 8));
            SETPR(0x0600DFD6);
            r0 = GCALL0(0x0600E018);
        }
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x0600B8F0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600E880(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r10, r11, r12, r13, r14;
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
    r10 = r7;
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    SETSP((sp - 52));
    ST32(sp - 28, r6);
    ST16(sp - 52, r5);
    r14 = (sp - 52) + 4;
    r0 = COPYB((sp - 48), 0x060B1ADE, 4);
    ST8(r14 + 1, (r10 + 48));
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0600E8BA);
    r0 = GCALL4(0x060079CC, (sp - 44), r14, (sp - 28), r7);
    r12 = 0;
    r14 = (sp - 52) + 8;
    r13 = 0;
    while (!((unsigned)r13 >= (unsigned)r10)) {
        r3 = LD8(r14);
        if (!((r3 & r3) == 0)) {
            POLL();
            r0 = LD8(r14);
            if (r0 == 32) {
                r6 = r12;
            } else {
                r6 = LD8(r14);
                r6 = r6 + 43;
            }
            r2 = LD32(sp + 4);
            ST32((sp - 56), r2);
            r7 = LD32(sp);
            r0 = LD16(sp - 52);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 56));
            SETPR(0x0600E92A);
            r0 = GCALL4(0x0600E7B6, r11, r0, r6, (r7 + r13));
            SETSP((sp - 52));
            r13 = r13 + 1;
            r11 = r11 + 8;
            r14 = r14 + 1;
            continue;
        } else {
            break;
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
int f0600EBE8(void)
{
    int r0, r2, r4, r8, r9, r10, r11, r12, r13, r14, c2, c2008, c2009, c2010, c2011, c2012;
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
    SETSP((sp - 44));
    SETPR(0x0600EC06);
    r0 = GCALL3(0x0600E3EC, 6, (sp - 44), (sp - 40));
    r9 = 0;
    r11 = 0x060C381C;
    r8 = 64;
    r14 = 0x100;
    r13 = 0;
    while (1) {
        r2 = LD16(0x060D7E68);
        if (!(((r2 & 0xFFFF) & r8) == 0)) {
            break;
        } else {
            r2 = LD16(sp - 44);
            r0 = LD16(sp - 40);
            c2 = (r0 & 0xFFFF) * 84;
            r0 = LD16(sp - 40);
            r10 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r11;
            r12 = (c2 & 0xFFFF) + r11;
            SETSP((sp - 44));
            r0 = GCALL4(0x0600E4A4, r2, r0, 232, 0);
            r0 = LD16(sp - 40);
            r4 = LD16(sp - 44);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 44));
            SETPR(0x0600EC46);
            r0 = GCALL4(0x0600E518, r4, r0, 0, 0);
            r4 = 2;
            if (((r13 & 0xFFFF) & 1) == 0) {
                ST16(68 + r12, r14);
                ST16(68 + r10, r14);
            } else {
                ST16(68 + r12, r9);
                ST16(68 + r10, r9);
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 44));
            SETPR(0x0600EC62);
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
            r0 = GCALL1(0x06006D36, r4);
            SETR(8, c2008);
            SETR(9, c2009);
            SETR(10, c2010);
            SETR(11, c2011);
            SETR(12, c2012);
            r13 = r13 + 1;
            if (!((r13 & 0xFFFF) >= r14)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r0 = LD16(sp - 40);
    r4 = LD16(sp - 44);
    SETSP((sp - 44));
    r0 = GCALL2(0x0600E5CC, r4, r0);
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
int f0600EE2C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c1027, c2008, c2009, c2010, c2011, c2012;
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
    SETSP((sp - 44));
    SETPR(0x0600EE44);
    r0 = GCALL0(0x0600ADCE);
    SETPR(0x0600EE4A);
    r0 = GCALL0(0x06030E20);
    SETPR(0x0600EE4E);
    r0 = GCALL0(0x0600F2DC);
    r12 = 0x00010000;
    r13 = 0;
    r14 = 0x060FAA10;
    ST32(0x060FAA10, 0x03000000);
    ST32(0x060FAA20, 0x00800000);
    ST16(0x060FAA30, 128);
    ST32(0x060FAA14, 0);
    ST32(0x060FAA24, 0);
    ST16(0x060FAA32, 0);
    ST32(0x060FAA1C, 0x00010000);
    ST32(0x060FAA18, 0x00010000);
    r0 = GCALL2(0x0609BBC0, 0x8000, 7);
    r0 = GCALL0(0x0609DA34);
    SETR(12, 0x00010000);
    SETR(13, 0);
    SETR(14, 0x060FAA10);
    SETPR(0x0600EE84);
    r0 = GCALL2(0x06009B62, 15, 0);
    r0 = GCALL1(0x06008A96, 1);
    SETR(11, 0x060095D6);
    SETR(12, 0x00010000);
    SETR(13, 0);
    SETR(14, 0x060FAA10);
    SETPR(0x0600EE92);
    r0 = GCALL2(0x060095D6, 3, 16);
    SETR(11, 0x060095D6);
    SETR(12, 0x00010000);
    SETR(13, 0);
    SETR(14, 0x060FAA10);
    SETPR(0x0600EE98);
    r0 = GCALL2(0x060095D6, 5, 8);
    SETR(11, 0x060095D6);
    SETR(12, 0x00010000);
    SETR(13, 0);
    SETR(14, 0x060FAA10);
    SETPR(0x0600EE9E);
    r0 = GCALL2(0x060095D6, 7, 4);
    SETR(11, 0x060095D6);
    SETR(12, 0x00010000);
    SETR(13, 0);
    SETR(14, 0x060FAA10);
    SETPR(0x0600EEA4);
    r0 = GCALL2(0x060095D6, 8, 4);
    SETR(12, 0x00010000);
    SETR(13, 0);
    SETR(14, 0x060FAA10);
    SETPR(0x0600EEAA);
    r0 = GCALL2(0x060095D6, 9, 4);
    r8 = 0;
    r10 = 0x060B36C8;
    r9 = 0x060D7E64;
    r11 = 0x060D7E60;
    do {
        r5 = LD32(r10);
        SETSP((sp - 44));
        r0 = GCALL2(0x06022F1C, r8, r5);
        r2 = LD32(r9);
        r0 = LD16(r10 + 4);
        ST16(r2 + 16, r0);
        r3 = LD32(r9);
        r0 = LD16(r10 + 6);
        ST16(r3 + 18, r0);
        r0 = LD16(r10 + 14);
        r4 = LD32(r11);
        r5 = r0 & 0xFFFF;
        r0 = LD16(r4 + 8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0600EED4);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
        r2 = LD32(r9);
        r0 = LD16(r10 + 12);
        ST16((46 + r2), r0);
        r3 = LD32(r9);
        ST16(62 + r3, r13);
        r0 = LD16(r10 + 10);
        r5 = r0;
        r4 = LD32(r11);
        r0 = LD16(r4 + 8);
        SETSP((sp - 44));
        r0 = GCALL2(0x06069462, r0, r5);
        r0 = LD16(r10 + 8);
        r4 = LD32(r9);
        SETSP((sp - 44));
        r0 = GCALL2(0x0606950C, r4, r0);
        r2 = LD32(r11);
        ST16((14 + r2), r13);
        r8 = r8 + 1;
        r0 = r13;
        ST16((12 + r2), r13);
        ST16(r2 + 10, r0);
        r3 = LD32(r11);
        ST16(r3 + 6, r0);
        r10 = r10 + 16;
    } while (AGAIN(!((unsigned)r8 >= (unsigned)9)));
    SETSP((sp - 44));
    r0 = GCALL2(0x0609C0B4, 32, 16);
    SETSP((sp - 44));
    r0 = GCALL2(0x0609C0B4, 0x200, 16);
    r10 = 0x060C02A1;
    ST8(0x060C02A1, r13);
    ST32(sp - 40, (r13 & 255));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, 0x060C02A1);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0600EF3E);
    r0 = GCALL0(0x06022E34);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, 0x060C02A1);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0600EF44);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, 0x060C02A1);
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
    SETR(10, 0x060C02A1);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 44));
    SETPR(0x0600EF4C);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 64);
    SETR(8, c2008);
    SETR(9, c2009);
    r8 = 0x2000;
    r11 = r13;
    ST32(sp - 44, 120);
    ST32(sp - 36, (0x260060B0 + r13));
    r9 = 15;
    while (1) {
        r3 = LD32(sp - 36);
        r2 = LD16(r3);
        if (!(((r2 & 0xFFFF) & -61441) == 0)) {
            break;
        } else {
            r1 = LD32(sp - 44);
            if ((r1 & r1) == 0) {
                break;
            } else {
                POLL();
                r0 = LD8(r10);
                r0 = r0 & 255;
                r4 = r11 & r9;
                if (r0 == 0) {
                    r2 = LD32(r14);
                    ST32(r14, (r2 - 0x8000));
                    r1 = LD32(r14 + 16);
                    ST32(r14 + 16, (r1 - r8));
                    r0 = 32;
                    if ((r4 & r4) == 0) {
                        r2 = 1;
                    } else {
                        r2 = 0;
                    }
                    r1 = LD16(r0 + r14);
                    ST16(r0 + r14, (r1 - r2));
                    r3 = LD32(sp - 40);
                    if (!((unsigned)r3 >= (unsigned)r12)) {
                        r2 = LD32(sp - 40);
                        ST32(sp - 40, (r2 + 32));
                    } else {
                        ST32(sp - 40, r12);
                    }
                    r3 = LD32(sp - 40);
                    r1 = r12 - r3;
                    ST32(r14 + 12, r1);
                    ST32(r14 + 8, r1);
                    r3 = LD32(r14 + 16);
                    if (r3 > 0) {
                        r11 = r11 & r9;
                    } else {
                        ST32(r14 + 12, r12);
                        ST32(r14 + 8, r12);
                        ST32(r14, r13);
                        ST8(r10, 1);
                        c1027 = 0;
                        r11 = r13;
                    }
                } else {
                    if (r0 == 1) {
                        r2 = LD32(r14 + 4);
                        ST32(r14 + 4, (r2 + r12));
                        r3 = LD32(r14 + 20);
                        ST32(r14 + 20, (r3 + r8));
                        r3 = LD16(34 + r14);
                        ST16(34 + r14, (r3 + ((int)((unsigned)((int)((unsigned)(16 & r11) >> 2)) >> 2))));
                        r1 = LD32(r14 + 20);
                        if (!(r1 >= 0x00400000)) {
                            r11 = r11 & r9;
                        } else {
                            ST8(r10, 2);
                            c1027 = 1;
                            r11 = r13;
                        }
                    } else {
                        if (r0 == 2) {
                            r2 = LD32(r14);
                            ST32(r14, (r2 + 0xC000));
                            r1 = LD32(r14 + 16);
                            ST32(r14 + 16, (r1 + r8));
                            r0 = 32;
                            if ((r4 & r4) == 0) {
                                r2 = 1;
                            } else {
                                r2 = 0;
                            }
                            r1 = LD16(r0 + r14);
                            ST16(r0 + r14, (r1 + r2));
                            r2 = LD32(r14 + 16);
                            if (!(r2 >= 0x004A0000)) {
                                r11 = r11 & r9;
                            } else {
                                ST8(r10, 3);
                                c1027 = 1;
                                r11 = r13;
                            }
                        } else {
                            if (r0 == 3) {
                                if ((unsigned)r11 > (unsigned)120) {
                                    ST8(r10, 4);
                                }
                            } else {
                                if (r0 == 4) {
                                    ST8(r10, 5);
                                } else {
                                    if (r0 == 5) {
                                        r0 = LD32(sp - 44);
                                        if (!((r0 & r0) == 0)) {
                                            r3 = LD32(sp - 44);
                                            ST32(sp - 44, (r3 - 1));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                ST16(0x060BB8FC, 1);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x0600F0C8);
                r0 = GCALL0(0x06022E34);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x0600F0CE);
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
                r11 = r11 + 1;
            }
        }
    }
    SETSP((sp - 44));
    SETPR(0x0600F0EE);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 64);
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
int f0600F2DC(void)
{
    int r0, r3, r4, r5, r12, r13, r14;
    ENTRY_SP(sp);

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
    r13 = 0;
    r5 = 0x00060000;
    r14 = 16;
    ST8(sp - 92, 0);
    ST8(sp - 90, 0);
    r4 = 0;
    ST8(sp - 89, 3);
    ST8(sp - 87, 0);
    ST8(sp - 91, 0);
    ST8(sp - 86, 0);
    ST16(sp - 82, 0);
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r14)));
    r12 = 0x0609A4AC;
    SETSP((sp - 92));
    r0 = GCALL2(0x0609A4AC, 4, (sp - 92));
    r4 = r13;
    r5 = 0x00070000;
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r14)));
    SETSP((sp - 92));
    SETIN(0, r0);
    r0 = GCALL2(r12, 32, (sp - 92));
    r0 = 1;
    ST8(sp - 87, 1);
    r4 = r13;
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r13);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r14)));
    SETSP((sp - 92));
    SETIN(0, r0);
    r0 = GCALL2(r12, 8, (sp - 92));
    r5 = 0x00010000;
    r4 = r13;
    do {
        r3 = (sp - 80) + r4;
        r4 = r4 + 4;
        ST32(r3, r5);
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r14)));
    SETSP((sp - 92));
    SETIN(0, r0);
    r0 = GCALL2(r12, 16, (sp - 92));
    SETSP((sp - 92));
    r0 = GCALL1(0x0609AFCC, 0x060B3758);
    SETSP((sp - 92));
    r0 = GCALL2(0x0609BBC0, 16, 2);
    SETR(14, 0x0609BBC0);
    SETSP((sp - 92));
    SETPR(0x0600F386);
    r0 = GCALL2(0x0609BBC0, 8, 4);
    SETSP((sp - 92));
    SETPR(0x0600F38C);
    r0 = GCALL2(0x0609BBC0, 36, 6);
    SETSP((sp - 92));
    r0 = GCALL0(0x0609DA34);
    SETSP((sp - 92));
    r0 = GCALL0(0x06022DFA);
    SETSP((sp - 92));
    r0 = GCALL1(0x06008A96, 1);
    SETR(14, 0x060094DE);
    SETSP((sp - 92));
    SETPR(0x0600F3A4);
    r0 = GCALL1(0x060094DE, 6);
    SETR(14, 0x060094DE);
    SETSP((sp - 92));
    SETPR(0x0600F3A8);
    r0 = GCALL1(0x060094DE, 4);
    SETR(14, 0x060094DE);
    SETSP((sp - 92));
    SETPR(0x0600F3AC);
    r0 = GCALL1(0x060094DE, 5);
    SETSP((sp - 92));
    SETPR(0x0600F3B0);
    r0 = GCALL1(0x060094DE, 9);
    SETSP((sp - 92));
    r0 = GCALL1(0x06008ECE, 14);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3BA);
    r0 = GCALL1(0x06008ECE, 12);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3BE);
    r0 = GCALL1(0x06008ECE, 13);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3C2);
    r0 = GCALL1(0x06008ECE, 25);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3C8);
    r0 = GCALL1(0x06014F0A, 0);
    SETSP((sp - 92));
    r0 = GCALL2(0x06014F68, 0, 0x300);
    SETSP((sp - 92));
    r0 = GCALL1(0x06008A96, 1);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3DC);
    r0 = GCALL1(0x06068BDC, 6);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3E4);
    r0 = GCALL2(0x06068BA4, 25, 41);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3E8);
    r0 = GCALL1(0x06008ECE, 15);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3EC);
    r0 = GCALL1(0x06008ECE, 16);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3F0);
    r0 = GCALL1(0x06008ECE, 17);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3F4);
    r0 = GCALL1(0x06008ECE, 18);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3F8);
    r0 = GCALL1(0x06008ECE, 19);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F3FC);
    r0 = GCALL1(0x06008ECE, 20);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F400);
    r0 = GCALL1(0x06008ECE, 21);
    SETR(14, 0x06008ECE);
    SETSP((sp - 92));
    SETPR(0x0600F404);
    r0 = GCALL1(0x06008ECE, 22);
    SETSP((sp - 92));
    SETPR(0x0600F408);
    r0 = GCALL1(0x06008ECE, 23);
    SETSP((sp - 92));
    r0 = GCALL2(0x0600A8F4, 4, 0x2000);
    SETR(14, 0x0600A8F4);
    SETSP((sp - 92));
    SETPR(0x0600F416);
    r0 = GCALL2(0x0600A8F4, 8, 0x1000);
    SETR(14, 0x0600A8F4);
    SETSP((sp - 92));
    SETPR(0x0600F41C);
    r0 = GCALL2(0x0600A8F4, 16, 0x1000);
    SETSP((sp - 92));
    SETPR(0x0600F422);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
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
int f0600F47C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 40));
    SETR(11, r11);
    SETPR(0x0600F496);
    r0 = GCALL0(0x0600ADCE);
    SETR(11, r11);
    SETPR(0x0600F49C);
    r0 = GCALL0(0x06030E20);
    SETR(11, r11);
    SETPR(0x0600F4A0);
    r0 = GCALL0(0x0600F2DC);
    SETR(11, r11);
    SETPR(0x0600F4A6);
    r0 = GCALL1(0x060094DE, 7);
    SETR(11, r11);
    SETPR(0x0600F4AC);
    r0 = GCALL1(0x060094DE, 8);
    r14 = 0x06008ECE;
    r0 = GCALL1(0x06008ECE, 24);
    SETR(11, r11);
    SETR(14, 0x06008ECE);
    SETPR(0x0600F4B6);
    r0 = GCALL1(0x06008ECE, 25);
    SETR(11, r11);
    SETR(14, 0x06008ECE);
    SETPR(0x0600F4BA);
    r0 = GCALL1(0x06008ECE, 26);
    SETR(11, r11);
    SETR(14, 0x06008ECE);
    SETPR(0x0600F4C2);
    r0 = GCALL2(0x060095D6, 10, 4);
    r8 = 163;
    r13 = 0x100;
    r0 = GCALL1(0x060691DA, 30);
    r9 = r0;
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        r14 = (((r9 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        ST16(r14 + 16, 160);
        ST16(r14 + 18, r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F4F8);
        r0 = GCALL2(0x06068ACC, (r9 & 0xFFFF), r8);
        ST16(46 + r14, 0x300);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606950C, r14, 3);
    }
    r12 = 0;
    SETSP((sp - 40));
    r0 = GCALL1(0x060691DA, 20);
    ST16(sp - 40, r0);
    r0 = r0 & 0xFFFF;
    if (!((r0 & r0) == 0)) {
        r11 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r11, 1);
        ST16(r11 + 18, 128);
        ST16(r11 + 16, 128);
        r4 = LD16(sp - 40);
        SETR(8, r8);
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F538);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 34);
        ST16(62 + r11, r12);
        ST16(46 + r11, 0x240);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606950C, r11, 3);
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0600F552);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 64);
    SETR(8, c2008);
    SETR(9, c2009);
    r10 = r12;
    do {
        r0 = r10;
        ST16(0x060C1AA8, r9);
        if (r0 == 0) {
            r0 = LD16(r14 + 18);
            if (r0 > 168) {
                SETSP((sp - 40));
                r0 = GCALL1(0x0600A32A, 248);
            } else {
                r10 = 1;
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, 1);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0600F57C);
                r0 = GCALL2(0x06068ACC, (r9 & 0xFFFF), r8);
                ST16(62 + r14, r12);
                ST16(62 + r11, r13);
                SETSP((sp - 40));
                r0 = GCALL1(0x0600996A, 0x136);
            }
        } else {
            if (r0 == 1) {
                r1 = LD16(60 + r11);
                if ((r1 & 0xFFFF) == 0xFF00) {
                    r10 = 2;
                    ST16(62 + r14, r13);
                }
            } else {
                if (r0 == 2) {
                    r0 = LD16(r14 + 18);
                    if (!(r0 > 128)) {
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 40));
                        SETPR(0x0600F5FC);
                        r0 = GCALL2(0x06068ACC, (r9 & 0xFFFF), r8);
                        r10 = 3;
                        ST16(62 + r14, r12);
                    } else {
                        SETSP((sp - 40));
                        r0 = GCALL1(0x0600A32A, 248);
                    }
                }
            }
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F608);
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
    } while (AGAIN(!(r10 >= 3)));
    r0 = r10;
    if (r0 == 4) {
        SETSP((sp - 40));
        SETPR(0x0600F65A);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029CA4, -1, 64);
        SETR(9, c2009);
    } else {
        r11 = 0x06029ABC;
        r14 = r12;
        do {
            SETSP((sp - 40));
            SETIN(0, r0);
            r0 = GCALL3(r11, r14, r14, r14);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F626);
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
            r14 = r14 + 4;
        } while (AGAIN(!(r14 >= r13)));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 40));
        SETPR(0x0600F636);
        SETIN(0, r0);
        r0 = GCALL3(r11, 255, 255, 255);
        SETR(9, r9);
        SETR(11, r11);
        SETSP((sp - 40));
        SETPR(0x0600F63C);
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
        SETSP((sp - 40));
        r0 = GCALL1(0x060692DC, (r9 & 0xFFFF));
        r4 = LD16(sp - 40);
        SETSP((sp - 40));
        r0 = GCALL1(0x060692DC, (r4 & 0xFFFF));
        SETSP((sp - 40));
        SETPR(0x0600F64E);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL0(0x0600F698);
        SETR(11, c2011);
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
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600F698(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 40));
    r0 = GCALL1(0x06008A96, 1);
    r0 = GCALL0(0x0600FF94);
    r10 = 0x06009B62;
    r12 = 0x060691DA;
    r4 = r0 & 0xFFFF;
    r13 = 0x060C381C;
    r14 = 0x060095D6;
    r9 = 0x06068ACC;
    ST32(sp - 40, r4);
    r8 = 1;
    if (r4 >= 9) {
        r2 = LD32(sp - 40);
        if (r2 >= 18) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7B2);
            SETIN(0, r0);
            r0 = GCALL2(r14, 5, 8);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7B8);
            SETIN(0, r0);
            r0 = GCALL2(r14, 3, 16);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7BE);
            SETIN(0, r0);
            r0 = GCALL2(r14, 4, 16);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7C4);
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
            SETSP((sp - 40));
            r0 = GCALL2(0x0600A8F4, 4, 0x2000);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7D2);
            SETIN(0, r0);
            r0 = GCALL2(r14, 7, 4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7D8);
            SETIN(0, r0);
            r0 = GCALL2(r14, 8, 4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7DE);
            SETIN(0, r0);
            r0 = GCALL2(r14, 9, 4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F7E2);
            SETIN(0, r0);
            r0 = GCALL1(r12, 50);
            r11 = r0;
            r0 = r0 & 0xFFFF;
            if (!((r0 & r0) == 0)) {
                r14 = (((r11 & 0xFFFF) * 84) & 0xFFFF) + r13;
                ST16(44 + r14, r8);
                ST16(r14 + 16, 160);
                ST16(r14 + 18, 128);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0600F806);
                SETIN(0, 128);
                r0 = GCALL2(r9, (r11 & 0xFFFF), 36);
                ST16(46 + r14, 0x290);
                SETSP((sp - 40));
                r0 = GCALL2(0x0606950C, r14, 3);
            }
            r5 = 0;
            r4 = 18;
            ST32(0x060FAA10, 0x01E00000);
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F724);
            SETIN(0, r0);
            r0 = GCALL2(r14, 3, 16);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F72A);
            SETIN(0, r0);
            r0 = GCALL2(r14, 4, 16);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F730);
            SETIN(0, r0);
            r0 = GCALL2(r14, 5, 8);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F736);
            SETIN(0, r0);
            r0 = GCALL2(r14, 11, 4);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F73A);
            SETIN(0, r0);
            r0 = GCALL1(r12, 50);
            r11 = r0;
            if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
                r14 = (((r11 & 0xFFFF) * 84) & 0xFFFF) + r13;
                ST16(44 + r14, r8);
                ST16(r14 + 18, 128);
                ST16(r14 + 16, 128);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0600F75C);
                SETIN(0, 128);
                r0 = GCALL2(r9, (r11 & 0xFFFF), 35);
                ST16(46 + r14, 0x280);
                SETSP((sp - 40));
                r0 = GCALL2(0x0606950C, r14, 3);
            }
            r0 = 0x060FAA32;
            r5 = 0;
            ST32(0x060FAA24, 0x00200000);
            ST16(0x060FAA32, 32);
            r4 = 21;
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F822);
        SETIN(0, r0);
        r0 = GCALL2(r10, r4, r5);
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F6D6);
        SETIN(0, r0);
        r0 = GCALL2(r14, 16, 4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F6DA);
        SETIN(0, r0);
        r0 = GCALL1(r12, 50);
        r11 = r0;
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            r14 = (((r11 & 0xFFFF) * 84) & 0xFFFF) + r13;
            ST16(44 + r14, r8);
            ST16(r14 + 16, 160);
            ST16(r14 + 18, 0x100);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x0600F6FE);
            SETIN(0, 0x100);
            r0 = GCALL2(r9, (r11 & 0xFFFF), 168);
            ST16(46 + r14, 0x300);
            SETSP((sp - 40));
            r0 = GCALL2(0x0606950C, r14, 3);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F712);
        SETIN(0, r0);
        r0 = GCALL2(r10, 19, 0);
    }
    ST16(0x060BB8FC, r8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, r14);
    SETSP((sp - 40));
    SETPR(0x0600F82C);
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
    r12 = 0x06029ABC;
    r13 = 255;
    do {
        SETSP((sp - 40));
        SETIN(0, r0);
        r0 = GCALL3(r12, r13, r13, r13);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0600F83E);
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
        r13 = r13 - 4;
    } while (AGAIN(r13 >= 0));
    SETSP((sp - 40));
    GCALL0(0x06029AEE);
    r13 = 0;
    r12 = 0;
    r10 = 0;
    if (!(0 >= 9)) {
        while (1) {
            ST16(0x060C1AA8, r11);
            r2 = LD32(sp - 40);
            if (r2 >= 9) {
                r2 = LD32(sp - 40);
                if (r2 >= 18) {
                    if (!((r12 & 0xFFFF) >= 2)) {
                        r0 = LD32(0x060FAA10);
                        ST32(0x060FAA10, (r0 + 0x4000));
                        r1 = LD32(0x060FAA20);
                        ST32(0x060FAA20, (r1 + 0x2000));
                        r1 = LD16(0x060FAA30);
                        ST16(0x060FAA30, (r1 + ((((8 & r10) >> 1) >> 1) >> 1)));
                        r10 = r10 & 7;
                        if (!(((r12 & 0xFFFF) & (r12 & 0xFFFF)) == 0)) {
                            SETSP((sp - 40));
                            r0 = GCALL1(0x0600A2B0, 248);
                            r0 = LD16(r14 + 16);
                            if (!(r0 > 160)) {
                                r12 = 8;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, 8);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 40));
                                SETPR(0x0600F976);
                                SETIN(0, r0);
                                r0 = GCALL2(r9, (r11 & 0xFFFF), 38);
                                r10 = r13;
                            }
                        } else {
                            SETSP((sp - 40));
                            r0 = GCALL1(0x0600A2B0, 8);
                            r0 = LD16(r14 + 16);
                            if (r0 >= 0x1E0) {
                                r12 = r8;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 40));
                                SETPR(0x0600F95A);
                                SETIN(0, r0);
                                r0 = GCALL2(r9, (r11 & 0xFFFF), 37);
                            }
                        }
                        ST16(0x060BB8FC, r8);
                    }
                } else {
                    r12 = 8;
                }
            } else {
                r0 = r12 & 0xFFFF;
                if (r0 == 0) {
                    SETSP((sp - 40));
                    r0 = GCALL1(0x0600A32A, 248);
                    r0 = LD16(r14 + 18);
                    if (!(r0 > 176)) {
                        r12 = r8;
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 40));
                        SETPR(0x0600F892);
                        SETIN(0, r0);
                        r0 = GCALL2(r9, (r11 & 0xFFFF), 161);
                        ST16(62 + r14, r13);
                        r10 = r13;
                    }
                } else {
                    if (r0 == 1) {
                        if (r10 >= 60) {
                            r12 = 2;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, 2);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 40));
                            SETPR(0x0600F8A8);
                            SETIN(0, r0);
                            r0 = GCALL2(r9, (r11 & 0xFFFF), 163);
                            ST16(62 + r14, r13);
                            r10 = r13;
                        }
                    } else {
                        if (r0 == 2) {
                            if (r10 >= 60) {
                                r12 = 8;
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, 8);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 40));
                                SETPR(0x0600F8F6);
                                SETIN(0, r0);
                                r0 = GCALL2(r9, (r11 & 0xFFFF), 6);
                                ST16(62 + r14, 0x100);
                                r10 = r13;
                            }
                        }
                    }
                }
            }
            if (!((r12 & 0xFFFF) == 8)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x0600F992);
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
                if (!(r10 > 0x12C)) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 40));
                    SETPR(0x0600F992);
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
                    r12 = 9;
                }
            }
            r10 = r10 + 1;
            if ((r12 & 0xFFFF) >= 9) {
                break;
            }
            POLL();
        }
    }
    SETR(11, r11);
    SETSP((sp - 40));
    SETPR(0x0600F9A8);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 64);
    SETR(9, c2009);
    r0 = r11 & 0xFFFF;
    if ((r0 & r0) == 0) {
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
        r0 = GJUMP1(0x060692DC, (r11 & 0xFFFF));
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600FE74(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0600FE7C);
    r0 = GCALL0(0x0604FD64);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x0600FE44);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060082A0(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 40));
    r0 = GCALL1(0x0609E282, 0x1BF);
    r0 = GCALL0(0x06008214);
    ST16(0x060BD4B2, 1);
    ST32(sp - 40, 0x260060C4);
    SETR(8, 0x8000);
    SETR(9, 0x060C1E54);
    SETR(10, 0x100);
    SETR(11, 0x060C1E50);
    SETR(12, 0x060C1E52);
    SETR(13, 0x060BD4B2);
    SETR(14, 0x260060AA);
    SETSP((sp - 40));
    r0 = GJUMP0(0x0600859A);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600B7F4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL2(0x06006EE6, 0x0600B7D2, 0);
    SETR(13, 0x060B2F00);
    SETR(14, 0x06006D36);
    SETSP((sp - 12));
    r6 = R(6);
    r0 = GJUMP4(0x0600B80E, 0, 0, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600B80E(int r4, int r5, int r6, int r7)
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
        r0 = LD32(r13);
        if (!(r0 == -1)) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0600B80E);
            r0 = GCALL1(r14, 2);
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
    POLL();
    ST32((sp + 8), PR());
    SETSP((sp + 8));
    r0 = LD32(0x060B2F00);
    if (!(r0 == -1)) {
        r4 = LD32(0x060C0294);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp + 8));
        SETPR(0x0600B7E4);
        r0 = GCALL1(0x060A3062, r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp + 8));
        SETPR(0x0600B7E8);
        r0 = GCALL0(0x0600B7BA);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp + 8));
        SETPR(0x0600B7EC);
        r0 = GCALL0(0x0600B8A8);
    }
    SETPR(LD32((sp + 8)));
    SETSP((sp + 12));
    SETSP((sp + 12));
    r0 = GJUMP0(0x06006954);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600D97C(int r4, int r5, int r6, int r7)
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
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 40));
    ST16(0x060D7E68, 1);
    ST16(0x060C02AC, 0);
    ST8(0x060C02A6, 0);
    SETR(8, 0x060C02A6);
    SETR(9, 0x0602E4E8);
    SETR(10, 0x400);
    SETR(11, 0x060C063E);
    SETR(12, 0x06006D36);
    SETR(13, 0);
    SETR(14, 0x060D7E68);
    SETSP((sp - 40));
    r0 = GJUMP4(0x0600DBDE, 0, 0, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600DE18(int r4, int r5, int r6, int r7)
{
    int r0, r9;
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
    r9 = 0x060BF5EA;
    r0 = LD16(0x060BF5EA);
    if ((r0 & r0) == 0) {
        SETR(9, r9);
        SETSP((sp - 32));
        SETPR(0x0600DE36);
        r0 = GCALL0(0x0600EE2C);
    }
    ST16(0x060D7E68, 1);
    SETR(8, 0x060C029D);
    SETR(9, r9);
    SETR(10, 0x0602E8E0);
    SETR(11, 0x0602E4E8);
    SETR(12, 2);
    SETR(13, 1);
    SETR(14, 0x060D7E68);
    SETSP((sp - 32));
    r0 = GJUMP0(0x0600DF72);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600E600(int r4, int r5, int r6, int r7)
{
    int r0, r1, r9;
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
    SETSP((sp - 44));
    SETPR(0x0600E618);
    r0 = GCALL0(0x0600E6EE);
    SETPR(0x0600E620);
    r0 = GCALL1(0x06009D12, 0x060B1AD4);
    r1 = LD8(0x060C029D);
    r0 = MODS(((r1 & 255) + 1), 4);
    if ((r0 & r0) == 0) {
        r4 = 7;
        r9 = -72;
    } else {
        r4 = 0;
        r9 = -48;
    }
    SETR(9, r9);
    SETSP((sp - 44));
    SETPR(0x0600E66E);
    r0 = GCALL3(0x0600E3EC, r4, (sp - 44), (sp - 40));
    SETR(8, 0x06006D36);
    SETR(9, r9);
    SETR(10, 3);
    SETR(11, 231);
    SETR(12, 0);
    SETR(13, 20);
    SETR(14, 20);
    SETSP((sp - 44));
    r0 = GJUMP0(0x0600E6AE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600EA6A(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r12;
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
    ST32((sp - 32), MACL());
    SETSP((sp - 32));
    SETSP((sp - 40));
    r1 = LD32(0x060C1000);
    r0 = DIVU(r1, 60);
    r0 = r0 * 50;
    ST32(0x060C0358, r0);
    r2 = r0;
    r0 = LD32(0x060C0690);
    ST32(0x060C0690, (r0 + r2));
    r1 = LD32(0x060C0358);
    r0 = LD32(0x060C0698);
    ST32(0x060C0698, (r0 + r1));
    SETPR(0x0600EAA6);
    r0 = GCALL0(0x0600E6EE);
    SETPR(0x0600EAAA);
    r0 = GCALL0(0x0600E734);
    SETPR(0x0600EAAE);
    r0 = GCALL0(0x0600E788);
    SETPR(0x0600EAB6);
    r0 = GCALL1(0x06009D12, 0x060B1AE4);
    r12 = 0x060C029D;
    r4 = LD8(0x060C029D);
    r0 = r4 & 255;
    r4 = r0;
    if (!(r0 == 20)) {
        SETSP((sp - 40));
        r0 = MODS(r4, 4);
        if ((r0 & r0) == 0) {
            r4 = 3;
        } else {
            r4 = 2;
        }
    } else {
        r4 = 4;
    }
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x0600EAE2);
    r0 = GCALL3(0x0600E3EC, r4, (sp - 40), (sp - 36));
    r7 = 0;
    r5 = LD8(r12);
    r6 = 32;
    r5 = (((r5 & 255) << 1) << 1) + 0x060B366E;
    r4 = 0;
    while (!((r4 & 0xFFFF) >= r6)) {
        r3 = LD16(r5);
        r2 = LD32(0x060C0A98);
        if (r2 >= (r3 & 0xFFFF)) {
            POLL();
            r4 = r4 + 16;
            r5 = r5 + 2;
            continue;
        } else {
            break;
        }
    }
    r0 = LD16(sp - 36);
    r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r3 = LD16(r0 + 46);
    ST16(r0 + 46, (r3 + (r4 + 0xFFF0)));
    SETR(9, 0x060C381C);
    SETR(10, 224);
    SETR(11, -72);
    SETR(12, r12);
    SETR(13, r7);
    SETR(14, 0x06006D36);
    SETSP((sp - 40));
    r0 = GJUMP4(0x0600EBA8, 0, 0, 0, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600EC8A(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 28));
    SETPR(0x0600ECA0);
    r0 = GCALL3(0x0600E3EC, 1, (sp - 28), (sp - 24));
    r11 = 224;
    r12 = 93;
    r14 = 0x06006D36;
    r13 = 0;
    do {
        r0 = LD16(sp - 24);
        r4 = LD16(sp - 28);
        SETSP((sp - 28));
        r0 = GCALL4(0x0600E4A4, r4, r0, r11, 0);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 28));
        SETPR(0x0600ECB8);
        r5 = R(5);
        r6 = R(6);
        r0 = GCALL4(r14, 2, r5, r6, 0);
        r13 = r13 + 1;
    } while (AGAIN(!((r13 & 0xFFFF) >= r12)));
    SETR(14, r14);
    SETSP((sp - 28));
    r0 = GJUMP0(0x0600ECC8);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600ED08(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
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
    SETSP((sp - 28));
    ST32(sp - 28, 0x060C0FF6);
    ST32(sp - 24, 0x060C0FF4);
    SETPR(0x0600ED20);
    r0 = GCALL3(0x0600E3EC, 5, 0x060C0FF4, 0x060C0FF6);
    r14 = LD32(sp - 28);
    r13 = LD32(sp - 24);
    r14 = LD16(r14);
    r13 = LD16(r13);
    r13 = r13 & 0xFFFF;
    r14 = r14 & 0xFFFF;
    r4 = (((r13 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r5 = 0x060C381C + (((r14 & 0xFFFF) * 84) & 0xFFFF);
    ST16(r5 + 16, 136);
    ST16(r4 + 16, 136);
    ST16(r5 + 18, 96);
    ST16(r4 + 18, 96);
    SETR(12, 0x06006D36);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 28));
    r0 = GJUMP0(0x0600ED56);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600ED6E(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r14 = LD16(0x060C0FF4);
    r0 = LD16(0x060C0FF6);
    SETR(12, 0x06006D36);
    SETR(13, (r0 & 0xFFFF));
    SETR(14, (r14 & 0xFFFF));
    SETSP((sp - 16));
    r0 = GJUMP4(0x0600ED88, 0, 0, 0, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600FA08(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2008;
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
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 52));
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x0600FA22);
    r0 = GCALL0(0x0600ADCE);
    SETR(8, r8);
    SETR(9, r9);
    SETPR(0x0600FA28);
    r0 = GCALL0(0x06030E20);
    r0 = LD32(0x060C0690);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 52));
        r0 = GCALL0(0x0600FF94);
        SETR(8, r8);
        SETR(9, r9);
        SETSP((sp - 52));
        SETPR(0x0600FA5E);
        r0 = GCALL2(0x06009776, (45 + r0), 2);
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETSP((sp - 52));
        SETPR(0x0600FA38);
        r0 = GCALL2(0x06009776, 65, 2);
    }
    SETSP((sp - 52));
    r0 = GCALL1(0x06008A96, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 52));
    SETPR(0x0600FA6C);
    r0 = GCALL2(0x06068BA4, 42, 152);
    SETSP((sp - 52));
    r0 = GCALL2(0x06008ECA, 7, 48);
    SETR(8, r8);
    SETR(9, r9);
    SETR(14, 0x06008ECA);
    SETSP((sp - 52));
    SETPR(0x0600FA7A);
    r0 = GCALL2(0x06008ECA, 10, 64);
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 52));
    SETPR(0x0600FA80);
    r0 = GCALL2(0x06008ECA, 11, 96);
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 52));
    SETPR(0x0600FA86);
    r0 = GCALL1(0x060094DE, 2);
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 52));
    SETPR(0x0600FA8C);
    r0 = GCALL1(0x060094DE, 3);
    SETSP((sp - 52));
    r0 = GCALL1(0x06008ECE, 8);
    SETR(8, r8);
    SETR(9, r9);
    SETSP((sp - 52));
    SETPR(0x0600FA9A);
    r0 = GCALL2(0x060095D6, 1, 4);
    SETSP((sp - 52));
    r0 = GCALL0(0x0601002A);
    r12 = 0x060DFE10;
    r14 = 0x060DFE0C;
    ST32(0x060DFE0C, 100);
    ST32(0x060DFE10, 48);
    r4 = LD32(0x060C0690);
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, 0x060DFE10);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FAB2);
    r0 = GCALL2(0x0601024C, r4, 0);
    r2 = LD32(0x060DFE10);
    ST32(0x060DFE10, (r2 + 24));
    SETSP((sp - 52));
    r0 = GCALL0(0x060279E2);
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, 0x060DFE10);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FAC2);
    r0 = GCALL2(0x0601024C, r0, 0);
    r3 = LD32(0x060DFE10);
    ST32(0x060DFE10, (r3 + 24));
    r4 = LD8(0x060C029D);
    SETR(8, r8);
    SETR(9, r9);
    SETR(12, 0x060DFE10);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FAD4);
    r0 = GCALL2(0x06010336, ((r4 & 255) + 1), 36);
    r11 = 0x060DFE16;
    ST32(0x060DFE0C, 108);
    r2 = LD32(0x060DFE10);
    ST32(0x060DFE10, (r2 + 24));
    ST16(0x060DFE16, 4);
    r4 = LD32(0x060C06C0);
    SETSP((sp - 52));
    r0 = GCALL1(0x06010058, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x060DFE16);
    SETR(12, 0x060DFE10);
    SETR(13, 0x060C06C0);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FAF0);
    r0 = GCALL2(0x0601024C, r0, 0);
    r2 = LD32(0x060DFE0C);
    ST32(0x060DFE0C, (r2 + 48));
    ST16(0x060DFE16, 2);
    r4 = LD32(0x060C06C0);
    SETSP((sp - 52));
    r0 = GCALL1(0x06010072, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x060DFE16);
    SETR(12, 0x060DFE10);
    SETR(13, 0x060C06C0);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FB04);
    r0 = GCALL2(0x0601024C, r0, 1);
    r2 = LD32(0x060DFE0C);
    ST32(0x060DFE0C, (r2 + 32));
    ST16(0x060DFE16, 2);
    r4 = LD32(0x060C06C0);
    SETSP((sp - 52));
    r0 = GCALL1(0x060100D4, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x060DFE16);
    SETR(12, 0x060DFE10);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FB18);
    r0 = GCALL2(0x0601024C, r0, 1);
    ST32(0x060DFE08, 105);
    ST16(0x060D7EB4, 56);
    ST32(0x060DFE0C, 104);
    ST32(0x060DFE10, 166);
    SETSP((sp - 52));
    r0 = GCALL0(0x0600FF94);
    r13 = r0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(11, 0x060DFE16);
    SETR(12, 0x060DFE10);
    SETR(13, r13);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FB34);
    r0 = GCALL1(0x060103F2, r0);
    ST32(0x060DFE08, 71);
    SETR(9, r9);
    SETR(11, 0x060DFE16);
    SETR(12, 0x060DFE10);
    SETR(13, r13);
    SETR(14, 0x060DFE0C);
    SETSP((sp - 52));
    SETPR(0x0600FB42);
    c2008 = R(8);
    SETR(8, r8);
    r0 = GCALL2(0x06029BD0, -1, 32);
    SETR(8, c2008);
    r10 = 0x06009B62;
    if ((unsigned)r13 >= (unsigned)9) {
        r0 = r13;
        if (!(r0 == 18)) {
            r5 = 0;
            r4 = 28;
        } else {
            r5 = 0;
            r4 = 27;
        }
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x0600FBB8);
        SETIN(0, r0);
        r0 = GCALL2(r10, r4, r5);
    } else {
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x0600FB50);
        SETIN(0, r0);
        r0 = GCALL2(r10, 20, 0);
    }
    SETSP((sp - 52));
    r0 = GCALL1(0x0600996A, 0x140);
    SETR(8, -61441);
    SETR(10, 0x260060B0);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETSP((sp - 52));
    r0 = GJUMP0(0x0600FBCE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06006954(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r0 = VBR();
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r3 = LD32(0x26006030);
    ST32(0x26006030, (r3 - 1));
    r3 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & 1) << 2) + 0x26006020);
    ST8(80 + r3, 0);
    r0 = VBR();
    r3 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & 1) << 2) + 0x26006020);
    ST8(81 + r3, 0);
    r4 = VBR();
    r4 = LD32(0x26006018 + ((((int)((unsigned)((int)((unsigned)r4 >> 8)) >> 2)) & 1) << 2));
    r0 = GCALL1(0x0600687A, r4);
    r0 = LD32(0x26006030);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06006D36, 1);
        return r0;
    } else {
        SETPR(LD32((sp - 12)));
        SETSP((sp - 8));
        SETR(13, LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP0(0x06006808);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06006BE4(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012, c2013, c2014;
    ENTRY_SP(sp);

    r10 = R(10);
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
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 44));
    SETPR(0x06006C00);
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
    c2014 = R(14);
    SETR(14, r14);
    r0 = GCALL1(0x060061C4, 0x060BD020);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(13, c2013);
    SETR(14, c2014);
    r2 = VBR();
    r11 = 1;
    r4 = 0x26006018;
    r3 = LD32(0x060B2D2C + ((((int)((unsigned)((int)((unsigned)r2 >> 8)) >> 2)) & 1) << 2));
    r2 = VBR();
    ST32(0x26006040, r3);
    r1 = LD32(0x060B2D34 + ((((int)((unsigned)((int)((unsigned)r2 >> 8)) >> 2)) & 1) << 2));
    r0 = VBR();
    ST32(0x26006044, r1);
    ST32(sp - 40, 1);
    r0 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & 1) << 2) + 0x26006018);
    r5 = -1;
    if (!(r0 == -1)) {
        r0 = VBR();
        r10 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & r11) << 2) + r4);
    } else {
        r10 = r5;
    }
    r12 = r5;
    r13 = r10 + 1;
    r9 = 0;
    if (r13 == 18) {
        r13 = r9;
    }
    r8 = 0x060BC190;
    ST32(sp - 44, 0x060BC190);
    while (r12 == -1) {
        POLL();
        r14 = ((short)((short)r13 * (short)88)) + r8;
        while (1) {
            r0 = LD32(r14);
            if (!(r0 == 1)) {
                r0 = LD8(80 + r14);
                if (!((r0 & 255) == 2)) {
                    r13 = r13 + 1;
                    r14 = r14 + 88;
                    if (r13 == 18) {
                        r14 = LD32(sp - 44);
                        r13 = r9;
                        SETSP((sp - 44));
                        r0 = GCALL0(0x06006B9C);
                    }
                    if (!(r13 == r10)) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                } else {
                    r2 = LD32(r14 + 12);
                    ST32(68 + r14, r2);
                    r3 = LD32(r14 + 16);
                    ST32(r14 + 32, r3);
                    r2 = LD32(r14 + 16);
                    ST32(sp - 40, r2);
                    ST8(80 + r14, 3);
                    r12 = r13;
                    break;
                }
            } else {
                r0 = LD8(80 + r14);
                if ((r0 & 255) == 1) {
                    r12 = r13;
                    break;
                } else {
                    r0 = LD8(80 + r14);
                    if ((r0 & 255) == 3) {
                        r12 = r13;
                        break;
                    } else {
                        r0 = LD8(80 + r14);
                        if (!((r0 & 255) == 2)) {
                            r13 = r13 + 1;
                            r14 = r14 + 88;
                            if (r13 == 18) {
                                r14 = LD32(sp - 44);
                                r13 = r9;
                                SETSP((sp - 44));
                                r0 = GCALL0(0x06006B9C);
                            }
                            if (!(r13 == r10)) {
                                POLL();
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            r2 = LD32(r14 + 12);
                            ST32(68 + r14, r2);
                            r3 = LD32(r14 + 16);
                            ST32(r14 + 32, r3);
                            r2 = LD32(r14 + 16);
                            ST32(sp - 40, r2);
                            ST8(80 + r14, 3);
                            r12 = r13;
                            break;
                        }
                    }
                }
            }
            POLL();
        }
        if (!(r12 == -1)) {
            continue;
        } else {
            SETSP((sp - 44));
            r0 = GCALL0(0x06006B9C);
        }
    }
    r2 = VBR();
    r3 = VBR();
    ST32(0x26006018 + ((((int)((unsigned)((int)((unsigned)r2 >> 8)) >> 2)) & r11) << 2), r12);
    r14 = ((short)((short)r12 * (short)88)) + r8;
    ST32(0x26006020 + ((((int)((unsigned)((int)((unsigned)r3 >> 8)) >> 2)) & r11) << 2), r14);
    r3 = VBR();
    r2 = LD32(0x26006044);
    ST32(0x060B2D34 + ((((int)((unsigned)((int)((unsigned)r3 >> 8)) >> 2)) & r11) << 2), r2);
    r3 = LD32(r14 + 20);
    ST32(0x26006040, r3);
    r1 = LD32(r14 + 28);
    ST32(0x26006044, r1);
    r0 = LD32(r14 + 4);
    ST32(r14, r0);
    r5 = LD32(sp - 40);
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
    r0 = GJUMP2(0x060061E6, (r14 + 32), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06006D36(int r4, int r5)
{
    int r0, r2, r3, r14, c2013, c2014;
    ENTRY_SP(sp);

    r0 = VBR();
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 1;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    ST32(sp - 16, r4);
    r3 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & 1) << 2) + 0x26006020);
    r0 = VBR();
    r2 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & 1) << 2) + 0x26006020);
    r0 = VBR();
    ST32(r2 + 4, r4);
    ST32(r3, r4);
    r2 = LD32(0x26006044);
    r3 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & 1) << 2) + 0x26006020);
    ST32(r3 + 28, r2);
    r0 = VBR();
    r4 = LD32(((((int)((unsigned)((int)((unsigned)r0 >> 8)) >> 2)) & 1) << 2) + 0x26006020);
    r4 = r4 + 32;
    SETR(14, 1);
    SETPR(0x06006D86);
    c2013 = R(13);
    SETR(13, 0x26006020);
    c2014 = R(14);
    SETR(14, 1);
    r0 = GCALL1(0x060061C4, r4);
    SETR(13, c2013);
    SETR(14, c2014);
    SETIN(4, r4);
    if ((r0 & r0) == 0) {
        r5 = LD32(sp - 16);
        SETSP((sp - 16));
        r0 = GCALL2(0x060061E6, 0x060BD020, r5);
    }
    r2 = VBR();
    ST32(0x26006028 + ((((int)((unsigned)((int)((unsigned)r2 >> 8)) >> 2)) & r14) << 2), 0);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    r4 = R(4);
    SETR(4, r4);
    SETR(5, r5);
    return 0x26006028;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06009470(int r4, int r5)
{
    int r0, r2, r8, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = r5;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(8));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    SETSP((sp - 28));
    ST32(sp - 28, r4);
    r0 = GCALL2(0x06008ABA, r4, 0);
    r4 = r0;
    if (r12 == -1) {
        r12 = LD32(r4);
    }
    r13 = r12;
    r14 = LD32(r4 + 4);
    r4 = r4 + 8;
    if ((((int)0x80000000) & r14) == 0) {
        while (!((r14 & r14) == 0)) {
            POLL();
            r2 = LD8(r4);
            r4 = r4 + 1;
            r14 = r14 - 1;
            ST8(r13, r2);
            r13 = r13 + 1;
        }
        SETSP((sp - 24));
        SETPR(LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(8, LD32((sp - 20)));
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
    } else {
        r11 = 0x0603469E;
        r14 = r14 & 0x7FFFFFFF;
        SETSP((sp - 28));
        r0 = GCALL1(0x0603461C, r4);
        while (!((r14 & r14) == 0)) {
            POLL();
            r8 = r13;
            r13 = r13 + 1;
            SETR(8, r8);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x060094B4);
            SETIN(0, r0);
            r0 = GCALL1(r11, 1);
            ST8(r8, r0);
            r14 = r14 - 1;
        }
        SETSP((sp - 24));
        SETPR(LD32((sp - 24)));
        SETSP((sp - 20));
        SETR(8, LD32((sp - 20)));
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060094E2(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 52));
    ST32(sp - 52, r4);
    ST32(sp - 44, r5);
    ST32(sp - 36, r6);
    ST32(sp - 48, r7);
    r4 = LD32(sp - 52);
    r0 = GCALL2(0x06008ABA, r4, 2);
    r4 = 255;
    r12 = r0;
    r3 = LD16(r12);
    r12 = r12 + 2;
    r3 = r3 & 0xFFFF;
    r9 = r3 & 255;
    ST32(sp - 52, ((int)((unsigned)r3 >> 8)));
    r11 = LD16(r12);
    r12 = r12 + 2;
    r0 = LD32(sp - 36);
    r11 = r11 & 0xFFFF;
    if (!(r0 == -1)) {
        r3 = LD32(sp - 36);
        ST32(sp - 40, r3);
    } else {
        ST32(sp - 40, ((int)((unsigned)r11 >> 8)));
    }
    r2 = LD32(sp - 40);
    r0 = LD32(sp - 48);
    r9 = r9 + r2;
    if (!(r0 == -1)) {
        r11 = LD32(sp - 48);
    } else {
        r11 = r11 & r4;
    }
    r10 = LD16(r12);
    r12 = r12 + 2;
    r10 = r10 & 0xFFFF;
    r3 = 15 & r10;
    ST32(sp - 48, r3);
    if (!((r3 & r3) == 0)) {
        SETSP((sp - 52));
        r0 = GCALL1(0x0603461C, r12);
    }
    r8 = 0x0603469E;
    r10 = (int)((unsigned)r10 >> 8);
    while (1) {
        r1 = LD32(sp - 52);
        if (!((r1 & r1) == 0)) {
            POLL();
            r13 = LD32(sp - 40);
            if (!((unsigned)r13 >= (unsigned)r9)) {
                do {
                    r4 = LD32(sp - 44);
                    SETSP((sp - 52));
                    r0 = GCALL3(0x0600ABA4, r4, r13, r11);
                    r1 = LD32(sp - 48);
                    r14 = r0;
                    if ((r1 & r1) == 0) {
                        if ((r10 & r10) == 0) {
                            r2 = LD16(r12);
                            r12 = r12 + 2;
                            ST16(r14, r2);
                            r14 = r14 + 2;
                        }
                        r3 = LD16(r12);
                        r12 = r12 + 2;
                        ST16(r14, r3);
                    } else {
                        if ((r10 & r10) == 0) {
                            ST32((sp - 56), r14);
                            r14 = r14 + 2;
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 56));
                            SETPR(0x06009594);
                            r0 = GCALL1(r8, 2);
                            r2 = LD32((sp - 56));
                            ST16(r2, r0);
                        }
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x0600959C);
                        r0 = GCALL1(r8, 2);
                        ST16(r14, r0);
                    }
                    r13 = r13 + 1;
                } while (AGAIN(!((unsigned)r13 >= (unsigned)r9)));
            }
            r3 = LD32(sp - 52);
            r11 = r11 + 1;
            ST32(sp - 52, (r3 - 1));
            continue;
        } else {
            break;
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
int f06009B62(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 36));
    ST32(sp - 36, r4);
    r14 = r5;
    SETR(14, r14);
    SETPR(0x06009B70);
    r0 = GCALL4(0x06009F4C, 0, 0, r6, r7);
    r13 = 15;
    if ((unsigned)r14 > (unsigned)14) {
        r14 = r13;
    }
    SETSP((sp - 36));
    r0 = GCALL1(0x06095474, 0x060BF4E8);
    r0 = LD8(0x060BF4E8);
    r0 = (r0 & 255) & r13;
    if (!(r0 == 6)) {
        r0 = LD8(0x060BF4E8);
        r0 = (r0 & 255) & r13;
        if (!(r0 == 7)) {
            SETSP((sp - 36));
            r0 = GCALL4(0x06095622, 0, 0, 5, 15);
            SETSP((sp - 36));
            r0 = GCALL1(0x0609E4E4, 13);
            SETSP((sp - 36));
            r0 = GCALL0(0x06009BFE);
            ST32((sp - 32), 2);
            r0 = LD8(sp - 33);
            ST8((sp - 32) + 4, r0);
            ST8((sp - 32) + 5, 1);
            ST32((sp - 32) + 8, 2);
            r0 = LD8(sp - 33);
            ST8((sp - 32) + 12, r0);
            ST8((sp - 32) + 13, 99);
            ST8(16 + (sp - 32), r14);
            SETSP((sp - 36));
            r0 = GCALL1(0x0609576C, (sp - 32));
            SETSP((sp - 36));
            GCALL1(0x0600992C, 1);
        }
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
int f0600B7D2(int r4, int r5, int r6, int r7)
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
    r0 = LD32(0x060B2F00);
    if (!(r0 == -1)) {
        r4 = LD32(0x060C0294);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0600B7E4);
        r0 = GCALL4(0x060A3062, r4, r5, r6, r7);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0600B7E8);
        r0 = GCALL0(0x0600B7BA);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0600B7EC);
        r0 = GCALL0(0x0600B8A8);
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06006954);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600C502(int r4, int r5)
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
    SETSP((sp - 40));
    ST32(sp - 36, r4);
    ST32(sp - 40, r5);
    r4 = LD32(sp - 36);
    r0 = GCALL2(0x06008ABA, r4, 7);
    r12 = 0x060D7E86;
    r4 = r0;
    r13 = 0x060D7E84;
    r0 = LD32(sp - 40);
    if (!((r0 & r0) == 0)) {
        r4 = r4 + 1;
    } else {
        r3 = LD8(r4);
        r4 = r4 + 1;
        r3 = r3 & 255;
        ST16(r12, r3);
        ST16(r13, r3);
        r2 = LD16(r13);
        ST16(r13, ((((int)((unsigned)((int)((unsigned)(r2 & 0xFFFF) >> 2)) >> 2)) << 2) << 2));
        r0 = LD16(r12);
        ST16(r12, ((((r0 & 0xFFFF) & 15) << 2) << 2));
    }
    SETSP((sp - 40));
    r0 = GCALL1(0x0603461C, r4);
    r10 = 0;
    r8 = 0;
    r11 = 0;
    while (1) {
        r2 = LD16(r12);
        if (!(r8 >= (r2 & 0xFFFF))) {
            POLL();
            r9 = LD32(0x060D7E94);
            r9 = r9 + r11;
            r14 = r10;
            while (1) {
                r3 = LD16(r13);
                if (!(r14 >= (r3 & 0xFFFF))) {
                    POLL();
                    ST32((sp - 44), r9);
                    r9 = r9 + 2;
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 44));
                    SETPR(0x0600C574);
                    r0 = GCALL1(0x0603469E, 2);
                    r1 = LD32((sp - 44));
                    r14 = r14 + 1;
                    ST16(r1, r0);
                    continue;
                } else {
                    break;
                }
            }
            r8 = r8 + 1;
            r11 = r11 + 128;
            continue;
        } else {
            break;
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
int f0600D510(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    FRAME(sp, 56);

    ST16(sp - 48, r4);
    ST16(sp - 52, r5);
    ST16(sp - 56, r6);
    r0 = LD16(sp - 52);
    r3 = LD16(sp - 56);
    r0 = (r0 & 0xFFFF) | (r3 & 0xFFFF);
    if (!((r0 & r0) == 0)) {
        r8 = 0x060D82BA;
        r9 = 0;
        r14 = 0x060C02D8;
        r13 = -256;
        r12 = 0x060D7E74;
        do {
            r3 = LD16(r12);
            r0 = LD16(sp - 48);
            r0 = r0 & 0xFFFF;
            if (!(((r3 & 0xFFFF) & r0) == 0)) {
                r4 = LD32(r14);
                r0 = LD16(sp - 52);
                r11 = LD32(r14 + 8);
                r3 = r4 & r13;
                r11 = r11 * (r0 & 0xFFFF);
                ST32(sp - 40, r11);
                r10 = LD16(sp - 56);
                r11 = (r11 + r4) & r13;
                r4 = LD32(r14 + 4);
                r11 = (int)((unsigned)(r11 - r3) >> 8);
                r3 = LD32(r14 + 12);
                r10 = r3 * (r10 & 0xFFFF);
                ST32(sp - 44, r10);
                r10 = (int)((unsigned)(((r10 + r4) & r13) - (r4 & r13)) >> 8);
                if (!((r9 & r9) == 0)) {
                    r4 = LD16(r12);
                    r0 = GCALL8(0x0600D4BE, (r4 & 0xFFFF), r11, r10, 0, LD32((sp - 56)), LD32((sp - 52)), LD32((sp - 48)), LD32((sp - 44)));
                } else {
                    r4 = LD16(r12);
                    r0 = GCALL8(0x0600D4DA, (r4 & 0xFFFF), r11, r10, 0, LD32((sp - 56)), LD32((sp - 52)), LD32((sp - 48)), LD32((sp - 44)));
                    r2 = LD16(r8);
                    ST16(r8, (r2 + r11));
                    r1 = LD16(0x060D82BC);
                    ST16(0x060D82BC, (r1 + r10));
                }
                r0 = LD16(sp - 38);
                ST16(r14 + 16, r0);
                r3 = LD32(r14);
                ST32(r14, (r3 + ((short)r0)));
                r0 = LD16(sp - 42);
                ST16(r14 + 18, r0);
                r3 = LD32(r14 + 4);
                r0 = (short)r0;
                ST32(r14 + 4, (r3 + r0));
            }
            r9 = r9 + 1;
            r14 = r14 + 20;
            r12 = r12 + 2;
        } while (AGAIN(!((unsigned)r9 >= (unsigned)4)));
    }
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0600FBCE(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14, c1, c2009;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    while (1) {
        r2 = LD16(r10);
        if (((r2 & 0xFFFF) & r8) == 0) {
            POLL();
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0600FBCE);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
        }
    }
    SETSP(sp);
    r0 = GCALL1(0x0600996A, 5);
    SETR(8, r8);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0600FBE6);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029CA4, -1, 32);
    SETR(9, c2009);
    SETSP(sp);
    r0 = GCALL0(0x060101E4);
    SETSP(sp);
    r0 = GCALL1(0x06008A96, 1);
    SETR(8, r8);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0600FBF8);
    r0 = GCALL2(0x060095D6, 2, 4);
    SETSP(sp);
    r0 = GCALL0(0x0601002A);
    SETSP(sp);
    r0 = GCALL0(0x0600FE8A);
    ST32(sp + 4, r0);
    r10 = 0x060C0910;
    r9 = 0;
    ST32(r12, 52);
    ST32(sp, 0);
    do {
        r3 = LD32(sp + 4);
        r2 = LD32(sp);
        c1 = r2 == r3;
        r3 = 124;
        if (c1) {
            ST16(0x060DFE90, r9);
        } else {
            ST16(0x060DFE90, 1);
        }
        ST32(0x060DFE08, r3);
        ST16(0x060D7EB4, 24);
        ST32(r14, 60);
        r0 = LD16(r10 + 14);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0600FC36);
        r0 = GCALL1(0x060103F2, (r0 & 0xFFFF));
        ST32(0x060DFE08, 71);
        ST16(0x060D7EB4, 8);
        ST32(r14, 95);
        ST16(r11, 8);
        r4 = LD32(r10);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0600FC4E);
        r0 = GCALL2(0x0601024C, r4, 0);
        r3 = LD32(r14);
        ST32(r14, (r3 + 64));
        ST16(r11, 7);
        r4 = LD32(r10 + 4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0600FC5E);
        r0 = GCALL2(0x0601024C, r4, 0);
        r2 = LD32(r14);
        ST32(r14, (r2 + 64));
        ST16(r11, 4);
        r0 = LD16(r10 + 12);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0600FC70);
        r0 = GCALL2(0x06010336, (r0 & 0xFFFF), 0);
        r2 = LD32(r14);
        ST32(r14, (r2 + 38));
        ST16(r11, 2);
        r4 = LD32(r10 + 8);
        SETSP(sp);
        r0 = GCALL1(0x06010058, r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0600FC84);
        r0 = GCALL2(0x0601024C, r0, 0);
        r2 = LD32(r14);
        ST32(r14, (r2 + 26));
        r4 = LD32(r10 + 8);
        SETSP(sp);
        r0 = GCALL1(0x06010072, r4);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0600FC94);
        r0 = GCALL2(0x0601024C, r0, 1);
        r3 = LD32(r12);
        ST32(r12, (r3 + 16));
        r2 = LD32(sp);
        r2 = r2 + 1;
        ST32(sp, r2);
        r10 = r10 + 16;
    } while (AGAIN(!((unsigned)r2 >= (unsigned)10)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(13, r13);
    SETSP(sp);
    SETPR(0x0600FCB0);
    c2009 = R(9);
    SETR(9, r9);
    r0 = GCALL2(0x06029BD0, -1, 32);
    SETR(9, c2009);
    SETR(9, r9);
    SETR(14, 0x260060B0);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600FCF8);
    return r0;
}
