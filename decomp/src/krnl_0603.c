#include "krnl.h"

int f060300C2(void)
{
    return GJUMP1(0x0600996A, 25);
}

int f0603019E(int r4)
{
    int r0, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 40);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r12 = r4;
    ST32((sp - 20), R(10));
    r11 = 0;
    ST32((sp - 24), R(9));
    r10 = 80;
    ST32((sp - 28), R(8));
    r13 = 0;
    ST32((sp - 32), PR());
    r8 = 96;
    ST32((sp - 36), MACL());
    r9 = 4;
    do {
        r14 = LD16((((short)r13) << 1) + r12);
        r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(r14 + 4, 0x1EA);
        ST16(44 + r14, r11);
        ST16(46 + r14, 0x350);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606950C, r14, 6);
        SETSP((sp - 40));
        r0 = GCALL1(0x0606AB24, r14);
        ST16(r14 + 16, r8);
        ST16(r14 + 18, r10);
        r0 = (short)r13;
        if (!(r0 == 0)) {
            if (r0 == 1) {
                r0 = LD16(r14 + 16);
                r0 = r0 + 80;
                ST16(r14 + 16, r0);
            } else {
                if (r0 == 2) {
                    r0 = LD16(r14 + 16);
                    r0 = r0 + 96;
                    ST16(r14 + 16, r0);
                } else {
                    if (r0 == 3) {
                        r0 = LD16(r14 + 16);
                        r0 = r0 + 112;
                        ST16(r14 + 16, r0);
                    }
                }
            }
        }
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) >= r9)));
    r4 = LD16(r12);
    SETR(12, r12);
    SETR(14, 0x06068A8E);
    SETSP((sp - 40));
    SETPR(0x06030262);
    r0 = GCALL2(0x06068A8E, r4, 0x161);
    r5 = LD8(0x060C029C);
    r0 = LD16(r12 + 2);
    SETR(12, r12);
    SETR(14, 0x06068A8E);
    SETSP((sp - 40));
    SETPR(0x06030272);
    r0 = GCALL2(0x06068A8E, r0, ((r5 & 255) + 0x16E));
    r0 = LD16(r12 + 4);
    SETR(12, r12);
    SETR(14, 0x06068A8E);
    SETSP((sp - 40));
    SETPR(0x0603027A);
    r0 = GCALL2(0x06068A8E, r0, 0x177);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    SETSP((sp - 40));
    r0 = GCALL2(0x0604D4D4, (r4 & 255), (r5 & 255));
    ST16(sp - 40, r0);
    r5 = LD16(sp - 40);
    r0 = LD16(r12 + 6);
    SETSP((sp - 40));
    SETPR(0x06030298);
    r0 = GCALL2(0x06068A8E, r0, (r5 + 0x178));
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

int f060302AE(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r11 = r4;
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    r0 = GCALL1(0x06008A96, 0);
    SETR(11, r11);
    SETSP((sp - 36));
    SETPR(0x060302D0);
    r0 = GCALL1(0x06068BDC, 0x20F);
    r8 = 0x1EA;
    r9 = 80;
    r10 = 2;
    r12 = 0;
    r13 = 0;
    do {
        r14 = LD16((((short)r13) << 1) + r11);
        r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(r14 + 4, r8);
        ST16(44 + r14, r12);
        ST16(46 + r14, 0x350);
        SETSP((sp - 36));
        r0 = GCALL2(0x0606950C, r14, 6);
        SETSP((sp - 36));
        r0 = GCALL1(0x0606AB24, r14);
        ST16(r14 + 16, 96);
        ST16(r14 + 18, r9);
        if (!((((short)r13) & ((short)r13)) == 0)) {
            r0 = LD16(r14 + 16);
            ST16(r14 + 16, (r0 + 174));
        }
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) >= r10)));
    r4 = LD16(r11);
    SETR(11, r11);
    SETSP((sp - 36));
    SETPR(0x0603032E);
    r0 = GCALL2(0x06068A8E, r4, 0x20F);
    r5 = LD8(0x060C029D);
    r0 = LD16(r11 + 2);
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
    r0 = GJUMP2(0x06068A8E, r0, ((r5 & 255) + 0x175));
    return r0;
}

int f06030352(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    ST16(sp - 16, r4);
    r2 = LD16(sp - 16);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(r14 + 4, 0x1EA);
    ST16(44 + r14, 0);
    ST16(46 + r14, 0x350);
    SETSP((sp - 16));
    r0 = GCALL2(0x0606950C, r14, 6);
    SETSP((sp - 16));
    r0 = GCALL1(0x0606AB24, r14);
    ST16(r14 + 16, 128);
    ST16(r14 + 18, 112);
    r4 = LD16(sp - 16);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, r4, 0x162);
    return r0;
}

int f060303DC(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14, c1;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r11 = r4;
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    SETSP((sp - 44));
    r0 = GCALL2(0x06008A6A, 8, 0);
    r10 = 0;
    r9 = 0x060C381C;
    r12 = 80;
    r13 = 0;
    r8 = 3;
    do {
        r14 = LD16((((short)r13) << 1) + r11);
        r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + r9;
        ST16(r14 + 4, 0x1EA);
        ST16(44 + r14, r10);
        ST16(46 + r14, 0x350);
        SETSP((sp - 44));
        r0 = GCALL2(0x0606950C, r14, 6);
        SETSP((sp - 44));
        r0 = GCALL1(0x0606AB24, r14);
        r0 = r12;
        ST16(r14 + 16, r0);
        ST16(r14 + 18, r0);
        c1 = ((short)r13) == 2;
        r13 = r13 + 1;
        if (c1) {
            r0 = LD16(r14 + 16);
            ST16(r14 + 16, (r0 + 64));
        }
    } while (AGAIN(!(((short)r13) >= r8)));
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    SETSP((sp - 44));
    r0 = GCALL2(0x0604D47C, (r4 & 255), (r5 & 255));
    ST16(sp - 44, r0);
    r4 = LD16(r11);
    SETR(9, r9);
    SETR(11, r11);
    SETR(14, 0x06068A8E);
    SETSP((sp - 44));
    SETPR(0x06030468);
    r0 = GCALL2(0x06068A8E, r4, 0x166);
    r0 = LD16(r11 + 2);
    SETR(9, r9);
    SETR(11, r11);
    SETR(14, 0x06068A8E);
    SETSP((sp - 44));
    SETPR(0x06030470);
    r0 = GCALL2(0x06068A8E, r0, 0);
    r3 = r11 + 4;
    ST32(sp - 40, r3);
    r2 = LD16(r3);
    r2 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r9;
    r1 = LD16(42 + r2);
    ST16(42 + r2, (r1 | 0x200));
    r5 = LD16(sp - 44);
    r4 = LD32(sp - 40);
    r4 = LD16(r4);
    SETSP((sp - 44));
    SETPR(0x06030498);
    r0 = GCALL2(0x06068A8E, r4, (r5 + 0x159));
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

int f060304AE(int r4)
{
    int r0, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r12 = 80;
    ST32((sp - 20), R(10));
    r11 = r4;
    ST32((sp - 24), R(9));
    r10 = 0;
    ST32((sp - 28), R(8));
    r9 = 3;
    ST32((sp - 32), PR());
    r13 = 0;
    r8 = 0x350;
    ST32((sp - 36), MACL());
    do {
        r14 = LD16((((short)r13) << 1) + r11);
        r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(r14 + 4, 0x1EA);
        ST16(44 + r14, r10);
        ST16(46 + r14, r8);
        SETSP((sp - 36));
        r0 = GCALL2(0x0606950C, r14, 6);
        SETSP((sp - 36));
        r0 = GCALL1(0x0606AB24, r14);
        r0 = r12;
        ST16(r14 + 16, r0);
        ST16(r14 + 18, r0);
        r0 = (short)r13;
        if (!(r0 == 0)) {
            if (r0 == 1) {
                r0 = LD16(r14 + 16);
                r0 = r0 + 80;
                ST16(r14 + 16, r0);
            } else {
                if (r0 == 2) {
                    r0 = LD16(r14 + 16);
                    r0 = r0 + 104;
                    ST16(r14 + 16, r0);
                }
            }
        }
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) >= r9)));
    r4 = LD16(r11);
    SETR(11, r11);
    SETR(14, 0x06068A8E);
    SETSP((sp - 36));
    SETPR(0x06030556);
    r0 = GCALL2(0x06068A8E, r4, 0x161);
    r5 = LD8(0x060C029C);
    r0 = LD16(r11 + 2);
    SETR(11, r11);
    SETR(14, 0x06068A8E);
    SETSP((sp - 36));
    SETPR(0x06030566);
    r0 = GCALL2(0x06068A8E, r0, ((r5 & 255) + 0x16E));
    r0 = LD16(r11 + 4);
    SETSP((sp - 36));
    SETPR(0x0603056E);
    r0 = GCALL2(0x06068A8E, r0, 0x163);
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

int f06030582(void)
{
    int r0, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14, c5, c6;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r11 = 112;
    r12 = 0x060C0FF4;
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    r10 = 0;
    ST32((sp - 28), R(8));
    r9 = 3;
    ST32((sp - 32), PR());
    r13 = 0;
    r8 = 160;
    ST32((sp - 36), MACL());
    do {
        r14 = LD16((((short)r13) << 1) + r12);
        r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETSP((sp - 36));
        r0 = GCALL2(0x0606AAC8, r14, 3);
        ST16(44 + r14, r10);
        SETSP((sp - 36));
        r0 = GCALL1(0x0606AB24, r14);
        ST16(r14 + 16, r8);
        ST16(r14 + 18, r11);
        r0 = (short)r13;
        if (r0 == 0) {
            r0 = LD16(r14 + 16);
            r3 = 0x350;
            ST16(r14 + 16, (r0 - 32));
            ST16(46 + r14, r3);
        } else {
            if (r0 == 1) {
                r0 = LD16(r14 + 16);
                r3 = 96;
                ST16(r14 + 16, (r0 - 48));
                r0 = LD16(r14 + 18);
                ST16(r14 + 18, (r0 + 12));
                ST16(46 + r14, r3);
            } else {
                if (r0 == 2) {
                    r0 = LD16(r14 + 16);
                    ST16(r14 + 16, (r0 + 48));
                    r0 = LD16(r14 + 18);
                    ST16(r14 + 18, (r0 + 12));
                    ST16(46 + r14, r11);
                }
            }
        }
        SETSP((sp - 36));
        r0 = GCALL2(0x0606950C, r14, 6);
        SETSP((sp - 36));
        r0 = GCALL2(0x060695B0, r14, 3);
        ST16(70 + r14, 0x100);
        r13 = r13 + 1;
        ST16(68 + r14, 0x100);
    } while (AGAIN(!(((short)r13) >= r9)));
    r14 = 0x06068A8E;
    r4 = LD16(r12);
    SETR(12, r12);
    SETR(14, 0x06068A8E);
    SETSP((sp - 36));
    SETPR(0x06030638);
    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0x164);
    SETSP((sp - 36));
    r0 = GCALL1(0x06039FF0, 0);
    c5 = (r0 & r0) == 0;
    r0 = LD16(r12 + 2);
    if (c5) {
        r5 = 0;
    } else {
        r5 = 0x185;
    }
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x06030650);
    r0 = GCALL2(r14, (r0 & 0xFFFF), r5);
    SETSP((sp - 36));
    r0 = GCALL1(0x06039FF0, 1);
    c6 = (r0 & r0) == 0;
    r0 = LD16(r12 + 4);
    if (c6) {
        r5 = 0;
    } else {
        r5 = 0x187;
    }
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x0603069E);
    r0 = GCALL2(r14, (r0 & 0xFFFF), r5);
    r0 = LD16(r12 + 6);
    SETSP((sp - 36));
    SETPR(0x060306A6);
    r0 = GCALL2(r14, (r0 & 0xFFFF), 0);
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

int f060306BA(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06039FF0, 0);
    if (!((r0 & r0) == 0)) {
        r4 = LD16(0x060C0FF6);
        SETSP((sp - 4));
        SETPR(0x060306D2);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0x186);
    }
    SETSP((sp - 4));
    r0 = GCALL1(0x06039FF0, 1);
    if (!((r0 & r0) == 0)) {
        r4 = LD16(0x060C0FF8);
        SETSP((sp - 4));
        SETPR(0x060306E8);
        r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0x188);
    }
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x06009A3A, 7);
    return r0;
}

int f060306F0(void)
{
    int found;

    if (GCALL0(0x0602E88E)) {
        gaddr a = OBJ(LDU16(0x060C0FF4));
        gaddr b = OBJ(LDU16(0x060C0FF6));
        gaddr c = OBJ(LDU16(0x060C0FF8));

        ST16(c + 70, 0);
        ST16(c + 68, 0);
        ST16(b + 70, 0);
        ST16(b + 68, 0);
        ST16(a + 70, 0);
        ST16(a + 68, 0);
    }
    found = GCALL0(0x0602F648);
    if (!found)
        return found;
    return GJUMP1(0x0600996A, 7);
}

int f06030768(void)
{
    int r0, r4, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = GCALL0(0x0602F648);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, 7);
    }
    r13 = 0x06068A8E;
    r14 = 0x060C0FF4;
    r12 = 0x060C0FFC;
    do {
        r4 = LD16(r14);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06030794);
        r0 = GCALL2(r13, (r4 & 0xFFFF), 0);
        r14 = r14 + 2;
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r12)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0;
}

int f06030928(void)
{
    int result = GCALL0(0x0602E88E);
    gaddr list;

    if (result) {
        list = 0x060C0FF4;
        do {
            int id = LDU16(list);
            gaddr obj;

            GCALL2(0x0606AB08, id, 3);
            obj = OBJ(id);
            list += 2;
            ST16(obj + 70, 0);
            ST16(obj + 68, 0);
        } while (AGAIN(list < 0x060C0FFC));
        result = 68;
    }
    return result;
}

int f06030F0C(short id, short which)
{
    gaddr p;
    gaddr data;
    int height;
    int stride;
    int count;
    int lo;
    int hi = 0;
    int run = 0;

    GCALL2(0x06008A6A, 9, 0);
    p = GCALL2(0x06008ABA, which, 9) + 14;
    height = LDU8(p + 1);
    stride = (short)((DIVS(LDU8(p) + 7, 8) & 0xFFFF) * height);
    count = LDU8(p + 3);
    p += 4;
    data = p + count * 4;
    lo = height;
    if (count > 0) {
        do {
            lo = LDU8(p) | (LDU8(p + 1) << 8);
            hi = LDU8(p + 2) | (LDU8(p + 3) << 8);
            p += 4;
            if ((unsigned short)id < lo)
                return 0;
            if ((unsigned short)id <= hi)
                break;
            run += hi - lo + 1;
            count--;
        } while (AGAIN((count & 255) > 0));
    }
    if ((unsigned short)id > hi)
        return 0;
    run += id - lo;
    return data + (unsigned int)(run & 0xFFFF) * (unsigned int)(stride & 0xFFFF);
}

/* Rows of 16 bytes: mode 1 ORs 14 into the cell down and right of each 15, mode 2 ORs byte pairs together, mode 3 ORs each cell with the one before. */
void f0603110C(gaddr buf, unsigned short mode)
{
    int x, y;
    int prev, cell;

    switch (mode) {
    case 1:
        y = 0;
        do {
            x = 0;
            do {
                if (LD8(buf + y * 16 + x) == 15)
                    ST8(buf + y * 16 + x + 17, LD8(buf + y * 16 + x + 17) | 14);
            } while (AGAIN(++x < 15));
        } while (AGAIN(++y < 15));
        break;
    case 2:
        y = 0;
        do {
            x = 0;
            do {
                ST8(buf + y * 16 + x, LD8(buf + y * 16 + x * 2) | LD8(buf + y * 16 + x * 2 + 1));
            } while (AGAIN(++x < 8));
        } while (AGAIN(++y < 16));
        break;
    case 3:
        y = 0;
        do {
            prev = 0;
            x = 0;
            do {
                cell = LD8(buf + y * 16 + x);
                ST8(buf + y * 16 + x, cell | prev);
                prev = cell;
            } while (AGAIN(++x < 15));
        } while (AGAIN(++y < 16));
        break;
    }
}

void f060311BA(int a, unsigned short b, unsigned short c)
{
    ST32(0x060DFE08, a);
    ST32(0x060DFE0C, b);
    ST32(0x060DFE10, c);
}

void f060311CC(int unit, unsigned int vram, short tile)
{
    gaddr dst = GCALL3(0x0600ABA4, unit, LD32(0x060DFE0C), LD32(0x060DFE10));
    int pos = (vram & 0x000FFFFF) >> 5;

    ST16(dst, tile);
    ST16(dst + 2, pos);
    ST16(dst + 4, tile);
    ST16(dst + 6, pos + 2);
    ST16(dst + 256, tile);
    ST16(dst + 258, pos + 1);
    ST16(dst + 260, tile);
    ST16(dst + 262, pos + 3);
    ST32(0x060DFE0C, LD32(0x060DFE0C) + 2);
}

void f0603176E(short v)
{
    ST16(0x060DFE14, v);
}

void f060317D0(void)
{
    ST16(0x060DFE90, 0);
    ST16(0x060DFE16, 0);
}

void f060317E4(void)
{
    gaddr p = 0x060C104C;

    do {
        ST32(p + 4, 0);
        ST8(p + 1, 0);
        ST8(p, 0);
        ST16(p + 14, 0xFFFF);
        p += 16;
        ST32(p - 8, 0);
        ST8(p - 4, 0);
        ST8(p - 3, 0);
    } while (AGAIN(p < 0x060C122C));
    ST8(0x060C1244, 1);
    ST16(0x060C1246, 0);
    ST16(0x060C1248, 0);
    ST8(0x060C123D, 50);
    ST8(0x060C123E, 51);
    ST8(0x060C123C, 52);
    ST8(0x060C123F, 50);
    ST8(0x060C1240, 51);
    ST8(0x060C1241, 52);
    ST8(0x060C1242, 53);
    GCALL0(0x0603198C);
    ST32(0x060C1250, 0);
}

void f0603184E(int v)
{
    ST32(0x060C1250, v);
}

void f06031854(short a, short b)
{
    ST16(0x060C1246, a);
    ST16(0x060C1248, b);
}

void f0603185E(unsigned char a, unsigned char b, unsigned char c)
{
    ST8(0x060C123D, a);
    ST8(0x060C123E, b);
    ST8(0x060C123C, c);
}

int f0603186C(int r4, int r5, int r6)
{
    int r0, r2, r13, r14, c2, c3;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = 0x060C124A;
    ST16(sp - 28, r4);
    ST32(sp - 24, r5);
    ST16(sp - 20, r6);
    r13 = LD16(0x060C124A);
    if (!(((r13 & 0xFFFF) & (r13 & 0xFFFF)) == 0)) {
        SETSP((sp - 28));
        r0 = GCALL1(0x060692DC, (r13 & 0xFFFF));
    }
    r4 = LD16(sp - 28);
    SETSP((sp - 28));
    r0 = GCALL1(0x06008A96, (r4 & 0xFFFF));
    SETSP((sp - 28));
    r0 = GCALL1(0x060691DA, 0x1EF);
    ST16(r14, r0);
    r2 = LD16(r14);
    ST16(40 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C), 128);
    r2 = LD16(r14);
    c2 = (r2 & 0xFFFF) * 84;
    r2 = LD16(sp - 28);
    ST16(44 + ((c2 & 0xFFFF) + 0x060C381C), r2);
    r4 = LD32(sp - 24);
    SETR(13, 0x060C381C);
    SETR(14, r14);
    SETSP((sp - 28));
    SETPR(0x060318CE);
    r0 = GCALL1(0x06068BDC, r4);
    r2 = LD32(sp - 24);
    ST16(0x060C124C, r2);
    r0 = LD16(r14);
    c3 = (r0 & 0xFFFF) * 84;
    r0 = LD16(sp - 20);
    ST16((46 + ((c3 & 0xFFFF) + 0x060C381C)), (((r0 & 0xFFFF) << 2) << 2));
    r2 = LD16(r14);
    ST16(64 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C), 0xFFFF);
    r2 = LD16(r14);
    r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(r4 + 10, 0);
    ST16((62 + r4), 0);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 0;
}

int f06031978(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST16(sp - 4, r4);
    r5 = LD16(sp - 4);
    r4 = LD16(0x060C124A);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r4 & 0xFFFF), (r5 & 0xFFFF));
    return r0;
}

void f0603198C(void)
{
    if (LDU16(0x060C124A))
        GCALL1(0x060692DC, LDU16(0x060C124A));
    ST16(0x060C124A, 0);
}

int f060319AC(unsigned int key, int a, int b, int c)
{
    FRAME(sp, 32);
    int n = 1, cur = 0, seen = 0;

    if (key == 0)
        return 0xFFFF;
    do {
        if (LD32(KEYED(n) + 4) == 0)
            break;
    } while (AGAIN(++n < 30));
    if (n == 30)
        return 0xFFFF;
    while (seen < LDU8(0x060C1244)) {
        POLL();
        if (key == LD32(KEYED(cur) + 4))
            break;
        if (key >= (unsigned int)LD32(KEYED(cur) + 4)) {
            cur = LDU8(KEYED(cur) + 1);
            seen++;
            continue;
        }
        ST8(KEYED(LDU8(KEYED(cur))) + 1, n);
        ST8(KEYED(n), LDU8(KEYED(cur)));
        ST8(KEYED(cur), n);
        ST8(KEYED(n) + 1, cur);
        ST32(KEYED(n) + 4, key);
        cur = n;
        ST8(0x060C1244, LD8(0x060C1244) + 1);
        break;
    }
    if (seen == LDU8(0x060C1244)) {
        int tail = LDU8(KEYED(0));

        ST8(KEYED(tail) + 1, n);
        ST8(KEYED(0), n);
        ST8(KEYED(n), tail);
        ST8(KEYED(n) + 1, 0);
        ST32(KEYED(n) + 4, key);
        cur = n;
        ST8(0x060C1244, LD8(0x060C1244) + 1);
    }
    ST8(KEYED(cur) + 2, a);
    ST8(KEYED(cur) + 3, b);
    ST32(KEYED(cur) + 8, c);
    ST16(KEYED(cur) + 14, LD16(sp + 2) | 0x1000);
    return cur;
}

/* Follows the chain of 16-byte nodes from 0 for the one whose key at 4 is key. */
int f06031AE2(int key)
{
    unsigned int i;
    int cur = 0;
    REF(Node16) node;

    if (!key)
        return 0;
    for (i = 0; i < (unsigned char)LD8(0x060C1244); i++) {
        POLL();
        node = ELEM(Node16, 0x060C104C, cur);
        if (GET(Node16, node, key) == key)
            break;
        cur = GET(Node16, node, next);
    }
    return i == (unsigned char)LD8(0x060C1244) ? 0 : cur;
}

int f06031B28(unsigned char i)
{
    int next;

    for (;;) {
        next = LD8(KEYED(i));
        if (LD32(KEYED(next & 255) + 4) != 0 && !(LDU16(KEYED(next & 255) + 14) & 48))
            return next;
        i = next;
        POLL();
    }
}

int f06031B58(unsigned char i)
{
    int prev;

    for (;;) {
        prev = LD8(KEYED(i) + 1);
        if (LD32(KEYED(prev & 255) + 4) != 0 && !(LDU16(KEYED(prev & 255) + 14) & 48))
            return prev;
        i = prev;
        POLL();
    }
}

int f06031B94(int arg)
{
    return LD16((GCALL1(0x06031AE2, arg) & 0xFFFF) * 16 + 0x060C105A) & 48;
}

void f06031BAA(int n, short bits)
{
    gaddr p = 0x060C105A + ((unsigned short)GCALL1(0x06031AE2, n) << 4);

    ST16(p, (LD16(p) & 0xFFCF) | bits);
}

int f06031BD2(int key)
{
    return LD16(KEYED(GCALL1(0x06031AE2, key) & 0xFFFF) + 14) & 0xF00;
}

int f06031BEA(int key, short bits)
{
    int offset = (GCALL1(0x06031AE2, key) & 0xFFFF) << 4;
    gaddr flags = 0x060C105A + offset;

    ST16(flags, (LDU16(flags) & 0xF0FF) | bits);
    return offset;
}

int f06031C12(int key, short bits)
{
    gaddr flags = 0x060C105A + ((GCALL1(0x06031AE2, key) & 0xFFFF) << 4);
    int old = LD16(flags);

    ST16(flags, (old & 0xFFCF) | bits);
    return old & 48;
}

int f06031C3C(int handle, unsigned int key)
{
    int id;
    gaddr ent;
    int prev;
    int next;
    int i = 0;
    int cur = 0;

    if (handle == 0)
        return 0;
    id = GCALL1(0x06031AE2, handle) & 0xFFFF;
    if (id == 0)
        return 0;
    ent = KEYED(id);
    prev = LDU8(ent);
    next = LDU8(ent + 1);
    ST8(KEYED(prev) + 1, next);
    ST8(KEYED(next), prev);
    ST32(ent + 4, 0);
    ST8(ent + 1, 0);
    ST8(ent, 0);
    ST8(0x060C1244, LD8(0x060C1244) - 1);
    if (key == 0)
        return 0;
    while (i < LDU8(0x060C1244)) {
        gaddr node = KEYED(cur);

        POLL();
        if (key == LD32(node + 4))
            return 0;
        if (key < (unsigned int)LD32(node + 4)) {
            prev = LDU8(node);
            ST8(KEYED(prev) + 1, id);
            ST8(node, id);
            ST8(ent, prev);
            ST8(ent + 1, cur);
            ST32(ent + 4, key);
            ST8(0x060C1244, LD8(0x060C1244) + 1);
            return key;
        }
        cur = LDU8(node + 1);
        i++;
    }
    prev = LDU8(KEYED(0));
    ST8(KEYED(prev) + 1, id);
    ST8(KEYED(0), id);
    ST8(ent, prev);
    ST8(ent + 1, 0);
    ST32(ent + 4, key);
    ST8(0x060C1244, LD8(0x060C1244) + 1);
    return key;
}

int f06032034(int handle, signed char a, signed char b, signed char c)
{
    FRAME(sp, 0);
    int arg5 = LD32(sp);
    gaddr ent = KEYED(GCALL1(0x06031AE2, handle) & 0xFFFF);

    ST8(ent + 2, a);
    ST8(ent + 3, b);
    ST8(ent + 12, c);
    ST8(ent + 13, arg5);
    return arg5;
}

int f06032088(int r4, int r5, int r6, int r7)
{
    int r0, r2, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    r14 = r4;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r12 = 0x060C104C;
    ST32((sp - 20), PR());
    r13 = (((r14 & 255) << 2) << 2) + 0x060C104C;
    r0 = LD16(r13 + 14);
    r0 = (r0 & 0xFFFF) & 48;
    if (!(r0 == 48)) {
        r0 = LD32(r13 + 8);
        if (!((r0 & r0) == 0)) {
            r0 = LD8(r13 + 3);
            r6 = r0 & 255;
            r0 = LD8(r13 + 2);
            SETSP((sp - 20));
            r0 = GCALL3(0x060311BA, 32, (r0 & 255), r6);
            r0 = LD16(r13 + 14);
            r0 = (r0 & 0xFFFF) & 3;
            r11 = 2;
            if (r0 == 0) {
                ST32((sp - 24), 0);
                r13 = (((r14 & 255) << 2) << 2) + r12;
                r2 = LD32(r13 + 8);
                ST32((sp - 28), r2);
                SETR(13, r13);
                SETSP((sp - 28));
                SETPR(0x0603213A);
                r0 = GCALL4(0x06031594, 0, 0, 0, r7);
                ST8(r13 + 12, r0);
                r0 = 1;
                ST8(r13 + 13, r0);
            } else {
                if (r0 == 1) {
                    ST32((sp - 24), 0);
                    r13 = (((r14 & 255) << 2) << 2) + r12;
                    r2 = LD32(r13 + 8);
                    ST32((sp - 28), r2);
                    SETR(11, r11);
                    SETR(13, r13);
                    SETSP((sp - 28));
                    SETPR(0x0603211E);
                    r0 = GCALL4(0x06031684, 0, 0, 0, r7);
                    ST8(r13 + 12, r0);
                    r0 = r11;
                    ST8(r13 + 13, r0);
                } else {
                    if (r0 == 2) {
                        ST32((sp - 24), 0);
                        r13 = (((r14 & 255) << 2) << 2) + r12;
                        r2 = LD32(r13 + 8);
                        ST32((sp - 28), r2);
                        SETR(11, r11);
                        SETR(13, r13);
                        SETSP((sp - 28));
                        SETPR(0x06032106);
                        r0 = GCALL4(0x06031244, 0, 0, 0, r7);
                        ST8(r13 + 12, r0);
                        r0 = r11;
                        ST8(r13 + 13, r0);
                    } else {
                        if (r0 == 3) {
                            ST32((sp - 24), 0);
                            r13 = (((r14 & 255) << 2) << 2) + r12;
                            r2 = LD32(r13 + 8);
                            ST32((sp - 28), r2);
                            SETR(11, r11);
                            SETR(13, r13);
                            SETSP((sp - 28));
                            SETPR(0x060320EE);
                            r0 = GCALL4(0x060313F4, 0, 0, 0, r7);
                            ST8(r13 + 12, r0);
                            r0 = r11;
                            ST8(r13 + 13, r0);
                        }
                    }
                }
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

void f0603214E(unsigned char i, unsigned char value)
{
    gaddr e = KEYED(i);
    gaddr cell;
    int step;
    int cols;
    int rows;
    int fill;
    int mask;
    int n;
    gaddr p;

    if ((LDU16(e + 14) & 48) == 48)
        return;
    cell = GCALL3(0x0600ABA4, 32, LDU8(e + 2), LDU8(e + 3));
    step = (unsigned short)GCALL1(0x0600AA8A, 32) == 1 ? 2 : 4;
    cols = LD8(e + 12);
    rows = LD8(e + 13);
    if ((unsigned short)GCALL1(0x0600AA8A, 32) == 1) {
        fill = value << 12;
        mask = 0xFFFF0FFF;
    } else {
        mask = -128;
        fill = value & 127;
    }
    while ((unsigned int)rows > 0) {
        POLL();
        n = cols;
        p = cell;
        if ((unsigned int)n > 0) {
            do {
                n--;
                ST16(p, (LDU16(p) & mask) | fill);
                p += step;
            } while (AGAIN((unsigned int)n > 0));
        }
        cell += step << 6;
        rows--;
    }
}

int f06032228(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), MACL());
    r2 = LD16(0x060C124A);
    r6 = (((r4 & 255) << 2) << 2) + 0x060C104C;
    r0 = LD8(r6 + 2);
    r1 = LD16(0x060C1246);
    ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 16, ((((r0 & 255) << 2) << 1) + r1));
    r1 = LD16(0x060C124A);
    r0 = LD8(r6 + 3);
    r3 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r1 = LD16(0x060C1248);
    ST16(r3 + 18, ((((r0 & 255) << 2) << 1) + r1));
    r1 = LD16(0x060C124A);
    ST16(62 + ((((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C), 0x100);
    r4 = LD16(0x060C124A);
    r5 = LD16(0x060C124C);
    SETMACL(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r4 & 0xFFFF), (r5 & 0xFFFF));
    return r0;
}

int f060323D0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL2(0x06031854, -8, 8);
    SETSP((sp - 4));
    SETPR(0x060323E0);
    r0 = GCALL3(0x0603186C, 0, 38, 24);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x0603176E, 50);
    return r0;
}

int f060329A0(void)
{
    int i = 0;
    int result;

    GCALL1(0x06008A96, 0);
    do {
        GCALL1(0x06068CC4, i + 238);
        GCALL1(0x06068CC4, i + 245);
        GCALL1(0x06068CC4, i + 242);
        result = GCALL1(0x06068CC4, i + 240);
        i += 34;
    } while (AGAIN(i < 0x198));
    return result;
}
/* The unit `back` places before the write position in the ring, as a byte, halfword or word. */
static int ring8(REF(Stream) s, int back)
{
    return LDU8(((ST_GET(s, pos) - back) & ST_GET(s, mask)) + ST_GET(s, ring));
}

int f06032EF2(void)
{
    int mode = LD32(0x060C1048);
    int ret = mode & 48;
    int sum, i;

    ST8(0x060C1254, 1);
    if (ret == 16) {
        i = 0;
        do {
            if (LDU16(0x060C065E + i * 2) >= (unsigned char)LD8(0x060C0683))
                ST8(0x060C1254, 0);
        } while (AGAIN(++i < 10));
    } else if ((mode & 0x3000) == 0x1000) {
        sum = 0;
        i = 0;
        do {
            sum += (unsigned char)LD8(0x060E1C4E + i);
        } while (AGAIN(++i < 8));
        ret = 0x060E1C4E;
        if (sum == 0)
            ST8(0x060C1254, 0);
    } else {
        ret = 0x060C1256;
        if (LDU16(0x060C1256) >= (unsigned char)LD8(0x060C0683))
            ST8(0x060C1254, 0);
    }
    return ret;
}

int f06032F6E(short who)
{
    unsigned char me;
    unsigned char mine;
    unsigned char other;

    if (!LD8(0x060C063C))
        return 0;
    me = LD8(0x060C063F);
    if ((LD32(0x060C1048) & 0xC00) == 0x400)
        return me == who ? -1 : 0;
    other = LD8(0x060C0640 + who);
    mine = LD8(0x060C0640 + me);
    if ((other & 3) && (other & ~3) == (mine & ~3))
        return -1;
    return 0;
}

short f06032FF2(short x)
{
    if (LD8(0x060C063C) && (LD32(0x060C1048) & 0xC00) == 0x800
        && (short)(x * 4) == ((unsigned char)LD8(0x060C0640 + (unsigned char)LD8(0x060C063F)) & -4))
        return -1;
    return 0;
}

void f0603302C(void)
{
    int i;

    ST8(0x060C063C, 0);
    i = 0;
    do {
        if (LD8(0x060C0640 + i) & 3) {
            ST8(0x060C0FC4 + i, 1);
            ST8(0x060C063C, LD8(0x060C063C) + 1);
        } else {
            ST8(0x060C0FC4 + i, 0);
        }
        ST8(0x060E1A98 + i, 0xFF);
    } while (AGAIN(++i < 10));
}

void f06033098(void)
{
    int i, j;

    ST16(0x060C1256, 0);
    ST16(0x060C1258, 0);
    ST8(0x060C1254, 1);
    i = 0;
    do {
        ST16(0x060C0672 + i * 2, 0);
    } while (AGAIN(++i < 5));
    i = 0;
    do {
        ST16(0x060C065E + i * 2, 0);
        ST16(0x060E1C32 + i * 2, 0);
        j = 0;
        do {
            ST16(0x060E1AA2 + i * 20 + j, 0);
            ST16(0x060E1B6A + i * 20 + j, 0);
        } while (AGAIN((j += 2) < 20));
    } while (AGAIN(++i < 10));
    i = 0;
    do {
        ST8(0x060E1C46 + i, 0);
        j = 0;
        do {
            ST16(0x060E1C56 + i * 20 + j * 2, 0);
        } while (AGAIN(++j < 10));
    } while (AGAIN(++i < 8));
    GJUMP0(0x0603302C);
}

int f06033148(void)
{
    return GJUMP0(0x06033152);
}

void f06033198(void)
{
    int i, j;

    i = 0;
    do {
        ST8(0x060E1A98 + i, 0);
        j = 0;
        do {
            ST16(0x060E1B6A + (i * 10 + j) * 2, 0);
            ST16(0x060E1AA2 + (i * 10 + j) * 2, 0);
        } while (AGAIN(++j < 10));
    } while (AGAIN(++i < 10));
    i = 0;
    do {
        ST8(0x060E1C4E + i, 0);
        ST8(0x060E1C46 + i, 0);
        j = 0;
        do {
            ST16(0x060E1C56 + (i * 10 + j) * 2, 0);
        } while (AGAIN(++j < 10));
    } while (AGAIN(++i < 8));
    ST8(0x060C0683, 0);
}

void f0603320C(void)
{
    int v;
    int i;

    ST8(0x060C0681, 3);
    ST8(0x060C0683, 3);
    ST8(0x060C0682, 0);
    ST8(0x060C0680, 0);
    ST8(0x060C029C, 9);
    ST8(0x060C029D, 0);
    ST32(0x060C1048, 2);
    v = LD32(0x060C1238);
    i = 9;
    do {
        v = v << 2 | (LD8(0x26006134 + i) == 0);
    } while (AGAIN(--i > 4));
    do {
        v = v << 2 | (LD8(0x26006134 + i) == 0 ? 1 : 2);
    } while (AGAIN(--i >= 0));
    ST32(0x060C1238, v);
    i = 0;
    do {
        ST8(0x060C1905 + i, 0);
        ST8(0x060C18FC + i, 0);
        ST8(0x060E1C4E + i, 0);
    } while (AGAIN(++i < 8));
    ST8(0x060C1905 + i, 0);
    ST8(0x060C18FC + i, 0);
}

void f060332A8(short a, short b, short c, int flag)
{
    GJUMP2(0x06035DC4, GCALL3(0x0603666E, a, b, c), flag ? 0x02000000 : 0);
}

int f060332E6(short a, short b, short c, int flag)
{
    GCALL2(0x06035DC4, GCALL3(0x0603666E, a, b, c), flag ? 0x00200000 : 0x00100000);
    return flag != 0;
}

int f06033380(void)
{
    unsigned int bits = (LD32(0x060C1048) & 0x3000) == 0x1000 ? 0xFFFF : 0xFFFFF;
    int changed = 0;
    int i = 0;
    int p;

    bits &= LD32(0x060C1234);
    do {
        p = 0x060C0640 + i;
        if (((LD8(p) & 3) != 0) != ((bits & 3) != 0)) {
            changed++;
            ST8(p, (LD8(p) & 0xFC) | (bits & 3));
        }
        bits >>= 2;
    } while (AGAIN(++i < 10));
    return changed ? -1 : 0;
}

void f060335B8(void)
{
    gaddr p = POINTS + (short)(GCALL6(0x06035D36, 9, 0, 1, 0, 0, 0) * 24);
    int next;

    ST32(p + 12, LD32(p + 12) | 32);
    GCALL6(0x06035D36, 1, 1, 255, 2, 3, 0x060337BE);
    if ((LD32(0x060C1048) & 48) == 32) {
        GCALL6(0x06035D36, 1, 2, 255, 2, 6, 0x060337BE);
        next = 9;
    } else {
        next = 6;
    }
    GCALL6(0x06035D36, 1, 3, 255, 2, next, 0x060337BE);
    GCALL6(0x06035D36, 1, 4, 255, 2, next + 3, 0x060337BE);
    GCALL6(0x06035D36, 1, 5, 255, 2, next + 6, 0x060337BE);
    GCALL6(0x06035D36, 1, 10, 255, 2, 20, 0);
    GCALL6(0x06035D36, 1, 255, 255, 2, 23, 0x060337BE);
}

void f06033686(void)
{
    int a, b, c;

    GCALL4(0x060332A8, 1, 1, 255, LD32(0x060C1048) & 0x00010000);
    GCALL4(0x060332A8, 1, 2, 255, LD32(0x060C1048) & 0x01000000);
    a = GCALL4(0x060332E6, 1, 2, 255, LD32(0x060C1048) & 0x00010000) & 0xFFFF;
    GCALL4(0x060332A8, 1, 3, 255, LD32(0x060C1048) & 0x00020000);
    if ((LD32(0x060C1048) & 48) != 32)
        b = GCALL4(0x060332E6, 1, 3, 255, (LD32(0x060C1048) & 0x00010000) * a);
    else
        b = GCALL4(0x060332E6, 1, 3, 255, (LD32(0x060C1048) & 0x01000000) * a);
    b &= 0xFFFF;
    GCALL4(0x060332A8, 1, 4, 255, LD32(0x060C1048) & 0x00040000);
    c = GCALL4(0x060332E6, 1, 4, 255, (LD32(0x060C1048) & 0x00020000) * b) & 0xFFFF;
    if (!(LD32(0x060C1048) & 0x00040000) || (LD32(0x060C1048) & 0xC00) != 0x800) {
        ST32(0x060C1048, LD32(0x060C1048) & 0xFFF7FFFF);
        GCALL2(0x06035DC4, GCALL3(0x0603666E, 1, 5, 255), 0);
        GCALL2(0x06035DC4, GCALL3(0x0603666E, 1, 5, 255), 0x00100000);
    } else {
        GCALL4(0x060332A8, 1, 5, 255, LD32(0x060C1048) & 0x00080000);
        GCALL4(0x060332E6, 1, 5, 255, (LD32(0x060C1048) & 0x00040000) * c);
    }
    GJUMP1(0x06036F40, 1);
}

void f060337BE(signed char on)
{
    int e;

    if (on == 0) {
        ST32(0x060C125C, 0x06033894);
        return;
    }
    e = POINTS + (short)((unsigned char)LD8(0x060C122C) * 24);
    switch (LDU16(e + 2)) {
    case 1:
        ST32(0x060C125C, 0x0605A258);
        break;
    case 2:
        ST32(0x060C125C, 0x0605ACD8);
        break;
    case 3:
        ST32(0x060C125C, 0x0605B2CE);
        break;
    case 4:
        ST32(0x060C125C, 0x0602AEF0);
        break;
    case 5:
        ST32(0x060C125C, 0x0602BDAC);
        break;
    case 255:
        ST32(0x060C125C, 0x0602DE14);
        break;
    }
    e = POINTS + (short)((unsigned char)LD8(0x060C122C) * 24);
    ST32(e + 12, LD32(e + 12) | 128);
}

void f06033A30(void)
{
    GJUMP1(0x06035D64, 0x060B5244);
}

void f06033A38(void)
{
    if (GCALL0(0x060504B8) & 0xFFFF)
        return;
    GJUMP2(0x06035DC4, GCALL3(0x0603666E, 101, 2, 255), 0x00100000);
}

void f06033A60(void)
{
    int mode = LD32(0x060C1048) & 48;
    int i;

    if (mode == 16) {
        ST32(0x060C1048, LD32(0x060C1048) & ~0x02000000);
        ST8(0x060C0683, 3);
    } else if (mode == 32) {
        ST32(0x060C1048, LD32(0x060C1048) & ~0x01000000);
        i = 0;
        do {
            ST8(0x060C18FC + i, 0);
            ST8(0x060E1C46 + i, 0);
        } while (AGAIN(++i < 9));
        ST8(0x060C0683, 0);
    }
}

void f06033AAC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    if (!(((r4 & 255) & (r4 & 255)) == 0)) {
        r5 = LD8(0x060C122C);
        r14 = 0x060C1048;
        r5 = LD16(0x060EC47A + ((short)(((((r5 & 255) << 1) + (r5 & 255)) << 2) << 1)));
        r0 = LD32(0x060C1048);
        r4 = r0 & 48;
        r0 = r5 & 0xFFFF;
        if (r0 == 1) {
            if (!(r4 == 16)) {
                SETSP((sp - 16));
                r0 = GCALL0(0x0603320C);
                r2 = LD32(r14);
                ST32(r14, ((r2 & -49) | 16));
            }
            SETMACL(LD32((sp - 12)));
            SETPR(LD32((sp - 8)));
            SETR(14, LD32((sp - 4)));
            return;
        } else {
            if (r0 == 2) {
                if (!(r4 == 32)) {
                    SETSP((sp - 16));
                    r0 = GCALL0(0x0603320C);
                    r2 = LD32(r14);
                    ST32(r14, ((r2 & -49) | 32));
                }
                SETSP((sp - 16));
                r0 = GCALL0(0x06050CB0);
                if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
                    SETMACL(LD32((sp - 12)));
                    SETPR(LD32((sp - 8)));
                    SETR(14, LD32((sp - 4)));
                    return;
                } else {
                    SETSP((sp - 16));
                    r0 = GCALL1(0x060691DA, 1);
                    r14 = r0 & 0xFFFF;
                    SETSP((sp - 16));
                    r0 = GCALL2(0x06069546, r14, 6);
                    r2 = LD16(0x060C384A + (((r14 & 0xFFFF) * 84) & 0xFFFF));
                    ST32(sp - 16, ((r2 & 0xFFFF) + 0x180));
                    SETSP((sp - 16));
                    r0 = GCALL1(0x060692DC, r14);
                    SETSP((sp - 16));
                    r0 = GCALL0(0x06050594);
                    if ((r0 & r0) == 0) {
                        SETMACL(LD32((sp - 12)));
                        SETPR(LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        return;
                    } else {
                        r4 = LD32(sp - 16);
                        SETMACL(LD32((sp - 12)));
                        SETPR(LD32((sp - 8)));
                        SETR(14, LD32((sp - 4)));
                        UNFRAME(sp);
                        SETSP(sp);
                        r0 = GJUMP1(0x06050CA2, r4);
                        return;
                    }
                }
            } else {
                if (r0 == 3) {
                    r1 = LD16(0x060D7E68);
                    ST16(0x060D7E68, (r1 | 0x400));
                    ST16(0x060BF5EA, 3);
                }
                SETMACL(LD32((sp - 12)));
                SETPR(LD32((sp - 8)));
                SETR(14, LD32((sp - 4)));
                return;
            }
        }
    } else {
        SETMACL(LD32((sp - 12)));
        SETPR(LD32((sp - 8)));
        SETR(14, LD32((sp - 4)));
        return;
    }
}

void f06033BD6(unsigned char on)
{
    if (on)
        ST32(0x060C1048, (LD32(0x060C1048) & ~0xC0) | (LDU16(0x060EC47A + (unsigned char)LD8(0x060C122C) * 24) == 1 ? 64 : 128));
}

void f06033C12(void)
{
    if (LD32(0x060C1040) & 4)
        return;
    if (LDU16(0x26006096) == 136)
        ST8(0x060C0FC0, LD8(0x060C0FC0) + 1);
    else
        ST8(0x060C0FC0, 0);
    if ((unsigned char)LD8(0x060C0FC0) >= 60) {
        ST32(0x060C1040, LD32(0x060C1040) | 12);
        GJUMP1(0x0600996A, 5);
    }
}

void f06033C9C(void)
{
    int n;

    for (n = 1; n <= 2; n++) {
        gaddr obj = OBJ(LDU16(0x060EC48A + (short)(GCALL3(0x0603666E, 101, n, 255) * 24)));

        GCALL2(0x0606AAC8, obj, 3);
        ST16(obj + 70, 0);
        ST16(obj + 74, 8);
    }
}

void f06033D22(void)
{
    int first = GCALL3(0x0603666E, 101, 1, 255);
    gaddr o1 = OBJ(LDU16(POINTS + (short)(first * 24) + 18));
    int second = GCALL3(0x0603666E, 101, 2, 255);
    gaddr o2 = OBJ(LDU16(POINTS + (short)(second * 24) + 18));
    int v;

    if (LDU16(POINTS + (short)(LDU8(0x060C122C) * 24)) == 101) {
        if (LDU16(o1 + 70) < 256) {
            v = LD16(o1 + 70) + 32;
            ST16(o1 + 70, v);
            ST16(o2 + 70, v);
        }
    } else if (LDU16(o1 + 70) > 0) {
        v = LD16(o1 + 70) - 32;
        ST16(o1 + 70, v);
        ST16(o2 + 70, v);
    }
    GJUMP0(0x06033C12);
}

static int ring16(REF(Stream) s, int back)
{
    return LDU16((((ST_GET(s, pos) - back) & ST_GET(s, mask)) << 1) + ST_GET(s, ring));
}

static int ring32(REF(Stream) s, int back)
{
    return LD32((((ST_GET(s, pos) - back) & ST_GET(s, mask)) << 2) + ST_GET(s, ring));
}

int f06033DF0(REF(Stream) s)
{
    gaddr p = ST_GET(s, in);

    ST_SET(s, in, p + 1);
    return LDU8(p);
}

void f06033DFE(REF(Stream) s)
{
    gaddr p = ST_GET(s, out) + 1;

    ST_SET(s, out, p);
    ST8(p - 1, ST_GET(s, value));
}

void f06033E0C(REF(Stream) s)
{
    int p = ST_GET(s, pos) + 1;

    ST_SET(s, pos, p);
    ST8(p - 1 + ST_GET(s, ring), ST_GET(s, value));
    ST_SET(s, pos, ST_GET(s, pos) & ST_GET(s, mask));
}

int f06033E26(REF(Stream) s)
{
    return ring8(s, 1);
}

int f06033E36(REF(Stream) s)
{
    return ring8(s, 1) + 1;
}

int f06033E48(REF(Stream) s)
{
    return ring8(s, 1) + 2;
}

int f06033E5A(REF(Stream) s)
{
    return ring8(s, 1) + 4;
}

int f06033E6C(REF(Stream) s)
{
    return ring8(s, 1) + 8;
}

int f06033E7E(REF(Stream) s)
{
    return ring8(s, 1) + 16;
}

int f06033E90(REF(Stream) s)
{
    return ring8(s, 1) + 32;
}

int f06033EA2(REF(Stream) s)
{
    return ring8(s, 1) - 1;
}

int f06033EB4(REF(Stream) s)
{
    return ring8(s, 1) - 2;
}

int f06033EC6(REF(Stream) s)
{
    return ring8(s, 1) - 4;
}

int f06033ED8(REF(Stream) s)
{
    return ring8(s, 1) - 8;
}

int f06033EEA(REF(Stream) s)
{
    return ring8(s, 1) - 16;
}

int f06033EFC(REF(Stream) s)
{
    return ring8(s, 1) - 32;
}

int f06033F0E(REF(Stream) s)
{
    return ring8(s, 2);
}

int f06033F1E(REF(Stream) s)
{
    return ring8(s, 4);
}

int f06033F2E(REF(Stream) s)
{
    return ring8(s, 8);
}

int f06033F3E(REF(Stream) s)
{
    return ring8(s, 16);
}

int f06033F4E(REF(Stream) s)
{
    return ring8(s, 32);
}

int f06033F5E(REF(Stream) s)
{
    return ring8(s, 64);
}

int f06033F6E(REF(Stream) s)
{
    gaddr p = ST_GET(s, in);

    ST_SET(s, in, ST_GET(s, in) + 2);
    return LDU8(p) << 8 | LDU8(p + 1);
}

void f06033F88(REF(Stream) s)
{
    gaddr p = ST_GET(s, out) + 1;

    ST_SET(s, out, p);
    ST8(p - 1, (unsigned int)ST_GET(s, value) >> 8);
    p = ST_GET(s, out) + 1;
    ST_SET(s, out, p);
    ST8(p - 1, ST_GET(s, value));
}

void f06033FA4(REF(Stream) s)
{
    int p = ST_GET(s, pos) + 1;

    ST_SET(s, pos, p);
    ST16((p - 1) * 2 + ST_GET(s, ring), ST_GET(s, value));
    ST_SET(s, pos, ST_GET(s, pos) & ST_GET(s, mask));
}

int f06033FC0(REF(Stream) s)
{
    return ring16(s, 1);
}

int f06033FD2(REF(Stream) s)
{
    return ring16(s, 1) + 1;
}

int f06033FE6(REF(Stream) s)
{
    return ring16(s, 1) + 2;
}

int f06033FFA(REF(Stream) s)
{
    return ring16(s, 1) + 4;
}

int f0603400E(REF(Stream) s)
{
    return ring16(s, 1) + 8;
}

int f06034022(REF(Stream) s)
{
    return LDU16(((ST_GET(s, pos) - 1) & ST_GET(s, mask)) * 2 + ST_GET(s, ring)) + 16;
}

int f06034036(REF(Stream) s)
{
    return ring16(s, 1) + 32;
}

int f0603404A(REF(Stream) s)
{
    return ring16(s, 1) - 1;
}

int f0603405E(REF(Stream) s)
{
    return ring16(s, 1) - 2;
}

int f06034072(REF(Stream) s)
{
    return LDU16(((ST_GET(s, pos) - 1) & ST_GET(s, mask)) * 2 + ST_GET(s, ring)) - 4;
}

int f06034086(REF(Stream) s)
{
    return ring16(s, 1) - 8;
}

int f0603409A(REF(Stream) s)
{
    return LDU16(((ST_GET(s, pos) - 1) & ST_GET(s, mask)) * 2 + ST_GET(s, ring)) - 16;
}

int f060340AE(REF(Stream) s)
{
    return LDU16(((ST_GET(s, pos) - 1) & ST_GET(s, mask)) * 2 + ST_GET(s, ring)) - 32;
}

int f060340C2(REF(Stream) s)
{
    return ring16(s, 2);
}

int f060340D4(REF(Stream) s)
{
    return ring16(s, 4);
}

int f060340E6(REF(Stream) s)
{
    return ring16(s, 8);
}

int f060340F8(REF(Stream) s)
{
    return ring16(s, 16);
}

int f0603410A(REF(Stream) s)
{
    return ring16(s, 32);
}

int f0603411C(REF(Stream) s)
{
    return ring16(s, 64);
}

int f0603412E(REF(Stream) s)
{
    gaddr p = ST_GET(s, in);

    ST_SET(s, in, ST_GET(s, in) + 4);
    return LDU8(p) << 24 | LDU8(p + 1) << 16 | LDU8(p + 2) << 8 | LDU8(p + 3);
}

void f0603415A(REF(Stream) s)
{
    gaddr p = ST_GET(s, out) + 1;

    ST_SET(s, out, p);
    ST8(p - 1, (unsigned int)ST_GET(s, value) >> 24);
    p = ST_GET(s, out) + 1;
    ST_SET(s, out, p);
    ST8(p - 1, (unsigned int)ST_GET(s, value) >> 16);
    p = ST_GET(s, out) + 1;
    ST_SET(s, out, p);
    ST8(p - 1, (unsigned int)ST_GET(s, value) >> 8);
    p = ST_GET(s, out) + 1;
    ST_SET(s, out, p);
    ST8(p - 1, ST_GET(s, value));
}

void f06034194(REF(Stream) s)
{
    int p = ST_GET(s, pos) + 1;

    ST_SET(s, pos, p);
    ST32((p - 1) * 4 + ST_GET(s, ring), ST_GET(s, value));
    ST_SET(s, pos, ST_GET(s, pos) & ST_GET(s, mask));
}

int f060341B0(REF(Stream) s)
{
    return ring32(s, 1);
}

int f060341C0(REF(Stream) s)
{
    return ring32(s, 1) + 1;
}

int f060341D2(REF(Stream) s)
{
    return ring32(s, 1) + 2;
}

int f060341E4(REF(Stream) s)
{
    return ring32(s, 1) + 4;
}

int f060341F6(REF(Stream) s)
{
    return ring32(s, 1) + 8;
}

int f06034208(REF(Stream) s)
{
    return ring32(s, 1) + 16;
}

int f0603421A(REF(Stream) s)
{
    return LD32(((ST_GET(s, pos) - 1) & ST_GET(s, mask)) * 4 + ST_GET(s, ring)) + 32;
}

int f0603422C(REF(Stream) s)
{
    return ring32(s, 1) - 1;
}

int f0603423E(REF(Stream) s)
{
    return ring32(s, 1) - 2;
}

int f06034250(REF(Stream) s)
{
    return ring32(s, 1) - 4;
}

int f06034262(REF(Stream) s)
{
    return ring32(s, 1) - 8;
}

int f06034274(REF(Stream) s)
{
    return LD32(((ST_GET(s, pos) - 1) & ST_GET(s, mask)) * 4 + ST_GET(s, ring)) - 16;
}

int f06034286(REF(Stream) s)
{
    return LD32(((ST_GET(s, pos) - 1) & ST_GET(s, mask)) * 4 + ST_GET(s, ring)) - 32;
}

int f06034298(REF(Stream) s)
{
    return ring32(s, 2);
}

int f060342A8(REF(Stream) s)
{
    return ring32(s, 4);
}

int f060342B8(REF(Stream) s)
{
    return ring32(s, 8);
}

int f060342C8(REF(Stream) s)
{
    return ring32(s, 16);
}

int f060342D8(REF(Stream) s)
{
    return ring32(s, 32);
}

int f060342E8(REF(Stream) s)
{
    return ring32(s, 64);
}

/* Reads the next bit, least significant first, from the bytes at r->src. */
int f060342F8(REF(BitReader) r)
{
    int at;

    if (!GET(BitReader, r, count)) {
        at = GET(BitReader, r, src) + 1;
        SET(BitReader, r, src, at);
        SET(BitReader, r, byte, LD8(at - 1));
    }
    SET(BitReader, r, bit, GET(BitReader, r, byte) & 1);
    SET(BitReader, r, byte, (unsigned int)GET(BitReader, r, byte) >> 1);
    SET(BitReader, r, count, (GET(BitReader, r, count) + 1) & 7);
    return GET(BitReader, r, count);
}

int f06034322(REF(Unpack) u)
{
    int src;

    if (GET(Unpack, u, phase) == 0) {
        src = GET(Unpack, u, src);
        SET(Unpack, u, src, src + 1);
        SET(Unpack, u, w32, LD8(src));
    }
    SET(Unpack, u, out, GET(Unpack, u, w32) & 3);
    SET(Unpack, u, w32, (unsigned int)GET(Unpack, u, w32) >> 2);
    SET(Unpack, u, phase, (GET(Unpack, u, phase) + 2) & 7);
    return GET(Unpack, u, phase);
}

void f0603434C(REF(Unpack) u)
{
    int src;

    if (GET(Unpack, u, phase) == 0) {
        src = GET(Unpack, u, src);
        SET(Unpack, u, src, src + 1);
        SET(Unpack, u, w32, LD8(src));
        src = GET(Unpack, u, src);
        SET(Unpack, u, src, src + 1);
        SET(Unpack, u, w36, LD8(src));
        src = GET(Unpack, u, src);
        SET(Unpack, u, src, src + 1);
        SET(Unpack, u, w40, LD8(src));
    }
    SET(Unpack, u, out, (GET(Unpack, u, w40) & 1) << 2 | (GET(Unpack, u, w36) & 1) << 1 | (GET(Unpack, u, w32) & 1));
    SET(Unpack, u, w32, (unsigned int)GET(Unpack, u, w32) >> 1);
    SET(Unpack, u, w36, (unsigned int)GET(Unpack, u, w36) >> 1);
    SET(Unpack, u, w40, (unsigned int)GET(Unpack, u, w40) >> 1);
    SET(Unpack, u, phase, (GET(Unpack, u, phase) + 1) & 7);
}

int f060343BA(REF(Unpack) u)
{
    int src;

    if (GET(Unpack, u, phase) == 0) {
        src = GET(Unpack, u, src);
        SET(Unpack, u, src, src + 1);
        SET(Unpack, u, w32, LD8(src));
    }
    SET(Unpack, u, out, GET(Unpack, u, w32) & 15);
    SET(Unpack, u, w32, (unsigned int)GET(Unpack, u, w32) >> 4);
    SET(Unpack, u, phase, (GET(Unpack, u, phase) + 4) & 7);
    return GET(Unpack, u, phase);
}

void f060343E6(void)
{
    int i = 0;

    do {
        ST8(0x060C1260 + i, 0);
    } while (AGAIN(++i < 512));
}

void f060343F8(void)
{
    int n = LD8(0x060C146E);

    if (n < 2)
        ST32(0x060C162C, 1);
    else if (n < 4)
        ST32(0x060C162C, 2);
    else
        ST32(0x060C162C, 4);
}

int f0603441A(void)
{
    int p = 0x060B53C8 + LD8(0x060C146E) * 16;

    ST32(0x060C160C, LD32(p));
    ST32(0x060C15F0, LD32(p + 4));
    ST32(0x060C15F4, LD32(p + 8));
    return LD32(p + 12);
}

void f0603461C(gaddr p)
{
    gaddr src;
    gaddr out;
    int i;

    ST8(0x060C146F, LD8(p));
    p++;
    if (LD8(0x060C146F) == 0) {
        ST32(0x060C15FC, p);
        return;
    }
    ST8(0x060C146E, LD8(p));
    p++;
    GCALL0(0x060343F8);
    src = GCALL0(0x0603441A);
    ST32(0x060C1570, LD32(src));
    out = 0x060C1570 + 4;
    i = 1;
    while (i < SHL(1, LDU8(0x060C146F))) {
        POLL();
        i++;
        ST32(out, LD32(src + (LD8(p) << 2)));
        p++;
        out += 4;
    }
    ST32(0x060C15F8, LD32(0x060B53B4 + LDU8(0x060C146F) * 4));
    GCALL0(0x060343E6);
    ST32(0x060C15FC, p);
    ST32(0x060C15FC + 44, 0);
    ST8(0x060C1468, 0);
    ST16(0x060C146C, 0);
    ST16(0x060C146A, 0);
}

int f0603469E(int r4)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14;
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
    r13 = 0x060C1468;
    ST8(sp - 36, r4);
    r1 = LD8(0x060C1468);
    if ((r1 & r1) == 0) {
        r10 = 0x060C15FC;
        r0 = LD8(0x060C146F);
        if (!((r0 & r0) == 0)) {
            r14 = 0x060C15FC;
            ST32(r10 + 4, 0x060C1460);
            r0 = LD32(0x060C162C);
            SETSP((sp - 44));
            r0 = DIVU(4, r0);
            ST32(sp - 44, r0);
            ST32(sp - 40, 0x060C1360);
            r8 = 0x060C15F8;
            r9 = 0x060C15F0;
            r11 = 0x060C146A;
            r3 = LD32(sp - 44);
            r12 = 0;
            if (!((unsigned)0 >= (unsigned)r3)) {
                do {
                    if (!((1 & r12) == 0)) {
                        ST32(r14 + 8, 0x060C1260);
                        r2 = LD16(r11);
                        ST32(r14 + 24, r2);
                        r3 = LD32(r8);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x06034718);
                        r0 = GCALL1(r3, r14);
                        r2 = LD32(r10 + 28);
                        r3 = LD32(0x060C1570 + (r2 << 2));
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x06034724);
                        r0 = GCALL1(r3, r14);
                        ST32(r14 + 20, r0);
                        r2 = LD32(0x060C15F4);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x0603472E);
                        r0 = GCALL1(r2, r14);
                        r2 = LD32(r9);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x06034734);
                        r0 = GCALL1(r2, r14);
                        r3 = LD32(r14 + 24);
                        ST16(r11, r3);
                    } else {
                        r0 = LD8(0x060C146E);
                        if (!((r0 & 1) == 0)) {
                            r1 = LD32(sp - 40);
                            ST32(r14 + 8, r1);
                            r3 = LD16(0x060C146C);
                            ST32(r14 + 24, r3);
                            r1 = LD32(r8);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0603474A);
                            r0 = GCALL1(r1, r14);
                            r3 = LD32(r14 + 28);
                            r2 = LD32(0x060C1570 + (r3 << 2));
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034756);
                            r0 = GCALL1(r2, r14);
                            ST32(r14 + 20, r0);
                            r3 = LD32(0x060C15F4);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034760);
                            r0 = GCALL1(r3, r14);
                            r3 = LD32(r9);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034766);
                            r0 = GCALL1(r3, r14);
                            r2 = LD32(r14 + 24);
                            ST16(0x060C146C, r2);
                        } else {
                            ST32(r14 + 8, 0x060C1260);
                            r2 = LD16(r11);
                            ST32(r14 + 24, r2);
                            r3 = LD32(r8);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034718);
                            r0 = GCALL1(r3, r14);
                            r2 = LD32(r10 + 28);
                            r3 = LD32(0x060C1570 + (r2 << 2));
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034724);
                            r0 = GCALL1(r3, r14);
                            ST32(r14 + 20, r0);
                            r2 = LD32(0x060C15F4);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0603472E);
                            r0 = GCALL1(r2, r14);
                            r2 = LD32(r9);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034734);
                            r0 = GCALL1(r2, r14);
                            r3 = LD32(r14 + 24);
                            ST16(r11, r3);
                        }
                    }
                    r2 = LD32(sp - 44);
                    r12 = r12 + 1;
                } while (AGAIN(!((unsigned)r12 >= (unsigned)r2)));
            }
        } else {
            r2 = LD32(r10);
            r1 = LD32(r2);
            ST32(0x060C1460, r1);
            r2 = LD32(r10);
            ST32(r10, (r2 + 4));
        }
    }
    r0 = LD8(sp - 36);
    r4 = r0;
    r14 = LD32(0x060C1460);
    if (!(r4 == 1)) {
        if (!(r4 == 2)) {
            r2 = LD8(r13);
            r4 = r14;
            ST8(r13, (r2 + 4));
        } else {
            r4 = (int)((unsigned)r14 >> 16);
            ST32(0x060C1460, (r14 << 16));
            r0 = LD8(r13);
            r0 = r0 + 2;
            ST8(r13, r0);
        }
    } else {
        r4 = (int)((unsigned)((int)((unsigned)r14 >> 16)) >> 8);
        ST32(0x060C1460, (r14 << 8));
        r0 = LD8(r13);
        r0 = r0 + 1;
        ST8(r13, r0);
    }
    r0 = LD8(r13);
    ST8(r13, (r0 & 3));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r4;
}

int f06034A8C(unsigned char who)
{
    int team = (LD32(0x060C1048) & 0xC00) == 0x800 ? (unsigned char)LD8(0x060C0640 + who) & 252 : 255;
    int score = 0;
    int base, j;

    if (LD8(0x060C0640 + who) & 3) {
        base = 0x060E1AA2 + (unsigned char)(who * 20);
        for (j = 0; j < 10; j++) {
            if (j != who) {
                if (((unsigned char)LD8(0x060C0640 + j) & 252) == team)
                    score -= LD16(base + j * 2) * 3;
                else
                    score += LD16(base + j * 2);
                score = (short)score;
                if (score > 9999)
                    score = 9999;
            }
            POLL();
        }
    }
    return score;
}

void f06034B24(gaddr out)
{
    int i = 0;

    do {
        if (!(LD8(0x060C0640 + i) & 3))
            ST16(out + i * 2, -30000);
        else
            ST16(out + i * 2, GCALL1(0x06034A8C, i));
        i++;
    } while (AGAIN(i < 10));
}

int f06034B84(gaddr out)
{
    gaddr p;
    int i = 0;
    int result;

    p = out;
    do {
        ST16(p, 0);
        p += 2;
    } while (AGAIN(p < out + 10));
    do {
        int kind = LDU8(0x060C0640 + i);

        if (kind & 3) {
            gaddr slot = out + (kind >> 2) * 2;

            ST16(slot, LD16(slot) + GCALL1(0x06034A8C, i));
        }
    } while (AGAIN(++i < 10));
    i = 0;
    do {
        result = (short)GCALL1(0x0602C430, i);
        if (result == 0) {
            result = i * 2;
            ST16(out + i * 2, -30000);
        }
    } while (AGAIN(++i < 5));
    return result;
}

int f06034C02(void)
{
    FRAME(sp, 20);
    gaddr buf = sp - 20;
    int i = 0;

    GCALL1(0x06034C3A, buf);
    while (LDU8(buf + (i & 0xFFFF)) != 1) {
        i++;
        if ((i & 0xFFFF) >= 10)
            break;
        POLL();
    }
    return (i & 0xFFFF) >= 10 ? 0xFFFF : i;
}

void f06034C3A(gaddr dst)
{
    FRAME(sp, 88);
    gaddr table = sp - 88 + 40;
    gaddr copy = sp - 88 + 20;
    gaddr small = sp - 88;
    int i = 0;

    if ((LD32(0x060C1048) & 0xC00) == 0x400) {
        GCALL1(0x06034B24, table);
        do {
            if (LDU8(0x060C0640 + i) & 3) {
                ST16(copy + i * 2, LD16(0x060C065E + i * 2));
            } else {
                ST16(0x060C065E + i * 2, 0);
                ST16(copy + i * 2, 0);
            }
            i++;
        } while (AGAIN(i < 10));
        GCALL4(0x06034D90, 10, dst, copy, table);
    } else {
        GCALL1(0x06034D20, small);
        do {
            if (LDU8(0x060C0640 + i) & 3)
                ST8(dst + i, LD8(small + (LDU8(0x060C0640 + i) >> 2)));
            else
                ST8(dst + i, 6);
            i++;
        } while (AGAIN(i < 10));
    }
}

void f06034D20(int arg)
{
    FRAME(sp, 80);
    gaddr plain = sp - 64;
    gaddr copy = sp - 76;
    int i = 0;

    GCALL1(0x06034B84, plain);
    do {
        if ((short)GCALL1(0x0602C430, i) == 0) {
            ST16(plain + i * 2, -30000);
            ST16(0x060C0672 + i * 2, 0);
        }
        ST16(copy + i * 2, LD16(0x060C0672 + i * 2));
    } while (AGAIN(++i < 5));
    GCALL4(0x06034D90, 5, arg, copy, plain);
}

void f06034F80(void)
{
    gaddr p;
    int n;

    if ((LD32(0x060C1048) & 15) == 2)
        return;
    p = 0x060E1CF6;
    n = 100;
    do {
        if (LD8(p)) {
            GCALL1(0x060692DC, LDU16(p + 4));
            ST8(p, 0);
        }
        n--;
        p += 10;
    } while (AGAIN(n != 0));
    ST32(0x060C1648, 0);
}
void f06034FC4(void)
{
    int b = SP(b1);

    SP_SET(count, ((b >> 4) - (b & 15)) * 3);
    SP_STATE(2);
}

void f06034FF6(void)
{
    SP_SET(count, 0);
    SP_STATE(2);
}

void f0603500C(void)
{
    gaddr obj = OBJ(SP(obj));
    int x = LD16(obj + 16) + (SP(b6) >> 1);
    int y;
    int b;

    ST16(obj + 16, x);
    ST16(obj + 24, x);
    ST16(obj + 20, x);
    y = LD16(obj + 18) + (SP(b7) >> 1);
    ST16(obj + 18, y);
    ST16(obj + 26, y);
    ST16(obj + 22, y);
    b = SP(b1);
    SP_SET(count, 3 * ((b >> 4) - (b & 15)));
    SP_STATE(2);
}

void f060350AC(void)
{
    if (!SP(count))
        SP_STATE(3);
    else
        SP_SET(count, SP(count) - 1);
}

void f060350CA(void)
{
    int b = SP(b1);
    int hi = b >> 4;
    int lo = b & 15;
    int t = SP(count);
    gaddr obj = OBJ(SP(obj));
    int w8;
    int x, y, d, drift, rise;

    if (t > 30) {
        SP_SET(count, lo * 3 + 20);
        SP_STATE(4);
        return;
    }
    w8 = SP(w8);
    rise = DIVS(((t - 15) * (t - 15) - 225) * w8, 128);
    drift = ((hi - lo * 2) * w8) >> 1;
    d = DIVS(t * drift, 30);
    x = LD16(obj + 16) + d;
    y = rise + LD16(obj + 18);
    ST16(obj + 20, x);
    ST16(obj + 24, SP(b6) + x - 1);
    ST16(obj + 22, y);
    ST16(obj + 26, SP(b7) + y - 1);
    SP_SET(count, SP(count) + 1);
}

void f060351A4(void)
{
    int b = SP(b1);
    int t = SP(count);
    gaddr obj = OBJ(SP(obj));
    int hi = b >> 4;
    int lo = b & 15;
    int speed = hi - lo * 2;
    int ang, d, x, y;

    if (t > 30) {
        x = (speed * SP(w8) >> 1) + LD16(obj + 16);
        y = LD16(obj + 18);
        SP_SET(count, 20);
        SP_STATE(4);
    } else {
        ang = (int)0xFF4C0000 + MODS(t * 24, 0x168) * 65536;
        d = DIVS(speed * SP(w8) * t, 60);
        x = LD16(obj + 16);
        x -= GCALL2(0x060980B4, GCALL1(0x0609816C, ang), d);
        y = LD16(obj + 18);
        y += GCALL2(0x060980B4, GCALL1(0x0609812C, ang), d);
        SP_SET(count, SP(count) + 1);
    }
    ST16(obj + 20, x);
    ST16(obj + 24, SP(b6) + x - 1);
    ST16(obj + 22, y);
    ST16(obj + 26, SP(b7) + y - 1);
}

int f060352C4(void)
{
    int hi = SP(b1) >> 4;
    int lo = SP(b1) & 15;
    gaddr o = OBJ(SP(obj));
    int count;
    int x;
    int dx;
    int dy;

    if (SP(count) > 10) {
        int state = (SP(state) & 240) | 4;

        SP_SET(count, 30);
        SP_SET(state, state);
        return state;
    }
    x = ((hi - lo * 2) * SP(w8)) >> 1;
    x = (short)(LD16(o + 16) + DIVS(x * SP(count), 10));
    dx = DIVS(SP(b6) * SP(count), 10);
    dy = DIVS(SP(b7) * SP(count), 10);
    ST16(o + 20, x - dx / 2);
    ST16(o + 24, LD16(o + 20) + dx - 1);
    ST16(o + 22, LD16(o + 18) - dy / 2);
    ST16(o + 26, LD16(o + 22) + dy - 1);
    count = SP(count) + 1;
    SP_SET(count, count);
    return count;
}

void f060353A2(void)
{
    if (!SP(count))
        SP_STATE(5);
    else
        SP_SET(count, SP(count) - 1);
}

void f060353C0(void)
{
    gaddr obj;

    if (SP(count) > 30) {
        SP_STATE(6);
        return;
    }
    obj = OBJ(SP(obj));
    ST16(obj + 22, LD16(obj + 26) - DIVS((SP(b7) - 1) * (30 - SP(count)), 30));
    SP_SET(count, SP(count) + 1);
}

void f0603541C(void)
{
    gaddr obj;
    int step;

    if (SP(count) > 15) {
        SP_STATE(6);
        return;
    }
    obj = OBJ(SP(obj));
    step = DIVS(15 - SP(count), DIVS(35, SP(b7)));
    ST16(obj + 26, LD16(obj + 26) - step);
    ST16(obj + 20, LD16(obj + 20) + DIVS(SP(w8), 4));
    ST16(obj + 24, LD16(obj + 24) + DIVS(SP(w8), 4));
    ST16(obj + 22, LD16(obj + 26) - DIVS(SP(b7) * (15 - SP(count)), 15));
    SP_SET(count, SP(count) + 1);
}

int f060354C0(void)
{
    int result;

    ST8(LD32(0x060C164C), 0);
    result = GCALL1(0x060692DC, LDU16(LD32(0x060C164C) + 4));
    ST32(0x060C1648, LD32(0x060C1648) - 1);
    return result;
}

int f060354F4(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c6;
    ENTRY_SP(sp);
    SETSP(sp - 92);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST16(sp - 92, r6);
    r14 = LD16(94 + (sp - 92));
    r0 = LD32(0x060C1048);
    r0 = r0 & 15;
    r8 = r5;
    if (!(r0 == 2)) {
        r5 = (short)r8;
        if (r5 >= 0) {
            if (!(r5 > 0x140)) {
                r5 = LD16(sp - 92);
                if (r5 >= 24) {
                    if (!(r5 > 224)) {
                        r5 = 10;
                        if ((r7 & 255) > 20) {
                            c6 = (r7 & 255) * r4;
                            r7 = 1;
                            r4 = c6;
                        }
                        if (((short)r14) > r5) {
                            r14 = r5;
                        } else {
                            if ((unsigned)r4 >= (unsigned)0x1388) {
                                r14 = r5;
                            }
                        }
                        r9 = 0;
                        ST16(sp - 80, (r7 & 255));
                        r12 = (sp - 92) + 44;
                        r6 = 0;
                        if ((r7 & 255) > 1) {
                            while (1) {
                                SETSP((sp - 92));
                                r0 = MODS((r7 & 255), r5);
                                ST8((r12 + r6), r0);
                                SETSP((sp - 92));
                                r0 = DIVS((r7 & 255), r5);
                                r7 = r0;
                                if (((r7 & 255) & (r7 & 255)) == 0) {
                                    break;
                                } else {
                                    r6 = r6 + 1;
                                    if (!((unsigned)r6 >= (unsigned)r5)) {
                                        POLL();
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                POLL();
                            }
                            r6 = r6 + 1;
                            ST8(r12 + r6, r5);
                            r6 = r6 + 1;
                        }
                        if (!((unsigned)r6 >= (unsigned)r5)) {
                            while (1) {
                                SETSP((sp - 92));
                                r0 = MODU(r4, r5);
                                ST8((r12 + r6), r0);
                                SETSP((sp - 92));
                                r0 = DIVU(r4, r5);
                                r4 = r0;
                                if ((r4 & r4) == 0) {
                                    break;
                                } else {
                                    r6 = r6 + 1;
                                    if (!((unsigned)r6 >= (unsigned)r5)) {
                                        POLL();
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                POLL();
                            }
                        }
                        r13 = 0x060E1CF6;
                        r0 = ((signed char)((r14 << 1) + (r14 << 2))) + 0x060B5418;
                        ST32(sp - 88, r0);
                        r10 = r6;
                        r0 = LD8(r0 + 2);
                        ST16(sp - 76, (r0 & 255));
                        r0 = LD32(sp - 88);
                        r0 = LD8(r0 + 3);
                        ST16(sp - 72, (r0 & 255));
                        r3 = LD32(sp - 88);
                        r0 = LD16(r3 + 4);
                        ST16((sp - 56), r0);
                        ST32(sp - 84, 100);
                        r0 = LD8((sp + 7));
                        ST8((sp - 64), ((r0 & 240) | 1));
                        ST8(40 + (sp - 92), ((r6 << 2) << 2));
                        r0 = LD16(sp - 80);
                        ST32(sp - 60, ((r0 & 0xFFFF) + 0x1E9));
                        r0 = LD16(sp - 76);
                        r11 = 0x060C1648;
                        ST16(sp - 68, (r0 + r8));
                        r2 = LD16(sp - 92);
                        r0 = LD16(sp - 72);
                        r0 = r0 + r2;
                        ST16(sp - 80, r0);
                        while (1) {
                            r2 = LD32(sp - 84);
                            if ((unsigned)r2 > (unsigned)0) {
                                POLL();
                                r3 = LD32(r11);
                                if ((unsigned)r3 >= (unsigned)100) {
                                    break;
                                } else {
                                    r1 = LD8(r13);
                                    if (!((r1 & r1) == 0)) {
                                        r3 = LD32(sp - 84);
                                        r13 = r13 + 10;
                                        ST32(sp - 84, (r3 - 1));
                                        continue;
                                    } else {
                                        r2 = LD8(28 + (sp - 92));
                                        ST8(r13, r2);
                                        r0 = LD8(40 + (sp - 92));
                                        ST8(r13 + 1, (r0 | r10));
                                        ST16(r13 + 2, r9);
                                        r0 = LD16(sp - 76);
                                        ST8(r13 + 6, r0);
                                        r0 = LD16(sp - 72);
                                        ST8(r13 + 7, r0);
                                        r0 = LD16(36 + (sp - 92));
                                        ST16(r13 + 8, r0);
                                        r4 = LD32(sp - 60);
                                        SETSP((sp - 92));
                                        r0 = GCALL1(0x060691DA, r4);
                                        ST16(r13 + 4, r0);
                                        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
                                        ST16(44 + r14, r9);
                                        r5 = LD32(sp - 88);
                                        r5 = LD16(r5);
                                        r2 = LD8(r12 + r10);
                                        r0 = LD16(r13 + 4);
                                        SETR(8, r8);
                                        SETR(9, r9);
                                        SETR(10, r10);
                                        SETR(11, r11);
                                        SETR(12, r12);
                                        SETR(13, r13);
                                        SETR(14, r14);
                                        SETSP((sp - 92));
                                        SETPR(0x060356BA);
                                        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), (r5 + (r2 & 255)));
                                        SETSP((sp - 92));
                                        r0 = GCALL2(0x0606AAC8, r14, 1);
                                        ST16(46 + r14, 0x310);
                                        SETSP((sp - 92));
                                        r0 = GCALL2(0x0606950C, r14, 6);
                                        ST16(r14 + 16, r8);
                                        r0 = LD16(sp - 92);
                                        ST16(r14 + 18, r0);
                                        ST16(r14 + 20, r8);
                                        r0 = LD16(sp - 68);
                                        ST16(r14 + 24, r0);
                                        r0 = LD16(sp - 92);
                                        ST16(r14 + 22, r0);
                                        r0 = LD16(sp - 80);
                                        ST16(r14 + 26, r0);
                                        ST16(36 + r14, -3);
                                        r0 = 38;
                                        ST16(38 + r14, -16);
                                        r3 = LD32(r11);
                                        ST32(r11, (r3 + 1));
                                        if ((r10 & r10) == 0) {
                                            break;
                                        } else {
                                            r10 = r10 - 1;
                                            r3 = LD32(sp - 84);
                                            r13 = r13 + 10;
                                            ST32(sp - 84, (r3 - 1));
                                            continue;
                                        }
                                    }
                                }
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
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

int f06035726(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), PR());
    ST16(sp - 16, r5);
    ST16(sp - 12, r6);
    ST8(sp - 8, r7);
    r0 = LD8(sp - 8);
    ST32((sp - 20), r0);
    ST32((sp - 24), 0);
    r0 = LD16(sp - 12);
    r6 = r0;
    r0 = LD16(sp - 16);
    SETSP((sp - 24));
    SETPR(0x0603574A);
    r0 = GCALL4(0x060354F4, r4, r0, r6, 0);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06035752(int r4, int r5, int r6, int r7)
{
    int r0, r3;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), PR());
    ST16(sp - 12, r5);
    ST16(sp - 8, r6);
    ST8(sp - 16, r7);
    r3 = LD8(19 + (sp - 16));
    ST32((sp - 20), r3);
    r0 = LD8(sp - 16);
    ST32((sp - 24), (r0 & 255));
    r0 = LD8(sp - 16);
    r7 = r0;
    r0 = LD16(sp - 8);
    r6 = r0;
    r0 = LD16(sp - 12);
    SETSP((sp - 24));
    SETPR(0x0603577E);
    r0 = GCALL4(0x060354F4, r4, r0, r6, r7);
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06035840(void)
{
    FRAME(sp, 48);
    gaddr rect = sp - 48;
    int count = 0;
    int x;
    int y;

    ST16(rect + 6, 0);
    ST16(rect + 2, 0);
    ST16(rect + 12, 0);
    ST16(rect, 0);
    ST16(rect + 8, 159);
    ST16(rect + 4, 159);
    ST16(rect + 14, 111);
    ST16(rect + 10, 111);
    GCALL5(0x0609FE50, 0x1F0, 0x1C0, 0x6200, rect, 0xFFFF);
    count++;
    x = 160;
    do {
        ST16(rect + 2, 0);
        ST16(rect + 6, 224);
        ST16(rect + 4, x);
        ST16(rect, x);
        GCALL7(0x0609FCE8, 0x1F0, 192, 0x6200, rect, 0xFFFF, x, count);
        count++;
        x += 2;
    } while (AGAIN(x < 0x140));
    y = 112;
    do {
        ST16(rect, 0);
        ST16(rect + 4, 0x140);
        ST16(rect + 6, y);
        ST16(rect + 2, y);
        GCALL7(0x0609FCE8, 0x1F0, 192, 0x6200, rect, 0xFFFF, y, count);
        count++;
        y += 2;
    } while (AGAIN(y < 224));
    return count;
}

void f06035926(void)
{
    ST8(0x060C1660, 255);
    ST8(0x060C1661, 255);
    ST8(0x060C1662, 0);
    ST8(0x060C1663, 0);
}

void f0603593C(unsigned short tag, int arg)
{
    int i;

    if (tag == 255)
        return;
    i = 0;
    do {
        if (LDU16(POINTS + i * 24) == tag)
            GCALL2(0x06035DC4, i, arg);
    } while (AGAIN(++i < 30));
}

void f060359B0(unsigned short id, int arg)
{
    gaddr p = POINTS;
    int i = 0;

    if (id == 255)
        return;
    do {
        if (LDU16(p) == id)
            GCALL2(0x06035E18, i, arg);
        i++;
        p += 24;
    } while (AGAIN(i < 30));
}

void f060359F0(void)
{
    ST16(0x060C1656, 80);
    ST16(0x060C1654, -256);
}

void f06035A0A(unsigned short id)
{
    int left = 255, top = 255, right = 0, bottom = 0;
    int i, e, x, y, x1;

    for (i = 0; i < 30; i++) {
        e = POINTS + i * 24;
        if (LD32(e + 12) != -1 && LD8(e + 22) != 0 && LDU16(e) == id) {
            x = (unsigned char)LD8(e + 20);
            y = (unsigned char)LD8(e + 21);
            x1 = x + (unsigned char)LD8(e + 22);
            if (x < left)
                left = x;
            if (x1 > right)
                right = x1;
            if (y < top)
                top = y;
            if (y > bottom)
                bottom = y;
        }
        POLL();
    }
    ST8(0x060C1660, left & 63);
    ST8(0x060C1662, right & 63);
    ST8(0x060C1661, top & 63);
    ST8(0x060C1663, (bottom + 2) & 63);
}

void f06035ACA(int tile, unsigned char x, unsigned char y, unsigned char width)
{
    FRAME(sp, 32);
    gaddr p;
    int step, mask, bits, rows;

    ST16(sp + 6, LDU16(sp + 6) >> 4);
    p = GCALL3(0x0600ABA4, tile, x, y);
    step = (GCALL1(0x0600AA8A, tile) & 0xFFFF) == 1 ? 2 : 4;
    if ((GCALL1(0x0600AA8A, tile) & 0xFFFF) == 1) {
        mask = -61441;
        bits = LDU16(sp + 6) << 12;
    } else {
        mask = -128;
        bits = LDU16(sp + 6) & 127;
    }
    rows = LDU8(sp + 3);
    while (rows > 0) {
        gaddr q = p;
        int cols = width;

        POLL();
        if (cols > 0) {
            do {
                cols--;
                ST16(q, (LDU16(q) & mask) | bits);
                q += step;
            } while (AGAIN(cols > 0));
        }
        p += step * 64;
        rows--;
    }
}

int f06035B7E(int n)
{
    unsigned int tag = LDU16(POINTS + (short)(n * 24));
    int found = 255;
    int i;
    gaddr e;

    if ((n & 0xFFFF) != 0) {
        e = POINTS + (short)((n - 1) * 24);
        for (i = (n & 0xFFFF) - 1; i >= 0; i--) {
            POLL();
            if (LD32(e + 12) >= 0 && LDU16(e) == tag) {
                found = i;
                break;
            }
            e -= 24;
        }
    }
    if ((found & 0xFFFF) == 255) {
        e = POINTS + 29 * 24;
        for (i = 29; i >= 0; i--) {
            POLL();
            if (LD32(e + 12) >= 0 && LDU16(e) == tag) {
                found = i;
                break;
            }
            e -= 24;
        }
    }
    return found;
}

int f06035C38(int id)
{
    unsigned short key = LDU16(POINTS + (short)(id * 24));
    int found = 255;
    int i;

    for (i = (id + 1) & 0xFFFF; i < 30; i++) {
        POLL();
        if (LD32(POINTS + (short)(i * 24) + 12) >= 0 && LDU16(POINTS + (short)(i * 24)) == key) {
            found = i;
            break;
        }
    }
    if ((found & 0xFFFF) == 255) {
        for (i = 0; i < 30; i++) {
            POLL();
            if (LD32(POINTS + i * 24 + 12) >= 0 && LDU16(POINTS + i * 24) == key) {
                found = i;
                break;
            }
        }
    }
    return found;
}

int f06035CDA(int a, int b, int c, int d)
{
    FRAME(sp, 24);
    gaddr p = POINTS;
    int i = 0;

    do {
        if (LD32(p + 12) == -1) {
            ST16(p, a);
            ST16(p + 2, b);
            ST16(p + 4, c);
            ST32(p + 8, LD32(sp + 4));
            ST8(p + 20, d);
            ST8(p + 21, LD16(sp + 2));
            ST32(p + 12, 0);
            GCALL4(0x0603847E, i, b, c, d);
            return i & 255;
        }
        p += 24;
    } while (AGAIN(++i < 30));
    return 255;
}

int f06035D36(int a, int b, int c, int d)
{
    FRAME(sp, 12);
    int i = GCALL6(0x06035CDA, a, b, c, d, LD16(sp + 2), LD32(sp + 4));
    gaddr p = POINTS + (short)(i * 24);

    ST32(p + 12, LD32(p + 12) | 0x800);
    return i;
}

void f06035D64(gaddr p)
{
    gaddr e;

    while (LD16(p) >= 0) {
        e = POINTS + (short)(GCALL6(0x06035CDA, LD16(p), LD16(p + 2), LD16(p + 4), LDU8(p + 6), LDU8(p + 7), LD32(p + 8)) * 24);
        ST32(e + 12, LD32(e + 12) | LD32(p + 12));
        p += 16;
        POLL();
    }
}

void f06035DC4(unsigned short i, int mode)
{
    int e, w;

    if (i >= 30)
        return;
    e = POINTS + (short)(i * 24);
    w = LD32(e + 12);
    if (w == -1)
        return;
    w &= 0x7FFFFFFF;
    if (mode == 0 || mode == 0x01000000 || mode == 0x02000000)
        w = (w & 0xFCFFFFFF) | mode;
    else if (mode == 0x00100000)
        w |= 0x80000000;
    ST32(e + 12, w);
}

void f06035E18(unsigned short i, int op)
{
    int e;
    int flags;

    if (i >= 30)
        return;
    e = 0x060EC478 + (short)(i * 24);
    flags = LD32(e + 12);
    if (flags == -1)
        return;
    switch (op) {
    case 0:
    case 0x01000000:
    case 0x02000000:
        flags = (flags & 0xFCFFFFFF) | op;
        break;
    case 0x00100000:
        flags |= 0x80000000;
        break;
    case 0x00200000:
        flags &= 0x7FFFFFFF;
        break;
    }
    ST32(e + 12, flags);
}

int f0603645A(int id, int flags)
{
    int found = 255;
    int pad = LDU16(0x260060CA);

    if (!(flags & 0x00040000)) {
        if (pad & 0x2000)
            found = GCALL1(0x06035C38, id);
        if (pad & 0x1000)
            found = GCALL1(0x06035B7E, id);
        ST8(0x060C1672, (LD32(0x060EC484 + (short)(id * 24)) & 0x00080000) ? 15 : 10);
        if ((id & 0xFFFF) == (GCALL1(0x06035C38, id) & 0xFFFF))
            ST8(0x060C1672, LD8(0x060C1672) & 5);
    } else {
        if (pad & 0x8000)
            found = GCALL1(0x06035C38, id);
        if (pad & 0x4000)
            found = GCALL1(0x06035B7E, id);
        ST8(0x060C1672, 5);
    }
    if ((LD8(0x060C1672) & 5) && (pad & 0xC000))
        GCALL1(0x0600996A, 4);
    if ((LD8(0x060C1672) & 10) && (pad & 0x3000))
        GCALL1(0x0600996A, 4);
    if (pad)
        ST8(0x060C1669, 0);
    if ((found & 0xFFFF) == 255)
        found = id;
    return found;
}

int f0603655C(int who, int flags)
{
    int keys = GCALL0(0x0602B9EC);
    int result = 255;

    if (!(flags & 0x00040000)) {
        if (keys & 0x2000)
            result = GCALL1(0x06035C38, who);
        if (keys & 0x1000)
            result = GCALL1(0x06035B7E, who);
        ST8(0x060C1672, (LD32(POINTS + 12 + (short)(who * 24)) & 0x00080000) ? 15 : 10);
        if ((who & 0xFFFF) == (GCALL1(0x06035C38, who) & 0xFFFF))
            ST8(0x060C1672, LD8(0x060C1672) & 5);
    } else {
        if (keys & 0x8000)
            result = GCALL1(0x06035C38, who);
        if (keys & 0x4000)
            result = GCALL1(0x06035B7E, who);
        ST8(0x060C1672, 5);
    }
    if ((LDU8(0x060C1672) & 5) && (keys & 0xC000))
        GCALL1(0x0600996A, 4);
    if ((LDU8(0x060C1672) & 10) && (keys & 0x3000))
        GCALL1(0x0600996A, 4);
    if (keys != 0)
        ST8(0x060C1669, 0);
    if ((result & 0xFFFF) == 255)
        result = who;
    return result;
}

/* The first of 30 slots of 24 bytes whose word at 12 is not -1 and whose first three halfwords match, or 255. */
int f0603666E(unsigned short x, unsigned short y, unsigned short z)
{
    REF(Point24) s;
    int i;

    for (i = 0; i < 30; i++) {
        POLL();
        s = ELEM(Point24, 0x060EC478, i);
        if (GET(Point24, s, link) != -1 && GET(Point24, s, x) == x && GET(Point24, s, y) == y
            && GET(Point24, s, z) == z)
            break;
    }
    return i < 30 ? i : 255;
}

void f060366B2(int r4)
{
    int r0, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r11 = 30;
    r12 = 255;
    ST32((sp - 20), PR());
    r14 = 0x060EC478;
    ST16(sp - 24, r4);
    r13 = 0;
    while (!(r13 >= r11)) {
        POLL();
        r0 = LD32(r14 + 12);
        if (!(r0 == -1)) {
            r2 = LD16(r14);
            r3 = LD16(sp - 24);
            if (r2 == r3) {
                r0 = LD8(22 + r14);
                if (!((r0 & r0) == 0)) {
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 24));
                    SETPR(0x060366FE);
                    r0 = GCALL1(0x06036988, r13);
                    r0 = LD16(r14 + 4);
                    if (!((r0 & 0xFFFF) == r12)) {
                        r0 = LD16(r14 + 4);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 24));
                        SETPR(0x0603670C);
                        r0 = GCALL1(0x060366B2, r0);
                    }
                }
            }
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    }
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

void f06036722(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r11 = 30;
    r12 = 255;
    ST32((sp - 20), PR());
    r14 = 0x060EC478;
    ST16(sp - 24, r4);
    r13 = 0;
    while (!(r13 >= r11)) {
        POLL();
        r0 = LD32(r14 + 12);
        if (!(r0 == -1)) {
            r2 = LD16(r14);
            r3 = LD16(sp - 24);
            if (r2 == r3) {
                r0 = LD8(22 + r14);
                if (!((r0 & r0) == 0)) {
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 24));
                    SETPR(0x06036754);
                    r0 = GCALL1(0x06036C72, r13);
                }
                r0 = LD16(r14 + 4);
                if (!((r0 & 0xFFFF) == r12)) {
                    r0 = LD16(r14 + 4);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 24));
                    SETPR(0x06036762);
                    r0 = GCALL4(0x06036722, r0, r5, r6, r7);
                }
            }
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    }
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

void f06036778(short tag)
{
    int i;

    for (i = 0; i < 30; i++) {
        gaddr e = POINTS + i * 24;

        POLL();
        if (LD32(e + 12) != -1 && LD16(e) == tag && LD8(e + 22) != 0) {
            if (LD16(e + 18) != 0)
                GCALL1(0x060692DC, LDU16(e + 18));
            ST16(e + 18, 0);
            if (LDU16(e + 4) != 255)
                GCALL1(0x06036778, LD16(e + 4));
        }
    }
}

void f060367F2(int r4)
{
    int r0, r2, r3, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    r10 = 30;
    r11 = (int)0x80000000;
    r14 = 0x060EC478;
    ST16(sp - 28, r4);
    r12 = 255;
    r13 = 0;
    while (!(r13 >= r10)) {
        POLL();
        r0 = LD32(r14 + 12);
        if (!(r0 == -1)) {
            r2 = LD16(r14);
            r3 = LD16(sp - 28);
            if (r2 == r3) {
                r0 = LD8(22 + r14);
                if (!((r0 & r0) == 0)) {
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 28));
                    SETPR(0x0603682A);
                    r0 = GCALL1(0x06036A30, r13);
                    r0 = LD16(r14 + 4);
                    if (!((r0 & 0xFFFF) == r12)) {
                        r0 = LD16(r14 + 4);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 28));
                        SETPR(0x06036838);
                        r0 = GCALL1(0x060367F2, r0);
                    }
                }
            }
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    }
    SETPR(LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

void f06036850(int r4)
{
    int r0, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r12 = 30;
    ST32((sp - 16), PR());
    r14 = 0x060EC478;
    ST16(sp - 20, r4);
    r13 = 0;
    while (!(r13 >= r12)) {
        POLL();
        r0 = LD32(r14 + 12);
        if (!(r0 == -1)) {
            r2 = LD16(r14);
            r3 = LD16(sp - 20);
            if (r2 == r3) {
                r0 = LD8(22 + r14);
                if (!((r0 & r0) == 0)) {
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 20));
                    SETPR(0x0603687E);
                    r0 = GCALL1(0x06036988, r13);
                }
            }
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

void f0603689C(int r4)
{
    int r0, r2, r3, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r12 = 30;
    ST32((sp - 16), PR());
    r14 = 0x060EC478;
    ST16(sp - 20, r4);
    r13 = 0;
    while (!(r13 >= r12)) {
        POLL();
        r0 = LD32(r14 + 12);
        if (!(r0 == -1)) {
            r2 = LD16(r14);
            r3 = LD16(sp - 20);
            if (r2 == r3) {
                r0 = LD8(22 + r14);
                if (!((r0 & r0) == 0)) {
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 20));
                    SETPR(0x060368CA);
                    r0 = GCALL1(0x06036C72, r13);
                }
            }
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

void f060368DE(short id)
{
    gaddr p = POINTS;
    int i;

    for (i = 0; i < 30; i++) {
        if (LD32(p + 12) != -1 && LD16(p) == id && LD8(p + 22)) {
            if (LD16(p + 18))
                GCALL1(0x060692DC, LDU16(p + 18));
            ST16(p + 18, 0);
        }
        p += 24;
        POLL();
    }
}

int f06036988(int r4)
{
    int r0, r1, r3, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060EC478;
    r0 = LD16(r14 + 18);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r14 + 16);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 18);
            r13 = (r0 & 0xFFFF) * 84;
            r0 = LD8(20 + r14);
            r13 = (r13 & 0xFFFF) + 0x060C381C;
            ST16(r13 + 16, (((r0 & 255) << 2) << 1));
            r0 = LD8(21 + r14);
            ST16(r13 + 18, (((r0 & 255) << 2) << 1));
            ST16(38 + r13, 0);
            r0 = LD16(r14 + 16);
            r5 = r0 & 0xFFFF;
            r0 = LD16(r14 + 18);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x060369E6);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
            r3 = LD8(20 + r14);
            if ((r3 & 255) >= 10) {
                r0 = 36;
                r3 = LD16(0x060C1654);
                ST16(36 + r13, (-r3));
            } else {
                r0 = 36;
                r1 = LD16(0x060C1656);
                ST16(36 + r13, (-r1));
            }
        }
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06036A30(int r4)
{
    int r0, r1, r2, r3, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060EC478;
    SETSP((sp - 16));
    r0 = GCALL1(0x06037094, r14);
    r13 = r0 & 0xFFFF;
    r4 = 0x360;
    r0 = LD8(23 + r14);
    r0 = (r0 & 255) & 3;
    if (r0 == 0) {
        r13 = r13 + 0x370;
    } else {
        if (r0 == 1) {
            r13 = r13 + 0x3B0;
        } else {
            if (r0 == 2) {
                r13 = r13 + r4;
            }
        }
    }
    r0 = LD8(23 + r14);
    if (!(((r0 & 255) & 4) == 0)) {
        r2 = LD32(r14 + 12);
        r13 = r4;
        if ((r2 & ((int)0x80000000)) == 0) {
            r5 = 0x119;
        } else {
            r5 = 0x118;
        }
        r0 = LD16(r14 + 18);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06036A9C);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    }
    r0 = LD16(r14 + 18);
    r3 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r1 = LD16(46 + r3);
    ST16(46 + r3, (r1 & 0xFC00));
    r0 = LD16(r14 + 18);
    r3 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r1 = LD16(46 + r3);
    ST16(46 + r3, (r1 | r13));
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 46;
}

int f06036AD2(unsigned short n)
{
    int ent = 0x060EC478 + (short)(n * 24);
    short id = LD16(ent + 4);
    int armed = 0xFFFF;
    int two = 255;
    int zero = 255;
    int last = 255;
    int k;
    int e;
    int flags;

    for (k = 29; k >= 0; k--) {
        e = 0x060EC478 + k * 24;
        flags = LD32(e + 12);
        if (flags != -1 && !(flags & 0x80000000) && LD16(e) == id) {
            if (flags & 64)
                armed = k;
            if ((flags & 0x03000000) == 0x02000000)
                two = k;
            last = k;
            if (!(flags & 0x03000000))
                zero = k;
        }
        POLL();
    }
    if (armed != 0xFFFF) {
        e = 0x060EC478 + (short)(armed * 24);
        ST32(e + 12, LD32(e + 12) & ~64);
        return armed;
    }
    k = LD32(ent + 12) & 0x800 ? zero : two;
    return k == 255 ? last : k;
}

int f06036BCA(void)
{
    gaddr p = POINTS;
    int i = 0;

    GCALL0(0x06037C24);
    do {
        ST32(p + 12, -1);
        ST16(p + 16, 0);
        ST16(p + 18, 0);
        ST8(p + 22, 0);
        ST16(p, 255);
        p += 24;
        i++;
    } while (AGAIN(i < 30));
    ST8(0x060C1243, 0);
    return 22;
}

void f06036C10(short id)
{
    gaddr p = POINTS;
    int i = 0;

    GCALL0(0x06037C24);
    do {
        if (LD16(p) == id) {
            if (LDU16(p + 4) != 255)
                GCALL1(0x06036C10, LD16(p + 4));
            ST32(p + 12, -1);
            ST16(p + 16, 0);
            ST16(p + 18, 0);
            ST8(p + 22, 0);
            ST16(p, 255);
        }
        i++;
        p += 24;
    } while (AGAIN(i < 30));
}

int f06036C72(int r4)
{
    int r0, r1, r2, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060EC478;
    r0 = LD16(r14 + 16);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r14 + 18);
        if ((r0 & r0) == 0) {
            SETSP((sp - 16));
            r0 = GCALL1(0x060691DA, 0x1EA);
            ST16(r14 + 18, r0);
        }
        r0 = LD16(r14 + 18);
        r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r13, 1);
        r0 = LD16(r14 + 16);
        r5 = r0 & 0xFFFF;
        r0 = LD16(r14 + 18);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06036CC2);
        r0 = GCALL2(0x06068ACC, (r0 & 0xFFFF), r5);
        r0 = LD8(20 + r14);
        ST16(r13 + 16, (((r0 & 255) << 2) << 1));
        r0 = LD8(21 + r14);
        ST16(r13 + 18, (((r0 & 255) << 2) << 1));
        ST16(38 + r13, 0);
        r2 = LD8(20 + r14);
        r5 = 2;
        if ((r2 & 255) >= 10) {
            r2 = LD16(0x060C1654);
            ST16(36 + r13, (-r2));
        } else {
            r1 = LD16(0x060C1656);
            ST16(36 + r13, (-r1));
        }
        SETSP((sp - 16));
        r0 = GCALL2(0x0606950C, r13, r5);
        SETSP((sp - 16));
        r0 = GCALL2(0x0606AAC8, r13, 0);
        r0 = 40;
        r2 = LD16(40 + r13);
        ST16(40 + r13, (r2 | 0x400));
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06036D50(int r4)
{
    int r0, r2, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r14 = r4;
    SETSP((sp - 12));
    r0 = GCALL1(0x06037094, r4);
    r13 = r0;
    r4 = 0x360;
    r0 = LD8(23 + r14);
    r0 = (r0 & 255) & 3;
    if (r0 == 0) {
        r13 = r13 + 0x370;
    } else {
        if (r0 == 1) {
            r13 = r13 + 0x3B0;
        } else {
            if (r0 == 2) {
                r13 = r13 + r4;
            }
        }
    }
    r0 = LD8(23 + r14);
    if (!(((r0 & 255) & 4) == 0)) {
        r2 = LD32(r14 + 12);
        r13 = r4;
        if ((r2 & ((int)0x80000000)) == 0) {
            r5 = 0x119;
        } else {
            r5 = 0x118;
        }
        r0 = LD16(r14 + 18);
        SETR(13, r13);
        SETSP((sp - 12));
        SETPR(0x06036DA8);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r13;
}

int f06036DB2(short x, short y, short z, int link)
{
    int i = 0;
    int e;

    do {
        if (LD32(POINTS + (short)(i * 24) + 12) == -1)
            break;
        i++;
    } while (AGAIN(i < 30));
    if (i == 30)
        return 255;
    e = POINTS + (short)(i * 24);
    ST32(e + 12, 0);
    ST16(e, x);
    ST16(e + 4, y);
    ST16(e + 2, z);
    ST16(e + 16, 0);
    ST32(e + 8, link);
    return i;
}

void f06036E1A(short v)
{
    ST16(0x060C1654, v);
}

int f06036E20(void)
{
    return LD16(0x060C1654);
}

void f06036E26(short v)
{
    ST16(0x060C1656, v);
}

short f06036E2C(void)
{
    return LD16(0x060C1656);
}

void f06036F40(int id)
{
    gaddr e = POINTS;
    int i = 0;
    int slot;

    if ((unsigned short)id == 255)
        return;
    while (i < 30) {
        POLL();
        if (LD32(e + 12) != -1 && !(LD32(e + 12) & 0x80000000) && LDU16(e) == (unsigned short)id && LDU16(e + 2) != 255
            && (!(LD32(e + 12) & 0x03000000) || (LD32(e + 12) & 0x03000000) == 0x01000000))
            break;
        i++;
        e += 24;
    }
    slot = GCALL3(0x0603666E, id, 255, 255);
    GCALL2(0x06035DC4, slot, 0x00200000);
    POLL();
    GJUMP2(0x06035DC4, slot, i == 30 ? 0 : 0x00100000);
}

/* Entries of 24 bytes: the index of the first whose halfword at 4 equals entry n's halfword at 0, or 0xFFFF. */
int f06036FD0(unsigned short n)
{
    unsigned short key;
    int i;

    if (n >= 30)
        return 0xFFFF;
    key = LDU16(0x060EC478 + n * 24);
    i = 0;
    do {
        if (LDU16(0x060EC478 + i * 24 + 4) == key)
            return i;
    } while (AGAIN(++i < 30));
    return 0xFFFF;
}

int f0603703C(gaddr p, short link)
{
    unsigned short target = GCALL3(0x0603666E, LD16(p), LD16(p + 2), LD16(p + 4));
    int cur = link;

    if ((unsigned short)cur == 0xFFFF)
        return 0;
    do {
        if ((unsigned short)cur == target)
            return 1;
        cur = GCALL1(0x06036FD0, cur);
    } while (AGAIN((unsigned short)cur != 0xFFFF));
    return 0;
}

int f06037094(gaddr p)
{
    int flags;

    if (LD8(p + 23) & 128)
        return 0;
    if (LD32(p + 12) & 0x80000000)
        return 48;
    flags = LD32(p + 12) & 0x03000000;
    if (flags == 0) {
        if (GCALL2(0x0603703C, p, (unsigned char)LD8(0x060C122C)) & 0xFFFF)
            return 16;
        if (LD16(POINTS + (short)((unsigned char)LD8(0x060C122C) * 24)) == LD16(p))
            return 16;
        return (LD32(p + 12) & 128) ? 16 : 32;
    }
    if (flags == 0x02000000)
        return 0;
    return p;
}

void f060371D0(void)
{
    int id = GCALL1(0x060691DA, 5);
    gaddr obj = OBJ(id & 0xFFFF);

    ST16(0x060C1666, id);
    GCALL2(0x0606AAC8, obj, 8);
    ST16(obj + 20, 16);
    ST16(obj + 24, 0x12F);
    ST16(obj + 22, 16);
    ST16(obj + 26, 207);
    ST16(obj + 10, 1);
    GJUMP1(0x0606AB24, obj);
}

void f06037216(unsigned short a, unsigned short b, unsigned short c, unsigned short d)
{
    int obj = OBJ(LDU16(0x060C1666));

    ST16(obj + 20, a);
    ST16(obj + 22, b);
    ST16(obj + 24, c);
    ST16(obj + 26, d);
}

int f0603727A(void)
{
    int r0, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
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
    r11 = sp - 52;
    SETSP((sp - 52));
    r0 = COPYB((sp - 52), 0x060B1DD8, 16);
    SETSP((sp - 52));
    r0 = GCALL1(0x06008A96, 1);
    r10 = 0x06068BDC;
    r12 = 0;
    while (1) {
        r13 = LD16((r12 << 1) + r11);
        if (!(((short)r13) >= 0)) {
            break;
        } else {
            r14 = LD16(((r12 + 1) << 1) + r11);
            if (((short)r14) > 0) {
                do {
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 52));
                    SETPR(0x060372C2);
                    r0 = GCALL1(r10, ((short)r13));
                    r14 = r14 - 1;
                    r13 = r13 + 1;
                } while (AGAIN(((short)r14) > 0));
            }
            r12 = r12 + 2;
        }
        POLL();
    }
    r10 = 0x060C1674;
    r12 = 1;
    r13 = 0x060C381C;
    r8 = 0;
    r9 = 0x060691DA;
    r11 = 0x400;
    do {
        SETSP((sp - 52));
        r0 = GCALL1(r9, 0x1EF);
        ST16(r10, r0);
        r2 = LD16(r10);
        r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r13;
        ST16(44 + r14, r12);
        SETSP((sp - 52));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(46 + r14, 0x360);
        r5 = 2;
        SETSP((sp - 52));
        r0 = GCALL2(0x0606950C, r14, 2);
        r2 = LD16(40 + r14);
        r8 = r8 + 1;
        ST16(40 + r14, (r2 | r11));
        r10 = r10 + 2;
    } while (AGAIN(!((unsigned)r8 >= (unsigned)10)));
    r14 = 0x060C166A;
    r8 = 0x060C1672;
    do {
        r10 = r14;
        SETSP((sp - 52));
        r0 = GCALL2(r9, 1, r5);
        ST16(r14, r0);
        r5 = 2;
        r2 = LD16(r10);
        ST16(44 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r13), r12);
        r4 = LD16(r10);
        SETSP((sp - 52));
        r0 = GCALL2(0x06069546, r4, 2);
        r3 = LD16(r10);
        r14 = r14 + 2;
        r0 = 40;
        r3 = (((r3 & 0xFFFF) * 84) & 0xFFFF) + r13;
        r2 = LD16(40 + r3);
        ST16(40 + r3, (r2 | r11));
    } while (AGAIN(!((unsigned)r14 >= (unsigned)r8)));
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

void f060373A0(void)
{
    gaddr p = 0x060C1674;

    do {
        GCALL1(0x060692DC, LDU16(p));
        ST16(p, 0);
        p += 2;
    } while (AGAIN(p < 0x060C1688));
    p = 0x060C166A;
    do {
        GCALL1(0x060692DC, LD16(p));
        ST16(p, 0);
        p += 2;
    } while (AGAIN(p < 0x060C1672));
}

int f06037414(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 52);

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
    r10 = 0x060C381C;
    r12 = 0x060C1674;
    r13 = 0x06068A8E;
    r5 = LD8(0x060C1660);
    r4 = LD8(0x060C1662);
    r8 = 0x060C1674;
    if (!((r5 & 255) > (r4 & 255))) {
        ST16(sp - 52, ((((r5 & 255) << 2) << 1) - 6));
        r0 = LD8(0x060C1661);
        r11 = (((r4 & 255) << 2) << 1) - 10;
        ST16(sp - 48, ((((r0 & 255) << 2) << 1) - 6));
        r9 = LD8(0x060C1663);
        r1 = LD16(r8);
        r0 = LD16(sp - 52);
        r9 = (((r9 & 255) << 2) << 1) - 9;
        ST16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r0);
        r1 = LD16(r8);
        r0 = LD16(sp - 48);
        ST16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r0);
        r4 = LD16(r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x060374A2);
        r0 = GCALL2(r13, (r4 & 0xFFFF), 0x114);
        r14 = r14 + 1;
        r0 = LD16(sp - 52);
        r8 = (r14 << 1) + r12;
        r2 = LD16(r8);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r0);
        r2 = LD16(r8);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r9);
        r4 = LD16(r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x060374D2);
        r0 = GCALL2(r13, (r4 & 0xFFFF), 0x115);
        r14 = r14 + 1;
        r8 = (r14 << 1) + r12;
        r2 = LD16(r8);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r11);
        r2 = LD16(r8);
        r0 = LD16(sp - 48);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r0);
        r4 = LD16(r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x06037502);
        r0 = GCALL2(r13, (r4 & 0xFFFF), 0x116);
        r14 = r14 + 1;
        r5 = 0x117;
        r8 = (r14 << 1) + r12;
        r2 = LD16(r8);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r11);
        r2 = LD16(r8);
        ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r9);
        r4 = LD16(r8);
    } else {
        r0 = LD8(0x060C1661);
        r3 = LD8(0x060C1663);
        if ((unsigned)r0 > (unsigned)r3) {
            r4 = LD16(r8);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x06037538);
            r0 = GCALL2(r13, (r4 & 0xFFFF), 0);
            r14 = r14 + 1;
            r4 = LD16((r14 << 1) + r12);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x06037546);
            r0 = GCALL2(r13, (r4 & 0xFFFF), 0);
            r14 = r14 + 1;
            r4 = LD16((r14 << 1) + r12);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x06037554);
            r0 = GCALL2(r13, (r4 & 0xFFFF), 0);
            r14 = r14 + 1;
            r5 = 0;
            r4 = LD16((r14 << 1) + r12);
        } else {
            ST16(sp - 52, ((((r5 & 255) << 2) << 1) - 6));
            r0 = LD8(0x060C1661);
            r11 = (((r4 & 255) << 2) << 1) - 10;
            ST16(sp - 48, ((((r0 & 255) << 2) << 1) - 6));
            r9 = LD8(0x060C1663);
            r1 = LD16(r8);
            r0 = LD16(sp - 52);
            r9 = (((r9 & 255) << 2) << 1) - 9;
            ST16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r0);
            r1 = LD16(r8);
            r0 = LD16(sp - 48);
            ST16(((((r1 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r0);
            r4 = LD16(r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x060374A2);
            r0 = GCALL2(r13, (r4 & 0xFFFF), 0x114);
            r14 = r14 + 1;
            r0 = LD16(sp - 52);
            r8 = (r14 << 1) + r12;
            r2 = LD16(r8);
            ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r0);
            r2 = LD16(r8);
            ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r9);
            r4 = LD16(r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x060374D2);
            r0 = GCALL2(r13, (r4 & 0xFFFF), 0x115);
            r14 = r14 + 1;
            r8 = (r14 << 1) + r12;
            r2 = LD16(r8);
            ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r11);
            r2 = LD16(r8);
            r0 = LD16(sp - 48);
            ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r0);
            r4 = LD16(r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x06037502);
            r0 = GCALL2(r13, (r4 & 0xFFFF), 0x116);
            r14 = r14 + 1;
            r5 = 0x117;
            r8 = (r14 << 1) + r12;
            r2 = LD16(r8);
            ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 16, r11);
            r2 = LD16(r8);
            ST16(((((r2 & 0xFFFF) * 84) & 0xFFFF) + r10) + 18, r9);
            r4 = LD16(r8);
        }
    }
    SETR(10, r10);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 52));
    SETPR(0x06037562);
    r0 = GCALL2(r13, (r4 & 0xFFFF), r5);
    r14 = r14 + 1;
    r11 = 0x060EC478;
    r9 = 10;
    r8 = 0;
    while (!((unsigned)r8 >= (unsigned)30)) {
        POLL();
        r0 = LD32(r11 + 12);
        if (!(r0 == -1)) {
            r2 = LD32(r11 + 12);
            if (!((r2 & 0x20000000) == 0)) {
                r3 = LD8(0x060C122C);
                if (!(r8 == (r3 & 255))) {
                    r4 = LD16((r14 << 1) + r12);
                    r0 = LD8(20 + r11);
                    r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + r10;
                    ST16(r4 + 16, (((r0 & 255) << 2) << 1));
                    r0 = LD8(21 + r11);
                    ST16(r4 + 18, (((r0 & 255) << 2) << 1));
                    r2 = LD8(20 + r11);
                    if ((r2 & 255) >= r9) {
                        r2 = LD16(0x060C1654);
                        ST16(36 + r4, (-r2));
                    } else {
                        r1 = LD16(0x060C1656);
                        ST16(36 + r4, (-r1));
                    }
                    r0 = LD16(r11);
                    r0 = r0 & 0xFFFF;
                    if (r0 == 12) {
                        r5 = LD8(22 + r11);
                        r5 = LD8(0x060B54D1 + (r5 & 255));
                        r5 = (r5 & 255) + 0x105;
                    } else {
                        if (r0 == 21) {
                            r5 = LD8(22 + r11);
                            r5 = LD8(0x060B54D1 + (r5 & 255));
                            r5 = (r5 & 255) + 0x105;
                        } else {
                            if (r0 == 31) {
                                r5 = LD8(22 + r11);
                                r5 = LD8(0x060B54D1 + (r5 & 255));
                                r5 = (r5 & 255) + 0x105;
                            } else {
                                r5 = LD8(22 + r11);
                                r5 = LD8(0x060B54BC + (r5 & 255));
                                r5 = (r5 & 255) + 0x105;
                            }
                        }
                    }
                    r4 = LD16((r14 << 1) + r12);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 52));
                    SETPR(0x06037676);
                    r0 = GCALL2(r13, (r4 & 0xFFFF), r5);
                } else {
                    r0 = LD8(0x060C1669);
                    if (((r0 & 255) & 16) == 0) {
                        r4 = LD16((r14 << 1) + r12);
                        r0 = LD8(20 + r11);
                        r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + r10;
                        ST16(r4 + 16, (((r0 & 255) << 2) << 1));
                        r0 = LD8(21 + r11);
                        ST16(r4 + 18, (((r0 & 255) << 2) << 1));
                        r2 = LD8(20 + r11);
                        if ((r2 & 255) >= r9) {
                            r2 = LD16(0x060C1654);
                            ST16(36 + r4, (-r2));
                        } else {
                            r1 = LD16(0x060C1656);
                            ST16(36 + r4, (-r1));
                        }
                        r0 = LD16(r11);
                        r0 = r0 & 0xFFFF;
                        if (r0 == 12) {
                            r5 = LD8(22 + r11);
                            r5 = LD8(0x060B54D1 + (r5 & 255));
                            r5 = (r5 & 255) + 0x105;
                        } else {
                            if (r0 == 21) {
                                r5 = LD8(22 + r11);
                                r5 = LD8(0x060B54D1 + (r5 & 255));
                                r5 = (r5 & 255) + 0x105;
                            } else {
                                if (r0 == 31) {
                                    r5 = LD8(22 + r11);
                                    r5 = LD8(0x060B54D1 + (r5 & 255));
                                    r5 = (r5 & 255) + 0x105;
                                } else {
                                    r5 = LD8(22 + r11);
                                    r5 = LD8(0x060B54BC + (r5 & 255));
                                    r5 = (r5 & 255) + 0x105;
                                }
                            }
                        }
                        r4 = LD16((r14 << 1) + r12);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x06037676);
                        r0 = GCALL2(r13, (r4 & 0xFFFF), r5);
                    } else {
                        r4 = LD16((r14 << 1) + r12);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x060375CC);
                        r0 = GCALL2(r13, (r4 & 0xFFFF), 0);
                    }
                }
                r14 = r14 + 1;
            } else {
                r1 = LD8(0x060C122C);
                if (r8 == (r1 & 255)) {
                    r3 = LD8(0x060C122C);
                    if (!(r8 == (r3 & 255))) {
                        r4 = LD16((r14 << 1) + r12);
                        r0 = LD8(20 + r11);
                        r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + r10;
                        ST16(r4 + 16, (((r0 & 255) << 2) << 1));
                        r0 = LD8(21 + r11);
                        ST16(r4 + 18, (((r0 & 255) << 2) << 1));
                        r2 = LD8(20 + r11);
                        if ((r2 & 255) >= r9) {
                            r2 = LD16(0x060C1654);
                            ST16(36 + r4, (-r2));
                        } else {
                            r1 = LD16(0x060C1656);
                            ST16(36 + r4, (-r1));
                        }
                        r0 = LD16(r11);
                        r0 = r0 & 0xFFFF;
                        if (r0 == 12) {
                            r5 = LD8(22 + r11);
                            r5 = LD8(0x060B54D1 + (r5 & 255));
                            r5 = (r5 & 255) + 0x105;
                        } else {
                            if (r0 == 21) {
                                r5 = LD8(22 + r11);
                                r5 = LD8(0x060B54D1 + (r5 & 255));
                                r5 = (r5 & 255) + 0x105;
                            } else {
                                if (r0 == 31) {
                                    r5 = LD8(22 + r11);
                                    r5 = LD8(0x060B54D1 + (r5 & 255));
                                    r5 = (r5 & 255) + 0x105;
                                } else {
                                    r5 = LD8(22 + r11);
                                    r5 = LD8(0x060B54BC + (r5 & 255));
                                    r5 = (r5 & 255) + 0x105;
                                }
                            }
                        }
                        r4 = LD16((r14 << 1) + r12);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x06037676);
                        r0 = GCALL2(r13, (r4 & 0xFFFF), r5);
                    } else {
                        r0 = LD8(0x060C1669);
                        if (((r0 & 255) & 16) == 0) {
                            r4 = LD16((r14 << 1) + r12);
                            r0 = LD8(20 + r11);
                            r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + r10;
                            ST16(r4 + 16, (((r0 & 255) << 2) << 1));
                            r0 = LD8(21 + r11);
                            ST16(r4 + 18, (((r0 & 255) << 2) << 1));
                            r2 = LD8(20 + r11);
                            if ((r2 & 255) >= r9) {
                                r2 = LD16(0x060C1654);
                                ST16(36 + r4, (-r2));
                            } else {
                                r1 = LD16(0x060C1656);
                                ST16(36 + r4, (-r1));
                            }
                            r0 = LD16(r11);
                            r0 = r0 & 0xFFFF;
                            if (r0 == 12) {
                                r5 = LD8(22 + r11);
                                r5 = LD8(0x060B54D1 + (r5 & 255));
                                r5 = (r5 & 255) + 0x105;
                            } else {
                                if (r0 == 21) {
                                    r5 = LD8(22 + r11);
                                    r5 = LD8(0x060B54D1 + (r5 & 255));
                                    r5 = (r5 & 255) + 0x105;
                                } else {
                                    if (r0 == 31) {
                                        r5 = LD8(22 + r11);
                                        r5 = LD8(0x060B54D1 + (r5 & 255));
                                        r5 = (r5 & 255) + 0x105;
                                    } else {
                                        r5 = LD8(22 + r11);
                                        r5 = LD8(0x060B54BC + (r5 & 255));
                                        r5 = (r5 & 255) + 0x105;
                                    }
                                }
                            }
                            r4 = LD16((r14 << 1) + r12);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 52));
                            SETPR(0x06037676);
                            r0 = GCALL2(r13, (r4 & 0xFFFF), r5);
                        } else {
                            r4 = LD16((r14 << 1) + r12);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 52));
                            SETPR(0x060375CC);
                            r0 = GCALL2(r13, (r4 & 0xFFFF), 0);
                        }
                    }
                    r14 = r14 + 1;
                }
            }
        }
        r8 = r8 + 1;
        r11 = r11 + 24;
    }
    r11 = r14;
    r14 = (r14 << 1) + r12;
    if (!((unsigned)r11 >= (unsigned)r9)) {
        do {
            r4 = LD16(r14);
            SETR(9, r9);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x06037694);
            r0 = GCALL2(r13, (r4 & 0xFFFF), 0);
            r11 = r11 + 1;
            r14 = r14 + 2;
        } while (AGAIN(!((unsigned)r11 >= (unsigned)r9)));
    }
    SETSP((sp - 52));
    SETPR(0x060376A0);
    r0 = GCALL0(0x0603780A);
    r3 = LD8(0x060C1669);
    ST8(0x060C1669, (r3 + 1));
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

int f060376BE(int r4, int r5, int r6, int r7)
{
    int r0, r1, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r11 = 0;
    r12 = 0x060C1674;
    r13 = 0x06068A8E;
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r4 = LD16(0x060C1674);
    SETR(11, 0);
    SETR(12, 0x060C1674);
    SETR(13, 0x06068A8E);
    SETR(14, 0);
    SETSP((sp - 36));
    SETPR(0x060376E2);
    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0);
    r4 = LD16(0x060C1676);
    SETR(11, 0);
    SETR(12, 0x060C1674);
    SETR(13, 0x06068A8E);
    SETR(14, 1);
    SETSP((sp - 36));
    SETPR(0x060376F0);
    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0);
    r4 = LD16(0x060C1678);
    SETR(11, 0);
    SETR(12, 0x060C1674);
    SETR(13, 0x06068A8E);
    SETR(14, 2);
    SETSP((sp - 36));
    SETPR(0x060376FE);
    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0);
    r4 = LD16(0x060C167A);
    SETR(11, 0);
    SETR(12, 0x060C1674);
    SETR(13, 0x06068A8E);
    SETR(14, 3);
    SETSP((sp - 36));
    SETPR(0x0603770C);
    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0);
    r14 = 4;
    r10 = LD8(0x060C122C);
    r10 = ((short)(((((r10 & 255) << 1) + (r10 & 255)) << 2) << 1)) + 0x060EC478;
    r4 = LD16(0x060C167C);
    r0 = LD8(20 + r10);
    r4 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(r4 + 16, (((r0 & 255) << 2) << 1));
    r0 = LD8(21 + r10);
    ST16(r4 + 18, (((r0 & 255) << 2) << 1));
    r9 = 10;
    r3 = LD8(20 + r10);
    r8 = 4;
    if ((r3 & 255) >= 10) {
        r3 = LD16(0x060C1654);
        ST16(36 + r4, (-r3));
    } else {
        r1 = LD16(0x060C1656);
        ST16(36 + r4, (-r1));
    }
    r0 = LD16(r10);
    r0 = r0 & 0xFFFF;
    r8 = (r8 << 1) + r12;
    if (r0 == 12) {
        r5 = LD8(22 + r10);
        r0 = 0x060B54D1;
        r5 = r5 & 255;
    } else {
        if (r0 == 21) {
            r5 = LD8(22 + r10);
            r0 = 0x060B54D1;
            r5 = r5 & 255;
        } else {
            if (r0 == 31) {
                r5 = LD8(22 + r10);
                r0 = 0x060B54D1;
                r5 = r5 & 255;
            } else {
                r5 = LD8(22 + r10);
                r0 = 0x060B54BC;
                r5 = r5 & 255;
            }
        }
    }
    r5 = LD8(r0 + r5);
    r4 = LD16(r8);
    SETR(9, r9);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x060377D6);
    r0 = GCALL4(r13, (r4 & 0xFFFF), ((r5 & 255) + 0x105), r6, r7);
    r14 = r14 + 1;
    r10 = r14;
    r14 = (r14 << 1) + r12;
    if (!((unsigned)r10 >= (unsigned)r9)) {
        do {
            r4 = LD16(r14);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x060377EA);
            r0 = GCALL4(r13, (r4 & 0xFFFF), 0, r6, r7);
            r10 = r10 + 1;
            r14 = r14 + 2;
        } while (AGAIN(!((unsigned)r10 >= (unsigned)r9)));
    }
    ST8(0x060C1672, r11);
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
    r0 = GJUMP4(0x0603780A, 0, 0, r6, r7);
    return r0;
}

int f0603780A(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c4, c5;
    ENTRY_SP(sp);
    SETSP(sp - 60);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r10 = LD8(0x060C1672);
    ST16(0x060DFE14, 0x360);
    r9 = 0x060C166A;
    r11 = 0x06068A8E;
    r4 = LD8(0x060C122C);
    r10 = r10 & 255;
    if (!((r4 & 255) >= 255)) {
        r4 = ((short)(((((r4 & 255) << 1) + (r4 & 255)) << 2) << 1)) + 0x060EC478;
        r5 = LD8(20 + r4);
        r5 = r5 & 255;
        ST32(sp - 52, ((r5 << 2) << 1));
        r2 = LD8(21 + r4);
        ST32(sp - 48, ((((r2 & 255) << 2) << 1) + 8));
        r3 = LD8(22 + r4);
        r4 = r3 & 255;
        r3 = LD32(sp - 52);
        r4 = r4 << 2;
        ST32(sp - 52, (r3 + r4));
        r12 = 0x060B54E6;
        r4 = r4 + 8;
        if (r5 >= 10) {
            r1 = LD16(0x060C1654);
            ST32(sp - 40, (-r1));
        } else {
            r0 = LD16(0x060C1656);
            ST32(sp - 40, (-r0));
        }
        r14 = 0;
        r8 = 1;
        ST16(sp - 44, (r4 - 6));
        do {
            r13 = (r14 << 1) + r9;
            if ((r10 & r8) == 0) {
                r4 = LD16(r13);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 52));
                SETPR(0x0603792E);
                r0 = GCALL2(r11, r4, 0);
            } else {
                ST32((sp - 56), r13);
                ST32((sp - 60), 0x1F0);
                r0 = LD8(r12 + 1);
                r2 = LD32(sp - 48);
                r6 = LD8(r12);
                r7 = ((short)r0 * (short)11) + r2;
                r0 = LD16(sp - 44);
                c4 = (short)r6 * (short)r0;
                r6 = LD32(sp - 52);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x060378D8);
                r0 = GCALL4(0x0605895E, (0x260 + r14), 1, (r6 + c4), r7);
                r0 = 0x060C3840;
                r2 = LD16(r13);
                c5 = (r2 & 0xFFFF) * 84;
                r2 = LD32(sp - 40);
                ST16(0x060C3840 + (c5 & 0xFFFF), r2);
            }
            r14 = r14 + 1;
            r10 = (int)((unsigned)r10 >> 1);
            r12 = r12 + 2;
        } while (AGAIN(!(r14 >= 4)));
    } else {
        r14 = r9;
        r13 = r9 + 8;
        do {
            r4 = LD16(r14);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0603794A);
            r0 = GCALL2(r11, r4, 0);
            r14 = r14 + 2;
        } while (AGAIN(!((unsigned)r14 >= (unsigned)r13)));
    }
    ST8(0x060C1672, 0);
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

void f0603796C(unsigned short id)
{
    int e = 0x060EC478;
    int i;

    for (i = 0; i < 30; i++, e += 24) {
        if (LD32(e + 12) != -1 && LDU16(e) == id)
            ST32(e + 12, LD32(e + 12) & ~0x20000000);
        POLL();
    }
}

void f060379EE(void)
{
    ST16(0x060C1688, 0);
}

void f06037A36(unsigned short v)
{
    ST16(0x060C168A, v);
}

void f06037A74(unsigned short x)
{
    if (x == 0x100) {
        ST8(0x060FB8DC, LD8(0x060FB8DC) | 32);
        ST16(0x060FB8B6, LD16(0x060FB8B6) & 255);
        return;
    }
    if (x) {
        ST8(0x060FB8DC, LD8(0x060FB8DC) | 8);
        ST16(0x060FB8C4, (LD16(0x060FB8C4) & 255) | (x >> 3) << 8);
    }
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 128);
    ST16(0x060FB8A8, x ? (LD16(0x060FB8A8) & 0xFFF7) | 8 : LD16(0x060FB8A8) & 0xFFF7);
    ST8(0x060FB8DC, LD8(0x060FB8DC) | 32);
    ST16(0x060FB8B6, (LD16(0x060FB8B6) & 255) | 0x300);
}

void f06037C24(void)
{
    int i = 0;
    int e;
    int off;

    do {
        e = 0x060EC748 + i * 24;
        for (off = 4; off <= 18; off += 2)
            ST16(e + off, 0);
        ST32(e + 20, 0);
    } while (AGAIN(++i < 15));
    ST8(0x060C1668, 0);
}

int f06037D02(short cell, int link, short row, short col)
{
    FRAME(sp, 28);
    int id = GCALL3(0x0603666E, row, col, LD16(sp + 2)) & 0xFFFF;
    int slot;

    if (id == 255) {
        slot = -1;
    } else {
        slot = 0x060EC748;
        if (cell >= 0) {
            if (cell < 15) {
                ST32(0x060C1658, 0x060EC748 + (short)(cell * 24));
                slot = GET(Fall, FALL_PTR, fn) != 0 ? -1 : cell;
            }
        } else {
            ST32(0x060C1658, 0x060EC748);
            slot = 0;
            while (GET(Fall, FALL_PTR, fn) != 0) {
                slot++;
                ST32(0x060C1658, LD32(0x060C1658) + 24);
                if (slot >= 15)
                    break;
                POLL();
            }
            if (slot >= 15)
                slot = -1;
        }
    }
    if (slot >= 0) {
        SET(Fall, FALL_PTR, fn, link);
        SET(Fall, FALL_PTR, x, id);
        ST32(0x060C165C, POINTS + (short)(id * 24));
        ST8(0x060C1668, LD8(0x060C1668) + 1);
    }
    return slot;
}

int f06037DD6(int n)
{
    gaddr rec = 0x060EC748 + (short)(n * 24);

    if (LD32(rec + 20) != 0) {
        GCALL1(0x060692DC, LD16(rec + 10));
        GCALL1(0x060692DC, LD16(rec + 12));
        GCALL1(0x060692DC, LD16(rec + 14));
        GCALL1(0x060692DC, LD16(rec + 16));
        GCALL1(0x060692DC, LD16(rec + 18));
        ST16(rec + 8, 0);
        ST16(rec + 6, 0);
        ST16(rec + 4, 0);
        ST16(rec + 18, 0);
        ST16(rec + 16, 0);
        ST16(rec + 14, 0);
        ST16(rec + 12, 0);
        ST16(rec + 10, 0);
        ST32(rec + 20, 0);
        ST8(0x060C1668, LD8(0x060C1668) - 1);
    }
    return 0;
}

int f06037E38(void)
{
    gaddr rec = LD32(0x060C1658);

    if (LD32(rec + 20) != 0) {
        GCALL1(0x060692DC, LD16(rec + 10));
        GCALL1(0x060692DC, LD16(LD32(0x060C1658) + 12));
        GCALL1(0x060692DC, LD16(LD32(0x060C1658) + 14));
        GCALL1(0x060692DC, LD16(LD32(0x060C1658) + 16));
        GCALL1(0x060692DC, LD16(LD32(0x060C1658) + 18));
        rec = LD32(0x060C1658);
        ST16(rec + 8, 0);
        ST16(rec + 6, 0);
        ST16(rec + 4, 0);
        rec = LD32(0x060C1658);
        ST16(rec + 18, 0);
        ST16(rec + 16, 0);
        ST16(rec + 14, 0);
        ST16(rec + 12, 0);
        ST16(rec + 10, 0);
        ST32(LD32(0x060C1658) + 20, 0);
        ST8(0x060C1668, LD8(0x060C1668) - 1);
    }
    return 0;
}

int f06037F44(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r7, r10, r11, r12, r13, r14, c1;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    r4 = (sp - 44) + 4;
    r3 = r4;
    ST32(sp - 44, r3);
    r2 = LD32(0x060C1658);
    r0 = LD16(r2 + 10);
    ST16(r3, r0);
    r0 = LD32(0x060C1658);
    r0 = LD16(r0 + 12);
    ST16(r4 + 2, r0);
    r0 = LD32(0x060C1658);
    r0 = LD16(r0 + 14);
    ST16(r4 + 4, r0);
    r0 = LD32(0x060C1658);
    r0 = LD16(r0 + 16);
    ST16(r4 + 6, r0);
    r0 = LD32(0x060C1658);
    r0 = LD16(r0 + 18);
    ST16(r4 + 8, r0);
    r4 = LD32(0x060C165C);
    SETSP((sp - 44));
    SETPR(0x06037F84);
    r0 = GCALL1(0x06036D50, r4);
    r6 = LD32(sp - 44);
    r12 = r0;
    r10 = 0x060C381C;
    r7 = 0;
    r11 = 0x060C1654;
    r5 = r6;
    r13 = 0xFC00;
    r14 = 5;
    while (!(((short)r7) >= r14)) {
        POLL();
        r0 = LD16(r5);
        r7 = r7 + 1;
        if (!((r0 & r0) == 0)) {
            r2 = LD16(r6);
            c1 = (r2 & 0xFFFF) * 84;
            r2 = LD16(r11);
            r4 = (c1 & 0xFFFF) + r10;
            ST16(36 + r4, (-r2));
            r0 = 46;
            r2 = LD16(46 + r4);
            ST16(46 + r4, (r2 & r13));
            r1 = LD16(46 + r4);
            ST16(46 + r4, (r1 | r12));
        }
        r6 = r6 + 2;
        r5 = r5 + 2;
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

int f06038004(short offset)
{
    short ids[3];
    int i = 0;
    int shift = 0;

    do {
        gaddr obj;

        ids[i] = GCALL1(0x060691DA, 0x1EB);
        obj = OBJ(ids[i] & 0xFFFF);
        ST16(obj + 16, GET(Fall, FALL_PTR, col) * 8 + offset - shift + 24);
        ST16(obj + 18, GET(Fall, FALL_PTR, row) * 8);
        ST16(obj + 44, 1);
        ST16(obj + 40, LD16(obj + 40) | 0x400);
        GCALL2(0x0606950C, obj, 2);
        shift += 8;
    } while (AGAIN((short)++i < 3));
    SET(Fall, FALL_PTR, id, ids[0]);
    SET(Fall, FALL_PTR, id2, ids[1]);
    SET(Fall, FALL_PTR, count, ids[2]);
    return ids[2];
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06038174(void)
{
}

void f06038178(unsigned short count, gaddr out)
{
    int i = 0;
    gaddr o;

    if (count > 0) {
        do {
            ST16(out, GCALL1(0x060691DA, 1));
            o = OBJ(LDU16(out));
            ST16(o + 44, 1);
            ST16(o + 38, 0);
            ST16(o + 36, 0);
            ST16(o + 40, LD16(o + 40) | 0x400);
            GCALL2(0x0606950C, o, 2);
            i++;
            out += 2;
        } while (AGAIN((short)i < count));
    }
    ST16(out, 0);
}

void f060381EA(unsigned short count, gaddr out)
{
    int i = 0;
    gaddr o;

    if (count > 0) {
        do {
            ST16(out, GCALL1(0x060691DA, 1));
            i++;
            o = OBJ(LDU16(out));
            ST16(o + 44, 0);
            ST16(o + 38, 0);
            ST16(o + 36, 0);
            out += 2;
        } while (AGAIN((short)i < count));
    }
    ST16(out, 0);
}

void f06038268(gaddr list)
{
    while (LD16(list) > 0) {
        GCALL2(0x06008A6A, 8, LDU16(OBJ(LDU16(list)) + 44));
        GCALL1(0x060692DC, LD16(list));
        ST16(list, 0);
        list += 2;
        POLL();
    }
}

void f060382B6(gaddr ids)
{
    for (; LD16(ids) > 0; ids += 2) {
        POLL();
        ST16(OBJS + (unsigned short)(LDU16(ids) * 84) + 36, -LD16(0x060C1654));
    }
}

void f060382E0(gaddr list, unsigned short arg)
{
    while (LD16(list) > 0) {
        GCALL2(0x06069546, LD16(list), arg);
        list += 2;
        POLL();
    }
}

void f0603830A(gaddr list, unsigned short arg)
{
    while (LD16(list) > 0) {
        GCALL2(0x060695EA, LD16(list), arg);
        list += 2;
        POLL();
    }
}

void f06038334(gaddr list, short clear, short set)
{
    int o;

    while (LD16(list) > 0) {
        o = OBJ(LDU16(list));
        ST16(o + 42, LD16(o + 42) & ~clear);
        o = OBJ(LDU16(list));
        list += 2;
        ST16(o + 42, LD16(o + 42) | set);
        POLL();
    }
}

void f06038370(int r4)
{
    int r0, r2, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r13 = 0x06068A8E;
    r14 = r4;
    while (1) {
        r2 = LD16(r14);
        if (r2 > 0) {
            POLL();
            r4 = LD16(r14);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x06038382);
            r0 = GCALL2(r13, r4, 0);
            r14 = r14 + 2;
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
}

void f06038392(short value, gaddr list)
{
    while (LD16(list) > 0) {
        ST16(OBJ(LDU16(list)) + 38, value);
        list += 2;
        POLL();
    }
}

void f060383B6(unsigned short v, gaddr ids)
{
    while (LD16(ids) > 0) {
        ST16(OBJ(LDU16(ids)) + 36, v);
        ids += 2;
        POLL();
    }
}

void f060383DA(gaddr list, short a, short b)
{
    int o;

    while (LD16(list) > 0) {
        o = OBJ(LDU16(list));
        ST16(o + 68, a);
        o = OBJ(LDU16(list));
        list += 2;
        ST16(o + 70, b);
        POLL();
    }
}

void f0603840E(gaddr list, short arg)
{
    while (LD16(list) > 0) {
        POLL();
        GCALL2(0x0606AB08, LD16(list), (unsigned short)arg);
        list += 2;
    }
}

void f06038458(void)
{
    int r0, r3, r4, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r14 = 0x060B555C;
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
            SETPR(0x0603846E);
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
}

void f0603847E(int i)
{
    int e = POINTS + (short)(i * 24);
    short a = LD16(e);
    short b = LD16(e + 2);
    int p = 0x060B559C;

    while (LD16(p) >= 0 && !(LD16(p) == a && LD16(p + 2) == b)) {
        p += 8;
        POLL();
    }
    if (LD16(p) >= 0) {
        ST16(e + 16, LD16(p + 6));
        ST8(e + 22, LD8(p + 4));
        ST8(e + 23, LD8(p + 5));
        if (LD8(p + 5) & 128)
            ST32(e + 12, LD32(e + 12) | 0x80000000);
    } else {
        ST16(e + 16, 0);
        ST8(e + 22, 0);
    }
}

int f060384F8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 8));
    SETPR(0x06038506);
    r0 = GCALL4(0x06038458, 0, 0, r6, r7);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 28, 0x370);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 40, 0x3B0);
    SETSP((sp - 8));
    r0 = GCALL2(0x06008ECA, 38, 0x360);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f06038544(void)
{
    int r0, r14;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 12));
    r0 = GCALL2(0x06008ECA, 29, 0x310);
    SETSP((sp - 12));
    SETPR(0x0603855E);
    r0 = GCALL1(0x06068BDC, 106);
    SETSP((sp - 12));
    r0 = GCALL1(0x060691DA, 100);
    ST16(0x060C168C, r0);
    r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 1);
    SETSP((sp - 12));
    r0 = GCALL2(0x0606AAC8, r14, 0);
    SETSP((sp - 12));
    r0 = GCALL1(0x0606AB24, r14);
    ST16(46 + r14, 0x310);
    SETSP((sp - 12));
    r0 = GCALL2(0x0606950C, r14, 1);
    ST16(r14 + 16, 132);
    ST16(r14 + 18, 128);
    ST16(38 + r14, 0);
    ST16(36 + r14, 0);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 36;
}

short f060387EC(int id, gaddr dst)
{
    gaddr src = GCALL2(0x06008ABA, id, 1) + 2;
    short n = LD16(src);
    int left = n;

    src += 2;
    while ((unsigned short)left) {
        POLL();
        left--;
        ST16(dst, LD16(src));
        dst += 2;
        src += 2;
    }
    return n;
}

void f0603890C(short first, short count, gaddr ramp, short step)
{
    int left = LD16(0x060C1696);
    unsigned int i;
    gaddr dst = 0x060CBC60 + first * 2;
    int color;
    int acc;

    if (step > (unsigned short)left)
        step = left;
    ST16(0x060C1696, LD16(0x060C1696) - step);
    if (step == 0)
        return;
    if (0 < (unsigned int)count) {
        i = 0;
        do {
            acc = LD16(ramp + 2) + step * LD16(ramp);
            ST16(ramp + 2, acc);
            color = HELPER(((short)acc & 0x1F00) >> 8);
            ramp += 4;
            acc = LD16(ramp + 2) + step * LD16(ramp);
            ST16(ramp + 2, acc);
            color |= ((short)acc & 0x1F00) >> 3;
            ramp += 4;
            acc = LD16(ramp + 2) + step * LD16(ramp);
            ST16(ramp + 2, acc);
            color |= ((short)acc & 0x1F00) << 2;
            ST16(dst, color);
            ST16(0x060CBB60 + ((short)(first + i) >> 4) * 2, 1);
            i++;
            dst += 2;
            ramp += 4;
        } while (AGAIN(i < (unsigned int)count));
    }
    ST16(0x26006048, 1);
    if (LD32(0x26006168) == 0) {
        POLL();
        GJUMP0(0x060090D8);
    }
}

void f060389E2(void)
{
    gaddr p;

    for (p = 0x060C168E; p <= 0x060C1694; p += 2)
        GCALL1(0x0600940A, LD16(p));
}

void f06038BF0(short x0, short y0, short x1, short y1)
{
    FRAME(sp, 64);
    gaddr masks = sp - 64;
    gaddr plane0 = 0x25E45E00;
    gaddr plane1 = 0x25E45E60;
    gaddr plane2 = 0x25E45EC0;
    int cell_x;
    int cell_y;
    int top = 7 & y0;
    int right = (7 & x1) + 1;
    int w;
    int h;
    int end;
    int left_mask;
    int right_mask;
    int i;
    gaddr tiles;
    gaddr row;
    int tile;

    COPYW(0x0609445C, masks, 0x060B1DF8, 36);
    cell_x = DIVS(x0, 8);
    cell_y = DIVS(y0, 8);
    ST16(0x25F007FE, LD16(sp + 2));
    w = DIVS(x1, 8);
    w = (short)(w - DIVS(x0, 8));
    h = DIVS(y1, 8);
    h = (short)(h - DIVS(y0, 8));
    left_mask = LD32(masks + (7 & x0) * 4);
    right_mask = ~LD32(masks + right * 4);
    if (w == 0)
        left_mask &= right_mask;
    end = (short)(h != 0 ? (7 & y1) + 1 + 16 : (7 & y1) + 1);
    i = 0;
    if (i < top) {
        do {
            i++;
            ST32(plane2, 0);
            ST32(plane1, 0);
            plane1 += 4;
            ST32(plane0, 0);
            plane0 += 4;
            plane2 += 4;
        } while (AGAIN(i < top));
    }
    if (i < end) {
        do {
            ST32(plane0, left_mask);
            i++;
            ST32(plane1, -1);
            plane0 += 4;
            ST32(plane2, right_mask);
            plane1 += 4;
            plane2 += 4;
        } while (AGAIN(i < end));
    }
    if (i < 24) {
        do {
            i++;
            ST32(plane2, 0);
            ST32(plane1, 0);
            plane1 += 4;
            ST32(plane0, 0);
            plane0 += 4;
            plane2 += 4;
        } while (AGAIN(i < 24));
    }
    tiles = GCALL3(0x0600ABA4, 32, (short)cell_x, (short)cell_y);
    tile = 0x003F22F0;
    ST32(tiles, tile);
    row = tiles;
    if (!(h > 0)) {
        tile = 0x003F22F3;
    } else {
        int j = 1;

        tile++;
        row += 0x100;
        if (j < h) {
            do {
                ST32(row, tile);
                j++;
                row += 0x100;
            } while (AGAIN(j < h));
        }
        ST32(row, tile + 1);
        tile += 2;
    }
    tiles += 4;
    fill_row(tiles, tile, w);
    if (!(h > 0)) {
        tile += 3;
    } else {
        int j = 1;

        tile++;
        row = tiles + 0x100;
        while (j < h) {
            POLL();
            fill_row(row, tile, w);
            row += 0x100;
            j++;
        }
        tile++;
        fill_row(row, tile, w);
        tile++;
    }
    tiles += (w - 1) * 4;
    if (w > 0) {
        ST32(tiles, tile);
        if (h > 0) {
            int j = 1;

            tile++;
            row = tiles + 0x100;
            if (j < h) {
                do {
                    j++;
                    ST32(row, tile);
                    row += 0x100;
                } while (AGAIN(j < h));
            }
            ST32(row, tile + 1);
        }
    }
}

void f06038E1E(gaddr first, gaddr second)
{
    int n = 0;

    while (LD8(first) != 0) {
        ST8(0x060C1706 + n, LD8(first));
        n++;
        first++;
        if (n >= 11)
            break;
        POLL();
    }
    ST8(0x060C1706 + n, 0);
    n = 0;
    while (LD8(second) != 0) {
        ST8(0x060C1712 + n, LD8(second));
        n++;
        second++;
        if (n >= 10)
            break;
        POLL();
    }
    ST8(0x060C1712 + n, 0);
}

int f06039086(int r4)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), PR());
    ST8(sp - 44, r4);
    r0 = LD32(0x06000354);
    r0 = LD32(r0 + 28);
    r4 = LD8(sp - 44);
    SETSP((sp - 44));
    SETPR(0x0603909E);
    r0 = GCALL1(r0, (r4 & 255));
    SETPR(LD32((sp - 4)));
    return r0;
}

int f06039258(void)
{
    int r0, r2, r4, r5, r6;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), PR());
    ST32((sp - 8), MACL());
    r4 = LD32(0x060FA8F0);
    r0 = LD8(r4 + 6);
    r2 = ((((int)((unsigned)((int)((unsigned)(r0 & 255) >> 2)) >> 2)) & 0xFFFF) * 232) + (((15 & r0) & 0xFFFF) * 100);
    r0 = LD8(r4 + 5);
    r6 = r0;
    ST8(sp - 16, (((r2 + (((((int)((unsigned)((int)((unsigned)(r6 & 255) >> 2)) >> 2)) << 2) + ((int)((unsigned)((int)((unsigned)(r6 & 255) >> 2)) >> 2))) << 1)) + (15 & r6)) + 68));
    r0 = LD8(4 + r4);
    ST8(sp - 15, (r0 & 15));
    r0 = LD8(r4 + 3);
    ST8(sp - 14, ((((((int)((unsigned)((int)((unsigned)(r0 & 255) >> 2)) >> 2)) << 2) + ((int)((unsigned)((int)((unsigned)(r0 & 255) >> 2)) >> 2))) << 1) + (15 & r0)));
    r0 = LD8(r4 + 2);
    ST8(sp - 13, ((((((int)((unsigned)((int)((unsigned)(r0 & 255) >> 2)) >> 2)) << 2) + ((int)((unsigned)((int)((unsigned)(r0 & 255) >> 2)) >> 2))) << 1) + (15 & r0)));
    r0 = LD8(r4 + 1);
    r5 = r0;
    ST8(sp - 12, ((((((int)((unsigned)((int)((unsigned)(r5 & 255) >> 2)) >> 2)) << 2) + ((int)((unsigned)((int)((unsigned)(r5 & 255) >> 2)) >> 2))) << 1) + (15 & r5)));
    r0 = LD32(0x06000354);
    r0 = LD32(r0 + 40);
    SETSP((sp - 16));
    SETPR(0x060392FE);
    r0 = GCALL3(r0, (sp - 16), r5, r6);
    SETMACL(LD32((sp - 8)));
    SETPR(LD32((sp - 4)));
    return r0;
}

void f06039374(void)
{
}

void f060393EE(void)
{
}

int f06039544(int r4, int r5)
{
    int r0, r1, r3;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), PR());
    r3 = LD32(0x06000354);
    r1 = LD32(r3 + 12);
    SETSP((sp - 28));
    SETPR(0x06039554);
    r0 = GCALL3(r1, r4, r5, sp - 28);
    if ((r0 & r0) == 0) {
        r4 = LD32(sp - 8);
    } else {
        r4 = 0;
    }
    SETPR(LD32((sp - 4)));
    return r4;
}

/* SMPC: waits for the status flag to clear, sets it, writes command 26, and waits for it to clear again. */
void f06039598(void)
{
    if (LD32(0x060C0AA8) == 0) {
        while (AGAIN(LD8(SMPC_SF) & 1))
            ;
        ST8(SMPC_SF, 1);
        ST8(SMPC_COMREG, 26);
        while (AGAIN(LD8(SMPC_SF) & 1))
            ;
    }
}

void f060395C2(void)
{
    if (LD32(0x060C0AA8))
        return;
    do {
    } while (AGAIN(LD8(SMPC_SF) & 1));
    ST8(SMPC_SF, 1);
    ST8(SMPC_COMREG, 25);
    do {
    } while (AGAIN(LD8(SMPC_SF) & 1));
}

void f0603968C(gaddr out, int angle, short x, short y)
{
    FRAME(sp, 0);
    int sine = GCALL1(0x0609812C, angle);
    int cosine = GCALL1(0x0609816C, angle);
    int a = FMUL(cosine, x);
    int b = FMUL(sine, y);

    ST16(out, HELPER((int)((b + a) * LDU16(sp + 2)) >> 8));
    a = FMUL(sine, x);
    b = FMUL(cosine, y);
    ST16(out + 2, HELPER((int)((b - a) * LDU16(sp + 6)) >> 8));
}

int f06039724(int r4, int r5)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 52);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(8));
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    ST16(sp - 48, r4);
    ST16(sp - 52, r5);
    SETSP((sp - 52));
    r0 = GCALL1(0x06008A96, 0);
    r11 = 0x060C1724;
    r12 = 0;
    ST8(0x060C1724, 0);
    ST16(0x060DFE3E, 0);
    ST16(0x060DFE3C, 0);
    r8 = 0x060DFE28;
    SETSP((sp - 52));
    r0 = GCALL1(0x060691DA, 0x190);
    r13 = r0;
    ST16(0x060DFE28, r13);
    r14 = (((r13 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    SETR(11, 0x060C1724);
    SETR(12, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETSP((sp - 52));
    SETPR(0x06039770);
    r0 = GCALL1(0x06068BDC, 38);
    SETSP((sp - 52));
    r0 = GCALL2(0x06008ECA, 2, 16);
    SETR(11, 0x060C1724);
    SETR(12, 0);
    SETR(14, r14);
    SETSP((sp - 52));
    SETPR(0x06039780);
    r0 = GCALL2(0x06068ACC, (r13 & 0xFFFF), 38);
    ST16(62 + r14, 0);
    r0 = LD16(sp - 48);
    ST16(r14 + 16, r0);
    r0 = LD16(sp - 52);
    ST16(r14 + 18, r0);
    ST16(38 + r14, 0);
    ST16(36 + r14, 0);
    r2 = LD16(42 + r14);
    ST16(42 + r14, (r2 | 128));
    ST16(46 + r14, 16);
    SETSP((sp - 52));
    r0 = GCALL2(0x0606AAC8, r14, 2);
    r3 = LD8(0x060C1724);
    ST8(0x060C1724, (r3 + 1));
    SETMACL(LD32((sp - 28)));
    SETPR(LD32((sp - 24)));
    SETR(8, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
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
    r0 = GCALL1(0x06008A96, 0);
    r9 = 16;
    r13 = 0x060C1724;
    r10 = 5;
    r8 = 0x191;
    r12 = 0;
    do {
        r2 = LD8(r13);
        ST32((sp - 44), (0x060DFE28 + ((r2 & 255) << 1)));
        SETSP((sp - 44));
        r0 = GCALL1(0x060691DA, r8);
        r11 = r0 & 0xFFFF;
        r3 = LD32((sp - 44));
        ST16(r3, r11);
        r14 = (((r11 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x060399BC);
        r0 = GCALL2(0x06068ACC, r11, 38);
        ST16(62 + r14, r12);
        ST16(38 + r14, r12);
        ST16(36 + r14, r12);
        r2 = LD16(42 + r14);
        ST16(42 + r14, (r2 | 128));
        ST16(46 + r14, r9);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606AAC8, r14, 2);
        r3 = LD8(r13);
        r10 = r10 - 1;
        ST8(r13, (r3 + 1));
    } while (AGAIN(!(r10 == 0)));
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

void f0603983A(void)
{
    FRAME(sp, 52);
    gaddr pts = sp - 52;
    int angle = LDU16(0x060DFE3C) << 16;
    gaddr obj;

    angle -= angle > 0x00B40000 ? 0x01680000 : 0;
    obj = OBJ(LDU16(0x060DFE28));
    GCALL6(0x0603968C, pts, angle, -80, -80, 0x100, 0x100);
    GCALL6(0x0603968C, pts + 4, angle, 80, -80, 0x100, 0x100);
    GCALL6(0x0603968C, pts + 8, angle, 80, 80, 0x100, 0x100);
    GCALL6(0x0603968C, pts + 12, angle, -80, 80, 0x100, 0x100);
    ST16(obj + 20, LD16(obj + 16) + LD16(pts));
    ST16(obj + 22, LD16(obj + 18) + LD16(pts + 2));
    ST16(obj + 24, LD16(obj + 16) + LD16(pts + 4));
    ST16(obj + 26, LD16(obj + 18) + LD16(pts + 6));
    ST16(obj + 28, LD16(obj + 16) + LD16(pts + 8));
    ST16(obj + 30, LD16(obj + 18) + LD16(pts + 10));
    ST16(obj + 32, LD16(obj + 16) + LD16(pts + 12));
    ST16(obj + 34, LD16(obj + 18) + LD16(pts + 14));
    GCALL4(0x06039A20, LD16(obj + 16), LD16(obj + 18), 1, angle);
    ST16(0x060DFE3C, LD16(0x060DFE3C) + 1);
    ST16(0x060DFE3C, MODS(LDU16(0x060DFE3C), 0x168));
}

void f06039A20(short x, short y, short slot, int angle)
{
    FRAME(sp, 52);
    gaddr pts = sp - 52;
    gaddr list = 0x060DFE28 + slot * 2;
    int count = 5;

    for (;;) {
        gaddr obj = OBJ(LDU16(list));
        int swing;

        GCALL6(0x0603968C, pts, angle, 0, 75, 0x100, 0x100);
        ST16(obj + 16, x + LD16(pts));
        ST16(obj + 18, y + LD16(pts + 2));
        swing = -(GCALL1(0x0609816C, (int)0xFF4C0000 + MODS(0x00E10000 + angle, 0x01680000)) * 40);
        GCALL6(0x0603968C, pts, swing, -20, -8, 0x100, 0x100);
        GCALL6(0x0603968C, pts + 4, swing, 20, -8, 0x100, 0x100);
        GCALL6(0x0603968C, pts + 8, swing, 20, 32, 0x100, 0x100);
        GCALL6(0x0603968C, pts + 12, swing, -20, 32, 0x100, 0x100);
        ST16(obj + 20, LD16(obj + 16) + LD16(pts));
        ST16(obj + 22, LD16(obj + 18) + LD16(pts + 2));
        ST16(obj + 24, LD16(obj + 16) + LD16(pts + 4));
        ST16(obj + 26, LD16(obj + 18) + LD16(pts + 6));
        ST16(obj + 28, LD16(obj + 16) + LD16(pts + 8));
        ST16(obj + 30, LD16(obj + 18) + LD16(pts + 10));
        ST16(obj + 32, LD16(obj + 16) + LD16(pts + 12));
        ST16(obj + 34, LD16(obj + 18) + LD16(pts + 14));
        angle += 0x00480000;
        if (angle > 0x00B40000)
            angle -= 0x01680000;
        list += 2;
        if (--count == 0)
            break;
        POLL();
    }
}

int f06039BE6(int x)
{
    if (!x)
        return 0x00010000;
    if (ABS(x) > 0x00010000)
        return 0;
    return GCALL1(0x060972D8, 0x00010000 - GCALL2(0x060980B4, x, x));
}

void f06039C28(int a, short tail, int c, short head)
{
    FRAME(sp, 68);
    int ax = (short)(a << 1);
    int cx = (short)(c << 1);
    int mid, rows, acc, step, last, diff;
    gaddr out = LD32(sp + 8);
    int i = 0;

    ST16(sp + 2, LD16(sp + 2) << 1);
    mid = LD16(sp + 2);
    rows = LD16(sp + 6);
    if (rows > 0) {
        diff = rows - head;
        step = DIVS(0x10000, head);
        acc = 0x10000;
        if (diff < 0) {
            acc = step * diff + 0x10000;
        } else if (diff > 0) {
            do {
                ST16(out, 0x3FE);
                i++;
                out += 2;
                ST16(out, 0x3FE);
                out += 2;
            } while (AGAIN(i < diff));
        }
        if (rows > 224) {
            rows = 224;
            ST16(sp + 6, 224);
        }
        if (i < rows) {
            do {
                int t = GCALL1(0x06039BE6, acc);
                int top, bottom;

                acc -= step;
                top = mid - GCALL2(0x060980B4, t, cx);
                bottom = mid + GCALL2(0x060980B4, t, ax);
                if (top < 0)
                    top = 0;
                if (bottom > 0x280)
                    bottom = 0x280;
                ST16(out, top & 0x3FE);
                ST16(out + 2, bottom & 0x3FE);
                i++;
                out += 4;
            } while (AGAIN(i < rows));
        }
    }
    if (LD16(sp + 6) < 224) {
        acc = 0;
        step = DIVS(0x10000, tail);
        last = LD16(sp + 6) + tail;
        if (last > 224)
            last = 224;
        if (i < last) {
            do {
                int t = GCALL1(0x06039BE6, acc);
                int top, bottom;

                acc += step;
                top = mid - GCALL2(0x060980B4, t, cx);
                bottom = mid + GCALL2(0x060980B4, t, ax);
                if (top < 0)
                    top = 0;
                if (bottom > 0x280)
                    bottom = 0x280;
                ST16(out, top & 0x3FE);
                ST16(out + 2, bottom & 0x3FE);
                i++;
                out += 4;
            } while (AGAIN(i < last));
        }
    }
    if (i < 224) {
        do {
            ST16(out, 0x3FE);
            i++;
            out += 2;
            ST16(out, 0x3FE);
            out += 2;
        } while (AGAIN(i < 224));
    }
}

void f06039DD8(void)
{
    ST8(0x060C1725, 0);
}

void f06039DE0(int second, short mid, short rows, short a)
{
    FRAME(sp, 0);
    short b = LD16(sp + 2);
    int flag = LDU8(0x060C1725);
    int lo = second ? 0x4F400 : 0x4F000;
    int ofs = (flag & (second ? 2 : 1)) ? lo + 0x800 : lo;

    ST8(0x060C1725, flag ^ (second ? 2 : 1));
    GCALL7(0x06039C28, a / 2, b / 2, a / 2, b / 2, mid, rows, VDP2_VRAM + ofs);
    ST32(0x060FAA60 + (second ? 28 : 24), ((ofs >> 1) & 0x7FFFE) | 0x80000000);
    ST16(0x060FAA60 + (second ? 10 : 2), 0);
    ST16(0x060FAA60 + (second ? 14 : 6), 223);
    ST16(0x060BB8FC, 1);
}

int f06039EEE(void)
{
    GCALL0(0x06039DD8);
    GCALL5(0x06039DE0, 0, 160, 112, 0x100, 128);
    GCALL6(0x06039DE0, 1, 160, 112, 128, 128, 128);
    ST16(0x060FAA70, 0x8E8E);
    ST16(0x060FAA72, 0x8E8E);
    ST16(0x060FAA74, 0x8E8E);
    ST16(0x060FAA76, 0x8E8E);
    return 0x8E8E;
}

void f06039F54(void)
{
    ST16(0x060C1740, (short)GCALL2(0x0604D47C, (unsigned char)LD8(0x060C029C), (unsigned char)LD8(0x060C029D)) ? 1 : 0);
    ST8(0x060C02A2, 0);
    ST8(0x060C02A3, 0);
    ST8(0x060C02A4, 0);
    ST8(0x060C02A6, GCALL0(0x0604D590));
}

unsigned short f06039F96(void)
{
    return LDU16(0x060C1740);
}

void f06039F9E(char v)
{
    ST8(0x060C02A2, v);
}

void f06039FA4(void)
{
    ST8(0x060C02A2, 1);
}

void f06039FAC(void)
{
    ST8(0x060C02A4, 1);
}

void f06039FB4(void)
{
    ST8(0x060C02A3, 1);
}

unsigned char f06039FBC(void)
{
    return LD8(0x060C02A2);
}

int f06039FC4(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x06039FCC);
    r0 = GCALL0(0x0600DC94);
    r0 = LD16(0x060D7E68);
    if (!(((r0 & 0xFFFF) & 64) == 0)) {
        SETPR(LD32((sp - 4)));
        return 0;
    } else {
        SETPR(LD32((sp - 4)));
        r0 = LD8(0x060C02A4);
        return r0 & 255;
    }
}

unsigned char f06039FE8(void)
{
    return LD8(0x060C02A3);
}

int f06039FF0(int n)
{
    return LD8((OBJECTS + 0x30) + n * 124 + 4) & 128 ? 0 : -1;
}

int f0603A00E(int n)
{
    if (LD8(0x060D5F34 + n * 124) & 192)
        return 0;
    return -1;
}

int f0603A02C(short a, short b)
{
    return LD16(GCALL2(0x0600B934, a, b) + 132);
}

int f0603A04E(short a, short b)
{
    return LD16(GCALL2(0x0600B934, a, b) + 134);
}

void f0603A0A8(void)
{
    gaddr rec;

    GCALL0(0x0600D8F8);
    rec = GCALL2(0x0600B934, LDU8(0x060C029C), LDU8(0x060C029D));
    POLL();
    GJUMP2(0x0600CFC6, LDU16(rec + 124), LDU16(rec + 126));
}

int f0603A0E6(void)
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
    r0 = GCALL2(0x06008A6A, 8, 0);
    r8 = 30;
    r9 = 0x06068BDC;
    r10 = 15;
    r11 = 0;
    r13 = 0;
    do {
        r12 = r11;
        r14 = 0x12B + r13;
        do {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0603A112);
            r0 = GCALL1(r9, r14);
            r12 = r12 + 1;
            r14 = r14 + 1;
        } while (AGAIN(!(r12 >= r10)));
        r13 = r13 + 15;
    } while (AGAIN(!(r13 >= r8)));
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

int f0603A1BC(unsigned short who, int n)
{
    gaddr t = 0x060EC748 + (short)(n * 24);
    gaddr bomber = 0x060D5F30 + who * 124;
    gaddr obj;

    ST16(t + 10, GCALL1(0x060691DA, 1));
    ST16(t + 12, GCALL1(0x060691DA, 1));
    if (!GCALL1(0x0603A00E, who)) {
        ST32(t + 20, 0);
        return 0;
    }
    GCALL2(0x0603A132, LD16(t + 10), LD16(bomber + 22));
    GCALL2(0x0600A3D8, LDU16(bomber + 22), LD16(t + 12));
    obj = OBJ(LDU16(t + 12));
    ST16(obj + 44, 0);
    ST16(obj + 4, 10);
    ST16(obj + 46, 0x310);
    ST16(t + 4, LD8(bomber + 6) & 255);
    GCALL2(0x0606AB08, LD16(t + 10), 3);
    GCALL2(0x0606AAC8, obj, 3);
    return 1;
}

void f0603A268(int n)
{
    gaddr t = 0x060EC748 + (short)(n * 24);

    ST16(t + 10, GCALL1(0x060691DA, 1));
    ST16(t + 12, GCALL1(0x060691DA, 1));
    ST32(t + 20, 0);
}

void f0603A2B8(void)
{
    int i = 0;

    GCALL0(0x06037C24);
    do {
        short next = i + 2;
        gaddr out = 0x060C1728 + i * 2;
        gaddr bomber;
        gaddr t;

        if (!(GCALL2(0x0603A1BC, i, i) & 0xFFFF)) {
            GCALL1(0x0603A268, i);
            GCALL1(0x0603A268, next);
            ST16(out, 0);
            ST16(out + 4, 0);
        } else {
            ST32(0x060EC75C + (short)(i * 24), 0x0603A45A);
            bomber = 0x060D5F30 + i * 124;
            if (!(LDU16(bomber + 46) & 0x800)) {
                GCALL1(0x0603A268, next);
                ST16(out, 0);
                ST16(out + 4, 0);
            } else {
                t = 0x060EC748 + (short)(i * 24) + 48;
                ST32(t + 20, 0x0603A466);
                ST16(t + 8, LD16(0x060D5F30 + LDU16(bomber + 36) * 124 + 52));
                GCALL2(0x0603A1BC, LD16(bomber + 36), next);
                ST16(out, LD16(t + 10));
                ST16(out + 4, LD16(t + 12));
            }
        }
        i++;
    } while (AGAIN(i < 2));
}

int f0603A3A0(void)
{
    int i = 0;
    int result;

    do {
        gaddr rec = 0x060EC748 + i * 24;

        GCALL1(0x060692DC, LD16(rec + 10));
        result = GCALL1(0x060692DC, LD16(rec + 12));
    } while (AGAIN(++i < 4));
    return result;
}

int f0603A3F4(void)
{
    int r0, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    r12 = 0;
    ST32((sp - 16), R(11));
    r11 = 4;
    ST32((sp - 20), PR());
    r14 = 0x060C1658;
    ST32(0x060C1658, 0x060EC748);
    do {
        r13 = LD32(r14);
        r0 = LD32(r13 + 20);
        if (!((r0 & r0) == 0)) {
            r3 = LD32(r13 + 20);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0603A416);
            r0 = GCALL0(r3);
        }
        r12 = r12 + 1;
        r2 = LD32(r14);
        ST32(r14, (r2 + 24));
    } while (AGAIN(!((unsigned)r12 >= (unsigned)r11)));
    SETPR(LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603A45A(void)
{
    return GJUMP1(0x0606948A, GET(Fall, FALL_PTR, id));
}

int f0603A466(void)
{
    gaddr obj;
    int kind;

    GCALL1(0x0606948A, GET(Fall, FALL_PTR, id));
    obj = OBJ(GET(Fall, FALL_PTR, id)) + 4;
    kind = GET(Fall, FALL_PTR, y);
    ST16(obj, LD16(obj) + (kind == 2 ? 1 : -1));
    return kind;
}

int f0603A4A4(int a, int b, int c)
{
    if ((short)c == -1)
        return 0;
    return a * 34 + c + b + 128;
}

int f0603A4DC(int r4, int r5, int r6, int r7)
{
    int r0, r2, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    ST16(sp - 24, r5);
    ST16(sp - 20, r6);
    ST16(sp - 16, r7);
    r0 = 0x060C1728;
    r2 = LD16(0x060C1728 + ((r4 & 0xFFFF) << 1));
    if (!(((r2 & 0xFFFF) & (r2 & 0xFFFF)) == 0)) {
        r0 = LD16(sp - 20);
        r14 = (((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060EC748) + 48;
        ST16(r14 + 4, r0);
        r0 = LD16(sp - 24);
        ST16(r14 + 6, r0);
        r6 = LD16(sp - 24);
        r0 = LD16(sp - 20);
        r5 = r0;
        r0 = LD16(r14 + 8);
        SETSP((sp - 24));
        r0 = GCALL3(0x0603A4A4, r0, r5, r6);
        r5 = r0 & 0xFFFF;
        r0 = LD16(r14 + 10);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603A52E);
        r0 = GCALL2(0x06068A8E, r0, r5);
        r0 = LD16(r14 + 10);
        r2 = 0x060C385A + (((r0 & 0xFFFF) * 84) & 0xFFFF);
        r0 = LD16(sp - 16);
        ST16(r2, r0);
    }
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603A54A(int i)
{
    int e = 0x060EC748 + (short)(i * 24);

    if (LD16(e + 6) == -1)
        return 0;
    return 230 + LD16(e + 4) + LD16(e + 6) + i * 34;
}

int f0603A584(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r13 = r4;
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    ST16(sp - 28, r5);
    ST16(sp - 32, r6);
    ST16(sp - 24, r7);
    SETSP((sp - 32));
    r0 = GCALL1(0x0603A00E, (r13 & 0xFFFF));
    if (!((r0 & r0) == 0)) {
        r0 = LD16(sp - 32);
        r12 = 0x06068A8E;
        r14 = ((short)((((r13 << 1) + r13) << 2) << 1)) + 0x060EC748;
        ST16(r14 + 4, r0);
        r0 = LD16(sp - 28);
        ST16(r14 + 6, r0);
        SETSP((sp - 32));
        r0 = GCALL1(0x0603A54A, r13);
        ST16(sp - 32, r0);
        r5 = r0 & 0xFFFF;
        r0 = LD16(r14 + 10);
        SETR(12, 0x06068A8E);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0603A5CE);
        r0 = GCALL2(0x06068A8E, r0, r5);
        r1 = LD16(sp - 32);
        r0 = LD16(r14 + 12);
        if ((r1 & r1) == 0) {
            r5 = 0;
        } else {
            r5 = 33;
        }
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0603A5E0);
        r0 = GCALL2(r12, r0, r5);
        r0 = LD16(r14 + 10);
        r2 = 0x060C385A + (((r0 & 0xFFFF) * 84) & 0xFFFF);
        r0 = LD16(sp - 24);
        ST16(r2, r0);
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0603A614(unsigned short obj, short dir, short amount)
{
    ST16(OBJIDX, obj);
    switch (dir) {
    case 1:
        GJUMP1(0x0600A28C, amount);
        break;
    case 2:
        GJUMP1(0x0600A306, amount);
        break;
    case 3:
        GJUMP1(0x0600A28C, (short)-amount);
        break;
    case 4:
        GJUMP1(0x0600A306, (short)-amount);
        break;
    }
}

int f0603A64C(void)
{
    int left;

    GCALL1(0x0606948A, GET(Fall, FALL_PTR, id));
    if (GET(Fall, FALL_PTR, count) == 0) {
        SET(Fall, FALL_PTR, fn, 0x0603A45A);
    } else {
        GCALL3(0x0603A614, GET(Fall, FALL_PTR, id), GET(Fall, FALL_PTR, y), GET(Fall, FALL_PTR, x));
        GCALL3(0x0603A614, GET(Fall, FALL_PTR, id2), GET(Fall, FALL_PTR, y), GET(Fall, FALL_PTR, x));
        ST16(OBJ(GET(Fall, FALL_PTR, id)) + 38, LD16(OBJ(GET(Fall, FALL_PTR, id)) + 38) + HELPER(GET(Fall, FALL_PTR, v) >> 8));
        SET(Fall, FALL_PTR, v, GET(Fall, FALL_PTR, v) + GET(Fall, FALL_PTR, dv));
    }
    left = GET(Fall, FALL_PTR, count) - 1;
    SET(Fall, FALL_PTR, count, left);
    return left;
}

int f0603A6D4(int r4, int r5)
{
    int r0, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 44);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = 0x060EC748;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r11 = 0;
    r12 = 0x100;
    r10 = 48;
    ST32((sp - 24), R(9));
    r13 = 0;
    ST32((sp - 28), R(8));
    r9 = -8;
    ST32((sp - 32), PR());
    r8 = 24;
    ST32((sp - 36), MACL());
    ST16(sp - 44, r4);
    SETSP((sp - 44));
    r0 = DIVS(((((r5 & 0xFFFF) << 2) << 2) << 8), 48);
    ST16(sp - 40, r0);
    do {
        SETSP((sp - 44));
        r0 = GCALL1(0x0603A00E, r13);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(sp - 44);
            if ((r0 & r0) == 0) {
                r0 = LD16(r14 + 4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x0603A75C);
                r0 = GCALL4(0x0603A584, r13, 24, r0, r12);
                r0 = r11;
            } else {
                r6 = LD16(sp - 44);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 44));
                SETPR(0x0603A720);
                r0 = GCALL4(0x0603A584, r13, 24, r6, r12);
                r0 = LD16(sp - 40);
            }
            ST16(r14 + 2, r0);
            ST32(r14 + 20, 0x0603A64C);
            ST16(r14 + 14, r10);
            ST16(r14 + 16, -384);
            ST16(r14 + 18, r8);
            SETSP((sp - 44));
            r0 = GCALL1(0x0600996A, 26);
            r0 = LD16(r14 + 10);
            r0 = ((r0 & 0xFFFF) * 84) & 0xFFFF;
            ST16((0x060C3842 + r0), r9);
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)2)));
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

int f0603A7A6(void)
{
    int left;

    GCALL1(0x0606948A, GET(Fall, FALL_PTR, id));
    if (GET(Fall, FALL_PTR, count) == 0) {
        SET(Fall, FALL_PTR, fn, 0x0603A466);
    } else {
        gaddr obj;

        GCALL3(0x0603A614, GET(Fall, FALL_PTR, id), GET(Fall, FALL_PTR, y), GET(Fall, FALL_PTR, x));
        GCALL3(0x0603A614, GET(Fall, FALL_PTR, id2), GET(Fall, FALL_PTR, y), GET(Fall, FALL_PTR, x));
        obj = OBJ(GET(Fall, FALL_PTR, id)) + 38;
        ST16(obj, LD16(obj) + HELPER(GET(Fall, FALL_PTR, v) >> 8));
        SET(Fall, FALL_PTR, v, GET(Fall, FALL_PTR, v) + GET(Fall, FALL_PTR, dv));
    }
    left = GET(Fall, FALL_PTR, count) - 1;
    SET(Fall, FALL_PTR, count, left);
    return left;
}

void f0603A82E(void)
{
    int i = 0;

    do {
        gaddr obj = OBJ(LDU16(0x060EC752 + (short)((i + 2) * 24)));

        ST16(obj + 16, LD16(obj + 16) + LD16(obj + 36));
        ST16(obj + 18, LD16(obj + 18) + LD16(obj + 38));
        ST16(obj + 38, 0);
        ST16(obj + 36, 0);
        GCALL2(0x0606AAC8, obj, 3);
        ST16(obj + 72, i ? -32 : 32);
        i++;
    } while (AGAIN(i < 2));
}

int f0603A8E4(int r4, int r5)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = 0x060EC778;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    r11 = 48;
    r12 = 0x100;
    r10 = 0;
    ST32((sp - 24), R(9));
    r13 = 0;
    ST32((sp - 28), R(8));
    r9 = 24;
    ST32((sp - 32), PR());
    r8 = r4;
    SETSP((sp - 36));
    r0 = DIVS(((((r5 & 0xFFFF) << 2) << 2) << 8), 48);
    ST16(sp - 36, r0);
    do {
        r0 = 0x060C1728;
        r2 = LD16(0x060C1728 + (r13 << 1));
        if (!((r2 & r2) == 0)) {
            if (((r8 & 0xFFFF) & (r8 & 0xFFFF)) == 0) {
                r0 = LD16(r14 + 4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603A942);
                r0 = GCALL4(0x0603A4DC, r13, 4, r0, r12);
                r0 = r10;
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603A930);
                r0 = GCALL4(0x0603A4DC, r13, 4, r8, r12);
                r0 = LD16(sp - 36);
            }
            ST16(r14 + 2, r0);
            ST32(r14 + 20, 0x0603A7A6);
            ST16(r14 + 14, r11);
            ST16(r14 + 16, -384);
            ST16(r14 + 18, r9);
            SETSP((sp - 36));
            r0 = GCALL1(0x0600996A, 26);
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)2)));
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

int f0603A97A(int r4, int r5)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = 0x060EC778;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    r11 = 0;
    r12 = 0x100;
    r13 = 0;
    ST32((sp - 20), R(10));
    r10 = 96;
    ST32((sp - 24), R(9));
    r9 = 16;
    ST32((sp - 28), R(8));
    r8 = r4;
    ST32((sp - 32), PR());
    SETSP((sp - 36));
    r0 = DIVS(((((r5 & 0xFFFF) << 2) << 2) << 8), 48);
    ST16(sp - 36, r0);
    do {
        r0 = 0x060C1728;
        r2 = LD16(0x060C1728 + (r13 << 1));
        if (!((r2 & r2) == 0)) {
            if (((r8 & 0xFFFF) & (r8 & 0xFFFF)) == 0) {
                r0 = LD16(r14 + 4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603A9F4);
                r0 = GCALL4(0x0603A4DC, r13, 4, r0, r12);
                r0 = r11;
            } else {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603A9C6);
                r0 = GCALL4(0x0603A4DC, r13, 4, r8, r12);
                r0 = LD16(sp - 36);
            }
            ST16(r14 + 2, r0);
            ST32(r14 + 20, 0x0603A7A6);
            ST16(r14 + 14, r9);
            ST16(r14 + 16, -512);
            ST16(r14 + 18, r10);
            SETSP((sp - 36));
            r0 = GCALL1(0x0600996A, 26);
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
    } while (AGAIN(!((unsigned)r13 >= (unsigned)2)));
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

int f0603AA2C(void)
{
    int left;

    GCALL1(0x0606948A, GET(Fall, FALL_PTR, id));
    if (GET(Fall, FALL_PTR, count) == 0) {
        SET(Fall, FALL_PTR, fn, 0x0603A466);
    } else {
        GCALL3(0x0603A614, GET(Fall, FALL_PTR, id), GET(Fall, FALL_PTR, y), GET(Fall, FALL_PTR, x));
        GCALL3(0x0603A614, GET(Fall, FALL_PTR, id2), GET(Fall, FALL_PTR, y), GET(Fall, FALL_PTR, x));
    }
    left = GET(Fall, FALL_PTR, count) - 1;
    SET(Fall, FALL_PTR, count, left);
    return left;
}

int f0603AA84(int r4, int r5, int r6)
{
    int r0, r1, r12, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    r0 = 0x060C1728;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    r12 = r5;
    r1 = LD16(0x060C1728 + ((r4 & 0xFFFF) << 1));
    r14 = (((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060EC748) + 48;
    if (!((r1 & r1) == 0)) {
        ST16(r14 + 14, r6);
        ST16(r14 + 2, 0x100);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0603AAC4);
        r0 = GCALL4(0x0603A4DC, r4, 0, r12, 0x100);
        ST32(r14 + 20, 0x0603AA2C);
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0603AAD2(unsigned short a, unsigned short b, unsigned short c)
{
    int i = 0;
    int e;

    do {
        e = 0x060EC778 + i * 24;
        if (LD16(0x060C1728 + i * 2)) {
            ST16(e + 14, c);
            ST16(e + 2, a);
            ST16(e + 4, b);
            ST32(e + 20, 0x0603AA2C);
        }
    } while (AGAIN(++i < 2));
}

void f0603AD82(void)
{
    GCALL1(0x0600996A, 64);
    ST32(0x060D7E48, 0x0603AD96);
}

int f0603AD96(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 60);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r11 = 0x060D7E64;
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E64);
    r3 = LD16(38 + r4);
    if (!(r3 >= -10)) {
        r1 = LD16(38 + r4);
        r13 = (sp - 56) + 4;
        ST16(38 + r4, (r1 + 2));
        r3 = LD32(r11);
        r0 = LD16(r3 + 38);
        r0 = (-r0) + 0x100;
        ST16((70 + r3), r0);
        ST16((68 + r3), r0);
        r0 = LD32(r14);
        r0 = LD16(r0 + 10);
        ST16(sp - 44, r0);
        r0 = LD32(r14);
        r0 = LD16(r0 + 12);
        ST16(sp - 42, r0);
        r0 = LD32(r14);
        r0 = LD16(r0 + 14);
        ST16(sp - 40, r0);
        r3 = LD32(r14);
        r0 = LD16(r3 + 16);
        r9 = 0;
        ST16(r13, r0);
        r0 = LD32(r14);
        r8 = 12;
        r0 = LD16(r0 + 18);
        ST16(r13 + 2, r0);
        r10 = 10;
        r0 = LD32(r14);
        r0 = LD16(r0 + 20);
        ST16(r13 + 4, r0);
        ST32(sp - 56, (0 + r13));
        do {
            r5 = r9 << 1;
            r2 = LD16(((sp - 44) + r5));
            r12 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            r3 = LD16(38 + r12);
            r4 = r5 + r13;
            ST16(38 + r12, (r3 - r10));
            r1 = LD16(r4);
            ST16(r4, (r1 + 1));
            r3 = LD16(r4);
            if (r3 > r8) {
                SETSP((sp - 56));
                r0 = GCALL1(0x0600A0EC, 12);
                ST16((36 + r12), (r0 - 6));
                r3 = LD32(sp - 56);
                ST16(r3, 0);
                r3 = LD32(r11);
                r2 = LD16(38 + r3);
                ST16(38 + r12, r2);
            }
            r3 = LD32(sp - 56);
            r8 = r8 - 2;
            r9 = r9 + 1;
            ST32(sp - 56, (r3 + 2));
            r10 = r10 - 2;
        } while (AGAIN(!(r9 >= 3)));
        r3 = LD32(r14);
        ST32((sp - 60), (16 + r3));
        r3 = LD32(r14);
        r2 = LD32(r14);
        ST16(r2 + 20, 0);
        ST16((r3 + 18), 0);
        r0 = LD32((sp - 60));
        ST16(r0, 0);
        r3 = LD32(r14);
        r0 = LD16(r13);
        ST16(r3 + 16, r0);
        r3 = LD32(r14);
        r0 = LD16(r13 + 2);
        ST16(r3 + 18, r0);
        r3 = LD32(r14);
        r0 = LD16(r13 + 4);
        ST16(r3 + 20, r0);
    } else {
        r4 = LD32(r14);
        r0 = LD16(r4 + 10);
        SETSP((sp - 56));
        r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
        r4 = LD32(r14);
        r0 = LD16(r4 + 12);
        SETR(13, 0x060692DC);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0603ADCC);
        r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
        r4 = LD32(r14);
        r0 = LD16(r4 + 14);
        SETR(14, r14);
        SETSP((sp - 56));
        SETPR(0x0603ADD4);
        r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
        r3 = LD32(r14);
        ST32(r3, 0x0603AF08);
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

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603AF08(void)
{
}

int f0603AF0C(void)
{
    return LD16(OBJ(LDU16(0x060D7E50)) + 38) == -10 ? -1 : 0;
}

void f0603AF2E(void)
{
    GJUMP1(0x06022EDA, 32);
}

int f0603B0B4(void)
{
    int r0, r2, r3, r4, r5, r6, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 52);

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
    SETSP((sp - 48));
    r0 = GCALL2(0x06022F1C, 31, 0x0603DDA6);
    if (r0 >= 0) {
        r13 = 0x060D7E60;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, r14);
        SETSP((sp - 48));
        r0 = GCALL1(0x06008A96, 0);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x0603B0F2);
        r0 = GCALL2(0x06068BA4, 0x14D, 0x154);
        r9 = 0x060C1732;
        ST16(0x060C1732, 0x1A0);
        SETSP((sp - 48));
        r0 = GCALL2(0x06008ECA, 28, 0x1A0);
        r12 = sp - 48;
        r2 = LD32(0x060D7E60);
        r0 = LD16(r2 + 8);
        r11 = 0x060691DA;
        ST16(r12, r0);
        SETSP((sp - 48));
        r0 = GCALL1(0x06039FF0, 0);
        if ((r0 & r0) == 0) {
            r0 = LD32(r13);
            r3 = 10 + r0;
            r0 = r14;
            ST16(r3, r14);
        } else {
            r0 = LD32(r13);
            ST32((sp - 52), (10 + r0));
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0603B11E);
            r0 = GCALL1(r11, 1);
            r2 = LD32((sp - 52));
            ST16(r2, r0);
        }
        ST16(r12 + 2, r0);
        SETSP((sp - 48));
        r0 = GCALL1(0x06039FF0, 1);
        if ((r0 & r0) == 0) {
            r0 = LD32(r13);
            r3 = 12 + r0;
            r0 = r14;
            ST16(r3, r14);
        } else {
            r0 = LD32(r13);
            ST32((sp - 52), (12 + r0));
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 52));
            SETPR(0x0603B146);
            r0 = GCALL1(r11, 1);
            r2 = LD32((sp - 52));
            ST16(r2, r0);
        }
        ST16(r12 + 4, r0);
        r0 = LD32(r13);
        ST32((sp - 52), (14 + r0));
        SETR(9, r9);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x0603B18C);
        r0 = GCALL1(r11, 1);
        r2 = LD32((sp - 52));
        ST16(r2, r0);
        ST16(r12 + 6, r0);
        r0 = LD32(r13);
        ST32((sp - 52), (16 + r0));
        SETR(9, r9);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 52));
        SETPR(0x0603B19E);
        r0 = GCALL1(r11, 1);
        r10 = r14;
        r2 = LD32((sp - 52));
        r8 = 5;
        ST16(r2, r0);
        ST16(r12 + 8, r0);
        r11 = 0 + r12;
        do {
            r2 = LD16(r11);
            r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(44 + r13, r14);
            SETSP((sp - 48));
            r0 = GCALL2(0x0606AAC8, r13, 3);
            SETSP((sp - 48));
            r0 = GCALL1(0x0606AB4A, r13);
            r3 = LD16(r9);
            ST16(46 + r13, r3);
            SETSP((sp - 48));
            r0 = GCALL2(0x0606950C, r13, 1);
            r10 = r10 + 1;
            r11 = r11 + 2;
        } while (AGAIN(!((r10 & 0xFFFF) >= r8)));
        r0 = LD16(r12 + 8);
        SETSP((sp - 48));
        r0 = GCALL1(0x0606ABCC, (r0 & 0xFFFF));
        SETSP((sp - 48));
        r0 = GCALL1(0x0603B252, 1);
        SETSP((sp - 48));
        r0 = GCALL1(0x0603B258, 0x100);
    }
    SETSP((sp - 48));
    r0 = GCALL0(0x06037C24);
    r4 = 0x060C1728;
    r5 = r14;
    r6 = 4;
    do {
        r5 = r5 + 1;
        ST16(r4, r14);
        r4 = r4 + 2;
    } while (AGAIN(!((r5 & 0xFFFF) >= r6)));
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

void f0603B224(void)
{
    GCALL1(0x060692DC, LDU16(0x060D7E3A));
    GCALL1(0x060692DC, LDU16(0x060D7E3C));
    GCALL1(0x060692DC, LDU16(0x060D7E3E));
    GCALL1(0x060692DC, LDU16(0x060D7E40));
    GJUMP1(0x06022EDA, 31);
}

void f0603B252(unsigned char value)
{
    ST8(0x060C1734, value);
}

void f0603B258(short v)
{
    ST16(0x060C1736, v);
}

void f0603B25E(short from, short to)
{
    gaddr src, dst;
    short drop, w68, w70;
    int mag, scale;

    GCALL2(0x0600A3D8, from, to);
    src = OBJ(from);
    drop = LD16(src + 38);
    w68 = LD16(src + 68);
    w70 = LD16(src + 70);
    dst = OBJ(to);
    ST16(dst + 36, -drop);
    ST16(dst + 38, 0);
    mag = drop >= -128 ? drop * 2 + 0x100 : 0;
    scale = HELPER((LDU16(0x060C1736) * (short)mag) >> 8);
    ST16(dst + 68, HELPER((w68 * (short)scale) >> 8));
    ST16(dst + 70, HELPER((w70 * (short)scale) >> 8));
}

void f0603B32E(void)
{
    int base;

    GCALL2(0x0600A3DC, LDU16(0x060D7E38), LDU16(0x060D7E3A));
    GCALL2(0x0600A3DC, LDU16(0x060D7E38), LDU16(0x060D7E3C));
    GCALL2(0x0600A3DC, LDU16(0x060D7E38), LDU16(0x060D7E3E));
    GCALL2(0x0603B25E, LD16(0x060D7E38), LD16(0x060D7E40));
    GCALL1(0x0606948A, (short)TGET(h8));
    base = LD16(OBJ(TGET(h8)) + 4);
    ST16(OBJ(TGET(h10)) + 4, base + 5);
    ST16(OBJ(TGET(h12)) + 4, base + 5);
    ST16(OBJ(TGET(h14)) + 4, base + 7);
    ST16(OBJ(TGET(h16)) + 4, 10);
}

void f0603B368(short x, short y, short value)
{
    int base;

    ST16(0x060D7E42, GCALL2(0x0600C950, x, y));
    ST16(0x060D7E44, value);
    GCALL3(0x0600D0E4, LD16(0x060D7E38), x, y);
    ST16(OBJ(LDU16(0x060D7E38)) + 38, value);
    POLL();
    GCALL2(0x0600A3DC, LDU16(0x060D7E38), LDU16(0x060D7E3A));
    GCALL2(0x0600A3DC, LDU16(0x060D7E38), LDU16(0x060D7E3C));
    GCALL2(0x0600A3DC, LDU16(0x060D7E38), LDU16(0x060D7E3E));
    GCALL2(0x0603B25E, LD16(0x060D7E38), LD16(0x060D7E40));
    GCALL1(0x0606948A, (short)TGET(h8));
    base = LD16(OBJ(TGET(h8)) + 4);
    ST16(OBJ(TGET(h10)) + 4, base + 5);
    ST16(OBJ(TGET(h12)) + 4, base + 5);
    ST16(OBJ(TGET(h14)) + 4, base + 7);
    ST16(OBJ(TGET(h16)) + 4, 10);
}

int f0603B3DC(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14;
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
    r8 = r4;
    ST32((sp - 36), MACL());
    ST16(sp - 48, r5);
    ST16(sp - 44, r6);
    r0 = LD16(sp - 44);
    r5 = LD16(sp - 48);
    SETSP((sp - 48));
    r0 = GCALL3(0x0603B368, r8, r5, r0);
    SETSP((sp - 48));
    r0 = GCALL0(0x0603A2B8);
    SETR(8, r8);
    SETSP((sp - 48));
    SETPR(0x0603B412);
    r0 = GCALL4(0x0603A584, 0, 0xFFFF, 0, 0);
    SETR(8, r8);
    SETSP((sp - 48));
    SETPR(0x0603B41C);
    r0 = GCALL4(0x0603A584, 1, 0xFFFF, 0, 0);
    r11 = 0x060C1728;
    r13 = 0;
    r0 = LD16(sp - 44);
    r9 = 2;
    r12 = 0;
    ST16(sp - 40, (r0 - 6));
    do {
        SETSP((sp - 48));
        r0 = GCALL1(0x0601B308, r12);
        r4 = r0 & 0xFFFF;
        if ((r4 & r4) == 0) {
            ST16((r12 << 1) + r11, r13);
        } else {
            r10 = LD16((r12 << 1) + r11);
            r14 = (((r10 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(44 + r14, r13);
            ST16(62 + r14, r13);
            ST16(46 + r14, r4);
            r6 = LD16(sp - 48);
            SETSP((sp - 48));
            r0 = GCALL3(0x0600D0E4, r10, r8, r6);
            r0 = LD16(sp - 40);
            ST16((38 + r14), r0);
            if ((r12 & r12) == 0) {
                r0 = LD16(r14 + 16);
                r0 = r0 - 32;
            } else {
                r0 = LD16(r14 + 16);
                r0 = r0 + 32;
            }
            ST16(r14 + 16, r0);
        }
        r12 = r12 + 1;
    } while (AGAIN(!((unsigned)r12 >= (unsigned)r9)));
    SETMACL(LD32((sp - 36)));
    SETPR(LD32((sp - 32)));
    SETR(8, LD32((sp - 28)));
    SETR(9, LD32((sp - 24)));
    SETR(10, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603B4A6);
    r0 = GCALL4(0x0603A4DC, 0, 0, 4, 0);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP4(0x0603A4DC, 1, 0, 4, 0);
    return r0;
}

void f0603B4B2(void)
{
    FRAME(sp, 40);
    gaddr ids = sp - 40;
    int v, k;
    gaddr obj;

    GCALL2(0x0605EC1E, ids, 5);
    v = LD16(LD32(TASK_OBJ) + 68);
    if (v > 0) {
        v -= 2;
    } else {
        v = 0;
        TSET(fn, 0x0603DDA6);
    }
    k = 0;
    do {
        obj = OBJ(LDU16(ids + k * 2));
        ST16(obj + 70, v);
        ST16(obj + 68, v);
        ST16(obj + 74, -32);
    } while (AGAIN(++k < 4));
    obj = OBJ(LDU16(ids + 8));
    ST16(obj + 18, LD16(obj + 18) - 3);
    k = 0;
    do {
        obj = OBJ(LDU16(0x060C1728 + k * 2));
        ST16(obj + 70, v);
        ST16(obj + 68, v);
        ST16(obj + 74, -24);
    } while (AGAIN(++k < 2));
}

int f0603B56C(void)
{
    FRAME(sp, 40);
    gaddr list = sp - 40;
    int speed;
    int k = 0;
    gaddr obj;

    GCALL2(0x0605EC1E, list, 5);
    speed = LD16(LD32(TASK_OBJ) + 68);
    if (!(speed > 0)) {
        speed = 0;
        TSET(fn, 0x0603DDA6);
    } else {
        speed -= 2;
    }
    do {
        obj = OBJ(LDU16(list + k * 2));
        ST16(obj + 70, speed);
        ST16(obj + 68, speed);
        ST16(obj + 74, -160);
    } while (AGAIN((short)++k < 4));
    obj = OBJ(LDU16(list + 8));
    ST16(obj + 18, LD16(obj + 18) - 3);
    k = 0;
    do {
        obj = OBJ(LDU16(0x060C1728 + k * 2));
        ST16(obj + 70, speed);
        ST16(obj + 68, speed);
        ST16(obj + 74, -152);
    } while (AGAIN((short)++k < 2));
    return 74;
}

void f0603B650(void)
{
    ST32(0x060D7E30, 0x0603B4B2);
}

void f0603B658(void)
{
    ST32(0x060D7E30, 0x0603B56C);
}

static int clamp(int d, int limit)
{
    int mag = (short)d >= 0 ? (short)d : -(short)d;

    if (mag > limit)
        return (short)DIVS((short)d, mag) * (short)limit;
    return d;
}

void f0603B660(void)
{
    gaddr obj;
    int dx, dy, dz, limit;

    GCALL1(0x0600C9AA, (short)TGET(h18));
    GCALL2(0x0600CA32, LDU16(0x060D7EB4), LDU16(0x060D7EB6));
    obj = LD32(TASK_OBJ);
    dx = LD16(0x060D7E88) - LD16(obj + 16);
    dy = LD16(0x060D7E8A) - LD16(obj + 18);
    limit = LD8(0x060C1734) & 255;
    dz = (short)TGET(h20) - LD16(obj + 38);
    dx = clamp(dx, limit);
    dy = clamp(dy, limit);
    dz = clamp(dz, limit);
    ST16(obj + 16, LD16(obj + 16) + dx);
    ST16(obj + 18, LD16(obj + 18) + dy);
    ST16(obj + 38, LD16(obj + 38) + DIVS((short)dz, (LD32(TICK) & 1) ? 1 : 2));
    GCALL0(0x0603B32E);
    obj = LD32(TASK_OBJ);
    if (LD16(obj + 16) == LD16(0x060D7E88) && LD16(obj + 18) == LD16(0x060D7E8A) && LD16(obj + 38) == (short)TGET(h20))
        TSET(fn, 0x0603DDA6);
}

void f0603B7EA(short a, short b, short c)
{
    ST16(0x060D7E42, GCALL2(0x0600C950, a, b));
    ST16(0x060D7E44, c);
    ST32(0x060D7E30, 0x0603B660);
}

int f0603B81A(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r0 = LD16(0x060D7E38);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B82C);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x14D);
    r0 = LD16(0x060D7E3E);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B834);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x151);
    r0 = LD16(0x060D7E40);
    SETSP((sp - 12));
    SETPR(0x0603B83C);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x14D);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603B870(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r0 = LD16(0x060D7E38);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B882);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x152);
    r0 = LD16(0x060D7E3A);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B88A);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r0 = LD16(0x060D7E3C);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B892);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r0 = LD16(0x060D7E3E);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B89A);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r0 = LD16(0x060D7E40);
    SETSP((sp - 12));
    SETPR(0x0603B8A2);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x152);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603B8AA(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    r0 = LD16(0x060D7E38);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B8BC);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x153);
    r0 = LD16(0x060D7E3A);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B8C4);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r0 = LD16(0x060D7E3C);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B8CC);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r0 = LD16(0x060D7E3E);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7E30);
    SETSP((sp - 12));
    SETPR(0x0603B8D4);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r0 = LD16(0x060D7E40);
    SETSP((sp - 12));
    SETPR(0x0603B8DC);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x153);
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603B8E4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32(sp - 4, 0x060D7E30);
    r0 = LD16(0x060D7E3E);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 0x154);
    return r0;
}

int f0603B8F8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32(sp - 4, 0x060D7E30);
    r0 = LD16(0x060D7E3E);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 0x150);
    return r0;
}

int f0603BBD6(void)
{
    return LD32(0x060D7E30) == 0x0603DDA6 ? -1 : 0;
}

int f0603BC34(void)
{
    int r0, r2, r3, r4, r5;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 0);
    SETSP((sp - 4));
    r0 = GCALL2(0x06008ECA, 28, 0x1A0);
    SETSP((sp - 4));
    SETPR(0x0603BC4C);
    r0 = GCALL1(0x06068BDC, 0x19A);
    SETSP((sp - 4));
    r0 = GCALL2(0x0603BC98, 30, 0);
    SETSP((sp - 4));
    r0 = GCALL2(0x0603BC98, 29, 16);
    SETSP((sp - 4));
    r0 = GCALL2(0x0603BC98, 28, 24);
    SETSP((sp - 4));
    r0 = GCALL2(0x0603BC98, 27, 32);
    SETSP((sp - 4));
    r0 = GCALL2(0x0603BC98, 26, 40);
    SETSP((sp - 4));
    r0 = GCALL2(0x0603BC98, 25, 48);
    r5 = 56;
    r4 = 24;
    SETPR(LD32((sp - 4)));
    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST16(sp - 20, r5);
    SETSP((sp - 20));
    r0 = GCALL2(0x06022F1C, r4, 0x0603BD04);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        r3 = LD32(0x060D7E60);
        r0 = LD16(sp - 20);
        ST16(r3 + 4, r0);
        r3 = LD32(0x060D7E64);
        ST16(r3 + 4, 0x190);
        r3 = LD32(0x060D7E64);
        ST16(44 + r3, 0);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 20));
        r0 = GCALL1(0x0606AB24, r4);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606AAC8, r4, 0);
        r3 = LD32(0x060D7E64);
        ST16(46 + r3, 0x1A0);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606950C, r4, 1);
        r2 = LD32(0x060D7E60);
        ST16(r2 + 14, 0x100);
        r0 = 0;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 16, 0);
    }
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603BC98(int a, short mode)
{
    gaddr obj;
    int r = GCALL2(0x06022F1C, a, 0x0603BD04);

    if (r < 0)
        return r;
    ST16(LD32(TASK_PTR) + 6, 0);
    ST16(LD32(TASK_PTR) + 4, mode);
    obj = LD32(TASK_OBJ);
    ST16(obj + 4, 0x190);
    ST16(LD32(TASK_OBJ) + 44, 0);
    GCALL1(0x0606AB24, LD32(TASK_OBJ));
    GCALL2(0x0606AAC8, LD32(TASK_OBJ), 0);
    ST16(LD32(TASK_OBJ) + 46, 0x1A0);
    GCALL2(0x0606950C, LD32(TASK_OBJ), 1);
    ST16(LD32(TASK_PTR) + 14, 0x100);
    ST16(LD32(TASK_PTR) + 16, 0);
    return 0;
}

void f0603BE9E(int i)
{
    ST16(SLOTS + 16 + (short)(i * 24), 1);
}

void f0603C0B0(void)
{
    switch ((short)GCALL2(0x0604D47C, (unsigned char)LD8(0x060C029C), (unsigned char)LD8(0x060C029D))) {
    case 1:
        GCALL1(0x0600996A, 65);
        break;
    case 2:
        GCALL1(0x0600996A, 93);
        break;
    case 3:
        GCALL1(0x0600996A, 127);
        break;
    case 5:
        GCALL1(0x0600996A, 164);
        break;
    }
}

void f0603C0FA(void)
{
    switch ((short)GCALL2(0x0604D47C, (unsigned char)LD8(0x060C029C), (unsigned char)LD8(0x060C029D))) {
    case 1:
        GCALL1(0x0600996A, 77);
        break;
    case 2:
        GCALL1(0x0600996A, 100);
        break;
    case 3:
        GCALL1(0x0600996A, 142);
        break;
    case 4:
        GCALL1(0x0600996A, 180);
        break;
    case 5:
        GCALL1(0x0600996A, 185);
        break;
    case 6:
        GCALL1(0x0600996A, 203);
        break;
    case 7:
        GCALL1(0x0600996A, 237);
        break;
    }
}

void f0603C7BC(void)
{
    if (GCALL2(0x06022F1C, 0, 0x0603DDA6) >= 0) {
        TSET(h6, 0);
        TSET(h10, 0);
        TSET(h12, 0);
        TSET(h14, 0);
        TSET(h18, 0);
        TSET(h20, 0);
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603C7EE(void)
{
}

void f0603C7F2(void)
{
    int kind = GCALL2(0x0604D47C, (unsigned char)LD8(0x060C029C), (unsigned char)LD8(0x060C029D)) & 0xFFFF;

    if (kind == 7)
        return;
    GCALL1(0x0600996A, 66);
    if (kind == 6)
        GCALL1(0x0600996A, 205);
    if (kind == 4)
        GCALL1(0x0600996A, 184);
}

int f0603C83A(void)
{
    int step;
    int dx;
    int dy = 0;
    int pattern;
    int width;
    int height;
    int n;

    if (TGET(h20) != 0) {
        step = TGET(h20);
    } else {
        step = TGET(h18) != 0 ? 4 - DIVS((TGET(h14) + 1) * 4, TGET(h18)) : 0;
        if (step == 0) {
            TSET(fn, 0x0603DDA6);
        }
    }
    pattern = TGET(h14) & 3;
    dx = pattern == 2 ? step : 0;
    if (pattern == 0) {
        dx = -step;
    }
    pattern = TGET(h14) & 7;
    if (pattern == 0 && step != 0) {
        GCALL0(0x0603C7EE);
    }
    if (pattern == 4 && step / 2 != 0) {
        GCALL0(0x0603C7EE);
    }
    if (pattern == 6) {
        dy = step / 2;
    }
    if (pattern == 2) {
        dy = -step / 2;
    }
    width = TGET(h10);
    height = TGET(h12);
    if (dy + height < 0 || dy + height > step) {
        dy = -height;
    }
    if (dx + width < 0 || dx + width > step) {
        dx = -width;
    }
    TSET(h10, width + dx);
    TSET(h12, height + dy);
    GCALL2(0x0600D5EA, dx, dy);
    n = (short)TGET(h14) + 1;
    TSET(h14, n);
    return n;
}

void f0603C990(short x)
{
    GCALL0(0x0603C7F2);
    ST32(0x060D7B48, 0x0603C83A);
    ST16(0x060D7B56, 0);
    ST16(0x060D7B5A, x);
    ST16(0x060D7B5C, 0);
}

void f0603C9B6(unsigned short v)
{
    ST32(SLOTS, 0x0603C83A);
    ST16(SLOTS + 20, v);
    ST16(SLOTS + 18, 0);
}

void f0603C9C6(void)
{
    GCALL2(0x0600D5EA, -LD16(0x060D7B52), -LD16(0x060D7B54));
    ST16(0x060D7B52, 0);
    ST16(0x060D7B54, 0);
}

void f0603C9E4(void)
{
    ST16(0x060C173A, 0);
    ST16(0x060C173C, 1);
    ST16(0x060C173E, 1);
}

int f0603C9F6(void)
{
    unsigned int x = LDU16(0x060C173E);
    unsigned int n = LDU16(0x060C173C);
    unsigned int next;

    ST16(0x060C173C, n + 1);
    next = (((((x << 8) ^ x) & 0xFF00) | ((n ^ x) & 255)) << 1) + (((x >> 14) ^ x) & 1);
    ST16(0x060C173E, next);
    next &= 0xFFFF;
    return (next & 255) ^ (next >> 8);
}

int f0603CB92(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 0);
    ST16(0x060C1738, 0x360);
    SETSP((sp - 4));
    r0 = GCALL2(0x06008ECA, 31, 0x360);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068BA4, 0x1E4, 0x1EA);
    return r0;
}

void f0603CBEC(void)
{
    FRAME(sp, 40);
    gaddr ids = sp - 40;
    int i = 0;
    gaddr obj;

    GCALL2(0x06022F1C, 30, 0x0603CCB6);
    TSET(h6, 0);
    GCALL2(0x0605EAF6, ids, 2);
    do {
        obj = OBJ(LD16(ids + i * 2));
        ST16(obj + 44, 0);
        ST16(obj + 48, i ? 489 : 484);
        ST16(obj + 4, 400 + i);
        ST16(obj + 16, 48);
        ST16(obj + 18, 120);
        ST16(obj + 46, LD16(0x060C1738));
        GCALL2(0x0606950C, obj, 1);
        i++;
    } while (AGAIN(i < 2));
    TSET(h14, 0);
    TSET(h16, 0);
    TSET(h18, 0);
    TSET(h12, 3);
}

void f0603CC9A(unsigned short v)
{
    ST16(0x060D7E24, v);
}

void f0603CCA2(unsigned short a, unsigned short b)
{
    ST16(0x060D7E28, a);
    ST16(0x060D7E2A, b * 20);
}

int f0603CCB6(void)
{
    int r0, r1, r2, r3, r4, r5, r8, r9, r10, r11, r12, r13, r14;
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
    r13 = LD32(0x060D7E60);
    r0 = LD16(r13 + 10);
    r11 = LD32(0x060D7E64);
    r4 = 0xFF00;
    r1 = LD16(48 + r11);
    r8 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r12 = 0x06068A8E;
    r5 = LD16(50 + r11);
    r10 = (short)(r5 - r1);
    if (!(r10 == 3)) {
        r9 = 0;
        if (!(r10 == 4)) {
            r0 = LD16(r13 + 12);
            if (!((r0 & 0xFFFF) == 4)) {
                SETSP((sp - 36));
                r0 = GCALL0(0x0603C9F6);
                r3 = LD32(r14);
                r0 = LD16(r3 + 14);
                if ((r0 & r0) == 0) {
                    r2 = LD32(r14);
                    r0 = LD16(r2 + 18);
                    if ((r0 & r0) == 0) {
                        r2 = LD32(r14);
                        ST16(r2 + 14, r9);
                    } else {
                        SETSP((sp - 36));
                        r0 = GCALL0(0x0603C9F6);
                        r2 = LD32(r14);
                        r3 = r0 & 0xFFFF;
                        r0 = LD16(r2 + 18);
                        if (!(r3 >= (r0 & 0xFFFF))) {
                            r4 = LD32(r14);
                            r5 = LD16(48 + r8);
                            r0 = LD16(r4 + 10);
                            SETR(10, r10);
                            SETR(12, r12);
                            SETR(14, r14);
                            SETSP((sp - 36));
                            SETPR(0x0603CE4A);
                            r0 = GCALL2(r12, (r0 & 0xFFFF), (r5 & 0xFFFF));
                            r3 = LD32(r14);
                            ST32((sp - 40), (14 + r3));
                            SETSP((sp - 40));
                            r0 = GCALL0(0x0603C9F6);
                            r3 = r0;
                            r1 = LD32(r14);
                            r0 = LD16(r1 + 16);
                            SETSP((sp - 40));
                            r0 = HELPER((int)((r3 & 0xFFFF) * (r0 & 0xFFFF)) >> 8);
                            r1 = LD32((sp - 40));
                            ST16(r1, r0);
                            r3 = LD32(r14);
                            r0 = LD16(r3 + 14);
                            ST16(r3 + 14, (r0 + 2));
                        }
                    }
                } else {
                    r2 = LD32(r14);
                    r0 = LD16(r2 + 14);
                    ST16(r2 + 14, (r0 - 1));
                    r3 = LD32(r14);
                    r0 = LD16(r3 + 14);
                    if ((r0 & r0) == 0) {
                        r4 = LD32(r14);
                        r0 = LD16(r4 + 10);
                        SETR(10, r10);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 36));
                        SETPR(0x0603CE0A);
                        r0 = GCALL2(r12, (r0 & 0xFFFF), 0);
                        r3 = LD32(r14);
                        ST32((sp - 40), (14 + r3));
                        SETSP((sp - 40));
                        r0 = GCALL0(0x0603C9F6);
                        SETSP((sp - 40));
                        r0 = DIVS((r0 & 0xFFFF), 16);
                        r1 = LD32((sp - 40));
                        ST16(r1, r0);
                    }
                }
                r0 = r10;
                if (!(r0 == 5)) {
                    r2 = LD32(r14);
                    r5 = LD32(0x060D7E64);
                    r5 = LD16(48 + r5);
                    r0 = LD16(r2 + 12);
                    r5 = (r5 & 0xFFFF) + (r0 & 0xFFFF);
                    r0 = LD16(r2 + 8);
                    SETSP((sp - 36));
                    SETPR(0x0603CE9A);
                    r0 = GCALL2(r12, (r0 & 0xFFFF), r5);
                }
            } else {
                r5 = LD16(48 + r11);
                r0 = LD16(r13 + 12);
                r5 = (r5 & 0xFFFF) + (r0 & 0xFFFF);
                r0 = LD16(r13 + 8);
                SETR(9, r9);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603CDCC);
                r0 = GCALL2(r12, (r0 & 0xFFFF), r5);
                r4 = LD32(r14);
                r0 = LD16(r4 + 10);
                SETR(9, r9);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603CDD6);
                r0 = GCALL2(r12, (r0 & 0xFFFF), 0);
                r0 = r9;
                r3 = LD32(r14);
                ST16(r3 + 14, r0);
                r3 = LD32(r14);
                ST16(r3 + 18, r0);
            }
        } else {
            r0 = 60;
            r3 = LD16(60 + r11);
            if ((r3 & 0xFFFF) >= r4) {
                r0 = LD16(r13 + 8);
                SETR(9, r9);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603CD98);
                r0 = GCALL2(r12, (r0 & 0xFFFF), 0);
                r4 = LD32(r14);
                r0 = LD16(r4 + 10);
                SETSP((sp - 36));
                r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
                r0 = r9;
                r2 = LD32(r14);
                ST16(r2 + 10, r0);
                r3 = LD32(r14);
                ST32(r3, 0x0603DDA6);
            }
        }
    } else {
        r0 = 60;
        r1 = LD16(60 + r11);
        if ((r1 & 0xFFFF) >= r4) {
            r0 = LD16(r13 + 12);
            if ((r0 & 0xFFFF) == 3) {
                ST16(r13 + 14, 48);
                r5 = LD16(48 + r8);
                r4 = LD32(r14);
                r0 = LD16(r4 + 10);
                SETR(12, r12);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x0603CD5C);
                r0 = GCALL2(r12, (r0 & 0xFFFF), (r5 & 0xFFFF));
                r3 = LD32(r14);
                ST16(r3 + 12, 2);
                r4 = LD32(r14);
                r5 = LD32(0x060D7E64);
                r5 = LD16(48 + r5);
                r0 = LD16(r4 + 8);
                r5 = (r5 & 0xFFFF) + 2;
            } else {
                r5 = LD16(48 + r11);
                r0 = LD16(r13 + 12);
                r5 = (r5 & 0xFFFF) + (r0 & 0xFFFF);
                r0 = LD16(r13 + 8);
            }
            SETSP((sp - 36));
            SETPR(0x0603CD76);
            r0 = GCALL2(r12, (r0 & 0xFFFF), r5);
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

void f0603CD76(void)
{
    GJUMP0(0x0603CE9A);
}

void f0603CEAE(void)
{
    GCALL1(0x060692DC, LDU16(0x060D7E22));
    GJUMP1(0x06022EDA, 30);
}

int f0603D07E(void)
{
    int r0, r1, r2, r3, r4, r5, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r13 = 0x06068A8E;
    r5 = 0x060D7E64;
    r14 = 0x060D7E60;
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 20);
    r4 = LD32(0x060D7E64);
    if ((r0 & r0) == 0) {
        r1 = LD16(68 + r4);
        if ((r1 & 0xFFFF) >= 0x100) {
            r0 = 70;
            r1 = LD16(70 + r4);
            r1 = r1 + 64;
        } else {
            r0 = 68;
            r1 = LD16(68 + r4);
            r1 = r1 + 32;
        }
        ST16(r0 + r4, r1);
        r3 = LD32(r5);
        r2 = LD16(68 + r3);
        r0 = 70;
        r1 = LD16(70 + r3);
        if (r2 == r1) {
            r5 = LD32(r14);
            r0 = LD16(r5 + 12);
            ST16(sp - 20, r0);
            r4 = LD16(sp - 20);
            r5 = LD16(0x060C384C + (((r0 & 0xFFFF) * 84) & 0xFFFF));
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0603D140);
            r0 = GCALL2(r13, (r4 & 0xFFFF), (r5 & 0xFFFF));
            r5 = LD32(r14);
            r0 = LD16(r5 + 14);
            ST16(sp - 20, r0);
            r4 = LD16(sp - 20);
            r5 = LD16(0x060C384C + (((r0 & 0xFFFF) * 84) & 0xFFFF));
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0603D15A);
            r0 = GCALL2(r13, (r4 & 0xFFFF), (r5 & 0xFFFF));
            r3 = LD32(r14);
            ST32(r3, 0x0603D200);
        }
    } else {
        r2 = LD16(70 + r4);
        if (!((r2 & 0xFFFF) > 16)) {
            r0 = 68;
            r1 = LD16(68 + r4);
            r1 = r1 - 32;
        } else {
            r0 = 70;
            r1 = LD16(70 + r4);
            r1 = r1 - 64;
        }
        ST16(r0 + r4, r1);
        r3 = LD32(r5);
        r2 = LD16(68 + r3);
        r0 = 70;
        r1 = LD16(70 + r3);
        if (r2 == r1) {
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETR(14, r14);
            SETSP((sp - 20));
            SETPR(0x0603D0CC);
            r0 = GCALL2(r13, (r0 & 0xFFFF), 0);
            r3 = LD32(r14);
            ST32(r3, 0x0603DDA6);
        }
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603D16C(unsigned short id, short kind, short snap)
{
    int obj = OBJ(id);
    short limit = kind >= 4 ? 55 : kind * 16 + 7;
    short d;

    ST16(obj + 10, 1);
    if (snap) {
        d = limit;
    } else {
        d = LD16(obj + 26) - LD16(obj + 18);
        if (d > limit)
            d -= 4;
        else if (d < limit)
            d += 4;
    }
    ST16(obj + 20, LD16(obj + 16));
    ST16(obj + 24, LD16(obj + 16) + (d > 7 ? 0x11F : 0));
    ST16(obj + 22, LD16(obj + 18) + 8);
    ST16(obj + 26, LD16(obj + 18) + d);
    return d == limit;
}

int f0603D200(void)
{
    int r0, r1, r2, r3, r4, r5, r6, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(8));
    ST32((sp - 20), PR());
    ST32((sp - 24), MACL());
    r14 = 0x060D7E60;
    r13 = LD32(0x060D7E60);
    r0 = LD16(r13 + 20);
    if ((r0 & r0) == 0) {
        r0 = LD16(r13 + 16);
        r3 = r0;
        r0 = LD16(r13 + 18);
        if (!((unsigned)r3 > (unsigned)r0)) {
            r0 = LD16(r13 + 16);
            r3 = r0;
            r0 = LD16(r13 + 18);
            r12 = 1;
            if (!((unsigned)r3 > (unsigned)r0)) {
                r0 = LD16(r13 + 16);
                r5 = r0;
                r0 = LD16(r13 + 10);
                SETSP((sp - 24));
                r0 = GCALL3(0x0603D16C, r0, r5, 0);
                r0 = r0 & 0xFFFF;
                if (!((r0 & r0) == 0)) {
                    r3 = LD32(r14);
                    r0 = LD16(r3 + 16);
                    if (!((r0 & 0xFFFF) > 3)) {
                        r1 = LD32(r14);
                        r0 = r12;
                        ST16(r1 + 20, r0);
                    } else {
                        r5 = LD32(r14);
                        r1 = 84;
                        r6 = 0x060C381C;
                        r0 = LD16(r5 + 16);
                        r2 = LD32(r14);
                        r5 = (r0 - 3) << 2;
                        r0 = LD16(r2 + 12);
                        r4 = 0x060C381C;
                        r2 = LD16(((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 38);
                        if (!(r2 == ((short)(-(r5 << 2))))) {
                            r2 = LD32(r14);
                            r0 = LD16(r2 + 12);
                            r4 = r4 + (((r0 & 0xFFFF) * (r1 & 0xFFFF)) & 0xFFFF);
                            r3 = LD16(38 + r4);
                            ST16(38 + r4, (r3 - 4));
                            r2 = LD32(r14);
                            r0 = LD16(r2 + 14);
                            r6 = r6 + (((r0 & 0xFFFF) * (r1 & 0xFFFF)) & 0xFFFF);
                            r0 = 38;
                            r3 = LD16(38 + r6);
                            ST16(38 + r6, (r3 - 4));
                        } else {
                            r0 = r12;
                            r2 = LD32(r14);
                            ST16(r2 + 20, r0);
                        }
                    }
                }
            } else {
                r0 = LD16(r13 + 10);
                SETSP((sp - 24));
                r0 = GCALL3(0x0603D16C, r0, 0, 0);
                r0 = r0 & 0xFFFF;
                if (!((r0 & r0) == 0)) {
                    r3 = LD32(r14);
                    r0 = r12;
                    ST16(r3 + 20, r0);
                }
            }
        } else {
            r0 = LD16(r13 + 10);
            SETSP((sp - 24));
            r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
            r4 = LD32(r14);
            r0 = LD16(r4 + 12);
            SETR(12, 0x060692DC);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x0603D230);
            r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
            r4 = LD32(r14);
            r0 = LD16(r4 + 14);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x0603D238);
            r0 = GCALL1(0x060692DC, (r0 & 0xFFFF));
            r3 = LD32(r14);
            ST16((14 + r3), 0);
            ST16((12 + r3), 0);
            ST16(r3 + 10, 0);
            r3 = LD32(r14);
            r0 = 255;
            ST32(r3, 0x0603D07E);
            r3 = LD32(r14);
            ST16(r3 + 20, 255);
        }
    }
    SETMACL(LD32((sp - 24)));
    SETPR(LD32((sp - 20)));
    SETR(8, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0603D314(void)
{
    unsigned int v = LDU16(0x060D7E14);

    if (v != 255 && v != 0) {
        ST16(0x060D7E14, 0);
        ST16(0x060D7E10, LD16(0x060D7E10) + 1);
    }
}

void f0603D374(void)
{
    GCALL1(0x060692DC, LDU16(0x060D7E0A));
    GCALL1(0x060692DC, LDU16(0x060D7E0C));
    GCALL1(0x060692DC, LDU16(0x060D7E0E));
    GJUMP1(0x06022EDA, 29);
}

int f0603D3AC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 4));
    r0 = GCALL2(0x06008ECA, 23, 0x380);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068BA4, 52, 53);
    return r0;
}

int f0603D432(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D43C);
    r0 = GCALL2(0x060234DE, 14, 34);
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

int f0603D58A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D594);
    r0 = GCALL2(0x060234DE, 22, 24);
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

int f0603D690(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D69A);
    r0 = GCALL2(0x060234DE, 43, 18);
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

int f0603D70C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x0603D71A);
    r0 = GCALL0(0x0604166C);
    SETSP((sp - 4));
    SETPR(0x0603D720);
    r0 = GCALL0(0x0603F02C);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP1(0x0603EDA6, 10);
    return r0;
}

int f0603D7F8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D802);
    r0 = GCALL2(0x060234DE, 12, 26);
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

int f0603D82E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x0603D83C);
    r0 = GCALL0(0x0604166C);
    SETSP((sp - 4));
    SETPR(0x0603D842);
    r0 = GCALL0(0x0603F05C);
    SETSP((sp - 4));
    SETPR(0x0603D848);
    r0 = GCALL0(0x0603F08C);
    SETSP((sp - 4));
    SETPR(0x0603D84E);
    r0 = GCALL1(0x0603EDA6, 12);
    SETSP((sp - 4));
    SETPR(0x0603D854);
    r0 = GCALL1(0x0603EDF6, 12);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 4));
        SETPR(0x0603D878);
        r0 = GCALL1(0x0603EDF6, 11);
    } else {
        SETSP((sp - 4));
        SETPR(0x0603D862);
        r0 = GCALL0(0x0603F02C);
        SETSP((sp - 4));
        SETPR(0x0603D868);
        r0 = GCALL1(0x0603EDA6, 10);
        SETSP((sp - 4));
        SETPR(0x0603D86E);
        r0 = GCALL1(0x0603EDA6, 11);
    }
    SETSP((sp - 4));
    SETPR(0x0603D87E);
    r0 = GCALL0(0x06040F7C);
    SETSP((sp - 4));
    SETPR(0x0603D884);
    r0 = GCALL0(0x06041128);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP0(0x06040A40);
    return r0;
}

int f0603D86E(void)
{
    return GJUMP0(0x0603D878);
}

int f0603D8E8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D8F2);
    r0 = GCALL2(0x060234DE, 34, 12);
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

int f0603D91E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    SETSP((sp - 4));
    SETPR(0x0603D92C);
    r0 = GCALL0(0x0604166C);
    SETSP((sp - 4));
    SETPR(0x0603D932);
    r0 = GCALL0(0x0603F0EC);
    SETSP((sp - 4));
    SETPR(0x0603D938);
    r0 = GCALL1(0x0603EDA6, 15);
    SETSP((sp - 4));
    SETPR(0x0603D93E);
    r0 = GCALL0(0x0603F0BC);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP1(0x0603EDA6, 14);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x0603D94C);
        r0 = GCALL0(0x0603F08C);
        SETSP((sp - 4));
        SETPR(0x0603D952);
        r0 = GCALL1(0x0603EDF6, 12);
        SETPR(LD32((sp - 4)));
        UNFRAME(sp);
        SETSP(sp);
        r0 = GJUMP1(0x0603EDF6, 14);
        return r0;
    }
}

int f0603D9B0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D9BA);
    r0 = GCALL2(0x060234DE, 34, 34);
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

int f0603DCCA(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603DCD2);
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

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603DDA6(void)
{
}

int f0603DDAA(void)
{
    int r0, r2, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 20);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    r0 = GCALL2(0x06022F1C, 0, 0x0603DEEC);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        r3 = LD32(0x060D7E64);
        r2 = LD16(42 + r3);
        ST16(42 + r3, (r2 | 0x400));
        SETSP((sp - 20));
        r0 = GCALL1(0x06008A96, 1);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETSP((sp - 20));
        SETPR(0x0603DDE4);
        r0 = GCALL1(0x06068BDC, 22);
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DE06);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 22);
        SETSP((sp - 20));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(46 + r14, 0x380);
        SETSP((sp - 20));
        r0 = GCALL2(0x0606950C, r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 20));
        r0 = GCALL3(0x0600D0E4, r0, 28, 40);
        r0 = LD16(r14 + 18);
        ST16(r14 + 18, (r0 - 8));
        ST16(36 + r14, 0);
        ST16(38 + r14, -15);
        r2 = LD32(0x060D7E60);
        ST16(r2 + 12, 0x258);
        r0 = 0;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 14, 0);
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603DE58(void)
{
    FRAME(sp, 8);

    COPYB(sp - 8, 0x060B1FC8, 4);
    GCALL1(0x06008A96, 1);
    GCALL1(0x06068A5E, sp - 8);
    return GCALL1(0x06022EDA, 0);
}

int f0603DEEC(void)
{
    int w = LDU16(0x060D7E68);

    if (!(w & 1)) {
        w = 0x0603DF02;
        SET(Slot24, (REF(Slot24))LD32(0x060D7E60), fn, 0x0603DF02);
    }
    return w;
}

int f0603DF02(void)
{
    gaddr obj = OBJ(TGET(h8));
    int left;
    int flags;

    TSET(h14, TGET(h14) + 0x100);
    ST16(obj + 16, LD16(obj + 16) - (TGET(h14) >> 8));
    TSET(h14, TGET(h14) & 255);
    if (LD16(obj + 16) == 0x154)
        GCALL1(0x0600996A, 52);
    if (TGET(h12)) {
        if (TGET(h12) == 0x258 && (LDU16(0x060D7E68) & 0x1052))
            TSET(fn, 0x0603DDA6);
        left = (short)TGET(h12) - 1;
        TSET(h12, left);
        return left;
    }
    TSET(h12, 0x258);
    TSET(h4, 0xE10);
    GCALL3(0x0600D0E4, TGET(h8), 28, 40);
    ST16(obj + 18, LD16(obj + 18) - 8);
    ST16(obj + 36, 0);
    ST16(obj + 38, -15);
    flags = LDU16(0x060D7E68);
    if (flags & 2)
        flags = GCALL0(0x06022F14);
    if (!LD8(0x060C029D))
        return flags;
    return GJUMP0(0x06022F14);
}

int f0603E008(void)
{
    int r0, r1, r2, r3, r4, r8, r13, r14, c1, c3;
    ENTRY_SP(sp);
    SETSP(sp - 48);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(8));
    ST32((sp - 24), PR());
    ST32((sp - 28), MACL());
    SETSP((sp - 48));
    r0 = COPYB((sp - 48), 0x060B1FCC, 18);
    SETSP((sp - 48));
    r0 = GCALL2(0x06022F1C, 4, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 48));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(12, 0x060D7E60);
        SETSP((sp - 48));
        SETPR(0x0603E046);
        r0 = GCALL1(0x060689F8, (sp - 48));
        r8 = LD32(0x060D7E60);
        SETSP((sp - 48));
        r0 = GCALL1(0x060691DA, 0x1CC);
        ST16((r8 + 10), r0);
        r13 = LD32(0x060D7E60);
        r0 = LD16(r13 + 8);
        r14 = LD32(0x060D7E60);
        c1 = (r0 & 0xFFFF) * 84;
        r0 = LD16(r14 + 10);
        r13 = (c1 & 0xFFFF) + 0x060C381C;
        ST16(44 + r13, 1);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(11, 0x060C381C);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x0603E084);
        r0 = GCALL2(0x06068ACC, (r0 & 0xFFFF), 8);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 10);
        SETR(11, 0x060C381C);
        SETR(12, 0x060D7E60);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 48));
        SETPR(0x0603E090);
        r0 = GCALL2(0x06068ACC, (r0 & 0xFFFF), 9);
        SETSP((sp - 48));
        r0 = GCALL1(0x0606AB4A, r13);
        SETSP((sp - 48));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 48));
        r0 = GCALL2(0x0606AAC8, r13, 0);
        SETSP((sp - 48));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(r13 + 4, 20);
        ST16(r14 + 4, 0x1CC);
        ST16(46 + r13, 0x380);
        ST16(46 + r14, 0x380);
        SETSP((sp - 48));
        r0 = GCALL2(0x0606950C, r13, 0);
        SETSP((sp - 48));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 48));
        r0 = GCALL3(0x0600D0E4, r0, 14, 32);
        r0 = LD16(r13 + 16);
        ST16(r14 + 16, r0);
        r0 = LD16(r13 + 18);
        ST16(r14 + 18, r0);
        ST16(36 + r13, -2);
        ST16(36 + r14, -2);
        ST16(38 + r13, 16);
        ST16(38 + r14, 16);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 10);
        c3 = (r0 & 0xFFFF) * 84;
        r0 = 42;
        r3 = (c3 & 0xFFFF) + 0x060C381C;
        r1 = LD16(42 + r3);
        ST16(42 + r3, (r1 | 0x400));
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

int f0603E11C(void)
{
    FRAME(sp, 24);

    COPYB(sp - 24, 0x060B1FDE, 18);
    if (LD16(0x060D7BB0) == 0)
        return 0;
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, sp - 24);
    GCALL1(0x060692DC, LDU16(0x060D7BB2));
    return GCALL1(0x06022EDA, 4);
}

int f0603E1AC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32(sp - 8, 0x060D7BA8);
    r0 = LD16(0x060D7BB0);
    SETSP((sp - 8));
    SETPR(0x0603E1BE);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 14);
    r4 = LD32(sp - 8);
    r0 = LD16(r4 + 10);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 15);
    return r0;
}

int f0603E1CE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32(sp - 8, 0x060D7BA8);
    r0 = LD16(0x060D7BB0);
    SETSP((sp - 8));
    SETPR(0x0603E1E0);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 10);
    r4 = LD32(sp - 8);
    r0 = LD16(r4 + 10);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 11);
    return r0;
}

int f0603E1F0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), PR());
    ST32(sp - 8, 0x060D7BA8);
    r0 = LD16(0x060D7BB0);
    SETSP((sp - 8));
    SETPR(0x0603E202);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 12);
    r4 = LD32(sp - 8);
    r0 = LD16(r4 + 10);
    SETPR(LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 13);
    return r0;
}

int f0603E212(void)
{
    REF(Slot24) s = ELEM(Slot24, SLOTS, 4);
    gaddr o = OBJS + (unsigned short)(GET(Slot24, s, obj) * 84);

    if (!LD16(o + 10) || LDU16(o + 60) >= 0xFF00)
        return -1;
    return 0;
}

int f0603E254(void)
{
    int r0, r2, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), PR());
    ST32((sp - 20), MACL());
    SETSP((sp - 24));
    r0 = COPYB((sp - 24), 0x060B1FF0, 4);
    SETSP((sp - 24));
    r0 = GCALL2(0x06022F1C, 9, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 24));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETSP((sp - 24));
        SETPR(0x0603E290);
        r0 = GCALL1(0x060689F8, (sp - 24));
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(12, 0);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603E2B2);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 30);
        SETSP((sp - 24));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 24));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(r14 + 4, 20);
        ST16(46 + r14, 0x2F0);
        SETSP((sp - 24));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 24));
        r0 = GCALL3(0x0600D0E4, r0, 43, 17);
        ST16(36 + r14, 0);
        ST16(38 + r14, 8);
        r0 = 62;
        ST16(62 + r14, 0);
    }
    SETMACL(LD32((sp - 20)));
    SETPR(LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

void f0603E33C(void)
{
    FRAME(sp, 8);

    COPYB(sp - 8, 0x060B1FF4, 4);
    GCALL1(0x06008A96, 1);
    GCALL1(0x06068A5E, sp - 8);
    GCALL1(0x06022EDA, 9);
}

int f0603E366(void)
{
    FRAME(sp, 8);

    COPYB(sp - 8, 0x060B1FF8, 4);
    GCALL1(0x06008A96, 1);
    GCALL1(0x06068A5E, sp - 8);
    return GCALL1(0x06022EDA, 9);
}

int f0603E390(void)
{
    int r0, r2, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    SETSP((sp - 24));
    r0 = COPYB((sp - 24), 0x060B1FFC, 6);
    SETSP((sp - 24));
    r0 = GCALL2(0x06022F1C, 8, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 24));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(13, 0x060D7E60);
        SETSP((sp - 24));
        SETPR(0x0603E3C8);
        r0 = GCALL1(0x060689F8, (sp - 24));
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603E3EA);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 26);
        SETSP((sp - 24));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 24));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(r14 + 4, 20);
        ST16(46 + r14, 0x380);
        SETSP((sp - 24));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 24));
        r0 = GCALL3(0x0600D0E4, r0, 49, 24);
        ST16(36 + r14, 9);
        ST16(38 + r14, 1);
        r2 = LD32(0x060D7E60);
        r0 = 120;
        ST16(r2 + 4, 120);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603E436(void)
{
    FRAME(sp, 12);

    COPYB(sp - 12, 0x060B2002, 6);
    GCALL2(0x06008A6A, 8, 1);
    GCALL1(0x06068A5E, sp - 12);
    return GCALL1(0x06022EDA, 8);
}

int f0603E462(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r0 = LD16(0x060D7C10);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 27);
    return r0;
}

int f0603E46E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r0 = LD16(0x060D7C10);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 26);
    return r0;
}

int f0603E4CC(int base)
{
    return base + 70;
}

int f0603E4D2(int p)
{
    return p + 82;
}

int f0603E4D8(short index)
{
    FRAME(sp, 12);

    COPYB(sp - 12, 0x060B2008, 8);
    return LD16(sp - 12 + index * 2) + 74;
}

int f0603E4F6(int base)
{
    return base + 78;
}

int f0603E4FC(void)
{
    int r0, r3, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 16));
    r0 = GCALL2(0x06022F1C, 10, 0x0603EA48);
    if (r0 >= 0) {
        SETSP((sp - 16));
        r0 = GCALL1(0x06008A96, 1);
        SETSP((sp - 16));
        SETPR(0x0603E524);
        r0 = GCALL1(0x060689F8, 0x060B5E4A);
        r14 = LD32(0x060D7E60);
        r0 = LD16(r14 + 8);
        r14 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(13, 0x060D7E60);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0603E548);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
        SETSP((sp - 16));
        r0 = GCALL1(0x0606AB4A, r14);
        SETSP((sp - 16));
        r0 = GCALL2(0x0606AAC8, r14, 0);
        ST16(r14 + 4, 10);
        ST16(46 + r14, 0x380);
        SETSP((sp - 16));
        r0 = GCALL2(0x0606950C, r14, 0);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 16));
        r0 = GCALL3(0x0600D0E4, r0, 37, 23);
        ST16(36 + r14, 0);
        ST16(38 + r14, 0);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 10, 0);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 12, 255);
        r3 = LD32(0x060D7E60);
        ST16((16 + r3), 0);
        r0 = 0;
        ST16(r3 + 14, 0);
        r3 = LD32(0x060D7E60);
        ST16(r3 + 18, 0);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603E5A8(void)
{
    GCALL1(0x06008A96, 1);
    GCALL1(0x06068A5E, 0x060B5E4A);
    return GJUMP1(0x06022EDA, 10);
}

void f0603E604(void)
{
    FRAME(sp, 36);
    gaddr dirs = sp - 36;
    gaddr obj = OBJ(TGET(h8));
    int pick = 0;

    if (LD16(LD32(TASK_PTR) + 14) == LD16(LD32(TASK_PTR) + 16)) {
        pick = 1;
    } else if (TGET(h12) == 255) {
        pick = 1;
    } else if ((TGET(h16) & 63) == 0) {
        int x;
        int y;

        GCALL1(0x0600CA6A, TGET(h8));
        x = LD16(0x060D7EB4);
        y = LD16(0x060D7EB6);
        if (TGET(h12) == 0)
            x++;
        else if (TGET(h12) == 1)
            y++;
        else if (TGET(h12) == 2)
            x--;
        else if (TGET(h12) == 3)
            y--;
        if ((GCALL2(0x0603E888, x, y) & 0xFFFF) == 0)
            pick = 1;
    }
    if (pick) {
        GCALL2(0x0603E786, dirs, LD16(LD32(TASK_PTR) + 12));
        TSET(h12, GCALL2(0x0603E7AC, dirs, TGET(h8)) & 255);
        TSET(h14, ((GCALL1(0x0600A0EC, 3) + 1) & 255) << 6);
        TSET(h16, 0);
    }
    if (TGET(h12) != 255) {
        if ((TGET(h16) & 3) == 0) {
            if (TGET(h12) == 0)
                ST16(obj + 16, LD16(obj + 16) + 1);
            else if (TGET(h12) == 1)
                ST16(obj + 18, LD16(obj + 18) + 1);
            else if (TGET(h12) == 2)
                ST16(obj + 16, LD16(obj + 16) - 1);
            else if (TGET(h12) == 3)
                ST16(obj + 18, LD16(obj + 18) - 1);
        }
        TSET(h16, TGET(h16) + 1);
        TSET(h18, TGET(h12));
    }
}

void f0603E786(gaddr dir, unsigned char which)
{
    ST8(dir + 3, 0);
    ST8(dir + 2, 0);
    ST8(dir + 1, 0);
    ST8(dir, 0);
    if (which < 4) {
        ST8(dir + ((which + 2) & 3), 1);
        ST8(dir + which, 1);
    }
}

int f0603E7AC(gaddr dirs, short cell)
{
    int x;
    int y;
    int dir;
    int i = 0;

    GCALL1(0x0600CA6A, (unsigned short)cell);
    x = LD16(0x060D7EB4);
    y = LD16(0x060D7EB6);
    dir = GCALL0(0x0600A0B8) & 3;
    if (dir == 0)
        x++;
    else if (dir == 1)
        y++;
    else if (dir == 2)
        x--;
    else if (dir == 3)
        y--;
    for (;;) {
        dir &= 3;
        if (LD8(dirs + dir) != 0) {
            ST8(dirs + dir, 0);
        } else if (GCALL2(0x0603E888, x, y) & 0xFFFF) {
            break;
        }
        x += (dir & 2) ? 1 : -1;
        y += ((dir + 1) & 2) ? -1 : 1;
        i++;
        dir++;
        if (i >= 8)
            break;
        POLL();
    }
    if (i == 8)
        dir = 255;
    return dir;
}

int f0603E888(unsigned short x, unsigned short y)
{
    if (x < 32 || x > 40 || y < 19 || y > 25)
        return 0;
    return LD8(0x060B5E0A + (y - 19) * 9 + (x - 32)) & 255;
}

int f0603E930(int cell)
{
    int next = LDU8(0x060D84A3);

    for (;;) {
        ST32(ACTOR_PTR, 0x060D849C + next * 38);
        if (AGET(b7) == 0)
            return 0;
        POLL();
        if (AGET(b16) != 0 && AGET(b16) != 255 && AGET(w4) == cell)
            return LDU8(0x060D849C + AGET(b6) * 38 + 7);
        next = AGET(b7);
    }
}

int f0603E9B6(void)
{
    return LD16(0x060DF97A) != 0;
}

int f0603EA48(void)
{
    int r0, r2, r4, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r0 = GCALL0(0x0603E604);
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    SETR(14, 0x060D7E60);
    SETSP((sp - 8));
    SETPR(0x0603EA5E);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r2 = LD32(0x060D7E60);
    r0 = LD16(r2 + 10);
    if ((r0 & 0xFFFF) > 0x12C) {
        r4 = LD32(r14);
        r0 = LD16(r4 + 18);
        SETSP((sp - 8));
        r0 = GCALL1(0x0603E4F6, r0);
        r5 = (short)r0;
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x0603EA7E);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
        r2 = LD32(r14);
        ST32(r2, 0x0603EAEE);
    }
    r2 = LD32(r14);
    r0 = LD16(r2 + 10);
    r0 = r0 + 1;
    ST16(r2 + 10, r0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603EAAC(void)
{
    int r0, r2, r3, r13, r14;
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
        SETPR(0x0603EAD8);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
        r2 = LD32(r13);
        r0 = 0;
        ST16(r2 + 10, 0);
        r3 = LD32(r13);
        ST32(r3, 0x0603EA48);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603EB84(void)
{
    int r0, r2, r3, r13, r14;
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
        SETPR(0x0603EBB0);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
        r2 = LD32(r13);
        r0 = 0;
        ST16(r2 + 10, 0);
        r3 = LD32(r13);
        ST32(r3, 0x0603EA48);
    }
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603EBE4(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), 1);
    ST32((sp - 16), 0x380);
    ST32((sp - 20), 34);
    ST32((sp - 24), 35);
    ST32((sp - 28), 0);
    ST32((sp - 32), 0);
    ST32((sp - 36), 8);
    SETSP((sp - 36));
    SETPR(0x0603EC0C);
    r0 = GCALL4(0x0603EC14, 16, 18, 24, 0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603EC14(int r4, int r5, int r6, int r7)
{
    int r0, r2, r3, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 28);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32(sp - 16, r4);
    ST32(sp - 28, r5);
    ST32(sp - 20, r6);
    ST16(sp - 24, r7);
    r4 = LD32(sp - 16);
    SETSP((sp - 28));
    r0 = GCALL2(0x06022F1C, r4, 0x0603ECFE);
    if (r0 >= 0) {
        r13 = 0x060D7E60;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        r5 = LD16(54 + (sp - 28));
        SETSP((sp - 28));
        r0 = GCALL2(0x06008A6A, 8, r5);
        r14 = 0x06068BDC;
        r2 = LD32(0x060D7E60);
        r0 = LD16(34 + (sp - 28));
        ST16(r2 + 10, r0);
        if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
            r4 = LD16(34 + (sp - 28));
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0603EC5E);
            r0 = GCALL4(r14, r4, r5, r6, r7);
        }
        r3 = LD32(r13);
        r0 = LD16(38 + (sp - 28));
        ST16(r3 + 12, r0);
        if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
            r4 = LD16(38 + (sp - 28));
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0603EC74);
            r0 = GCALL4(r14, r4, r5, r6, r7);
        }
        r3 = LD32(r13);
        r0 = LD16(42 + (sp - 28));
        ST16(r3 + 14, r0);
        if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
            r4 = LD16(42 + (sp - 28));
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 28));
            SETPR(0x0603EC8A);
            r0 = GCALL4(r14, r4, r5, r6, r7);
        }
        r3 = LD32(r13);
        r0 = LD16(46 + (sp - 28));
        ST16(r3 + 16, r0);
        if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
            r4 = LD16(46 + (sp - 28));
            SETR(13, r13);
            SETSP((sp - 28));
            SETPR(0x0603ECA0);
            r0 = GCALL4(r14, r4, r5, r6, r7);
        }
        r3 = LD32(0x060D7E64);
        r2 = LD16(54 + (sp - 28));
        ST16(44 + r3, r2);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 28));
        r0 = GCALL1(0x0606AB4A, r4);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 28));
        r0 = GCALL2(0x0606AAC8, r4, 0);
        r3 = LD32(0x060D7E64);
        r2 = LD16(50 + (sp - 28));
        ST16(46 + r3, r2);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 28));
        r0 = GCALL2(0x0606950C, r4, 1);
        r6 = LD32(sp - 20);
        r5 = LD32(sp - 28);
        r4 = LD32(r13);
        r0 = LD16(r4 + 8);
        SETSP((sp - 28));
        r0 = GCALL3(0x0600D0E4, r0, r5, r6);
        r2 = LD32(0x060D7E64);
        r0 = LD16(sp - 24);
        ST16((36 + r2), r0);
        r3 = LD32(0x060D7E64);
        r0 = LD16(sp + 2);
        ST16((38 + r3), r0);
        r0 = 9;
        r3 = LD32(0x060D7E64);
        ST16(r3 + 4, 9);
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603ECFE(void)
{
    gaddr obj;
    int v;

    GCALL1(0x0606948A, (short)TGET(h8));
    obj = LD32(TASK_OBJ);
    v = LD16(obj + 4) + 1;
    ST16(obj + 4, v);
    return v;
}

void f0603ED78(int n)
{
    GJUMP1(0x06022EDA, n);
}

int f0603ED7E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32(sp - 8, r4);
    r5 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST32(sp - 4, r5);
    r0 = LD16(r5 + 14);
    r5 = r0 & 0xFFFF;
    r4 = LD32(sp - 4);
    r0 = LD16(r4 + 8);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
    return r0;
}

int f0603EDCE(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32(sp - 8, r4);
    r5 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST32(sp - 4, r5);
    r0 = LD16(r5 + 16);
    r5 = r0 & 0xFFFF;
    r4 = LD32(sp - 4);
    r0 = LD16(r4 + 8);
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
    return r0;
}

int f0603EE1E(short slot)
{
    int obj = OBJ(LD16(SLOT(slot) + 8));

    if (!LD16(obj + 10))
        return -1;
    return LDU16(obj + 60) >= 0xFF00 ? -1 : 0;
}

int f0603EEB0(void)
{
    int r0, r2, r3, r4;
    ENTRY_SP(sp);
    SETSP(sp - 12);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL2(0x06022F1C, 17, 0x0603DDA6);
    if (r0 >= 0) {
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETSP((sp - 12));
        r0 = GCALL2(0x06008A6A, 8, 1);
        SETR(13, 0x060D7E60);
        SETSP((sp - 12));
        SETPR(0x0603EED8);
        r0 = GCALL1(0x06068BDC, 33);
        SETR(13, 0x060D7E60);
        SETSP((sp - 12));
        SETPR(0x0603EEDE);
        r0 = GCALL1(0x06068BDC, 32);
        r2 = LD32(0x060D7E64);
        ST16(r2 + 4, 0x190);
        r3 = LD32(0x060D7E64);
        ST16(44 + r3, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETR(13, 0x060D7E60);
        SETR(14, 0x060D7E64);
        SETSP((sp - 12));
        SETPR(0x0603EEFA);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 32);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 12));
        r0 = GCALL1(0x0606AB4A, r4);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 12));
        r0 = GCALL2(0x0606AAC8, r4, 3);
        r2 = LD32(0x060D7E64);
        ST16(46 + r2, 0x380);
        r4 = LD32(0x060D7E64);
        SETSP((sp - 12));
        r0 = GCALL2(0x0606950C, r4, 1);
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 12));
        r0 = GCALL3(0x0600D0E4, r0, 18, 11);
        r2 = LD32(0x060D7E64);
        ST16(36 + r2, 0);
        r2 = LD32(0x060D7E64);
        r0 = 38;
        ST16(38 + r2, 8);
    }
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603EF3E(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 8);

    ST32((sp - 4), R(14));
    ST32((sp - 8), MACL());
    ST32(0x060D7CE0, 0x0603EF68);
    r0 = LD16(0x060D7CE8);
    ST16((0x060C3842 + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 8);
    r0 = LD16(0x060D7CE8);
    SETMACL(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 33);
    return r0;
}

int f0603EF68(void)
{
    int r0, r2, r3, r4, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r13 = 0x060D7E60;
    r14 = 0x060D7E64;
    r3 = LD32(0x060D7E60);
    r0 = LD16(r3 + 8);
    r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST32(0x060D7E64, r0);
    r0 = LD16(38 + r0);
    if (!(r0 >= -128)) {
        r0 = LD32(r13);
        ST32(r0, 0x0603DDA6);
        r4 = LD32(r13);
        r0 = LD16(r4 + 8);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0603EFA4);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    }
    r3 = LD32(r14);
    r2 = LD16(38 + r3);
    ST16(38 + r3, (r2 - 1));
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return 38;
}

void f0603EFDA(void)
{
    GJUMP1(0x0603C990, 128);
}

int f0603F02C(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), 1);
    ST32((sp - 16), 0x380);
    ST32((sp - 20), 87);
    ST32((sp - 24), 0);
    ST32((sp - 28), 88);
    ST32((sp - 32), 86);
    ST32((sp - 36), 0);
    SETSP((sp - 36));
    SETPR(0x0603F054);
    r0 = GCALL4(0x0603EC14, 10, 12, 25, 0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603F05C(void)
{
    int r0, r4;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), PR());
    ST32((sp - 8), 1);
    ST32((sp - 12), 0x380);
    ST32((sp - 16), 90);
    ST32((sp - 20), 92);
    ST32((sp - 24), 91);
    ST32((sp - 28), 89);
    ST32((sp - 32), 32);
    SETSP((sp - 32));
    SETPR(0x0603F084);
    r0 = GCALL4(0x0603EC14, 11, 12, 13, 0);
    r4 = 11;
    SETPR(LD32((sp - 4)));
    POLL();
    ST32(0x060D7B48 + ((short)((((r4 << 1) + r4) << 2) << 1)), 0x0603DDA6);
    return 0x060D7B48;
}

int f0603F08C(void)
{
    int r0, r4;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), PR());
    ST32((sp - 8), 1);
    ST32((sp - 12), 0x380);
    ST32((sp - 16), 90);
    ST32((sp - 20), 92);
    ST32((sp - 24), 91);
    ST32((sp - 28), 89);
    ST32((sp - 32), 32);
    SETSP((sp - 32));
    SETPR(0x0603F0B4);
    r0 = GCALL4(0x0603EC14, 12, 34, 12, 0);
    r4 = 12;
    SETPR(LD32((sp - 4)));
    POLL();
    ST32(0x060D7B48 + ((short)((((r4 << 1) + r4) << 2) << 1)), 0x0603DDA6);
    return 0x060D7B48;
}

int f0603F0BC(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), 1);
    ST32((sp - 16), 0x380);
    ST32((sp - 20), 0);
    ST32((sp - 24), 94);
    ST32((sp - 28), 93);
    ST32((sp - 32), 95);
    ST32((sp - 36), 0);
    SETSP((sp - 36));
    SETPR(0x0603F0E4);
    r0 = GCALL4(0x0603EC14, 14, 34, 25, 0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603F0EC(void)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 36);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), 1);
    ST32((sp - 16), 0x380);
    ST32((sp - 20), 97);
    ST32((sp - 24), 0);
    ST32((sp - 28), 98);
    ST32((sp - 32), 96);
    ST32((sp - 36), 0);
    SETSP((sp - 36));
    SETPR(0x0603F114);
    r0 = GCALL4(0x0603EC14, 15, 34, 36, 0);
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603F11E(int r4, int r5)
{
    int r0, r1, r2, r3, r6, r8, r9, r10, r11, r12, r13, r14, c1, c2;
    ENTRY_SP(sp);
    SETSP(sp - 72);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    r14 = r5;
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    ST16(sp - 56, r4);
    r4 = LD16(sp - 56);
    SETSP((sp - 56));
    r0 = GCALL2(0x06022F1C, (r4 & 0xFFFF), 0x0603DDA6);
    if (r0 >= 0) {
        r8 = 0;
        r3 = LD32(0x060D7E60);
        r10 = (sp - 56) + 12;
        ST16(r3 + 6, 0);
        r3 = r10;
        ST32(sp - 56, r3);
        r13 = r3 + 2;
        r2 = LD32(0x060D7E60);
        r0 = LD16(r2 + 8);
        ST16(r3, r0);
        r3 = LD32(0x060D7E60);
        ST32((sp - 60), (10 + r3));
        SETSP((sp - 60));
        r0 = GCALL1(0x060691DA, 10);
        r2 = LD32((sp - 60));
        ST16(r2, r0);
        ST16(r13, r0);
        r4 = LD32(sp - 56);
        r4 = LD16(r4);
        SETSP((sp - 56));
        r0 = GCALL2(0x0606AB08, r4, 0);
        r4 = LD16(r13);
        SETSP((sp - 56));
        r0 = GCALL2(0x0606AB08, r4, 3);
        r0 = LD16(r14 + 10);
        r4 = r14 + 8;
        ST16(0x060DFE14, r0);
        ST32((sp - 60), r10);
        ST32((sp - 64), 0x190);
        ST32(sp - 56, r4);
        r4 = LD16(r4);
        SETR(8, 0);
        SETR(10, r10);
        SETR(14, r14);
        SETSP((sp - 64));
        SETPR(0x0603F1A8);
        r0 = GCALL4(0x0605895E, r4, 1, 0, 0);
        ST32((sp - 68), r13);
        ST32((sp - 72), 10);
        r4 = LD32(sp - 56);
        r4 = LD16(r4);
        SETR(8, 0);
        SETR(10, r10);
        SETR(14, r14);
        SETSP((sp - 72));
        SETPR(0x0603F1BE);
        r0 = GCALL4(0x0605895E, (r4 + 1), 1, 0, 0);
        r13 = 0x060C381C;
        r9 = 0;
        r11 = 0 + r10;
        ST32(sp - 48, (r14 + 2));
        ST32(sp - 52, (r14 + 4));
        ST32(sp - 56, (r14 + 6));
        do {
            r12 = r11;
            r6 = LD32(sp - 48);
            r5 = LD16(r14);
            r6 = LD16(r6);
            r4 = LD16(r11);
            SETSP((sp - 56));
            r0 = GCALL3(0x0600D0E4, r4, r5, r6);
            r2 = LD16(r12);
            c1 = (r2 & 0xFFFF) * 84;
            r2 = LD32(sp - 52);
            r2 = LD16(r2);
            r3 = (c1 & 0xFFFF) + r13;
            r0 = LD16(r3 + 16);
            ST16(r3 + 16, (r0 + r2));
            r2 = LD16(r12);
            c2 = (r2 & 0xFFFF) * 84;
            r2 = LD32(sp - 56);
            r2 = LD16(r2);
            r3 = (c2 & 0xFFFF) + r13;
            r0 = LD16(r3 + 18);
            ST16(r3 + 18, (r0 + r2));
            r4 = LD16(r12);
            SETSP((sp - 56));
            r0 = GCALL1(0x0606AB5A, r4);
            r9 = r9 + 1;
            r11 = r11 + 2;
        } while (AGAIN(!(((short)r9) >= 2)));
        r1 = r10;
        ST32(sp - 52, r1);
        r2 = LD16(r1);
        ST16(38 + ((((r2 & 0xFFFF) * 84) & 0xFFFF) + r13), -256);
        r4 = r1 + 2;
        ST32(sp - 56, r4);
        r2 = LD16(r4);
        r4 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r13;
        ST16(70 + r4, r8);
        ST16(68 + r4, r8);
        r2 = LD32(0x060D7E64);
        r1 = LD16(42 + r2);
        ST16(42 + r2, (r1 | 0x400));
        r4 = LD32(sp - 52);
        r4 = LD16(r4);
        SETSP((sp - 56));
        r0 = GCALL2(0x06069546, r4, 2);
        r4 = LD32(sp - 56);
        r4 = LD16(r4);
        SETSP((sp - 56));
        r0 = GCALL2(0x060695EA, r4, 2);
        SETSP((sp - 56));
        r0 = GCALL2(0x0609C0B4, 0x400, 31);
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

int f0603F380(short slot)
{
    unsigned short obj = LD16(SLOT(slot) + 8);

    ST16(OBJ(obj) + 38, 0);
    return GJUMP2(0x06069546, obj, 0);
}

int f0603F3B2(int r4)
{
    int r0, r5, r14;
    ENTRY_SP(sp);
    SETSP(sp - 24);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    r14 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    r0 = LD16(r14 + 8);
    ST16(sp - 16, r0);
    r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST32(sp - 20, r0);
    ST16((38 + r0), 0);
    r0 = LD16(sp - 16);
    r0 = r0 & 0xFFFF;
    ST32(sp - 24, r0);
    SETSP((sp - 24));
    r0 = GCALL2(0x06069546, r0, 0);
    r0 = LD16(r14 + 10);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0603F3FE);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
    r4 = LD32(sp - 24);
    r5 = LD32(sp - 20);
    r5 = LD16(48 + r5);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0603F40E);
    r0 = GCALL2(0x06068A8E, r4, ((r5 & 0xFFFF) + 2));
    ST32(r14, 0x0603F44C);
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603F44C(void)
{
    int r0, r2, r3, r4;
    ENTRY_SP(sp);
    SETSP(sp - 4);

    ST32((sp - 4), PR());
    r0 = 60;
    r3 = LD32(0x060D7E64);
    r2 = LD16(60 + r3);
    if ((r2 & 0xFFFF) >= 0xFF00) {
        r4 = LD32(0x060D7E60);
        r0 = LD16(r4 + 8);
        SETSP((sp - 4));
        SETPR(0x0603F46C);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
        r2 = LD32(0x060D7E60);
        ST32(r2, 0x0603DDA6);
    }
    SETPR(LD32((sp - 4)));
    return r0;
}

int f0603F47A(short n)
{
    GCALL1(0x060692DC, LDU16(SLOT(n) + 10));
    return GJUMP1(0x06022EDA, n);
}

int f0603F4C4(void)
{
    int r0, r2, r3, r4, r8, r9, r10, r11, r12, r13, r14;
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
    SETSP((sp - 64));
    r0 = COPYB((sp - 64), 0x060B2010, 14);
    SETSP((sp - 64));
    r0 = GCALL2(0x06022F1C, 7, 0x0603F642);
    if (r0 >= 0) {
        SETSP((sp - 64));
        r0 = GCALL1(0x06008A96, 1);
        r12 = 0x060D7E60;
        r3 = LD32(0x060D7E60);
        ST16(r3 + 6, 0);
        SETR(12, 0x060D7E60);
        SETSP((sp - 64));
        SETPR(0x0603F508);
        r0 = GCALL1(0x060689F8, (sp - 64));
        r11 = 0x060691DA;
        r13 = (sp - 64) + 16;
        r14 = r13 + 2;
        r10 = r13 + 10;
        do {
            SETSP((sp - 64));
            r0 = GCALL1(r11, 1);
            ST16(r14, r0);
            r14 = r14 + 2;
        } while (AGAIN(!((unsigned)r14 >= (unsigned)r10)));
        r8 = 1;
        r11 = 0x0600D0E4;
        r9 = -8;
        r3 = LD32(r12);
        r10 = -10;
        r0 = LD16(r3 + 8);
        ST16(r13, r0);
        r3 = LD32(r12);
        r0 = LD16(r13 + 2);
        ST16(r3 + 10, r0);
        r3 = LD32(r12);
        r0 = LD16(r13 + 4);
        ST16(r3 + 12, r0);
        r3 = LD32(r12);
        r0 = LD16(r13 + 6);
        ST16(r3 + 14, r0);
        r3 = LD32(r12);
        r0 = LD16(r13 + 8);
        r12 = 0;
        ST16(r3 + 16, r0);
        do {
            r14 = LD16((r12 << 1) + r13);
            r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(44 + r14, r8);
            SETSP((sp - 64));
            r0 = GCALL1(0x0606AB4A, r14);
            ST16(46 + r14, 0x380);
            if (r12 > r8) {
                SETSP((sp - 64));
                r0 = GCALL2(0x0606AAC8, r14, 2);
            }
            r0 = r12;
            if (r0 == 0) {
                r4 = LD16((r12 << 1) + r13);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 64));
                SETPR(0x0603F59E);
                r0 = GCALL3(r11, r4, 26, 23);
                ST16(36 + r14, r10);
                ST16(38 + r14, 24);
            } else {
                if (r0 == 1) {
                    r4 = LD16((r12 << 1) + r13);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 64));
                    SETPR(0x0603F618);
                    r0 = GCALL3(r11, r4, 26, 25);
                    ST16(36 + r14, r10);
                    ST16(38 + r14, r9);
                } else {
                    if (r0 == 2) {
                        r4 = LD16((r12 << 1) + r13);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 64));
                        SETPR(0x0603F5B6);
                        r0 = GCALL3(r11, r4, 26, 23);
                        ST16(36 + r14, -2);
                        r2 = 40;
                        ST16(38 + r14, r2);
                    } else {
                        if (r0 == 3) {
                            r4 = LD16((r12 << 1) + r13);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 64));
                            SETPR(0x0603F5CC);
                            r0 = GCALL3(r11, r4, 26, 25);
                            ST16(36 + r14, -2);
                            r2 = 8;
                            ST16(38 + r14, r2);
                        } else {
                            if (r0 == 4) {
                                r4 = LD16((r12 << 1) + r13);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 64));
                                SETPR(0x0603F618);
                                r0 = GCALL3(r11, r4, 26, 25);
                                ST16(36 + r14, r10);
                                ST16(38 + r14, r9);
                            }
                        }
                    }
                }
            }
            r12 = r12 + 1;
        } while (AGAIN(!(r12 >= 5)));
        SETSP((sp - 64));
        r0 = GCALL0(0x0603F642);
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

int f0603F642(void)
{
    int i;

    for (i = 0; i < 4; i++) {
        int obj = OBJ(LDU16(0x060D7BF8 + i * 2));

        ST16(obj + 42, LDU16(obj + 42) | 0x400);
    }
    ST16(OBJ(LDU16(0x060D7C00)) + 4, 9);
    return 9;
}

int f0603F714(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);
    SETSP(sp - 16);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), PR());
    ST32((sp - 16), MACL());
    r0 = LD16(0x060D7BF8);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETSP((sp - 16));
    SETPR(0x0603F728);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 18);
    r0 = LD16(0x060D7BFA);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETSP((sp - 16));
    SETPR(0x0603F730);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 21);
    r0 = LD16(0x060D7BFC);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETSP((sp - 16));
    SETPR(0x0603F738);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7BFE);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETSP((sp - 16));
    SETPR(0x0603F740);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7C00);
    SETR(14, 0x060D7BF0);
    SETSP((sp - 16));
    SETPR(0x0603F748);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 19);
    r0 = LD16(0x060D7BF8);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0);
    r0 = LD16(0x060D7BFA);
    ST16(62 + (0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 0);
    ST16(0x060D7C02, 0);
    SETMACL(LD32((sp - 16)));
    SETPR(LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP0(0x0603F904);
    return r0;
}

void f0603F904(void)
{
    FRAME(sp, 24);
    gaddr pts = sp - 24;
    int angle = -LD32(0x060B9108 + LDU16(0x060D7C02) * 4);
    gaddr a;
    gaddr b;
    gaddr c;

    GCALL6(0x0603968C, pts, angle, -47, 0, 0x100, 224);
    a = OBJ(LDU16(0x060D7C00));
    ST16(a + 32, LD16(a + 16) + LD16(pts) + 47);
    ST16(a + 20, LD16(a + 16) + LD16(pts) + 47);
    ST16(a + 28, LD16(a + 16) + 47);
    ST16(a + 24, LD16(a + 16) + 47);
    ST16(a + 22, LD16(a + 18) + LD16(pts + 2));
    ST16(a + 26, LD16(a + 18));
    ST16(a + 30, LD16(a + 26) + 47);
    ST16(a + 34, LD16(a + 22) + 47);
    GCALL6(0x0603968C, pts, angle, -31, 0, 0x100, 0x100);
    b = OBJ(LDU16(0x060D7BFC));
    c = OBJ(LDU16(0x060D7BFE));
    ST16(b + 20, LD16(b + 16) + LD16(pts) + 1);
    ST16(b + 22, LD16(b + 18) + LD16(pts + 2) - 33);
    ST16(b + 24, LD16(b + 16) + 5);
    ST16(b + 26, LD16(b + 18) - 68);
    ST16(c + 20, LD16(c + 16) + LD16(pts) + 1);
    ST16(c + 22, LD16(c + 18) + LD16(pts + 2) + 11);
    ST16(c + 24, LD16(c + 16) + 5);
    ST16(c + 26, LD16(c + 18) - 24);
    ST16(b + 28, LD16(b + 20));
    ST16(b + 32, LD16(b + 24));
    ST16(b + 30, LD16(b + 22));
    ST16(b + 34, LD16(b + 26));
    ST16(c + 28, LD16(c + 20));
    ST16(c + 32, LD16(c + 24));
    ST16(c + 30, LD16(c + 22));
    ST16(c + 34, LD16(c + 26));
}

int f0603FA30(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    SETSP(sp);
    r0 = GJUMP3(0x0603FA36, r4, r5, 0x200);
    return r0;
}

int f0603FA36(int r4, int r5, int r6)
{
    int r0, r2, r3, r8, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);
    SETSP(sp - 52);

    r0 = r6;
    ST32((sp - 4), R(14));
    r14 = r5;
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(10));
    ST32((sp - 24), R(9));
    ST32((sp - 28), R(8));
    ST32((sp - 32), PR());
    ST32((sp - 36), MACL());
    r8 = 0x0600D0E4;
    r9 = 0x200;
    ST32(sp - 44, r4);
    ST16(sp - 40, r0);
    r11 = 0x1CC;
    r10 = 0;
    while (1) {
        r3 = LD16(r14);
        if (r3 > 0) {
            POLL();
            r0 = LD16(r14 + 2);
            ST16(0x060DFE14, r0);
            r2 = LD32(sp - 44);
            r12 = (((short)r10) << 1) + r2;
            r0 = LD16(r12);
            r13 = (r0 & 0xFFFF) * 84;
            r0 = LD16(sp - 40);
            r13 = (r13 & 0xFFFF) + 0x060C381C;
            if (!((r0 & 0xFFFF) == r9)) {
                ST32((sp - 48), r12);
                ST32((sp - 52), r11);
                r4 = LD16(r14);
                ST16(48 + r13, r4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 52));
                SETPR(0x0603FAC8);
                r0 = GCALL4(0x0605895E, r4, 1, 0, 0);
            } else {
                ST32((sp - 48), r12);
                ST32((sp - 52), r11);
                r4 = LD16(r14);
                ST16(48 + r13, r4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 52));
                SETPR(0x0603FAB0);
                r0 = GCALL4(0x060589EC, r4, 1, 0, 0);
            }
            SETSP((sp - 44));
            r0 = GCALL1(0x0606AB4A, r13);
            r0 = LD16(r14 + 4);
            SETSP((sp - 44));
            r0 = GCALL2(0x0606950C, r13, r0);
            r0 = LD16(r14 + 8);
            r6 = r0;
            r0 = LD16(r14 + 6);
            r4 = LD16(r12);
            SETSP((sp - 44));
            r0 = GCALL3(r8, r4, r0, r6);
            r0 = LD16(r14 + 10);
            ST16((36 + r13), r0);
            r10 = r10 + 1;
            r0 = LD16(r14 + 12);
            r14 = r14 + 14;
            ST16((38 + r13), r0);
            continue;
        } else {
            break;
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

int f0603FB16(short n)
{
    gaddr slot = SLOT(n);

    GCALL1(0x060692DC, LDU16(slot + 10));
    GCALL1(0x060692DC, LDU16(slot + 12));
    GCALL1(0x060692DC, LDU16(slot + 14));
    GCALL1(0x060692DC, LDU16(slot + 16));
    GCALL1(0x060692DC, LDU16(slot + 18));
    GCALL1(0x060692DC, LDU16(slot + 20));
    return GJUMP1(0x06022EDA, (unsigned short)n);
}

int f0603FB68(void)
{
    int r0, r2, r4, r14;
    ENTRY_SP(sp);
    SETSP(sp - 32);

    ST32((sp - 4), R(14));
    ST32((sp - 8), PR());
    ST32((sp - 12), MACL());
    SETSP((sp - 32));
    r0 = GCALL2(0x06022F1C, 1, 0x0603DDA6);
    if (r0 >= 0) {
        SETSP((sp - 32));
        r0 = GCALL1(0x06008A96, 1);
        r14 = (sp - 32) + 4;
        SETSP((sp - 32));
        r0 = GCALL2(0x0605EAF6, r14, 7);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0603FB94);
        r0 = GCALL2(0x0603FA30, r14, 0x060B5E6C);
        r14 = r14 + 6;
        ST32(sp - 32, r14);
        r2 = LD16(r14);
        ST16(0x060C3820 + (((r2 & 0xFFFF) * 84) & 0xFFFF), 9);
        r4 = LD32(sp - 32);
        r4 = LD16(r4);
        SETSP((sp - 32));
        r0 = GCALL2(0x060695EA, r4, 1);
        SETSP((sp - 32));
        r0 = GCALL2(0x0609C0B4, 0x200, 19);
    }
    SETMACL(LD32((sp - 12)));
    SETPR(LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603FC0C(void)
{
    int r0, r2, r3, r4, r8, r9, r14;
    ENTRY_SP(sp);
    SETSP(sp - 108);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(9));
    ST32((sp - 24), R(8));
    ST32((sp - 28), PR());
    SETSP((sp - 108));
    r0 = COPYB((sp - 88), 0x060B201E, 58);
    SETSP((sp - 108));
    r0 = GCALL2(0x06022F1C, 2, 0x0603FCCC);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 108));
        r0 = GCALL1(0x06008A96, 1);
        r2 = LD32(0x060D7E60);
        r14 = (sp - 108) + 4;
        r0 = LD16(r2 + 8);
        ST16(r14, r0);
        r8 = LD32(0x060D7E60);
        SETSP((sp - 108));
        r0 = GCALL1(0x060691DA, 1);
        ST16((r8 + 10), r0);
        ST16(r14 + 2, r0);
        r8 = LD32(0x060D7E60);
        SETSP((sp - 108));
        r0 = GCALL1(0x060691DA, 1);
        ST16((r8 + 12), r0);
        ST16(r14 + 4, r0);
        r3 = r14 + 6;
        ST32(sp - 108, r3);
        r9 = r3;
        r8 = LD32(0x060D7E60);
        SETSP((sp - 108));
        r0 = GCALL1(0x060691DA, 1);
        ST16((r8 + 14), r0);
        ST16(r9, r0);
        r0 = LD32(0x060D7E60);
        ST16((16 + r0), 0);
        ST16(r14 + 8, 0);
        r0 = LD32(0x060D7E60);
        ST16((18 + r0), 0);
        ST16(r14 + 10, 0);
        r0 = LD32(0x060D7E60);
        ST16((20 + r0), 0);
        ST16(r14 + 12, 0);
        SETSP((sp - 108));
        SETPR(0x0603FCA8);
        r0 = GCALL2(0x0603FA30, r14, (sp - 88));
        r4 = LD32(sp - 108);
        r4 = LD16(r4);
        SETSP((sp - 108));
        r0 = GCALL2(0x060695EA, r4, 1);
        SETSP((sp - 108));
        r0 = GCALL2(0x0609C0B4, 0x200, 19);
    }
    SETPR(LD32((sp - 28)));
    SETR(8, LD32((sp - 24)));
    SETR(9, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}

int f0603FCCC(void)
{
    gaddr obj = OBJ(TGET(h8));

    ST16(obj + 42, LD16(obj + 42) | 0x400);
    obj = OBJ(TGET(h10));
    ST16(obj + 42, LD16(obj + 42) | 0x400);
    return 42;
}

int f0603FD30(void)
{
    int r0, r2, r8, r14;
    ENTRY_SP(sp);
    SETSP(sp - 112);

    ST32((sp - 4), R(14));
    ST32((sp - 8), R(13));
    ST32((sp - 12), R(12));
    ST32((sp - 16), R(11));
    ST32((sp - 20), R(8));
    ST32((sp - 24), PR());
    SETSP((sp - 112));
    r0 = COPYB((sp - 96), 0x060B2058, 72);
    SETSP((sp - 112));
    r0 = GCALL2(0x06022F1C, 3, 0x0603DDA6);
    if (r0 >= 0) {
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 112));
        r0 = GCALL1(0x06008A96, 1);
        r14 = sp - 112;
        r2 = LD32(0x060D7E60);
        r0 = LD16(r2 + 8);
        ST16(r14, r0);
        r8 = LD32(0x060D7E60);
        SETSP((sp - 112));
        r0 = GCALL1(0x060691DA, 1);
        ST16((r8 + 10), r0);
        ST16(r14 + 2, r0);
        r8 = LD32(0x060D7E60);
        SETSP((sp - 112));
        r0 = GCALL1(0x060691DA, 1);
        ST16((r8 + 12), r0);
        ST16(r14 + 4, r0);
        r8 = LD32(0x060D7E60);
        SETSP((sp - 112));
        r0 = GCALL1(0x060691DA, 1);
        ST16((r8 + 14), r0);
        ST16(r14 + 6, r0);
        r8 = LD32(0x060D7E60);
        SETSP((sp - 112));
        r0 = GCALL1(0x060691DA, 1);
        ST16((r8 + 16), r0);
        ST16(r14 + 8, r0);
        r0 = LD32(0x060D7E60);
        ST16((18 + r0), 0);
        ST16(r14 + 10, 0);
        r0 = LD32(0x060D7E60);
        ST16((20 + r0), 0);
        ST16(r14 + 12, 0);
        SETSP((sp - 112));
        SETPR(0x0603FDC0);
        r0 = GCALL2(0x0603FA30, r14, (sp - 96));
    }
    SETPR(LD32((sp - 24)));
    SETR(8, LD32((sp - 20)));
    SETR(11, LD32((sp - 16)));
    SETR(12, LD32((sp - 12)));
    SETR(13, LD32((sp - 8)));
    SETR(14, LD32((sp - 4)));
    return r0;
}






/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06037264(void)
{
    int r0, r4, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r4 = LD16(0x060C1666);
    r0 = GCALL1(0x060692DC, (r4 & 0xFFFF));
    ST16(0x060C1666, 0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = 0;
    r13 = 0x060692DC;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = 0;
    r14 = 0x060EC748;
    r10 = 15;
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    do {
        r0 = r12;
        ST16(r14 + 8, r0);
        ST16(r14 + 6, r0);
        ST16(r14 + 4, r0);
        r0 = LD16(r14 + 10);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 10);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CAA);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 12);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 12);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CB6);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 14);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 14);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CC2);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 16);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 16);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CCE);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 18);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 18);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CDA);
            r0 = GCALL1(r13, r0);
        }
        r0 = r12;
        ST16(r14 + 18, r0);
        r11 = r11 + 1;
        ST16(r14 + 16, r0);
        ST16(r14 + 14, r0);
        ST16(r14 + 12, r0);
        ST16(r14 + 10, r0);
        ST32(r14 + 20, r0);
        r14 = r14 + 24;
    } while (AGAIN(!(r11 >= r10)));
    ST8(0x060C1668, r12);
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
int f06037C80(void)
{
    int r0, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = 0;
    r13 = 0x060692DC;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r11 = 0;
    r14 = 0x060EC748;
    r10 = 15;
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    do {
        r0 = r12;
        ST16(r14 + 8, r0);
        ST16(r14 + 6, r0);
        ST16(r14 + 4, r0);
        r0 = LD16(r14 + 10);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 10);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CAA);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 12);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 12);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CB6);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 14);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 14);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CC2);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 16);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 16);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CCE);
            r0 = GCALL1(r13, r0);
        }
        r0 = LD16(r14 + 18);
        if (!((r0 & r0) == 0)) {
            r0 = LD16(r14 + 18);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x06037CDA);
            r0 = GCALL1(r13, r0);
        }
        r0 = r12;
        ST16(r14 + 18, r0);
        r11 = r11 + 1;
        ST16(r14 + 16, r0);
        ST16(r14 + 14, r0);
        ST16(r14 + 12, r0);
        ST16(r14 + 10, r0);
        ST32(r14 + 20, r0);
        r14 = r14 + 24;
    } while (AGAIN(!(r11 >= r10)));
    ST8(0x060C1668, r12);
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
int f0603D862(void)
{
    int r0;
    ENTRY_SP(sp);

    SETSP(sp);
    SETPR(0x0603D868);
    r0 = GCALL1(0x0603EDA6, 10);
    SETSP(sp);
    SETPR(0x0603D86E);
    r0 = GCALL1(0x0603EDA6, 11);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603D878);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D868(void)
{
    int r0;
    ENTRY_SP(sp);

    SETSP(sp);
    SETPR(0x0603D86E);
    r0 = GCALL1(0x0603EDA6, 11);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603D878);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06034D90(int r4, int r5, int r6, int r7)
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
    r11 = r4 & 255;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    SETSP((sp - 68));
    r12 = (sp - 68) + 28;
    r14 = 0;
    if (r11 > 0) {
        do {
            ST8(((short)r14) + r12, r14);
            r14 = r14 + 1;
        } while (AGAIN(!(((short)r14) >= r11)));
    }
    r9 = 0;
    while (!(((short)r9) >= r11)) {
        POLL();
        r4 = r9 + 1;
        r8 = ((short)r4) + r12;
        r14 = ((short)r4) << 1;
        r10 = r14;
        ST32(sp - 52, (r14 + r6));
        r14 = ((short)r9) << 1;
        ST32(sp - 48, (r14 + r6));
        ST32(sp - 44, (r14 + r7));
        r13 = ((short)r9) + r12;
        if (!(((short)r4) >= r11)) {
            do {
                r3 = LD32(sp - 48);
                r2 = LD16(r3);
                r3 = LD16((((short)r4) << 1) + r6);
                if (!((r2 & 0xFFFF) == (r3 & 0xFFFF))) {
                    r1 = LD32(sp - 48);
                    r2 = LD32(sp - 52);
                    r3 = LD16(r1);
                    r1 = LD16(r2);
                    if (!((unsigned)r3 >= (unsigned)r1)) {
                        r0 = r14 + r6;
                        ST32(sp - 68, r0);
                        r2 = r10 + r6;
                        r0 = LD16(r0);
                        ST16(sp - 60, r0);
                        r3 = LD32(sp - 68);
                        ST32(sp - 64, r10);
                        ST32(sp - 56, r2);
                        r1 = LD16(r2);
                        ST16(r3, r1);
                        r3 = LD32(sp - 56);
                        r0 = LD16(sp - 60);
                        ST16(r3, r0);
                        r0 = r14 + r7;
                        ST32(sp - 60, r0);
                        r0 = LD16(r0);
                        ST16(sp - 56, r0);
                        r3 = LD32(sp - 60);
                        r2 = LD32(sp - 64);
                        r2 = r2 + r7;
                        ST32(sp - 68, r2);
                        r1 = LD16(r2);
                        ST16(r3, r1);
                        r3 = LD32(sp - 68);
                        r0 = LD16(sp - 56);
                        ST16(r3, r0);
                        r0 = LD8(r13);
                        ST8(sp - 64, r0);
                        ST32(sp - 68, r8);
                        r3 = LD8(r8);
                        ST8(r13, r3);
                        r2 = LD32(sp - 68);
                        r0 = LD8(sp - 64);
                        ST8(r2, r0);
                    }
                } else {
                    r3 = LD32(sp - 44);
                    r2 = LD16(r3);
                    r3 = LD16((((short)r4) << 1) + r7);
                    if (!(r2 >= r3)) {
                        r0 = r14 + r6;
                        ST32(sp - 68, r0);
                        r0 = LD16(r0);
                        r2 = ((short)r4) << 1;
                        ST16(sp - 56, r0);
                        r3 = LD32(sp - 68);
                        ST32(sp - 64, r2);
                        r2 = r2 + r6;
                        ST32(sp - 60, r2);
                        r1 = LD16(r2);
                        ST16(r3, r1);
                        r3 = LD32(sp - 60);
                        r0 = LD16(sp - 56);
                        ST16(r3, r0);
                        r3 = r14 + r7;
                        ST32(sp - 60, r3);
                        r2 = LD16(r3);
                        ST16(sp - 68, r2);
                        r1 = LD32(sp - 64);
                        r1 = r1 + r7;
                        ST32(sp - 56, r1);
                        r2 = LD16(r1);
                        ST16(r3, r2);
                        r3 = LD32(sp - 56);
                        r2 = LD16(sp - 68);
                        ST16(r3, r2);
                        r3 = LD8(r13);
                        ST8(sp - 68, r3);
                        r2 = ((short)r4) + r12;
                        ST32(sp - 64, r2);
                        r3 = LD8(r2);
                        ST8(r13, r3);
                        r2 = LD32(sp - 64);
                        r3 = LD8(sp - 68);
                        ST8(r2, r3);
                    }
                }
                r3 = LD32(sp - 52);
                r4 = r4 + 1;
                r8 = r8 + 1;
                ST32(sp - 52, (r3 + 2));
                r10 = r10 + 2;
            } while (AGAIN(!(((short)r4) >= r11)));
        }
        r9 = r9 + 1;
    }
    r9 = 0;
    r8 = -30000;
    r13 = 1;
    r4 = 0;
    r14 = 0;
    r10 = 1;
    if (r11 > 0) {
        do {
            r3 = LD16((((short)r4) << 1) + r6);
            if ((r9 & 0xFFFF) == (r3 & 0xFFFF)) {
                r3 = LD16((((short)r4) << 1) + r7);
                if (!(((short)r8) == r3)) {
                    r13 = r10;
                }
            } else {
                r13 = r4 + 1;
            }
            r9 = LD16(r6 + r14);
            r4 = r4 + 1;
            r8 = LD16((r14 + r7));
            r14 = r14 + 2;
            r0 = LD8(r12);
            r12 = r12 + 1;
            ST16(sp - 52, (r0 & 255));
            r0 = LD16(sp - 52);
            ST8(r0 + r5, r13);
            r10 = r10 + 1;
        } while (AGAIN(!(((short)r4) >= r11)));
    }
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
int f0603007A(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 8));
    ST32(sp - 8, r4);
    r0 = GCALL0(0x0604D602);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603008E);
    r0 = GCALL1(0x06009D12, 0x060B1B80);
    r4 = LD32(sp - 8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06030094);
    r0 = GCALL1(0x060303DC, r4);
    r4 = LD32(sp - 8);
    r4 = LD16((r4 + 8));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603009C);
    r0 = GCALL1(0x06030352, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060300A4);
    r0 = GCALL1(0x06006D36, 181);
    r0 = GCALL1(0x0600996A, 44);
    SETPR(0x060300B2);
    r0 = GCALL1(0x06006D36, 121);
    SETPR(0x060300B8);
    r0 = GCALL0(0x06009F02);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600DC72);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06030190(int r4, int r5, int r6, int r7)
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
    SETPR(0x06030196);
    r0 = GCALL1(0x060304AE, r4);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 121);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060307D8(void)
{
    int r0, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c3, c4, c1005, c1010;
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
    r10 = sp - 44;
    r0 = COPYB((sp - 44), 0x060B1B8A, 12);
    r0 = GCALL1(0x06008A96, 0);
    r4 = 0x060C0FF4;
    r14 = 0;
    r5 = 0;
    r13 = 4;
    do {
        ST16(r4, r14);
        r5 = r5 + 1;
        r4 = r4 + 2;
    } while (AGAIN(!(((short)r5) >= r13)));
    r9 = r14;
    while (1) {
        r3 = LD16(((((short)r9) << 1) << 1) + r10);
        if (!((r3 & r3) == 0)) {
            POLL();
            r5 = ((((short)r9) << 1) << 1) + r10;
            r11 = LD16(r5);
            r0 = LD16(r5 + 2);
            r8 = (short)r0;
            c3 = r8 > 0;
            r12 = r14;
            c1005 = c3;
            if (c3) {
                do {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 44));
                    SETPR(0x06030830);
                    r0 = GCALL1(0x06068BDC, ((short)r11));
                    r12 = r12 + 1;
                    c4 = ((short)r12) >= r8;
                    r11 = r11 + 1;
                    c1005 = c4;
                } while (AGAIN(!(c4)));
            }
            r9 = r9 + 1;
            continue;
        } else {
            break;
        }
    }
    r7 = 0x060C0FEC;
    r6 = 0x060C0FE8;
    r5 = 0x060C1028;
    r4 = 0x060C0FF0;
    r0 = LD16(0x060BF5EA);
    if ((r0 & r0) == 0) {
        ST32(r6, 0x060308B0);
        ST32(r7, 0x060308B6);
        ST32(r4, r14);
        ST32(r5, r14);
        c1010 = 1;
    } else {
        ST32(r6, 0x060309FC);
        ST32(r5, r14);
        ST32(r4, r14);
        ST32(r7, r14);
        c1010 = 0;
    }
    r4 = 0x060C0FF4;
    r5 = r14;
    do {
        ST16(r4, r14);
        r5 = r5 + 1;
        r4 = r4 + 2;
    } while (AGAIN(!(((short)r5) >= r13)));
    ST32(0x060C102C, 0x060308C2);
    ST32(0x060C1030, 0x060308DC);
    ST32(0x060C1034, 0x06030928);
    ST32(0x060C1038, 0x0602F666);
    ST8(0x060C101A, r14);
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
    return 0x060C1038;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060308B0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    r0 = GJUMP0(0x0600E600);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060308B6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    UNFRAME(sp);
    r0 = GJUMP0(0x0600EBE8);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060308C2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r6 = 0;
    r4 = 0x060C0FF4;
    r7 = 4;
    r5 = 0;
    do {
        r5 = r5 + 1;
        ST16(r4, r6);
        r4 = r4 + 2;
    } while (AGAIN(!((r5 & 0xFFFF) >= r7)));
    UNFRAME(sp);
    r0 = GJUMP0(0x0600ED08);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060308DC(void)
{
    int r0, r4, r5, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = 4;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r12 = 0;
    r13 = 0x060C0FF4;
    r11 = 0;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), PR());
    SETSP((sp - 24));
    r10 = 0x0606AB08;
    do {
        r4 = LD16(r13);
        SETSP((sp - 24));
        r0 = GCALL2(r10, (r4 & 0xFFFF), 0);
        r11 = r11 + 1;
        r13 = r13 + 2;
    } while (AGAIN(!(((short)r11) >= r14)));
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0603090A);
    r0 = GCALL0(0x0600ED6E);
    r5 = r12;
    r4 = 0x060C0FF4;
    do {
        r5 = r5 + 1;
        ST16(r4, r12);
        r4 = r4 + 2;
    } while (AGAIN(!(((short)r5) >= r14)));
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
int f060309FC(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    r10 = r11 + 2;
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETSP((sp - 40));
    r2 = LD16(r11);
    r12 = LD16(r10);
    r13 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r12 = (((r12 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r12, 0);
    ST16(44 + r13, 0);
    ST16(r13 + 4, 0x1EE);
    ST16(r12 + 4, 0x1EE);
    r0 = GCALL1(0x0606AB24, r13);
    r0 = GCALL1(0x0606AB24, r12);
    r0 = GCALL1(0x06008A96, 0);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06030A54);
    r0 = GCALL1(0x06068BDC, 73);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETPR(0x06030A5A);
    r0 = GCALL1(0x06068BDC, 74);
    r14 = 0x06068A8E;
    r4 = LD16(r11);
    SETR(10, r10);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x06068A8E);
    SETPR(0x06030A62);
    r0 = GCALL2(0x06068A8E, r4, 73);
    r0 = LD8(0x060C1008);
    if (!((r0 & r0) == 0)) {
        r11 = 80;
        r8 = 32;
        ST16(46 + r13, 80);
        ST16(46 + r12, 32);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606AAC8, r13, 3);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606AAC8, r12, 3);
        r9 = 1;
        ST16(70 + r12, 0x200);
        ST16(68 + r12, 0x200);
        ST16(70 + r13, 0x200);
        ST16(68 + r13, 0x200);
    } else {
        r8 = 0x340;
        r11 = 0x350;
        ST16(46 + r13, 0x350);
        ST16(46 + r12, 0x340);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606950C, r13, 6);
        SETSP((sp - 40));
        r0 = GCALL2(0x060695B0, r13, 3);
        SETSP((sp - 40));
        r0 = GCALL2(0x0606950C, r12, 6);
        SETSP((sp - 40));
        r0 = GCALL2(0x060695B0, r12, 3);
        r9 = 0;
    }
    ST16(62 + r12, 0);
    SETSP((sp - 40));
    r0 = GCALL2(0x06008ECA, 34, r11);
    SETSP((sp - 40));
    r0 = GCALL2(0x06008ECA, 33, r8);
    SETSP((sp - 40));
    r0 = SHL(160, r9);
    ST16(r13 + 16, r0);
    SETSP((sp - 40));
    r0 = SHL(128, r9);
    ST16(r13 + 18, r0);
    SETSP((sp - 40));
    r0 = SHL(80, r9);
    ST16(r12 + 16, r0);
    SETSP((sp - 40));
    r0 = SHL(64, r9);
    r11 = 96;
    ST16(r12 + 18, r0);
    r12 = 0;
    r8 = 0x060BF5EA;
    ST32(sp - 40, 0);
    while (1) {
        r4 = LD16(r10);
        if ((r12 & r11) == 0) {
            r5 = 0;
        } else {
            r5 = 74;
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06030B66);
        SETIN(0, r0);
        r0 = GCALL2(r14, r4, r5);
        r0 = LD16(r8);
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
            SETSP((sp - 40));
            SETPR(0x06030B72);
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
            r3 = LD32(sp - 40);
            r3 = r3 + 1;
            ST32(sp - 40, r3);
            r12 = r12 + 1;
            if (!((unsigned)r3 >= (unsigned)120)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r0 = LD32(0x060C1048);
    r0 = r0 & 15;
    if (r0 == 1) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06030B9C);
        r0 = GCALL0(0x0600DC72);
    } else {
        if (r0 == 2) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06030BA6);
            r0 = GCALL0(0x06013DA4);
        } else {
            if (r0 == 3) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 40));
                SETPR(0x06030BB0);
                r0 = GCALL0(0x0600EA3C);
            }
        }
    }
    r2 = LD16(0x060D7E68);
    ST16(0x060D7E68, (r2 & 0xFFFE));
    ST32(sp - 40, 0);
    while (1) {
        r4 = LD16(r10);
        if ((r12 & r11) == 0) {
            r5 = 0;
        } else {
            r5 = 74;
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06030BD0);
        SETIN(0, r0);
        r0 = GCALL2(r14, r4, r5);
        r5 = LD32(sp - 40);
        r4 = LD32(sp - 40);
        SETSP((sp - 40));
        r0 = SHL(((short)(((int)((unsigned)(((((r5 << 1) + r5) << 2) << 2) << 1) >> 8)) + 160)), r9);
        ST16(r13 + 16, r0);
        SETSP((sp - 40));
        r0 = SHL(((short)(((int)((unsigned)(((r4 << 2) << 2) << 2) >> 8)) + 128)), r9);
        ST16(r13 + 18, r0);
        r1 = LD16(r8);
        if ((r1 & r1) == 0) {
            break;
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06030C12);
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
            r3 = LD32(sp - 40);
            r3 = r3 + 1;
            ST32(sp - 40, r3);
            r12 = r12 + 1;
            if (!((unsigned)r3 >= (unsigned)0x100)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    while (1) {
        r0 = LD16(r8);
        if (!((r0 & r0) == 0)) {
            POLL();
            r4 = LD16(r10);
            if ((r12 & r11) == 0) {
                r5 = 0;
            } else {
                r5 = 74;
            }
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06030C36);
            SETIN(0, r0);
            r0 = GCALL2(r14, r4, r5);
            r12 = r12 + 1;
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06030C3E);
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
int f06030C80(void)
{
    int r0, r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14, c9, c10, c11, c1012;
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
    SETSP((sp - 48));
    r9 = sp - 48;
    r0 = COPYB((sp - 48), 0x060B1B96, 16);
    r0 = GCALL0(0x06039F54);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0604D47C, (r4 & 255), (r5 & 255));
    r8 = r0;
    r0 = GCALL1(0x06008A96, 0);
    r0 = GCALL2(0x06008ECA, 29, 0x350);
    r14 = 0;
    r11 = 0;
    while (1) {
        r3 = LD16(((((short)r11) << 1) << 1) + r9);
        if (!((r3 & r3) == 0)) {
            POLL();
            r4 = ((((short)r11) << 1) << 1) + r9;
            r13 = LD16(r4);
            r0 = LD16(r4 + 2);
            r10 = (short)r0;
            r12 = r14;
            if (r10 > 0) {
                do {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 48));
                    SETPR(0x06030CE6);
                    r0 = GCALL1(0x06068BDC, ((short)r13));
                    r12 = r12 + 1;
                    r13 = r13 + 1;
                } while (AGAIN(!(((short)r12) >= r10)));
            }
            r11 = r11 + 1;
            continue;
        } else {
            break;
        }
    }
    r7 = 0x060C0FEC;
    r6 = 0x060C0FF0;
    r5 = 0x060C1028;
    r4 = 0x060C0FE8;
    r0 = LD16(0x060BF5EA);
    if ((r0 & r0) == 0) {
        ST32(r7, 0x060300C2);
        ST32(r6, 0x06030104);
        if (!((((short)r8) & ((short)r8)) == 0)) {
            ST32(r4, 0x0603007A);
            ST32(r5, 0x06030190);
        } else {
            ST32(r4, 0x0602FF12);
            r0 = LD8(0x060C029C);
            c9 = (r0 & 255) == 4;
            c1012 = c9;
            if (c9) {
                r6 = LD8(0x060C029D);
                r6 = r6 & 255;
                c10 = r6 >= 4;
                c1012 = c10;
                if (c10) {
                    c11 = r6 > 7;
                    c1012 = c11;
                    if (!(c11)) {
                        ST32(r4, 0x0602FFF0);
                        c1012 = 0;
                    }
                }
            }
            ST32(r5, r14);
        }
    } else {
        ST32(r4, 0x060309FC);
        ST32(r5, r14);
        ST32(r7, r14);
        ST32(r6, r14);
    }
    SETSP((sp - 48));
    r0 = GCALL0(0x0602F374);
    ST32(0x060C102C, 0x06030582);
    ST32(0x060C1030, 0x060306BA);
    ST32(0x060C1034, 0x060306F0);
    ST32(0x060C1038, 0x06030768);
    ST8(0x060C103C, r8);
    SETSP((sp - 48));
    r0 = GCALL1(0x06008A96, 0);
    ST8(0x060C101A, r14);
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
int f06030E20(int r4, int r5, int r6, int r7)
{
    int r0, r3, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    GCALL3(0x060311BA, 16, 0, 0);
    GCALL1(0x0603176E, 50);
    r14 = 0x060DFE94;
    ST16(0x060DFE16, 0);
    ST16(0x060DFE90, 0);
    r0 = LD16(0x060FA9A0);
    if (((r0 & 0xFFFF) & 2) == 0) {
        r3 = 0x00050000;
    } else {
        r3 = 0x0006C000;
    }
    ST32(r14, r3);
    ST32(0x060DFE04, ((int)((unsigned)((int)((unsigned)((int)((unsigned)r3 >> 2)) >> 2)) >> 1)));
    SETSP((sp - 8));
    r0 = GCALL1(0x06008A96, 0);
    SETR(14, r14);
    SETSP((sp - 8));
    SETPR(0x06030E6A);
    r0 = GCALL1(0x06068BDC, 58);
    r5 = LD32(r14);
    SETSP((sp - 8));
    SETPR(0x06030E76);
    r0 = GCALL2(0x06009470, 1, (r5 + VDP2_VRAM));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06008ECA, 3, 0x320);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06030E82(int r4, int r5, int r6, int r7)
{
    int r0, r1, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    GCALL1(0x0603176E, 50);
    ST16(0x060DFE16, 0);
    ST16(0x060DFE90, 0);
    r14 = 0x060DFE94;
    r0 = LD16(0x060FA9A0);
    if (((r0 & 0xFFFF) & 2) == 0) {
        r1 = 0x00050000;
    } else {
        r1 = 0x0006C000;
    }
    ST32(r14, r1);
    ST32(0x060DFE04, ((int)((unsigned)((int)((unsigned)((int)((unsigned)r1 >> 2)) >> 2)) >> 1)));
    SETSP((sp - 8));
    r0 = GCALL1(0x06008A96, 0);
    r5 = LD32(r14);
    SETSP((sp - 8));
    SETPR(0x06030EC8);
    r0 = GCALL2(0x06009470, 1, (r5 + 0x05E00000));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06008ECA, 1, 0x320);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06031244(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c4, c1007;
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
    SETSP((sp - 304));
    r12 = 0x060DFE0C;
    r3 = LD32(0x060DFE0C);
    ST32(sp - 292, r3);
    r5 = LD32(0x130 + (sp - 304));
    SETR(12, 0x060DFE0C);
    SETPR(0x06031270);
    r0 = GCALL4(0x060079CC, (sp - 288), r5, ((0x130 + (sp - 304)) + 4), r7);
    r14 = 0x060DFE16;
    ST32(sp - 304, (sp - 288));
    r3 = LD16(0x060DFE16);
    ST32(sp - 296, (((((r3 & 0xFFFF) << 2) << 2) << 1) + 0x25E58000));
    r10 = LD16(0x060DFE14);
    r6 = LD32(0x060DFE10);
    r10 = r10 | 0x2000;
    r5 = LD32(0x060DFE0C);
    r4 = LD32(0x060DFE08);
    r0 = GCALL3(0x0600ABA4, r4, r5, r6);
    r13 = r0;
    r8 = 254;
    r9 = 252;
    ST16(sp - 300, 0);
    while (1) {
        r3 = LD32(sp - 304);
        r2 = LD8(r3);
        if (!((r2 & r2) == 0)) {
            r4 = LD32(sp - 304);
            r4 = r4 + 1;
            ST32(sp - 304, r4);
            r4 = LD8((r4 - 1));
            r5 = LD8(0x060B2D40 + (r4 & 255));
            r11 = r4 & 255;
            if ((((r5 & 255) & 0xFFFF) & 128) == 0) {
                if (r11 > 31) {
                    if (!(r11 >= 128)) {
                        r2 = LD32(0x060DFE94);
                        ST16(r13, r10);
                        r4 = (((240 & r11) << 1) + ((r4 & 255) & 15)) + ((int)((unsigned)((int)((unsigned)((int)((unsigned)(r2 + 0x2000) >> 2)) >> 2)) >> 1));
                        r13 = r13 + 2;
                        ST16(r13, r4);
                        r13 = r13 + 2;
                        ST16(r9 + r13, r10);
                        ST16(r8 + r13, (r4 + 16));
                        r2 = LD32(r12);
                        ST32(r12, (r2 + 1));
                    }
                }
                r0 = LD16(sp - 300);
                r0 = r0 + 1;
                ST16(sp - 300, r0);
                if ((r0 & 0xFFFF) >= 0x100) {
                    break;
                } else {
                    POLL();
                    continue;
                }
            } else {
                r3 = LD32(sp - 304);
                r3 = r3 + 1;
                ST32(sp - 304, r3);
                r2 = LD8((r3 - 1));
                SETSP((sp - 304));
                r0 = GCALL2(0x06030F0C, ((r11 << 8) + (r2 & 255)), 1);
                r5 = r0;
                if ((r5 & r5) == 0) {
                    break;
                } else {
                    r4 = LD32(sp - 296);
                    SETSP((sp - 304));
                    r0 = GCALL3(0x06030FBE, r4, r5, 2);
                    r4 = LD16(r14);
                    r2 = LD32(sp - 296);
                    ST32(sp - 296, (r2 + 64));
                    r1 = LD16(r14);
                    ST16(r14, (r1 + 2));
                    r2 = LD16(r14);
                    c4 = (r2 & 0xFFFF) >= 0x3F8;
                    r4 = r4 + 0x2C00;
                    c1007 = c4;
                    if (c4) {
                        r0 = LD16(0x060DFE90);
                        ST16(r14, r0);
                        r3 = LD16(r14);
                        r3 = ((r3 & 0xFFFF) << 2) << 2;
                        ST32(sp - 296, ((r3 << 1) + 0x25E58000));
                        c1007 = (unsigned)r3 >> 31;
                    }
                    ST16(r13, r10);
                    r13 = r13 + 2;
                    ST16(r13, r4);
                    r13 = r13 + 2;
                    ST16(r9 + r13, r10);
                    ST16(r8 + r13, (r4 + 1));
                    r2 = LD32(r12);
                    ST32(r12, (r2 + 1));
                    r0 = LD16(sp - 300);
                    r0 = r0 + 1;
                    ST16(sp - 300, r0);
                    if ((r0 & 0xFFFF) >= 0x100) {
                        break;
                    } else {
                        POLL();
                        continue;
                    }
                }
            }
        } else {
            break;
        }
        POLL();
    }
    r3 = LD32(sp - 292);
    r0 = LD32(r12);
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
    return r0 - r3;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060313F4(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 308));
    r10 = 0x060DFE0C;
    r3 = LD32(0x060DFE0C);
    ST32(sp - 292, r3);
    r5 = LD32(0x134 + (sp - 308));
    SETR(10, 0x060DFE0C);
    SETPR(0x06031420);
    r0 = GCALL4(0x060079CC, (sp - 288), r5, ((0x134 + (sp - 308)) + 4), r7);
    r14 = 0x060DFE16;
    ST32(sp - 304, (sp - 288));
    r8 = LD16(0x060DFE16);
    r1 = LD16(0x060DFE14);
    r11 = 0x060DFE08;
    r1 = r1 | 0x2000;
    r12 = 128;
    ST16(sp - 308, r1);
    ST16(sp - 300, 0);
    r8 = ((((r8 & 0xFFFF) << 2) << 2) << 1) + 0x25E58000;
    ST32(sp - 296, ((r1 & 0xFFFF) << 16));
    while (1) {
        r3 = LD32(sp - 304);
        r2 = LD8(r3);
        if (!((r2 & r2) == 0)) {
            r4 = LD32(sp - 304);
            r4 = r4 + 1;
            ST32(sp - 304, r4);
            r4 = LD8((r4 - 1));
            r5 = LD8(0x060B2D40 + (r4 & 255));
            r13 = r4 & 255;
            if ((((r5 & 255) & 0xFFFF) & r12) == 0) {
                if (r13 > 31) {
                    if (!(r13 >= 128)) {
                        r5 = LD32(r10);
                        r2 = LD32(0x060DFE94);
                        r9 = (((240 & r13) << 1) + ((r4 & 255) & 15)) + ((int)((unsigned)((int)((unsigned)((int)((unsigned)(r2 + 0x2000) >> 2)) >> 2)) >> 1));
                        r6 = LD32(0x060DFE10);
                        r4 = LD32(r11);
                        SETSP((sp - 308));
                        r0 = GCALL3(0x0600ABA4, r4, r5, r6);
                        r13 = r0;
                        r4 = LD32(r11);
                        SETSP((sp - 308));
                        r0 = GCALL1(0x0600AA8A, r4);
                        if (!((r0 & 0xFFFF) == 1)) {
                            r3 = LD16(sp - 308);
                            ST16(r13, r3);
                            r13 = r13 + 2;
                            ST16(r13, r9);
                            r3 = LD16(sp - 308);
                            r13 = r13 + 2;
                            ST16(252 + r13, r3);
                            ST16(254 + r13, (r9 + 16));
                        } else {
                            r3 = LD32(sp - 296);
                            r4 = LD32(r11);
                            SETSP((sp - 308));
                            r0 = GCALL2(0x0600A76E, r4, ((r9 & 0xFFFF) | r3));
                            r4 = r0;
                            ST16(r13, r4);
                            ST16((r13 + r12), (r4 + 16));
                        }
                        r3 = LD32(r10);
                        ST32(r10, (r3 + 1));
                    }
                }
                r0 = LD16(sp - 300);
                r0 = r0 + 1;
                ST16(sp - 300, r0);
                if ((r0 & 0xFFFF) >= 0x100) {
                    break;
                } else {
                    POLL();
                    continue;
                }
            } else {
                r3 = LD32(sp - 304);
                r3 = r3 + 1;
                ST32(sp - 304, r3);
                r2 = LD8((r3 - 1));
                SETSP((sp - 308));
                r0 = GCALL2(0x06030F0C, ((r13 << 8) + (r2 & 255)), 1);
                r5 = r0;
                if ((r5 & r5) == 0) {
                    break;
                } else {
                    SETSP((sp - 308));
                    r0 = GCALL3(0x06030FBE, r8, r5, 3);
                    r6 = LD16(sp - 308);
                    r4 = LD32(r11);
                    SETSP((sp - 308));
                    r0 = GCALL3(0x060311CC, r4, r8, r6);
                    r2 = LD16(r14);
                    ST16(r14, (r2 + 4));
                    r3 = LD16(r14);
                    r8 = r8 + r12;
                    if ((r3 & 0xFFFF) >= 0x3F8) {
                        r1 = LD16(0x060DFE90);
                        ST16(r14, r1);
                        r8 = LD16(r14);
                        r8 = ((((r8 & 0xFFFF) << 2) << 2) << 1) + 0x25E58000;
                    }
                    r0 = LD16(sp - 300);
                    r0 = r0 + 1;
                    ST16(sp - 300, r0);
                    if ((r0 & 0xFFFF) >= 0x100) {
                        break;
                    } else {
                        POLL();
                        continue;
                    }
                }
            }
        } else {
            break;
        }
        POLL();
    }
    r3 = LD32(sp - 292);
    r0 = LD32(r10);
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
    return r0 - r3;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06031594(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 300));
    r14 = 0x060DFE0C;
    r3 = LD32(0x060DFE0C);
    ST32(sp - 292, r3);
    r5 = LD32(0x12C + (sp - 300));
    SETR(14, 0x060DFE0C);
    SETPR(0x060315C0);
    r0 = GCALL4(0x060079CC, (sp - 288), r5, ((0x12C + (sp - 300)) + 4), r7);
    r10 = 0x060DFE08;
    r9 = (sp - 300) + 12;
    r4 = LD32(0x060DFE08);
    r0 = GCALL1(0x0600AA8A, r4);
    ST8(sp - 300, r0);
    r8 = LD16(0x060DFE14);
    r8 = r8 | 0x2000;
    r5 = LD32(0x060DFE0C);
    r6 = LD32(0x060DFE10);
    r4 = LD32(0x060DFE08);
    r0 = GCALL3(0x0600ABA4, r4, r5, r6);
    r13 = r0;
    r11 = 0;
    ST32(sp - 296, ((r8 & 0xFFFF) << 16));
    while (1) {
        r2 = LD8(r9);
        if ((r2 & r2) == 0) {
            break;
        } else {
            r2 = LD8(r9);
            r9 = r9 + 1;
            r12 = LD32(0x060DFE94);
            r0 = LD8(sp - 300);
            r12 = ((int)((unsigned)((int)((unsigned)((int)((unsigned)r12 >> 2)) >> 2)) >> 1)) + (r2 & 255);
            if (!((r0 & 255) == 1)) {
                ST16(r13, r8);
                r13 = r13 + 2;
                ST16(r13, r12);
            } else {
                r2 = LD32(sp - 296);
                r4 = LD32(r10);
                SETSP((sp - 300));
                r0 = GCALL2(0x0600A76E, r4, ((r12 & 0xFFFF) | r2));
                ST16(r13, r0);
            }
            r11 = r11 + 1;
            r3 = LD32(r14);
            ST32(r14, (r3 + 1));
            r13 = r13 + 2;
            if (!((r11 & 0xFFFF) >= 0x100)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r3 = LD32(sp - 292);
    r0 = LD32(r14);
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
    return r0 - r3;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06031684(int r4, int r5, int r6, int r7)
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
    SETSP((sp - 304));
    r12 = 0x060DFE0C;
    r3 = LD32(0x060DFE0C);
    ST32(sp - 292, r3);
    r5 = LD32(0x130 + (sp - 304));
    SETR(12, 0x060DFE0C);
    SETPR(0x060316B0);
    r0 = GCALL4(0x060079CC, (sp - 288), r5, ((0x130 + (sp - 304)) + 4), r7);
    r10 = 0x060DFE08;
    ST32(sp - 304, (sp - 288));
    r4 = LD32(0x060DFE08);
    r0 = GCALL1(0x0600AA8A, r4);
    ST8(sp - 300, r0);
    r9 = 0x2000;
    r11 = LD16(0x060DFE14);
    r6 = LD32(0x060DFE10);
    r11 = r11 | 0x2000;
    r5 = LD32(0x060DFE0C);
    r4 = LD32(0x060DFE08);
    r0 = GCALL3(0x0600ABA4, r4, r5, r6);
    r14 = r0;
    r8 = 0;
    ST32(sp - 296, ((r11 & 0xFFFF) << 16));
    while (1) {
        r2 = LD32(sp - 304);
        r3 = LD8(r2);
        if ((r3 & r3) == 0) {
            break;
        } else {
            r4 = LD32(sp - 304);
            r4 = r4 + 1;
            ST32(sp - 304, r4);
            r4 = LD8((r4 - 1));
            r0 = LD8(sp - 300);
            r2 = LD32(0x060DFE94);
            r13 = (((240 & ((r4 & 255) & 0xFFFF)) << 1) + (15 & (r4 & 255))) + ((int)((unsigned)((int)((unsigned)((int)((unsigned)(r2 + r9) >> 2)) >> 2)) >> 1));
            if (!((r0 & 255) == 1)) {
                ST16(r14, r11);
                r14 = r14 + 2;
                ST16(r14, r13);
                r14 = r14 + 2;
                ST16(252 + r14, r11);
                ST16(254 + r14, (r13 + 16));
            } else {
                r2 = LD32(sp - 296);
                r4 = LD32(r10);
                SETSP((sp - 304));
                r0 = GCALL2(0x0600A76E, r4, ((r13 & 0xFFFF) | r2));
                r4 = r0;
                ST16(r14, r4);
                ST16(128 + r14, (r4 + 16));
                r14 = r14 + 2;
            }
            r8 = r8 + 1;
            r3 = LD32(r12);
            ST32(r12, (r3 + 1));
            if (!((r8 & 0xFFFF) >= 0x100)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r3 = LD32(sp - 292);
    r0 = LD32(r12);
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
    return r0 - r3;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06031D9E(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c23, c2008, c2009, c2010, c2011, c2012;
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
    r11 = 30;
    r13 = 0x060C104C;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r8 = r5;
    r10 = 0x060C1240;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    r9 = 0xF00;
    SETSP((sp - 60));
    ST32(sp - 56, r4);
    ST32(sp - 60, r6);
    r12 = 0;
    while (!((unsigned)r12 >= (unsigned)r11)) {
        POLL();
        r0 = LD8((((r14 << 2) << 2) + r13) + 1);
        r14 = r0 & 255;
        r0 = LD32((((r14 << 2) << 2) + r13) + 4);
        if (!((r0 & r0) == 0)) {
            r0 = LD16((((r14 << 2) << 2) + r13) + 14);
            r0 = (r0 & 0xFFFF) & r9;
            if (r0 == 0) {
                r5 = LD8(0x060C123F);
                SETSP((sp - 60));
                r0 = GCALL2(0x0603214E, r14, r5);
            } else {
                if (r0 == 0x100) {
                    r5 = LD8(r10);
                    SETSP((sp - 60));
                    r0 = GCALL2(0x0603214E, r14, r5);
                } else {
                    if (r0 == 0x200) {
                        r5 = LD8(0x060C1241);
                        SETSP((sp - 60));
                        r0 = GCALL2(0x0603214E, r14, r5);
                    } else {
                        if (r0 == 0x300) {
                            r5 = LD8(0x060C1242);
                            SETSP((sp - 60));
                            r0 = GCALL2(0x0603214E, r14, r5);
                        }
                    }
                }
            }
        }
        r12 = r12 + 1;
    }
    r4 = LD32(sp - 60);
    SETSP((sp - 60));
    r0 = GCALL1(0x06031B94, r4);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        r14 = 0;
    } else {
        r4 = LD32(sp - 60);
        SETSP((sp - 60));
        r0 = GCALL1(0x06031AE2, r4);
        r14 = r0 & 0xFFFF;
    }
    if ((r14 & r14) == 0) {
        r4 = 48;
        while (1) {
            r0 = LD8((((r14 << 2) << 2) + r13) + 1);
            r14 = r0 & 255;
            r0 = LD32((((r14 << 2) << 2) + r13) + 4);
            if ((r0 & r0) == 0) {
                POLL();
                continue;
            }
            r0 = LD16((((r14 << 2) << 2) + r13) + 14);
            if (!(((r0 & 0xFFFF) & r4) == 0)) {
                POLL();
                continue;
            } else {
                break;
            }
            POLL();
        }
    }
    r1 = LD16(0x060C124A);
    if (!((r1 & r1) == 0)) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 60));
        SETPR(0x06031EA2);
        r0 = GCALL1(0x06032228, r14);
    }
    r11 = 0x0600996A;
    ST32(sp - 40, 0x260060B0);
    ST32(sp - 44, 0x260060CA);
    ST32(sp - 48, (((int)((unsigned)((int)((unsigned)r8 >> 2)) >> 2)) & 15));
    ST32(sp - 52, (((int)((unsigned)r8 >> 8)) & 15));
    ST32(sp - 36, (1 & r8));
    while (1) {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 60));
        SETPR(0x06031ECC);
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
        r3 = LD32(sp - 40);
        r2 = LD16(r3);
        ST32(sp - 60, (r2 & 0xFFFF));
        r12 = LD32(sp - 44);
        r12 = LD16(r12);
        r12 = r12 & 0xFFFF;
        if (!((240 & r8) == 0)) {
            if (!((0x1000 & r12) == 0)) {
                r10 = LD32(sp - 48);
                if ((unsigned)r10 > (unsigned)0) {
                    do {
                        SETSP((sp - 60));
                        r0 = GCALL1(0x06031B28, r14);
                        r10 = r10 - 1;
                        r14 = r0 & 255;
                    } while (AGAIN((unsigned)r10 > (unsigned)0));
                }
            }
            if (!((0x2000 & r12) == 0)) {
                r10 = LD32(sp - 48);
                if ((unsigned)r10 > (unsigned)0) {
                    do {
                        SETSP((sp - 60));
                        r0 = GCALL1(0x06031B58, r14);
                        r10 = r10 - 1;
                        r14 = r0 & 255;
                    } while (AGAIN((unsigned)r10 > (unsigned)0));
                }
            }
            if (!((0x3000 & r12) == 0)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x06031F24);
                SETIN(0, r0);
                r0 = GCALL1(r11, 4);
            }
        }
        if (!((r8 & r9) == 0)) {
            if (!((0x4000 & r12) == 0)) {
                r10 = LD32(sp - 52);
                if ((unsigned)r10 > (unsigned)0) {
                    do {
                        SETSP((sp - 60));
                        r0 = GCALL1(0x06031B28, r14);
                        r10 = r10 - 1;
                        r14 = r0 & 255;
                    } while (AGAIN((unsigned)r10 > (unsigned)0));
                }
            }
            c23 = (0x8000 & r12) == 0;
            if (!(c23)) {
                r10 = LD32(sp - 52);
                if ((unsigned)r10 > (unsigned)0) {
                    do {
                        SETSP((sp - 60));
                        r0 = GCALL1(0x06031B58, r14);
                        r10 = r10 - 1;
                        r14 = r0 & 255;
                    } while (AGAIN((unsigned)r10 > (unsigned)0));
                }
            }
            if (!((r12 & 0xC000) == 0)) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x06031F98);
                SETIN(0, r0);
                r0 = GCALL1(r11, 4);
            }
        }
        r1 = LD16(0x060C124A);
        if (!((r1 & r1) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x06031FA4);
            r0 = GCALL1(0x06032228, r14);
        }
        r12 = LD32(0x060C1250);
        if (!((r12 & r12) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 60));
            SETPR(0x06031FB0);
            SETIN(0, r0);
            r0 = GCALL1(r12, r14);
        }
        r2 = LD32(sp - 60);
        if ((r2 & 0xE00) == 0) {
            r1 = LD32(sp - 36);
            if ((r1 & r1) == 0) {
                r0 = LD32(sp - 56);
                if (!((r0 & r0) == 0)) {
                    r3 = LD32(sp - 56);
                    r3 = r3 - 1;
                    ST32(sp - 56, r3);
                    if ((r3 & r3) == 0) {
                        r2 = ((r14 << 2) << 2) + r13;
                        r0 = LD16(r2 + 14);
                        ST16(r2 + 14, (r0 | 16));
                        r0 = 0;
                        break;
                    } else {
                        POLL();
                        continue;
                    }
                } else {
                    POLL();
                    continue;
                }
            } else {
                r2 = LD32(sp - 60);
                if ((r2 & 0x100) == 0) {
                    r0 = LD32(sp - 56);
                    if (!((r0 & r0) == 0)) {
                        r3 = LD32(sp - 56);
                        r3 = r3 - 1;
                        ST32(sp - 56, r3);
                        if ((r3 & r3) == 0) {
                            r2 = ((r14 << 2) << 2) + r13;
                            r0 = LD16(r2 + 14);
                            ST16(r2 + 14, (r0 | 16));
                            r0 = 0;
                            break;
                        } else {
                            POLL();
                            continue;
                        }
                    } else {
                        POLL();
                        continue;
                    }
                } else {
                    SETSP((sp - 60));
                    SETPR(0x06031FF0);
                    SETIN(0, r0);
                    r0 = GCALL1(r11, 6);
                    r0 = 0;
                    break;
                }
            }
        } else {
            r0 = LD16((((r14 << 2) << 2) + r13) + 14);
            r0 = r0 & 0xFFFF;
            if ((r0 & 0x1000) == 0) {
                r1 = LD32(sp - 36);
                if ((r1 & r1) == 0) {
                    r0 = LD32(sp - 56);
                    if (!((r0 & r0) == 0)) {
                        r3 = LD32(sp - 56);
                        r3 = r3 - 1;
                        ST32(sp - 56, r3);
                        if ((r3 & r3) == 0) {
                            r2 = ((r14 << 2) << 2) + r13;
                            r0 = LD16(r2 + 14);
                            ST16(r2 + 14, (r0 | 16));
                            r0 = 0;
                            break;
                        } else {
                            POLL();
                            continue;
                        }
                    } else {
                        POLL();
                        continue;
                    }
                } else {
                    r2 = LD32(sp - 60);
                    if ((r2 & 0x100) == 0) {
                        r0 = LD32(sp - 56);
                        if (!((r0 & r0) == 0)) {
                            r3 = LD32(sp - 56);
                            r3 = r3 - 1;
                            ST32(sp - 56, r3);
                            if ((r3 & r3) == 0) {
                                r2 = ((r14 << 2) << 2) + r13;
                                r0 = LD16(r2 + 14);
                                ST16(r2 + 14, (r0 | 16));
                                r0 = 0;
                                break;
                            } else {
                                POLL();
                                continue;
                            }
                        } else {
                            POLL();
                            continue;
                        }
                    } else {
                        SETSP((sp - 60));
                        SETPR(0x06031FF0);
                        SETIN(0, r0);
                        r0 = GCALL1(r11, 6);
                        r0 = 0;
                        break;
                    }
                }
            } else {
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x06031FD0);
                SETIN(0, r0);
                r0 = GCALL1(r11, 5);
                r0 = LD32((((r14 << 2) << 2) + r13) + 4);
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
int f06032296(void)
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
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    GCALL1(0x0603176E, 50);
    r11 = 0x060C064A;
    r8 = 10;
    r14 = 0x06031594;
    r13 = 0;
    r12 = 0x060C0640;
    r9 = 3;
    r10 = 0x060C0FC4;
    do {
        SETSP((sp - 32));
        GCALL3(0x060311BA, 32, 10, (r13 + 4));
        ST32((sp - 36), ((r13 & 0xFFFF) + 1));
        ST32((sp - 40), 0x060B1BA8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x060322DA);
        SETIN(0, r0);
        r0 = GCALL1(r14, 32);
        r2 = LD8(r10);
        SETSP((sp - 32));
        if (!((r2 & r2) == 0)) {
            r0 = LD8(r12);
            r0 = (r0 & 255) & r9;
            if (!(r0 == 1)) {
                r3 = 0x060B1BC8;
                ST32((sp - 36), 0);
            } else {
                r3 = 0x060B1BC0;
                ST32((sp - 36), 0);
            }
            ST32((sp - 40), r3);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06032352);
            SETIN(0, r0);
            r0 = GCALL0(r14);
            SETSP((sp - 32));
            r2 = LD8(r11);
            ST32((sp - 36), (r2 & 255));
            ST32((sp - 40), 0x060B1BD0);
        } else {
            ST32((sp - 36), 0);
            ST32((sp - 40), 0x060B1BB4);
        }
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06032362);
        SETIN(0, r0);
        r0 = GCALL0(r14);
        SETSP((sp - 32));
        r13 = r13 + 1;
        r11 = r11 + 1;
        r12 = r12 + 1;
        r10 = r10 + 1;
    } while (AGAIN(!((r13 & 0xFFFF) >= r8)));
    SETSP((sp - 32));
    r0 = GCALL0(0x060317E4);
    ST32((sp - 36), 1);
    SETSP((sp - 36));
    r0 = GCALL4(0x060319AC, 1, 20, 18, 0x060B1BDC);
    SETSP((sp - 32));
    GCALL3(0x0603185E, 52, 50, 51);
    SETPR(0x06032392);
    r0 = GCALL0(0x06031D54);
    SETPR(0x0603239A);
    r0 = GCALL3(0x06031D9E, 0, 17, 0);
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
int f060323AC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    GCALL0(0x060317D0);
    r0 = GCALL2(0x0600A8F4, 32, 0x2000);
    r0 = GCALL0(0x060317E4);
    GCALL3(0x0603185E, 52, 50, 51);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f060323E8(void)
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
    r12 = 0x060C1048;
    r13 = 0x060C1230;
    r14 = (int)0x80000000;
    while (1) {
        r3 = LD32(r12);
        if ((r3 & r14) == 0) {
            POLL();
            r2 = LD32(r13);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06032400);
            r0 = GCALL0(r2);
            continue;
        } else {
            break;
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603274C(int r4, int r5, int r6, int r7)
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
    r0 = GCALL1(0x0600AC1E, -1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06032758);
    r0 = GCALL0(0x060323AC);
    ST32((sp - 8), 0);
    SETSP((sp - 8));
    r0 = GCALL4(0x060319AC, 1, 9, 4, 0x060B1BE4);
    ST32((sp - 12), 0);
    SETSP((sp - 12));
    r0 = GCALL4(0x060319AC, 2, 9, 5, 0x060B1BF0);
    ST32((sp - 16), 0);
    SETSP((sp - 16));
    r0 = GCALL4(0x060319AC, 3, 9, 6, 0x060B1BFC);
    ST32((sp - 20), 0);
    SETSP((sp - 20));
    r0 = GCALL4(0x060319AC, 4, 9, 7, 0x060B1C08);
    ST32((sp - 24), 0);
    SETSP((sp - 24));
    r0 = GCALL4(0x060319AC, 5, 9, 8, 0x060B1C14);
    ST32((sp - 28), 0);
    SETSP((sp - 28));
    r0 = GCALL4(0x060319AC, 6, 9, 9, 0x060B1C20);
    ST32((sp - 32), 0);
    SETSP((sp - 32));
    r0 = GCALL4(0x060319AC, 7, 9, 10, 0x060B1C2C);
    ST32((sp - 36), 0);
    SETSP((sp - 36));
    r0 = GCALL4(0x060319AC, 8, 9, 11, 0x060B1C38);
    ST32((sp - 40), 0);
    SETSP((sp - 40));
    r0 = GCALL4(0x060319AC, 9, 9, 12, 0x060B1C44);
    ST32((sp - 44), 0);
    SETSP((sp - 44));
    r0 = GCALL4(0x060319AC, 10, 9, 13, 0x060B1C50);
    ST32((sp - 48), 0);
    SETSP((sp - 48));
    r0 = GCALL4(0x060319AC, 11, 25, 4, 0x060B1C5C);
    ST32((sp - 52), 0);
    SETSP((sp - 52));
    r0 = GCALL4(0x060319AC, 12, 25, 5, 0x060B1C68);
    ST32((sp - 56), 0);
    SETSP((sp - 56));
    r0 = GCALL4(0x060319AC, 13, 25, 6, 0x060B1C74);
    ST32((sp - 60), 0);
    SETSP((sp - 60));
    r0 = GCALL4(0x060319AC, 14, 25, 7, 0x060B1C80);
    ST32((sp - 64), 0);
    SETSP((sp - 64));
    r0 = GCALL4(0x060319AC, 15, 25, 8, 0x060B1C8C);
    ST32((sp - 68), 0);
    SETSP((sp - 68));
    r0 = GCALL4(0x060319AC, 16, 25, 9, 0x060B1C98);
    ST32((sp - 72), 0);
    SETSP((sp - 72));
    r0 = GCALL4(0x060319AC, 17, 25, 10, 0x060B1CA4);
    ST32((sp - 76), 0);
    SETSP((sp - 76));
    r0 = GCALL4(0x060319AC, 18, 25, 11, 0x060B1CB0);
    ST32((sp - 80), 0);
    SETSP((sp - 80));
    r0 = GCALL4(0x060319AC, 19, 25, 12, 0x060B1CBC);
    ST32((sp - 84), 0);
    SETSP((sp - 84));
    r0 = GCALL4(0x060319AC, 20, 25, 13, 0x060B1CC8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 84));
    SETPR(0x06032874);
    r0 = GCALL0(0x060323D0);
    SETSP((sp - 84));
    GCALL3(0x060311BA, 32, 8, 0);
    SETSP((sp - 84));
    GCALL1(0x0603176E, 50);
    ST32((sp - 88), 0);
    ST32((sp - 92), 0x060B1CD4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 92));
    SETPR(0x06032890);
    r0 = GCALL0(0x06031594);
    SETSP((sp - 4));
    GCALL2(0x06031854, -8, 4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603289E);
    r0 = GCALL0(0x06031D54);
    SETR(9, r9);
    SETPR(0x060328A4);
    r0 = GCALL1(0x06006D36, 2);
    r6 = 0;
    SETR(9, r9);
    SETSP((sp - 4));
    SETPR(0x0603291E);
    r0 = GCALL3(0x06031D9E, r6, 0xA10, r6);
    ST8(0x060C029D, (r0 + 255));
    SETSP((sp - 4));
    r0 = GCALL0(0x0603198C);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06029CA4, -1, 32);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06032934(void)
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
    r10 = 4;
    r11 = 0x200;
    r13 = 0;
    r8 = 0x06008ECA;
    r9 = 245;
    r14 = 0x06068BDC;
    do {
        r12 = r13;
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0603295E);
        r0 = GCALL1(r14, (238 + r13));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06032964);
        r0 = GCALL1(r14, (r12 + r9));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0603296A);
        r0 = GCALL1(r14, (242 + r12));
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06032970);
        r0 = GCALL1(r14, (240 + r12));
        SETSP((sp - 32));
        r0 = GCALL2(r8, r10, r11);
        r10 = r10 + 1;
        r13 = r13 + 34;
        r11 = r11 + 16;
    } while (AGAIN(!(r13 >= 0x198)));
    SETSP((sp - 32));
    r0 = GCALL1(0x06008A96, 1);
    SETSP((sp - 32));
    r0 = GCALL2(r8, 37, 0x2C0);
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
int f060329F6(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r9, r10, r11, r12, r13, r14, c4, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    r0 = LD16(0x060BF5EA);
    if (!((r0 & r0) == 0)) {
        ST32((sp - 4), r14);
        r6 = 1;
        r4 = 0x060C1048;
        r5 = -16;
        ST32((sp - 8), r13);
        ST32((sp - 12), r12);
        r12 = 2;
        r14 = 0x060C063D;
        ST32((sp - 16), PR());
        SETSP((sp - 16));
        r0 = LD16(0x060BF5EA);
        r0 = r0 & 0xFFFF;
        r13 = 0;
        if (!(r0 == 0)) {
            if (r0 == 1) {
                ST8(r14, r12);
                r3 = LD32(r4);
                ST32(r4, ((r3 & r5) | r6));
                SETSP((sp - 16));
                GCALL0(0x0602E394);
                ST8(0x060C029F, r13);
                ST8(0x060C029E, r13);
            } else {
                if (r0 == 2) {
                    ST8(r14, r6);
                    r1 = LD32(r4);
                    ST32(r4, ((r1 & r5) | 3));
                    SETSP((sp - 16));
                    r0 = GCALL0(0x0602E39C);
                } else {
                    if (r0 == 3) {
                        r6 = -12289;
                        r0 = LD8(0x060C029C);
                        if ((r0 & 255) == 17) {
                            ST8(r14, 10);
                            r0 = LD32(r4);
                            r0 = r0 & r6;
                            r1 = 0x2000;
                        } else {
                            ST8(r14, 5);
                            r1 = LD32(r4);
                            ST32(r4, (r1 & r6));
                            r1 = 0x1000;
                            r0 = LD32(r4);
                        }
                        ST32(r4, ((((((r0 | r1) & r5) | r12) & -49) | 16) & -3073));
                        r0 = LD32(r4);
                        ST32(r4, (r0 | 0x400));
                        SETSP((sp - 16));
                        GCALL0(0x0602E384);
                    }
                }
            }
        }
        r6 = 0x060C064A;
        r5 = 0x060C0640;
        r4 = r13;
        while (1) {
            r2 = LD8(r14);
            if (!(r4 >= (r2 & 255))) {
                POLL();
                ST8(r6 + r4, r4);
                ST8(r5 + r4, r12);
                r4 = r4 + 1;
                continue;
            } else {
                break;
            }
        }
        r4 = r4 + r5;
        r5 = r5 + 10;
        if (!((unsigned)r4 >= (unsigned)r5)) {
            do {
                ST8(r4, r13);
                r4 = r4 + 1;
            } while (AGAIN(!((unsigned)r4 >= (unsigned)r5)));
        }
        SETSP((sp - 16));
        r0 = GCALL0(0x06033098);
        SETPR(LD32((sp - 16)));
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
    } else {
        r0 = LD32(0x060C0AA8);
        if (!((r0 & r0) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            UNFRAME(sp);
            r0 = GJUMP0(0x06058DC6);
            return r0;
        } else {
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
            SETR(8, r8);
            SETR(9, r9);
            SETPR(0x06032452);
            r0 = GCALL0(0x0600ADCE);
            SETR(8, r8);
            SETR(9, r9);
            SETPR(0x06032458);
            r0 = GCALL0(0x06030E20);
            r11 = 0x060D7E68;
            r13 = 0;
            r14 = 0x060C1048;
            ST16(0x060D7E68, 0);
            r2 = LD32(0x060C1048);
            r12 = (int)0x80000000;
            r2 = r2 & ((int)0xFEFFFFFF);
            ST32(0x060C1048, r2);
            if ((r2 & r12) == 0) {
                r6 = 0x26006134;
                r5 = 9;
                r4 = 0x060C1238;
                r7 = 4;
                do {
                    r3 = LD32(r4);
                    ST32(r4, (r3 << 2));
                    r3 = LD8(r6 + r5);
                    r1 = LD32(r4);
                    if (!(((r3 & 255) & (r3 & 255)) == 0)) {
                        r2 = 0;
                    } else {
                        r2 = 1;
                    }
                    r5 = r5 - 1;
                    ST32(r4, (r1 | r2));
                } while (AGAIN(r5 > r7));
                r5 = r5 + r6;
                if ((unsigned)r5 >= (unsigned)r6) {
                    do {
                        r3 = LD32(r4);
                        ST32(r4, (r3 << 2));
                        r1 = LD8(r5);
                        c4 = (r1 & r1) == 0;
                        r1 = LD32(r4);
                        if (!(c4)) {
                            r2 = 2;
                        } else {
                            r2 = 1;
                        }
                        r5 = r5 - 1;
                        ST32(r4, (r1 | r2));
                    } while (AGAIN((unsigned)r5 >= (unsigned)r6));
                }
            }
            r10 = 15;
            r2 = LD32(r14);
            r2 = r2 & 0x7FFFFFFF;
            r0 = r2 & 15;
            ST32(r14, r2);
            if (r0 == 1) {
                SETSP((sp - 32));
                r0 = GCALL0(0x060535A2);
                SETSP((sp - 32));
                r0 = GCALL1(0x0600AC1E, -1);
                SETSP((sp - 32));
                r0 = GCALL0(0x0604D7C6);
                if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
                    r0 = LD16(0x060BD4AC);
                    if ((r0 & r0) == 0) {
                        r3 = LD32(r14);
                        ST32(r14, (r3 | r12));
                    } else {
                        ST32(0x060C1230, 0x06034818);
                    }
                } else {
                    r3 = LD32(r14);
                    ST32(r14, (r3 | r12));
                }
            } else {
                if (r0 == 2) {
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 32));
                    SETPR(0x0603251A);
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
                    r0 = GCALL0(0x06033410);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    SETR(11, c2011);
                    SETR(12, c2012);
                } else {
                    if (r0 == 3) {
                        r1 = LD32(r14);
                        ST32(r14, (r1 | r12));
                    }
                }
            }
            SETSP((sp - 32));
            r0 = GCALL2(0x0609BBC0, 60, 2);
            r2 = LD16(r11);
            if (((r2 & 0xFFFF) & 0x400) == 0) {
                SETSP((sp - 32));
                r0 = GCALL1(0x06008A96, 0);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06032588);
                r0 = GCALL1(0x06068BDC, 38);
                SETSP((sp - 32));
                r0 = GCALL2(0x06008ECA, 2, 0x180);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x06032594);
                r0 = GCALL0(0x060323E8);
                SETR(8, r8);
                SETR(10, r10);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x0603259A);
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
                SETSP((sp - 32));
                r0 = GCALL2(0x0600A8F4, 4, 0x1000);
                SETR(8, r8);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, 0x0600A8F4);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x060325A8);
                r0 = GCALL2(0x0600A8F4, 8, 0x1800);
                SETR(8, r8);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, 0x0600A8F4);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x060325AE);
                r0 = GCALL2(0x0600A8F4, 16, 0x2000);
                SETR(8, r8);
                SETR(10, r10);
                SETR(11, r11);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 32));
                SETPR(0x060325B4);
                r0 = GCALL2(0x0600A8F4, 32, 0x2000);
                r9 = 0x060C063D;
                r12 = 0x060C0640;
                r0 = LD32(r14);
                r0 = r0 & r10;
                if (r0 == 1) {
                    SETSP((sp - 32));
                    GCALL0(0x0602E394);
                } else {
                    if (r0 == 2) {
                        r0 = LD32(r14);
                        r0 = r0 & 48;
                        if (r0 == 16) {
                            r8 = 0x060C0682;
                            r2 = LD32(r14);
                            if (!((r2 & 0xC00) == 0x800)) {
                                SETSP((sp - 32));
                                GCALL0(0x0602E384);
                                r0 = LD8(r8);
                                r0 = r0 & 254;
                            } else {
                                SETSP((sp - 32));
                                r0 = GCALL0(0x0602E38C);
                                r0 = LD8(r8);
                                r0 = r0 | 1;
                            }
                            ST8(r8, r0);
                            r0 = LD32(r14);
                            r0 = r0 & 0x3000;
                            if (r0 == 0x1000) {
                                r0 = LD8(r12 + 5);
                                r2 = (r0 & 255) & 3;
                                r0 = LD8(r12 + 6);
                                r2 = r2 | ((r0 & 255) & 3);
                                r0 = LD8(r12 + 7);
                                if (((r2 | ((r0 & 255) & 3)) & (r2 | ((r0 & 255) & 3))) == 0) {
                                    ST8(r9, 5);
                                } else {
                                    ST8(r9, 8);
                                }
                            } else {
                                if (r0 == 0x2000) {
                                    ST8(r9, 10);
                                    ST8(0x060C029C, 17);
                                }
                            }
                        } else {
                            if (r0 == 32) {
                                r8 = 0x060C0682;
                                r2 = LD32(r14);
                                if (!((r2 & 0xC00) == 0x800)) {
                                    SETSP((sp - 32));
                                    GCALL0(0x0602E384);
                                    r0 = LD8(r8);
                                    r0 = r0 & 254;
                                } else {
                                    SETSP((sp - 32));
                                    r0 = GCALL0(0x0602E38C);
                                    r0 = LD8(r8);
                                    r0 = r0 | 1;
                                }
                                ST8(r8, r0);
                                r0 = LD32(r14);
                                r0 = r0 & 0x3000;
                                if (r0 == 0x1000) {
                                    r0 = LD8(r12 + 5);
                                    r2 = (r0 & 255) & 3;
                                    r0 = LD8(r12 + 6);
                                    r2 = r2 | ((r0 & 255) & 3);
                                    r0 = LD8(r12 + 7);
                                    if (((r2 | ((r0 & 255) & 3)) & (r2 | ((r0 & 255) & 3))) == 0) {
                                        ST8(r9, 5);
                                    } else {
                                        ST8(r9, 8);
                                    }
                                } else {
                                    if (r0 == 0x2000) {
                                        ST8(r9, 10);
                                        ST8(0x060C029C, 17);
                                    }
                                }
                            }
                        }
                    } else {
                        if (r0 == 3) {
                            SETSP((sp - 32));
                            r0 = GCALL0(0x0602E39C);
                            ST8(r9, 1);
                            ST8(0x060C029C, 8);
                            ST8(0x060C029D, r13);
                            r0 = LD16(0x060BD4AC);
                            if (!((r0 & r0) == 0)) {
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(10, r10);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 32));
                                SETPR(0x060326BA);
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
                                r0 = GCALL0(0x0603274C);
                                SETR(8, c2008);
                                SETR(9, c2009);
                                SETR(10, c2010);
                                SETR(11, c2011);
                                SETR(12, c2012);
                            }
                        }
                    }
                }
                r4 = 0x060C064A;
                r0 = LD32(r14);
                if ((r0 & r10) == 1) {
                    ST8(r4, r13);
                    ST8(r4 + 1, 1);
                }
                r0 = LD32(r14);
                if ((r0 & r10) == 3) {
                    ST8(r4, r13);
                    r5 = r12 + 10;
                    r4 = r12;
                    do {
                        ST8(r4, r13);
                        r4 = r4 + 1;
                    } while (AGAIN(!((unsigned)r4 >= (unsigned)r5)));
                    ST8(r12, 1);
                }
                SETSP((sp - 32));
                r0 = GCALL0(0x0603198C);
                r1 = LD16(r11);
                if (((r1 & 0xFFFF) & 0x100) == 0) {
                    SETSP((sp - 32));
                    r0 = GCALL0(0x06033098);
                } else {
                    SETR(11, r11);
                    SETR(12, r12);
                    SETSP((sp - 32));
                    SETPR(0x060326FA);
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
                    r2 = LD16(r11);
                    ST16(r11, (r2 & 0xFEFF));
                    SETSP((sp - 32));
                    SETPR(0x06032706);
                    c2012 = R(12);
                    SETR(12, r12);
                    r0 = GCALL0(0x06055D44);
                    SETR(12, c2012);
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
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            UNFRAME(sp);
            r0 = GJUMP0(0x0600ADAE);
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06032B6C(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = 2;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    ST8(0x060C029C, 10);
    ST8(0x060C029D, 0);
    r12 = 0x060C063D;
    ST8(0x060C063D, 5);
    r0 = LD32(0x060C1048);
    ST32(0x060C1048, ((((r0 & -12289) | 0x1000) & -16) | 2));
    r0 = LD32(0x060C1048);
    ST32(0x060C1048, ((((r0 & -49) | 16) & -3073) | 0x400));
    GCALL0(0x0602E384);
    r4 = 0;
    r11 = 0x26006134;
    ST8(0x060C0681, 3);
    ST8(0x060C0683, 1);
    ST8(0x060C0680, 0);
    ST8(0x060C0682, 0);
    r7 = 0x060C064A;
    r6 = 0x060B5238;
    r5 = 0x060C0640;
    do {
        r3 = LD16((r4 << 1) + r6);
        ST8((r7 + r4), r3);
        r1 = LD8(r4 + r11);
        r2 = r5 + r4;
        if (!(((r1 & 255) & (r1 & 255)) == 0)) {
            r3 = 2;
        } else {
            r3 = 1;
        }
        ST8(r2, r3);
        r4 = r4 + 1;
    } while (AGAIN(!((unsigned)r4 >= (unsigned)r14)));
    while (1) {
        r3 = LD8(r12);
        if (!((unsigned)r4 >= (unsigned)(r3 & 255))) {
            POLL();
            r2 = LD16((r4 << 1) + r6);
            r0 = r4;
            ST8((r7 + r4), r2);
            r4 = r4 + 1;
            ST8(r0 + r5, r14);
            continue;
        } else {
            break;
        }
    }
    r4 = r4 + r5;
    r5 = r5 + 10;
    if (!((unsigned)r4 >= (unsigned)r5)) {
        do {
            ST8(r4, r13);
            r4 = r4 + 1;
        } while (AGAIN(!((unsigned)r4 >= (unsigned)r5)));
    }
    SETSP((sp - 20));
    r0 = GCALL0(0x06033098);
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
    SETR(11, r11);
    SETR(12, r12);
    UNFRAME(sp);
    r0 = GJUMP0(0x0600ADAE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06032C84(int r4, int r5, int r6)
{
    int r0, r1, r2, r3, r7, r8, r9, r10, r11, r12, r13, r14, c15, c1024, c2008, c2009, c2010, c2011;
    ENTRY_SP(sp);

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
    r0 = LD32(0x060C0AA8);
    if (r0 == 2) {
        r0 = LD32(0x26006130);
        if ((unsigned)r0 > (unsigned)0x1C20) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETSP((sp - 32));
            SETPR(0x06032CAC);
            r0 = GCALL3(0x06059798, 0, 0, r6);
        }
    }
    r4 = 0x060C063C;
    r0 = LD32(0x060C1000);
    r10 = 0;
    if ((r0 & r0) == 0) {
        ST8(r4, r10);
    }
    r5 = 0x060C1256;
    r14 = 0x3E7;
    r3 = LD16(0x060C1256);
    r1 = LD16(0x060C1256);
    if ((r3 & 0xFFFF) >= 0x3E7) {
        r2 = 0;
    } else {
        r2 = 1;
    }
    ST16(r5, (r1 + r2));
    r5 = 0x060C1258;
    r0 = LD8(r4);
    r1 = LD16(0x060C1258);
    if ((r0 & r0) == 0) {
        r3 = 1;
    } else {
        r3 = 0;
    }
    r6 = 0x060C1048;
    ST16(r5, (r1 + r3));
    r5 = 0x060C029C;
    r7 = LD32(0x060C1048);
    if ((48 & r7) == 32) {
        if ((r7 & 0x3000) == 0x1000) {
            r7 = LD8(r5);
            r7 = ((r7 & 255) - 9) + 0x060E1C4E;
            r0 = LD8(r7);
            if (!((r0 & r0) == 0)) {
                r3 = LD8(r7);
                ST8(r7, (r3 - 1));
            }
        }
    }
    r0 = LD8(r4);
    r13 = 10;
    if (!((r0 & r0) == 0)) {
        r7 = 247;
        r4 = 0x060C063F;
        r2 = LD32(r6);
        if (!((r2 & 0xC00) == 0x400)) {
            r0 = LD8(r4);
            r2 = LD8((r0 & 255) + 0x060C0640);
            r4 = 0x060C0672 + (((int)((unsigned)(r2 & 255) >> 2)) << 1);
            r3 = LD16(r4);
            c15 = (r3 & 0xFFFF) >= r14;
            c1024 = c15;
            if (!(c15)) {
                r3 = LD16(r4);
                ST16(r4, (r3 + 1));
                c1024 = 0;
            }
            r11 = 0x060C065E;
            r9 = r10;
            r12 = LD8(r5);
            r12 = (((((r12 + r7) << 2) + (r12 + r7)) << 2) & 255) + 0x060E1C56;
            do {
                SETSP((sp - 32));
                r0 = GCALL1(0x06032F6E, r9);
                if (!((((short)r0) & ((short)r0)) == 0)) {
                    r3 = LD16(r11);
                    if (!((r3 & 0xFFFF) >= r14)) {
                        r3 = LD16(r11);
                        ST16(r11, (r3 + 1));
                    }
                    r2 = LD16(r12);
                    if (!((r2 & 0xFFFF) >= r14)) {
                        r2 = LD16(r12);
                        ST16(r12, (r2 + 1));
                    }
                }
                r9 = r9 + 1;
                r11 = r11 + 2;
                r12 = r12 + 2;
            } while (AGAIN(!((unsigned)r9 >= (unsigned)r13)));
        } else {
            r6 = LD8(r4);
            r6 = ((r6 & 255) << 1) + 0x060C065E;
            r3 = LD16(r6);
            if (!((r3 & 0xFFFF) >= r14)) {
                r3 = LD16(r6);
                ST16(r6, (r3 + 1));
            }
            r2 = LD8(r5);
            r7 = r7 + r2;
            r2 = LD8(r4);
            r4 = (0x060E1C56 + ((((r7 << 2) + r7) << 2) & 255)) + ((r2 & 255) << 1);
            r3 = LD16(r4);
            if (!((r3 & 0xFFFF) >= r14)) {
                r3 = LD16(r4);
                ST16(r4, (r3 + 1));
            }
        }
    } else {
        SETR(10, r10);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x06032E24);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        c2010 = R(10);
        SETR(10, r10);
        c2011 = R(11);
        SETR(11, r11);
        r0 = GCALL0(0x0604A41E);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
    }
    r12 = 0x060C0640;
    r11 = 127;
    r4 = 0x060E1A98;
    r8 = 128;
    r9 = 255;
    r6 = r10;
    while (!((unsigned)r6 >= (unsigned)r13)) {
        POLL();
        r0 = LD8(r12);
        if (!(((r0 & 255) & 3) == 0)) {
            r2 = LD8(r4);
            if (!((r2 & 255) == r9)) {
                r2 = LD8(r4);
                r5 = r6 << 1;
                if (((r2 & 255) & r11) >= r13) {
                    r5 = r5 + 0x060E1C32;
                    r3 = LD16(r5);
                    if (!((r3 & 0xFFFF) >= r14)) {
                        r3 = LD16(r5);
                        ST16(r5, (r3 + 1));
                    }
                } else {
                    r0 = LD8(r4);
                    r7 = ((((((r0 & 127) << 2) + (r0 & 127)) << 2) & 255) + 0x060E1AA2) + r5;
                    r2 = LD16(r7);
                    if (!((r2 & 0xFFFF) >= r14)) {
                        r2 = LD16(r7);
                        ST16(r7, (r2 + 1));
                    }
                    r3 = LD8(r4);
                    if (!(((r3 & 255) & r8) == 0)) {
                        r0 = LD8(r4);
                        r5 = r5 + (0x060E1B6A + (((((r0 & 127) << 2) + (r0 & 127)) << 2) & 255));
                        r3 = LD16(r5);
                        if (!((r3 & 0xFFFF) >= r14)) {
                            r3 = LD16(r5);
                            ST16(r5, (r3 + 1));
                        }
                    }
                }
            }
        }
        r6 = r6 + 1;
        r12 = r12 + 1;
        r4 = r4 + 1;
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
    SETSP((sp - 4));
    r6 = 0x060C1254;
    r7 = 0x060C0683;
    ST8(0x060C1254, 1);
    r4 = LD32(0x060C1048);
    r0 = 48 & r4;
    r5 = 0;
    if (!(r0 == 16)) {
        if (!((r4 & 0x3000) == 0x1000)) {
            r0 = 0x060C1256;
            r3 = LD8(r7);
            r2 = LD16(0x060C1256);
            if ((r2 & 0xFFFF) >= (r3 & 255)) {
                ST8(r6, r5);
            }
        } else {
            r0 = 0x060E1C4E;
            ST32(sp - 4, 0x060E1C4E);
            r4 = r5 + 0x060E1C4E;
            r1 = 0x060E1C56;
            r7 = r5;
            if (!((unsigned)r4 >= (unsigned)0x060E1C56)) {
                do {
                    r2 = LD8(r4);
                    r4 = r4 + 1;
                    r7 = r7 + (r2 & 255);
                } while (AGAIN(!((unsigned)r4 >= (unsigned)r1)));
            }
            if ((r7 & r7) == 0) {
                ST8(r6, r5);
            }
        }
    } else {
        r4 = 0x060C065E;
        ST32(sp - 4, 0x060C065E);
        r1 = 0x060C0672;
        do {
            r3 = LD16(r4);
            r2 = LD8(r7);
            r4 = r4 + 2;
            if ((r3 & 0xFFFF) >= (r2 & 255)) {
                ST8(r6, r5);
            }
        } while (AGAIN(!((unsigned)r4 >= (unsigned)r1)));
    }
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06033138(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD32(0x060C0AA8);
    if ((r0 & r0) == 0) {
        SETSP((sp - 4));
        SETPR(0x06033152);
        r0 = GCALL0(0x06055F50);
    } else {
        SETSP((sp - 4));
        SETPR(0x06033148);
        r0 = GCALL0(0x06059648);
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x0600A8F4, 32, 0x2000);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06033410(int r4, int r5, int r6, int r7)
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
    ST8(0x060C029D, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603342E);
    r0 = GCALL4(0x06009B62, 12, 100, r6, r7);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06033434);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, r9);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    r0 = GCALL0(0x06038A30);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    r0 = GCALL1(0x0600AC90, -1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06033440);
    c2010 = R(10);
    SETR(10, r10);
    r0 = GCALL0(0x06050320);
    SETR(10, c2010);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06033446);
    r0 = GCALL0(0x060386C8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603344C);
    r0 = GCALL0(0x06038544);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETPR(0x06033452);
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
    SETPR(0x06033458);
    r0 = GCALL0(0x060384F8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETPR(0x0603345E);
    r0 = GCALL0(0x06032934);
    r0 = GCALL0(0x060359F0);
    r0 = GCALL0(0x060371D0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETPR(0x06033470);
    r0 = GCALL0(0x0603727A);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETPR(0x06033476);
    r0 = GCALL0(0x0603799A);
    r11 = 0x06035926;
    GCALL0(0x06035926);
    r12 = 0x060C125C;
    r14 = 0x060C1048;
    r0 = LD32(0x060C1048);
    if (!((r0 & 48) == 16)) {
        SETSP((sp - 32));
        r0 = GCALL0(0x0603320C);
        SETSP((sp - 32));
        r0 = GCALL0(0x06036BCA);
        ST32(r12, 0x06033894);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060334D4);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029BD0, -1, 30);
        SETR(8, c2008);
        SETR(9, c2009);
    } else {
        r2 = LD32(r14);
        ST32(r14, (r2 & 0x7FFFFFFF));
        ST32(r12, 0);
        SETSP((sp - 32));
        r0 = GCALL0(0x06036BCA);
        SETSP((sp - 32));
        r0 = GCALL0(0x060335B8);
        SETSP((sp - 32));
        r0 = GCALL0(0x06033686);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060334A6);
        r0 = GCALL1(0x0603689C, 1);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060334AE);
        c2008 = R(8);
        SETR(8, r8);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029BD0, -1, 30);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060334B4);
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
        r0 = GCALL1(0x06037A06, 1);
        SETR(8, c2008);
        SETR(9, c2009);
        SETR(10, c2010);
        SETR(11, c2011);
        SETR(12, c2012);
        SETR(11, r11);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x060334BA);
        r0 = GCALL0(0x06036EB6);
    }
    r8 = 0x0603666E;
    r9 = 0x06035E94;
    r10 = (int)0x80000000;
    while (1) {
        r13 = LD32(r12);
        if (!((r13 & r13) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060334E4);
            SETIN(0, r0);
            r0 = GCALL0(r13);
        }
        r2 = LD32(r14);
        if (!((r2 & r10) == 0)) {
            break;
        } else {
            SETSP((sp - 32));
            r0 = GCALL0(0x06033686);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060334F2);
            SETIN(0, r0);
            r0 = GCALL0(r11);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060334FA);
            SETIN(0, r0);
            r0 = GCALL3(r8, 9, 0, 1);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x060334FE);
            SETIN(0, r0);
            r0 = GCALL1(r9, r0);
        }
        POLL();
    }
    SETSP((sp - 32));
    r0 = GCALL0(0x06037264);
    SETSP((sp - 32));
    r0 = GCALL0(0x060373A0);
    SETSP((sp - 32));
    GCALL0(0x060379EE);
    SETSP((sp - 32));
    SETPR(0x0603351A);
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
    r0 = GCALL0(0x06038650);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETSP((sp - 32));
    r0 = GCALL0(0x060389E2);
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
    r0 = GJUMP0(0x060329A0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06033894(void)
{
    int r0, r1, r3, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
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
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060338AC);
    r0 = GCALL0(0x06036EF4);
    SETPR(0x060338B2);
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
    r0 = GCALL1(0x06037A06, 1);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL1(0x060368DE, 1);
    r0 = GCALL0(0x06036BCA);
    r0 = GCALL0(0x06033A30);
    r0 = GCALL0(0x06033A38);
    SETPR(0x060338CC);
    r0 = GCALL1(0x06036722, 109);
    r0 = GCALL0(0x06033C9C);
    GCALL0(0x06035926);
    SETPR(0x060338DC);
    r0 = GCALL0(0x06036E54);
    r8 = 0x060C1650;
    r14 = 0;
    r9 = 0x060C381C;
    r10 = 0x060EC478;
    r12 = 255;
    r13 = 0x0603666E;
    while (1) {
        ST32(r8, 0x06033D22);
        SETSP((sp - 36));
        SETIN(0, r0);
        r0 = GCALL3(r13, 109, 0, 100);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x060338FA);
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
        r11 = r0 & 0xFFFF;
        ST32(r8, r14);
        r0 = LD32(0x060C1048);
        r0 = r0 & 192;
        if (!(r0 == 128)) {
            if ((r11 & r11) == 0) {
                POLL();
                continue;
            } else {
                break;
            }
        } else {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x06033910);
            c2008 = R(8);
            SETR(8, r8);
            c2010 = R(10);
            SETR(10, r10);
            r0 = GCALL0(0x0605517C);
            SETR(8, c2008);
            SETR(10, c2010);
            r11 = r0;
            r3 = LD16(0x060D7E68);
            if (!(((r3 & 0xFFFF) & 0x400) == 0)) {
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
                SETPR(0x06033926);
                SETIN(0, r0);
                r0 = GCALL3(r13, 101, 1, r12);
                r0 = LD16((((short)(((((r0 & 0xFFFF) << 1) + (r0 & 0xFFFF)) << 2) << 1)) + r10) + 18);
                r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r9;
                ST16((70 + r0), r14);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 36));
                SETPR(0x06033950);
                SETIN(0, r0);
                r0 = GCALL3(r13, 101, 2, r12);
                r0 = LD16((((short)(((((r0 & 0xFFFF) << 1) + (r0 & 0xFFFF)) << 2) << 1)) + r10) + 18);
                r0 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r9;
                ST16((70 + r0), r14);
                if ((r11 & r11) == 0) {
                    POLL();
                    continue;
                } else {
                    break;
                }
            }
        }
        POLL();
    }
    r3 = LD16(0x060D7E68);
    if (((r3 & 0xFFFF) & 0x500) == 0) {
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x060339FA);
        r0 = GCALL0(0x06036E82);
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x06033A00);
        r0 = GCALL0(0x06036938);
        SETSP((sp - 36));
        r0 = GCALL0(0x06036BCA);
        SETSP((sp - 36));
        r0 = GCALL0(0x060335B8);
        SETSP((sp - 36));
        r0 = GCALL0(0x06033686);
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x06033A14);
        r0 = GCALL1(0x0603689C, 1);
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x06033A1A);
        r0 = GCALL0(0x06036EB6);
    } else {
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x0603398A);
        c2009 = R(9);
        SETR(9, r9);
        r0 = GCALL2(0x06029CA4, -1, 10);
        SETR(9, c2009);
        r1 = LD32(0x060C1048);
        ST32(0x060C1048, (r1 | ((int)0x80000000)));
        SETR(11, r11);
        SETSP((sp - 36));
        SETPR(0x0603399A);
        r0 = GCALL0(0x06036938);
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
    return r11;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603443C(int r4, int r5, int r6, int r7)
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
    r8 = r6;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 44));
    ST32(sp - 44, r5);
    r9 = r4;
    if (!((r8 & r8) == 0)) {
        r10 = 0x060C146F;
        r3 = LD8(r9);
        r9 = r9 + 1;
        ST8(0x060C146F, r3);
        r2 = LD8(0x060C146F);
        if (!((r2 & r2) == 0)) {
            r3 = LD8(r9);
            r9 = r9 + 1;
            ST8(0x060C146E, r3);
            SETSP((sp - 44));
            GCALL0(0x060343F8);
            r14 = 0x060C15FC;
            r12 = 0x060C1570;
            SETSP((sp - 44));
            r0 = GCALL0(0x0603441A);
            r5 = r0;
            r13 = 1;
            r3 = LD32(r5);
            r4 = 1;
            ST32(0x060C1570, r3);
            r11 = 0x060C1574;
            while (1) {
                r1 = LD8(r10);
                SETSP((sp - 44));
                r0 = SHL(r13, (r1 & 255));
                if (!(r4 >= r0)) {
                    POLL();
                    r0 = LD8(r9);
                    r9 = r9 + 1;
                    r4 = r4 + 1;
                    r2 = LD32((r0 << 2) + r5);
                    ST32(r11, r2);
                    r11 = r11 + 4;
                    continue;
                } else {
                    break;
                }
            }
            ST32(sp - 40, 0x060C1260);
            r11 = 0x060C15F8;
            ST32(sp - 36, 0x060C1360);
            r2 = LD8(r10);
            r1 = LD32(0x060B53B4 + ((r2 & 255) << 2));
            ST32(0x060C15F8, r1);
            r1 = LD32(0x060C162C);
            r0 = LD32(0x060C162C);
            SETSP((sp - 44));
            r0 = DIVU(((r1 + r8) - 1), r0);
            r8 = r0;
            SETSP((sp - 44));
            GCALL0(0x060343E6);
            ST32(r14, r9);
            r4 = 0;
            r10 = 0x060C15F0;
            r3 = LD32(sp - 44);
            r9 = 0x060C15F4;
            ST32(r14 + 4, r3);
            ST32(r14 + 44, 0);
            r3 = LD8(0x060C146E);
            if ((r3 & r13) == 0) {
                r3 = LD32(sp - 40);
                ST32(r14 + 8, r3);
                ST32(r14 + 24, r4);
                r13 = r4;
                if (!(r4 >= r8)) {
                    do {
                        r2 = LD32(r11);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x060345BA);
                        SETIN(0, r0);
                        r0 = GCALL1(r2, r14);
                        r0 = LD32(r14 + 28);
                        r0 = r0 << 2;
                        r3 = LD32(r0 + r12);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x060345C4);
                        SETIN(0, r0);
                        r0 = GCALL1(r3, r14);
                        ST32(r14 + 20, r0);
                        r2 = LD32(r9);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x060345CC);
                        SETIN(0, r0);
                        r0 = GCALL1(r2, r14);
                        r3 = LD32(r10);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 44));
                        SETPR(0x060345D2);
                        SETIN(0, r0);
                        r0 = GCALL1(r3, r14);
                        r13 = r13 + 1;
                    } while (AGAIN(!(r13 >= r8)));
                }
            } else {
                ST16(0x060C146C, r4);
                ST16(0x060C146A, r4);
                ST32(sp - 44, r4);
                if (!(r4 >= r8)) {
                    do {
                        r3 = LD32(sp - 44);
                        if ((r3 & r13) == 0) {
                            r0 = LD32(sp - 36);
                            ST32(r14 + 8, r0);
                            r3 = LD16(0x060C146C);
                            ST32(r14 + 24, r3);
                            r1 = LD32(r11);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0603457C);
                            SETIN(0, r0);
                            r0 = GCALL1(r1, r14);
                            r0 = LD32(r14 + 28);
                            r0 = r0 << 2;
                            r3 = LD32(r0 + r12);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034586);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, r14);
                            ST32(r14 + 20, r0);
                            r2 = LD32(r9);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0603458E);
                            SETIN(0, r0);
                            r0 = GCALL1(r2, r14);
                            r3 = LD32(r10);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034594);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, r14);
                            r2 = LD32(r14 + 24);
                            r3 = 0x060C146C;
                        } else {
                            r2 = LD32(sp - 40);
                            ST32(r14 + 8, r2);
                            r3 = LD16(0x060C146A);
                            ST32(r14 + 24, r3);
                            r2 = LD32(r11);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x0603454E);
                            SETIN(0, r0);
                            r0 = GCALL1(r2, r14);
                            r0 = LD32(r14 + 28);
                            r0 = r0 << 2;
                            r3 = LD32(r0 + r12);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034558);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, r14);
                            ST32(r14 + 20, r0);
                            r2 = LD32(r9);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034560);
                            SETIN(0, r0);
                            r0 = GCALL1(r2, r14);
                            r3 = LD32(r10);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(10, r10);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 44));
                            SETPR(0x06034566);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, r14);
                            r3 = 0x060C146A;
                            r2 = LD32(r14 + 24);
                        }
                        ST16(r3, r2);
                        r1 = LD32(sp - 44);
                        r1 = r1 + 1;
                        ST32(sp - 44, r1);
                    } while (AGAIN(!(r1 >= r8)));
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
            return;
        } else {
            r4 = LD32(sp - 44);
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
            r0 = GJUMP3(0x060949E0, r4, r9, r8);
            return;
        }
    } else {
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
int f06034818(void)
{
    int r0, r2, r6, r8, r9, r10, r11, r12;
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
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06034824);
    r0 = GCALL0(0x060323AC);
    ST32((sp - 16), 3);
    SETSP((sp - 16));
    r0 = GCALL4(0x060319AC, 1, 11, 12, 0x060B1CE8);
    ST32((sp - 20), 3);
    SETSP((sp - 20));
    r0 = GCALL4(0x060319AC, 2, 11, 14, 0x060B1CF8);
    ST32((sp - 24), 3);
    SETSP((sp - 24));
    r0 = GCALL4(0x060319AC, 3, 11, 16, 0x060B1D08);
    ST32((sp - 28), 3);
    SETSP((sp - 28));
    r0 = GCALL4(0x060319AC, 4, 11, 18, 0x060B1D18);
    ST32((sp - 32), 3);
    SETSP((sp - 32));
    r0 = GCALL4(0x060319AC, 5, 11, 20, 0x060B1D28);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 32));
    SETPR(0x06034872);
    r0 = GCALL0(0x060323D0);
    SETSP((sp - 32));
    GCALL3(0x060311BA, 32, 11, 1);
    ST32((sp - 36), 0);
    ST32((sp - 40), 0x060B1D38);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x06034888);
    r0 = GCALL0(0x06031244);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 40));
    SETPR(0x0603488E);
    r0 = GCALL0(0x06031D54);
    SETSP((sp - 40));
    SETPR(0x06034894);
    r0 = GCALL1(0x06006D36, 2);
    r6 = LD8(0x060C029C);
    SETSP((sp - 40));
    SETPR(0x060348A4);
    r0 = GCALL3(0x06031D9E, 0, 16, ((r6 & 255) + 1));
    ST32(sp - 12, r0);
    SETSP((sp - 40));
    r0 = GCALL0(0x0603198C);
    r2 = LD32(sp - 12);
    ST8(0x060C029C, (r2 + 255));
    ST32(0x060C1230, 0x06034910);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 0x060C1230;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06034910(int r4, int r5, int r6, int r7)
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
    SETPR(0x0603491A);
    r0 = GCALL0(0x060323AC);
    ST32((sp - 12), 0);
    SETSP((sp - 12));
    r0 = GCALL4(0x060319AC, 1, 11, 10, 0x060B1D4C);
    ST32((sp - 16), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 16));
    SETPR(0x06034938);
    r0 = GCALL4(0x060319AC, 2, 11, 11, 0x060B1D58);
    ST32((sp - 20), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 20));
    SETPR(0x06034946);
    r0 = GCALL4(0x060319AC, 3, 11, 12, 0x060B1D64);
    ST32((sp - 24), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 24));
    SETPR(0x06034954);
    r0 = GCALL4(0x060319AC, 4, 11, 13, 0x060B1D70);
    ST32((sp - 28), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 28));
    SETPR(0x06034962);
    r0 = GCALL4(0x060319AC, 5, 11, 14, 0x060B1D7C);
    ST32((sp - 32), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 32));
    SETPR(0x06034970);
    r0 = GCALL4(0x060319AC, 6, 11, 15, 0x060B1D88);
    ST32((sp - 36), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 36));
    SETPR(0x0603497E);
    r0 = GCALL4(0x060319AC, 7, 11, 16, 0x060B1D94);
    ST32((sp - 40), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 40));
    SETPR(0x0603498C);
    r0 = GCALL4(0x060319AC, 8, 11, 17, 0x060B1DA0);
    ST32((sp - 44), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x060319AC);
    SETSP((sp - 44));
    SETPR(0x0603499A);
    r0 = GCALL4(0x060319AC, 9, 11, 18, 0x060B1DAC);
    ST32((sp - 48), 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 48));
    SETPR(0x060349A8);
    r0 = GCALL4(0x060319AC, 10, 11, 19, 0x060B1DB8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 48));
    SETPR(0x060349AE);
    r0 = GCALL0(0x060323D0);
    SETSP((sp - 48));
    GCALL3(0x060311BA, 32, 11, 1);
    ST32((sp - 52), 0);
    ST32((sp - 56), 0x060B1DC4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 56));
    SETPR(0x060349C4);
    r0 = GCALL0(0x06031244);
    SETSP((sp - 8));
    GCALL2(0x06031854, -8, 4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060349D4);
    r0 = GCALL0(0x06031D54);
    SETR(9, r9);
    SETPR(0x060349DA);
    r0 = GCALL1(0x06006D36, 2);
    r6 = LD8(0x060C029D);
    SETR(9, r9);
    SETPR(0x060349EA);
    r0 = GCALL3(0x06031D9E, 0, 17, ((r6 & 255) + 1));
    r14 = r0;
    r0 = GCALL0(0x0603198C);
    if ((r14 & r14) == 0) {
        ST32(0x060C1230, 0x06034818);
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        ST8(0x060C029D, (r14 + 255));
        r0 = LD32(0x060C1048);
        ST32(0x060C1048, (r0 | ((int)0x80000000)));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP2(0x06029CA4, -1, 32);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06035E94(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14, c13, c2008, c2009, c2010, c2011, c2012;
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
    r12 = 0;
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
    ST16(sp - 44, r4);
    ST8(0x060C1672, 0);
    ST8(0x060C1669, 0);
    ST32(sp - 40, 0);
    r0 = LD16(sp - 44);
    r0 = ((short)((((r0 << 1) + r0) << 2) << 1)) + 0x060EC478;
    ST32(sp - 52, r0);
    r4 = LD16(r0 + 4);
    r0 = GCALL1(0x06036F40, r4);
    r0 = LD16(sp - 44);
    r0 = GCALL1(0x06036AD2, r0);
    r13 = r0 & 0xFFFF;
    ST8(0x060C122C, r13);
    r14 = ((short)((((r13 << 1) + r13) << 2) << 1)) + 0x060EC478;
    r4 = LD16(r14);
    r0 = GCALL1(0x0603796C, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06035EFE);
    r0 = GCALL0(0x06037414);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06035F04);
    r0 = GCALL0(0x06037114);
    r2 = LD32(r14 + 12);
    r11 = 1;
    if ((r2 & 0x100) == 0) {
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 52));
        SETPR(0x06035F3E);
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
        ST32(sp - 40, r11);
    }
    r8 = 255;
    r9 = 0x02000000;
    ST32(sp - 36, 0x260060B0);
    while (1) {
        r3 = LD32(sp - 36);
        r2 = LD16(r3);
        ST32(sp - 48, (r2 & 0xFFFF));
        r14 = LD32(0x060C1650);
        r10 = r12;
        if (!((r14 & r14) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 52));
            SETPR(0x06035F5C);
            SETIN(0, r0);
            r0 = GCALL0(r14);
        }
        r5 = LD32(sp - 52);
        r5 = LD32(r5 + 12);
        SETSP((sp - 52));
        r0 = GCALL2(0x0603645A, r13, r5);
        r13 = r0 & 0xFFFF;
        ST8(0x060C122C, r13);
        r2 = LD32(sp - 48);
        r14 = ((short)((((r13 << 1) + r13) << 2) << 1)) + 0x060EC478;
        if (!((r2 & 0xE00) == 0)) {
            r0 = LD8(0x060C1243);
            if (!((r0 & 255) == 3)) {
                ST32(sp - 40, r12);
                r0 = LD16(r14 + 2);
                if (!((r0 & 0xFFFF) == r8)) {
                    r2 = LD32(r14 + 12);
                    ST32(r14 + 12, (r2 | 0x20000000));
                }
                r0 = LD32(r14 + 8);
                if (!((r0 & r0) == 0)) {
                    r1 = LD32(r14 + 8);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 52));
                    SETPR(0x06035FBA);
                    SETIN(0, r0);
                    r0 = GCALL1(r1, 1);
                }
                r0 = LD16(r14 + 2);
                c13 = (r0 & 0xFFFF) == r8;
                r0 = LD16(r14 + 4);
                if (c13) {
                    r10 = r11;
                }
                if ((r0 & 0xFFFF) == r8) {
                    r0 = LD32(sp - 52);
                    r0 = LD32(r0 + 12);
                    if (!((r0 & 32) == 0)) {
                        r2 = LD32(r14 + 12);
                        ST32(r14 + 12, (r2 | 0x20000000));
                    } else {
                        r3 = LD32(sp - 52);
                        r1 = LD32(r3 + 12);
                        if ((r1 & 0x8000) == 0) {
                            r4 = LD16(r14);
                            SETSP((sp - 52));
                            r0 = GCALL2(0x060359B0, r4, r9);
                        } else {
                            r4 = LD16(r14);
                            SETSP((sp - 52));
                            r0 = GCALL2(0x060359B0, r4, 0);
                            SETSP((sp - 52));
                            r0 = GCALL2(0x06035DC4, r13, r9);
                        }
                    }
                    r10 = r11;
                } else {
                    r2 = LD32(r14 + 12);
                    if (!((r2 & 0x10000000) == 0)) {
                        r0 = LD16(r14 + 4);
                        SETSP((sp - 52));
                        r0 = GCALL1(0x06035A0A, r0);
                    }
                    SETSP((sp - 52));
                    r0 = GCALL1(0x0600996A, 5);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 52));
                    SETPR(0x06035FE6);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    r0 = GCALL1(0x06035E94, r13);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    ST32(sp - 48, (r0 & 0xFFFF));
                    ST8(0x060C122C, r13);
                    SETSP((sp - 52));
                    GCALL0(0x06035926);
                    r0 = LD32(sp - 48);
                    if (!((r0 & r0) == 0)) {
                        SETSP((sp - 52));
                        r0 = GCALL2(0x06035DC4, r13, r9);
                        r2 = LD32(r14 + 12);
                        if (!((r2 & 0x400) == 0)) {
                            r10 = 2;
                        }
                        r2 = LD32(r14 + 12);
                        r4 = LD16(r14);
                        if (!((r2 & 0x200) == 0)) {
                            r10 = r11;
                        }
                        SETSP((sp - 52));
                        r0 = GCALL1(0x06036F40, r4);
                        r0 = LD16(sp - 44);
                        SETSP((sp - 52));
                        r0 = GCALL1(0x06036AD2, r0);
                        r13 = r0 & 0xFFFF;
                        ST8(0x060C122C, r13);
                        r4 = (r13 << 1) + r13;
                        r4 = LD32(0x060EC484 + ((short)((r4 << 2) << 1)));
                        if ((0x03000000 & r4) == 0) {
                            if (!((0x100 & r4) == 0)) {
                                ST32(sp - 40, r11);
                                r10 = r12;
                            }
                        }
                    }
                }
            } else {
                r2 = LD32(sp - 48);
                if (!((r2 & 0x100) == 0)) {
                    r0 = LD32(sp - 52);
                    r0 = LD32(r0 + 12);
                    if ((r0 & 16) == 0) {
                        r2 = LD32(r14 + 8);
                        if (!((r2 & r2) == 0)) {
                            r3 = LD32(r14 + 8);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 52));
                            SETPR(0x060360D4);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, 0);
                        }
                        r10 = 2;
                    }
                }
            }
        } else {
            r0 = LD32(sp - 40);
            if (!((r0 & r0) == 0)) {
                r0 = LD8(0x060C1243);
                if (!((r0 & 255) == 3)) {
                    ST32(sp - 40, r12);
                    r0 = LD16(r14 + 2);
                    if (!((r0 & 0xFFFF) == r8)) {
                        r2 = LD32(r14 + 12);
                        ST32(r14 + 12, (r2 | 0x20000000));
                    }
                    r0 = LD32(r14 + 8);
                    if (!((r0 & r0) == 0)) {
                        r1 = LD32(r14 + 8);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x06035FBA);
                        SETIN(0, r0);
                        r0 = GCALL1(r1, 1);
                    }
                    r0 = LD16(r14 + 2);
                    c13 = (r0 & 0xFFFF) == r8;
                    r0 = LD16(r14 + 4);
                    if (c13) {
                        r10 = r11;
                    }
                    if ((r0 & 0xFFFF) == r8) {
                        r0 = LD32(sp - 52);
                        r0 = LD32(r0 + 12);
                        if (!((r0 & 32) == 0)) {
                            r2 = LD32(r14 + 12);
                            ST32(r14 + 12, (r2 | 0x20000000));
                        } else {
                            r3 = LD32(sp - 52);
                            r1 = LD32(r3 + 12);
                            if ((r1 & 0x8000) == 0) {
                                r4 = LD16(r14);
                                SETSP((sp - 52));
                                r0 = GCALL2(0x060359B0, r4, r9);
                            } else {
                                r4 = LD16(r14);
                                SETSP((sp - 52));
                                r0 = GCALL2(0x060359B0, r4, 0);
                                SETSP((sp - 52));
                                r0 = GCALL2(0x06035DC4, r13, r9);
                            }
                        }
                        r10 = r11;
                    } else {
                        r2 = LD32(r14 + 12);
                        if (!((r2 & 0x10000000) == 0)) {
                            r0 = LD16(r14 + 4);
                            SETSP((sp - 52));
                            r0 = GCALL1(0x06035A0A, r0);
                        }
                        SETSP((sp - 52));
                        r0 = GCALL1(0x0600996A, 5);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 52));
                        SETPR(0x06035FE6);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        r0 = GCALL1(0x06035E94, r13);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        ST32(sp - 48, (r0 & 0xFFFF));
                        ST8(0x060C122C, r13);
                        SETSP((sp - 52));
                        GCALL0(0x06035926);
                        r0 = LD32(sp - 48);
                        if (!((r0 & r0) == 0)) {
                            SETSP((sp - 52));
                            r0 = GCALL2(0x06035DC4, r13, r9);
                            r2 = LD32(r14 + 12);
                            if (!((r2 & 0x400) == 0)) {
                                r10 = 2;
                            }
                            r2 = LD32(r14 + 12);
                            r4 = LD16(r14);
                            if (!((r2 & 0x200) == 0)) {
                                r10 = r11;
                            }
                            SETSP((sp - 52));
                            r0 = GCALL1(0x06036F40, r4);
                            r0 = LD16(sp - 44);
                            SETSP((sp - 52));
                            r0 = GCALL1(0x06036AD2, r0);
                            r13 = r0 & 0xFFFF;
                            ST8(0x060C122C, r13);
                            r4 = (r13 << 1) + r13;
                            r4 = LD32(0x060EC484 + ((short)((r4 << 2) << 1)));
                            if ((0x03000000 & r4) == 0) {
                                if (!((0x100 & r4) == 0)) {
                                    ST32(sp - 40, r11);
                                    r10 = r12;
                                }
                            }
                        }
                    }
                } else {
                    r2 = LD32(sp - 48);
                    if (!((r2 & 0x100) == 0)) {
                        r0 = LD32(sp - 52);
                        r0 = LD32(r0 + 12);
                        if ((r0 & 16) == 0) {
                            r2 = LD32(r14 + 8);
                            if (!((r2 & r2) == 0)) {
                                r3 = LD32(r14 + 8);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 52));
                                SETPR(0x060360D4);
                                SETIN(0, r0);
                                r0 = GCALL1(r3, 0);
                            }
                            r10 = 2;
                        }
                    }
                }
            } else {
                r2 = LD32(sp - 48);
                if (!((r2 & 0x100) == 0)) {
                    r0 = LD32(sp - 52);
                    r0 = LD32(r0 + 12);
                    if ((r0 & 16) == 0) {
                        r2 = LD32(r14 + 8);
                        if (!((r2 & r2) == 0)) {
                            r3 = LD32(r14 + 8);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 52));
                            SETPR(0x060360D4);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, 0);
                        }
                        r10 = 2;
                    }
                }
            }
        }
        r0 = LD32(sp - 52);
        r0 = LD32(r0 + 12);
        if ((r0 & 32) == 0) {
            r2 = LD32(r14 + 12);
            ST32(r14 + 12, (r2 & ((int)0xDFFFFFFF)));
        }
        if ((r10 & r10) == 0) {
            r0 = LD32(sp - 40);
            if ((r0 & r0) == 0) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 52));
                SETPR(0x06036108);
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
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 52));
            SETPR(0x0603610E);
            r0 = GCALL0(0x06037414);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 52));
            SETPR(0x06036114);
            r0 = GCALL0(0x06037114);
            POLL();
            continue;
        } else {
            break;
        }
        POLL();
    }
    r0 = r10;
    if (r10 == 1) {
        r14 = r11;
    }
    if (r0 == 2) {
        r14 = r12;
    }
    ST8(0x060C1243, r12);
    ST8(0x060C1669, r12);
    ST8(0x060C1672, r12);
    if ((r14 & r14) == 0) {
        r4 = 6;
    } else {
        r4 = 5;
    }
    SETSP((sp - 52));
    r0 = GCALL1(0x0600996A, r4);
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
int f0603617E(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14, c13, c2008, c2009, c2010, c2011, c2012;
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
    r12 = 0;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 48));
    ST16(sp - 40, r4);
    ST8(0x060C1672, 0);
    ST8(0x060C1669, 0);
    ST32(sp - 36, 0);
    r0 = LD16(sp - 40);
    r0 = ((short)((((r0 << 1) + r0) << 2) << 1)) + 0x060EC478;
    ST32(sp - 48, r0);
    r4 = LD16(r0 + 4);
    r0 = GCALL1(0x06036F40, r4);
    r0 = LD16(sp - 40);
    r0 = GCALL1(0x06036AD2, r0);
    r13 = r0 & 0xFFFF;
    ST8(0x060C122C, r13);
    r14 = ((short)((((r13 << 1) + r13) << 2) << 1)) + 0x060EC478;
    r4 = LD16(r14);
    r0 = GCALL1(0x0603796C, r4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x060361E6);
    r0 = GCALL0(0x06037414);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x060361EA);
    r0 = GCALL0(0x06037114);
    r2 = LD32(r14 + 12);
    r11 = 1;
    if ((r2 & 0x100) == 0) {
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 48));
        SETPR(0x06036222);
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
        ST32(sp - 36, r11);
    }
    r8 = 255;
    r9 = 0x02000000;
    while (1) {
        r10 = r12;
        SETSP((sp - 48));
        r0 = GCALL0(0x0602B9EC);
        ST32(sp - 44, r0);
        r14 = LD32(0x060C1650);
        if (!((r14 & r14) == 0)) {
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 48));
            SETPR(0x0603623A);
            SETIN(0, r0);
            r0 = GCALL0(r14);
        }
        r5 = LD32(sp - 48);
        r5 = LD32(r5 + 12);
        SETSP((sp - 48));
        r0 = GCALL2(0x0603655C, r13, r5);
        r13 = r0 & 0xFFFF;
        ST8(0x060C122C, r13);
        r2 = LD32(sp - 44);
        r14 = ((short)((((r13 << 1) + r13) << 2) << 1)) + 0x060EC478;
        if (!((r2 & 0xE00) == 0)) {
            r0 = LD8(0x060C1243);
            if (!((r0 & 255) == 3)) {
                ST32(sp - 36, r12);
                r0 = LD16(r14 + 2);
                if (!((r0 & 0xFFFF) == r8)) {
                    r2 = LD32(r14 + 12);
                    ST32(r14 + 12, (r2 | 0x20000000));
                }
                r0 = LD32(r14 + 8);
                if (!((r0 & r0) == 0)) {
                    r1 = LD32(r14 + 8);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 48));
                    SETPR(0x06036298);
                    SETIN(0, r0);
                    r0 = GCALL1(r1, 1);
                }
                r0 = LD16(r14 + 2);
                c13 = (r0 & 0xFFFF) == r8;
                r0 = LD16(r14 + 4);
                if (c13) {
                    r10 = r11;
                }
                if ((r0 & 0xFFFF) == r8) {
                    r0 = LD32(sp - 48);
                    r0 = LD32(r0 + 12);
                    if (!((r0 & 32) == 0)) {
                        r2 = LD32(r14 + 12);
                        ST32(r14 + 12, (r2 | 0x20000000));
                    } else {
                        r3 = LD32(sp - 48);
                        r1 = LD32(r3 + 12);
                        if ((r1 & 0x8000) == 0) {
                            r4 = LD16(r14);
                            SETSP((sp - 48));
                            r0 = GCALL2(0x060359B0, r4, r9);
                        } else {
                            r4 = LD16(r14);
                            SETSP((sp - 48));
                            r0 = GCALL2(0x060359B0, r4, 0);
                            SETSP((sp - 48));
                            r0 = GCALL2(0x06035DC4, r13, r9);
                        }
                    }
                    r10 = r11;
                } else {
                    r2 = LD32(r14 + 12);
                    if (!((r2 & 0x10000000) == 0)) {
                        r0 = LD16(r14 + 4);
                        SETSP((sp - 48));
                        r0 = GCALL1(0x06035A0A, r0);
                    }
                    SETSP((sp - 48));
                    r0 = GCALL1(0x0600996A, 5);
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 48));
                    SETPR(0x060362C4);
                    c2008 = R(8);
                    SETR(8, r8);
                    c2009 = R(9);
                    SETR(9, r9);
                    c2010 = R(10);
                    SETR(10, r10);
                    r0 = GCALL1(0x0603617E, r13);
                    SETR(8, c2008);
                    SETR(9, c2009);
                    SETR(10, c2010);
                    ST32(sp - 44, (r0 & 0xFFFF));
                    ST8(0x060C122C, r13);
                    SETSP((sp - 48));
                    GCALL0(0x06035926);
                    r0 = LD32(sp - 44);
                    if (!((r0 & r0) == 0)) {
                        SETSP((sp - 48));
                        r0 = GCALL2(0x06035DC4, r13, r9);
                        r2 = LD32(r14 + 12);
                        if (!((r2 & 0x400) == 0)) {
                            r10 = 2;
                        }
                        r2 = LD32(r14 + 12);
                        r4 = LD16(r14);
                        if (!((r2 & 0x200) == 0)) {
                            r10 = r11;
                        }
                        SETSP((sp - 48));
                        r0 = GCALL1(0x06036F40, r4);
                        r0 = LD16(sp - 40);
                        SETSP((sp - 48));
                        r0 = GCALL1(0x06036AD2, r0);
                        r13 = r0 & 0xFFFF;
                        ST8(0x060C122C, r13);
                        r4 = (((r13 << 1) + r13) << 2) << 1;
                        r4 = LD32(0x060EC484 + ((short)r4));
                        if ((0x03000000 & r4) == 0) {
                            if (!((0x100 & r4) == 0)) {
                                ST32(sp - 36, r11);
                                r10 = r12;
                            }
                        }
                    }
                }
            } else {
                r2 = LD32(sp - 44);
                if (!((r2 & 0x100) == 0)) {
                    r0 = LD32(sp - 48);
                    r0 = LD32(r0 + 12);
                    if ((r0 & 16) == 0) {
                        r2 = LD32(r14 + 8);
                        if (!((r2 & r2) == 0)) {
                            r3 = LD32(r14 + 8);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 48));
                            SETPR(0x060363B4);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, 0);
                        }
                        r10 = 2;
                    }
                }
            }
        } else {
            r0 = LD32(sp - 36);
            if (!((r0 & r0) == 0)) {
                r0 = LD8(0x060C1243);
                if (!((r0 & 255) == 3)) {
                    ST32(sp - 36, r12);
                    r0 = LD16(r14 + 2);
                    if (!((r0 & 0xFFFF) == r8)) {
                        r2 = LD32(r14 + 12);
                        ST32(r14 + 12, (r2 | 0x20000000));
                    }
                    r0 = LD32(r14 + 8);
                    if (!((r0 & r0) == 0)) {
                        r1 = LD32(r14 + 8);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 48));
                        SETPR(0x06036298);
                        SETIN(0, r0);
                        r0 = GCALL1(r1, 1);
                    }
                    r0 = LD16(r14 + 2);
                    c13 = (r0 & 0xFFFF) == r8;
                    r0 = LD16(r14 + 4);
                    if (c13) {
                        r10 = r11;
                    }
                    if ((r0 & 0xFFFF) == r8) {
                        r0 = LD32(sp - 48);
                        r0 = LD32(r0 + 12);
                        if (!((r0 & 32) == 0)) {
                            r2 = LD32(r14 + 12);
                            ST32(r14 + 12, (r2 | 0x20000000));
                        } else {
                            r3 = LD32(sp - 48);
                            r1 = LD32(r3 + 12);
                            if ((r1 & 0x8000) == 0) {
                                r4 = LD16(r14);
                                SETSP((sp - 48));
                                r0 = GCALL2(0x060359B0, r4, r9);
                            } else {
                                r4 = LD16(r14);
                                SETSP((sp - 48));
                                r0 = GCALL2(0x060359B0, r4, 0);
                                SETSP((sp - 48));
                                r0 = GCALL2(0x06035DC4, r13, r9);
                            }
                        }
                        r10 = r11;
                    } else {
                        r2 = LD32(r14 + 12);
                        if (!((r2 & 0x10000000) == 0)) {
                            r0 = LD16(r14 + 4);
                            SETSP((sp - 48));
                            r0 = GCALL1(0x06035A0A, r0);
                        }
                        SETSP((sp - 48));
                        r0 = GCALL1(0x0600996A, 5);
                        SETR(8, r8);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETR(14, r14);
                        SETSP((sp - 48));
                        SETPR(0x060362C4);
                        c2008 = R(8);
                        SETR(8, r8);
                        c2009 = R(9);
                        SETR(9, r9);
                        c2010 = R(10);
                        SETR(10, r10);
                        r0 = GCALL1(0x0603617E, r13);
                        SETR(8, c2008);
                        SETR(9, c2009);
                        SETR(10, c2010);
                        ST32(sp - 44, (r0 & 0xFFFF));
                        ST8(0x060C122C, r13);
                        SETSP((sp - 48));
                        GCALL0(0x06035926);
                        r0 = LD32(sp - 44);
                        if (!((r0 & r0) == 0)) {
                            SETSP((sp - 48));
                            r0 = GCALL2(0x06035DC4, r13, r9);
                            r2 = LD32(r14 + 12);
                            if (!((r2 & 0x400) == 0)) {
                                r10 = 2;
                            }
                            r2 = LD32(r14 + 12);
                            r4 = LD16(r14);
                            if (!((r2 & 0x200) == 0)) {
                                r10 = r11;
                            }
                            SETSP((sp - 48));
                            r0 = GCALL1(0x06036F40, r4);
                            r0 = LD16(sp - 40);
                            SETSP((sp - 48));
                            r0 = GCALL1(0x06036AD2, r0);
                            r13 = r0 & 0xFFFF;
                            ST8(0x060C122C, r13);
                            r4 = (((r13 << 1) + r13) << 2) << 1;
                            r4 = LD32(0x060EC484 + ((short)r4));
                            if ((0x03000000 & r4) == 0) {
                                if (!((0x100 & r4) == 0)) {
                                    ST32(sp - 36, r11);
                                    r10 = r12;
                                }
                            }
                        }
                    }
                } else {
                    r2 = LD32(sp - 44);
                    if (!((r2 & 0x100) == 0)) {
                        r0 = LD32(sp - 48);
                        r0 = LD32(r0 + 12);
                        if ((r0 & 16) == 0) {
                            r2 = LD32(r14 + 8);
                            if (!((r2 & r2) == 0)) {
                                r3 = LD32(r14 + 8);
                                SETR(8, r8);
                                SETR(9, r9);
                                SETR(11, r11);
                                SETR(12, r12);
                                SETR(13, r13);
                                SETR(14, r14);
                                SETSP((sp - 48));
                                SETPR(0x060363B4);
                                SETIN(0, r0);
                                r0 = GCALL1(r3, 0);
                            }
                            r10 = 2;
                        }
                    }
                }
            } else {
                r2 = LD32(sp - 44);
                if (!((r2 & 0x100) == 0)) {
                    r0 = LD32(sp - 48);
                    r0 = LD32(r0 + 12);
                    if ((r0 & 16) == 0) {
                        r2 = LD32(r14 + 8);
                        if (!((r2 & r2) == 0)) {
                            r3 = LD32(r14 + 8);
                            SETR(8, r8);
                            SETR(9, r9);
                            SETR(11, r11);
                            SETR(12, r12);
                            SETR(13, r13);
                            SETR(14, r14);
                            SETSP((sp - 48));
                            SETPR(0x060363B4);
                            SETIN(0, r0);
                            r0 = GCALL1(r3, 0);
                        }
                        r10 = 2;
                    }
                }
            }
        }
        r0 = LD32(sp - 48);
        r0 = LD32(r0 + 12);
        if ((r0 & 32) == 0) {
            r2 = LD32(r14 + 12);
            ST32(r14 + 12, (r2 & ((int)0xDFFFFFFF)));
        }
        if ((r10 & r10) == 0) {
            r0 = LD32(sp - 36);
            if ((r0 & r0) == 0) {
                SETR(8, r8);
                SETR(9, r9);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 48));
                SETPR(0x060363E8);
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
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 48));
            SETPR(0x060363EE);
            r0 = GCALL0(0x06037414);
            SETR(8, r8);
            SETR(9, r9);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 48));
            SETPR(0x060363F2);
            r0 = GCALL0(0x06037114);
            POLL();
            continue;
        } else {
            break;
        }
        POLL();
    }
    r0 = r10;
    if (r10 == 1) {
        r14 = r11;
    }
    if (r0 == 2) {
        r14 = r12;
    }
    ST8(0x060C1243, r12);
    ST8(0x060C1669, r12);
    ST8(0x060C1672, r12);
    if ((r14 & r14) == 0) {
        r4 = 6;
    } else {
        r4 = 5;
    }
    SETSP((sp - 48));
    r0 = GCALL1(0x0600996A, r4);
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
int f06036938(int r4, int r5, int r6, int r7)
{
    int r0, r2, r9, r10, r11, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r12 = 0;
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    r11 = 30;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r10 = 10;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r14 = 0x060EC478;
    r9 = 0x060692DC;
    r13 = 0;
    while (!(r13 >= r11)) {
        POLL();
        r2 = LD8(20 + r14);
        if ((r2 & 255) >= r10) {
            r0 = LD16(r14 + 18);
            if (!((r0 & r0) == 0)) {
                r0 = LD16(r14 + 18);
                SETSP((sp - 28));
                SETIN(0, r0);
                r0 = GCALL1(r9, (r0 & 0xFFFF));
            }
            ST16(r14 + 18, r12);
        }
        r13 = r13 + 1;
        r14 = r14 + 24;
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
    UNFRAME(sp);
    r0 = GJUMP0(0x06037C80);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06036E54(void)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST8(0x060C122C, 255);
    r13 = 0x06006D36;
    r14 = -256;
    do {
        SETSP((sp - 12));
        GCALL1(0x06036E1A, r14);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06036E6C);
        r0 = GCALL0(0x06037414);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06036E70);
        r0 = GCALL0(0x06037114);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x06036E74);
        r0 = GCALL1(r13, 2);
        r14 = r14 + 16;
    } while (AGAIN(!(r14 > 0)));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06036E82(void)
{
    int r0, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r14 = 0;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r12 = 0x06006D36;
    ST8(0x060C122C, 255);
    r13 = -256;
    do {
        SETSP((sp - 16));
        GCALL1(0x06036E1A, r14);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06036E9E);
        r0 = GCALL0(0x06037414);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06036EA2);
        r0 = GCALL0(0x06037114);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x06036EA6);
        r0 = GCALL1(r12, 2);
        r14 = r14 - 16;
    } while (AGAIN(r14 >= r13));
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
int f06036EB6(void)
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
    r0 = GCALL0(0x06036E2C);
    r0 = (short)r0;
    if (!((r0 & r0) == 0)) {
        r13 = -4;
        r14 = 76;
        r12 = 0x06006D36;
        ST8(0x060C122C, 255);
        do {
            SETSP((sp - 16));
            GCALL1(0x06036E26, r14);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06036EDC);
            r0 = GCALL0(0x06037414);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06036EE0);
            r0 = GCALL0(0x06037114);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06036EE4);
            SETIN(0, r0);
            r0 = GCALL1(r12, 2);
            r14 = r14 - 16;
        } while (AGAIN(r14 >= r13));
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
int f06036EF4(void)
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
    r0 = GCALL0(0x06036E2C);
    r0 = (short)r0;
    if (!(r0 == 76)) {
        r13 = 76;
        r14 = -4;
        ST8(0x060C122C, 255);
        r12 = 0x06006D36;
        do {
            SETSP((sp - 16));
            GCALL1(0x06036E26, r14);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06036F1A);
            r0 = GCALL0(0x06037414);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06036F1E);
            r0 = GCALL0(0x06037114);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06036F22);
            SETIN(0, r0);
            r0 = GCALL1(r12, 2);
            r14 = r14 + 16;
        } while (AGAIN(!(r14 > r13)));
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
void f06037114(void)
{
    int r0, r1, r2, r3, r4, r8, r9, r10, r11, r12, r13, r14;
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
    r10 = 10;
    r11 = 0xFC00;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    r9 = 30;
    r14 = 0x060EC478;
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    r8 = 0x060C381C;
    r12 = 0;
    while (!(r12 >= r9)) {
        POLL();
        r0 = LD32(r14 + 12);
        if (!(r0 == -1)) {
            r0 = LD8(22 + r14);
            if (!((r0 & r0) == 0)) {
                r0 = LD16(r14 + 18);
                if (!((r0 & r0) == 0)) {
                    r0 = LD16(r14 + 18);
                    r3 = LD8(20 + r14);
                    r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + r8;
                    if ((r3 & 255) >= r10) {
                        r3 = LD16(0x060C1654);
                        ST16(36 + r13, (-r3));
                    } else {
                        r2 = LD16(0x060C1656);
                        ST16(36 + r13, (-r2));
                    }
                    r3 = LD16(46 + r13);
                    ST16(46 + r13, (r3 & r11));
                    ST32((sp - 40), (46 + r13));
                    SETR(8, r8);
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(14, r14);
                    SETSP((sp - 40));
                    SETPR(0x06037184);
                    r0 = GCALL1(0x06036D50, r14);
                    r3 = LD32((sp - 40));
                    r2 = LD16(r3);
                    ST16(r3, (r2 | r0));
                }
            }
        }
        r12 = r12 + 1;
        r14 = r14 + 24;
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
    ST32((sp - 4), r14);
    ST32((sp - 8), r13);
    r13 = 0;
    ST32((sp - 12), r12);
    ST32((sp - 16), r11);
    ST32((sp - 20), r10);
    ST32((sp - 24), r9);
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r14 = 0x060C1658;
    ST32(0x060C1658, 0x060EC748);
    r11 = LD8(0x060C1668);
    r9 = 0x060EC478;
    r11 = r11 & 255;
    r10 = 0x060C165C;
    r12 = 0;
    while (!(r13 >= r11)) {
        if (!(r12 >= 15)) {
            POLL();
            r4 = LD32(r14);
            r0 = LD32(r4 + 20);
            if (!((r0 & r0) == 0)) {
                r0 = LD16(r4 + 2);
                r0 = ((short)((((r0 << 1) + r0) << 2) << 1)) + r9;
                ST32(r10, r0);
                r2 = LD32(r14);
                r3 = LD32(r2 + 20);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 28));
                SETPR(0x06037F14);
                SETIN(0, r0);
                r0 = GCALL1(r3, r4);
                r1 = LD32(r14);
                r0 = LD32(r1 + 20);
                if (!((r0 & r0) == 0)) {
                    SETR(9, r9);
                    SETR(10, r10);
                    SETR(11, r11);
                    SETR(12, r12);
                    SETR(13, r13);
                    SETR(14, r14);
                    SETSP((sp - 28));
                    SETPR(0x06037F20);
                    r0 = GCALL0(0x06037F44);
                }
                r13 = r13 + 1;
            }
            r12 = r12 + 1;
            r2 = LD32(r14);
            ST32(r14, (r2 + 24));
            continue;
        } else {
            break;
        }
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603799A(int r4, int r5, int r6, int r7)
{
    int r0, r3, r10, r11, r12, r13, r14;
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
    r0 = GCALL1(0x06008A96, 1);
    r10 = 0x060094DE;
    r11 = 0;
    r12 = 0x060B551C;
    r13 = 0;
    r14 = 0x060B551C;
    while (1) {
        r0 = r13 << 1;
        r3 = LD16(r0 + r12);
        if (r3 > 0) {
            POLL();
            r4 = LD16(r14);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 24));
            SETPR(0x060379BE);
            SETIN(0, r0);
            r0 = GCALL1(r10, r4);
            r13 = r13 + 1;
            r14 = r14 + 2;
            continue;
        } else {
            break;
        }
    }
    ST16(0x060C1688, 1);
    ST16(0x060C168A, r11);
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
    r0 = GJUMP4(0x060069B2, 0x06037AE6, 0x060F28B0, 0x2000, 1);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06037A06(int r4)
{
    int r0, r2, r12, r13, r14, c2012;
    ENTRY_SP(sp);

    r12 = R(12);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r13 = 0x06006D36;
    ST16(0x060C168A, r4);
    SETR(13, 0x06006D36);
    SETPR(0x06037A18);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(12, c2012);
    r12 = 0x060C1688;
    r14 = 128;
    while (1) {
        r2 = LD16(r12);
        if (((r2 & 0xFFFF) & r14) == 0) {
            POLL();
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06037A24);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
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
int f060380A8(int r4)
{
    int r0, r3, r5, r8, r9, r10, r11, r12, r13, r14, c1005;
    ENTRY_SP(sp);

    r8 = R(8);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    r13 = 3;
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
    r0 = LD32(0x060C165C);
    r0 = LD8(r0 + 23);
    r0 = (r0 & 255) & 3;
    r10 = r4;
    if (r0 == 0) {
        r8 = 0x060B552E;
        c1005 = 1;
    } else {
        if (r0 == 1) {
            r8 = 0x060B5544;
            c1005 = 1;
        } else {
            c1005 = 0;
        }
    }
    r11 = sp - 40;
    r9 = 0x06068A8E;
    r12 = 10;
    r14 = 0;
    r3 = LD32(0x060C1658);
    r0 = LD16(r3 + 10);
    ST16(r11, r0);
    r0 = LD32(0x060C1658);
    r0 = LD16(r0 + 12);
    ST16(r11 + 2, r0);
    r0 = LD32(0x060C1658);
    r0 = LD16(r0 + 14);
    ST16(r11 + 4, r0);
    while (1) {
        SETSP((sp - 40));
        r0 = MODS((r10 & 0xFFFF), r12);
        r5 = LD16((r0 << 1) + r8);
        r0 = ((short)r14) << 1;
        r4 = LD16(r0 + r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x0603812A);
        SETIN(0, r0);
        r0 = GCALL2(r9, r4, r5);
        SETSP((sp - 40));
        r0 = DIVS((r10 & 0xFFFF), r12);
        r10 = r0;
        if (((r10 & 0xFFFF) & (r10 & 0xFFFF)) == 0) {
            break;
        } else {
            r14 = r14 + 1;
            if (!(((short)r14) >= r13)) {
                POLL();
                continue;
            } else {
                break;
            }
        }
        POLL();
    }
    r14 = r14 + 1;
    r12 = (((short)r14) << 1) + r11;
    if (!(((short)r14) >= r13)) {
        do {
            r4 = LD16(r12);
            SETR(9, r9);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x06038156);
            SETIN(0, r0);
            r0 = GCALL2(r9, r4, 0);
            r14 = r14 + 1;
            r12 = r12 + 2;
        } while (AGAIN(!(((short)r14) >= r13)));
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
int f060385B0(int r4, int r5, int r6, int r7)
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
    ST16(0x060FAA70, 8);
    ST16(0x060FAA72, 3);
    ST16(0x060FAA76, 0);
    ST16(0x060FAA74, 0);
    r4 = LD16(0x060C168C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x060385D0);
    r0 = GCALL2(0x06068A8E, r4, 106);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B6);
    ST16(0x060FB8B6, ((r0 & 0xFF00) | 2));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B6);
    ST16(0x060FB8B6, ((r0 & 255) | 0x300));
    ST16(0x060BB8FC, 1);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06038604(int r4, int r5, int r6, int r7)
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
    r4 = LD16(0x060C168C);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06038610);
    r0 = GCALL2(0x06068A8E, r4, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x06038616);
    r0 = GCALL1(0x06006D36, 2);
    ST16(0x060FAA76, 0);
    ST16(0x060FAA74, 0);
    ST16(0x060FAA72, 0);
    ST16(0x060FAA70, 0);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B6);
    ST16(0x060FB8B6, (r0 & 0xFF00));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B6);
    ST16(0x060FB8B6, (r0 & 255));
    ST16(0x060BB8FC, 1);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06038650(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r4 = LD16(0x060C168C);
    r0 = GCALL1(0x060692DC, r4);
    ST16(0x060C168C, 0);
    SETPR(0x06038666);
    r0 = GCALL1(0x06006D36, 2);
    r0 = GCALL1(0x06008A96, 1);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06068CC4, 106);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060386C8(void)
{
    int r0, r3, r14, c2014;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r0 = GCALL1(0x06008A96, 1);
    SETPR(0x060386DA);
    r0 = GCALL1(0x060094DE, 13);
    r14 = 0x060C029D;
    r3 = LD8(0x060C029D);
    if ((r3 & 255) >= 4) {
        ST8(r14, 0);
    }
    r0 = LD8(r14);
    SETSP((sp - 12));
    c2014 = R(14);
    SETR(14, r14);
    r0 = GCALL2(0x0603874C, 0, (3 & (r0 & 255)));
    SETR(14, c2014);
    SETSP((sp - 12));
    SETPR(0x060386FE);
    r0 = GCALL2(0x060095D6, 9, 4);
    ST32((sp - 16), 0);
    ST32((sp - 20), 63);
    SETSP((sp - 20));
    r0 = GCALL4(0x06035ACA, 4, 0, 0, 63);
    SETSP((sp - 12));
    ST32(0x060FAA14, 0x00200000);
    r0 = GCALL2(0x06009380, 17, 32);
    ST16(0x060C168E, r0);
    r0 = GCALL2(0x06009380, 18, 32);
    ST16(0x060C1690, r0);
    r0 = GCALL2(0x06009380, 19, 32);
    ST16(0x060C1692, r0);
    r0 = GCALL2(0x06009380, 20, 32);
    ST16(0x060C1694, r0);
    ST16(0x060BB8FC, 1);
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603874C(int r4, int r5)
{
    int r0, r14, c2014;
    int v12;
    short v16;

    r14 = R(14);
    v12 = r4;
    v16 = (short)r5;
    r0 = GCALL6(0x06008A6A, 1, 1, 0, 0, v16, v12);
    r0 = v16 & 0xFFFF;
    if (r0 == 0) {
        r14 = 67;
    } else {
        if (r0 == 1) {
            r14 = 80;
        } else {
            if (r0 == 2) {
                r14 = 69;
            } else {
                if (r0 == 3) {
                    r14 = 68;
                }
            }
        }
    }
    r0 = GCALL6(0x06008ECA, r14, v12, 0, 0, v16, v12);
    c2014 = R(14);
    SETR(14, r14);
    r0 = GCALL6(0x060387A0, v16, 0, 0, 0, v16, v12);
    SETR(14, c2014);
    ST16(0x060C1696, 0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060387A0(int r4)
{
    int r0, r5, r6, r7, r10, r11, r12, r13, r14;
    int v4;
    int v12;
    int v24;

    r14 = R(14);
    r0 = r4 & 0xFFFF;
    if (r0 == 0) {
        r14 = 67;
    } else {
        if (r0 == 1) {
            r14 = 80;
        } else {
            if (r0 == 2) {
                r14 = 69;
            } else {
                if (r0 == 3) {
                    r14 = 68;
                }
            }
        }
    }
    r0 = GCALL2(0x06008A6A, 1, 1);
    r0 = GCALL2(0x060387EC, r14, 0x060EC8B0);
    r7 = 0x060F28B0;
    r4 = 0;
    r6 = 0x060EC8B0;
    r0 = r0 & 0xFFFF;
    r5 = r0;
    r5 = r5 & 0xFFFF;
    r12 = ((r4 & 0xFFFF) << 1) + 0x060CBC60;
    v24 = r5;
    r10 = 0;
    r4 = 31;
    if (!((unsigned)0 >= (unsigned)r5)) {
        do {
            r5 = LD16(r12);
            r5 = r5 & 0xFFFF;
            r14 = r5 & r4;
            r5 = (int)((unsigned)((int)((unsigned)((int)((unsigned)r5 >> 2)) >> 2)) >> 1);
            r13 = r5 & r4;
            r11 = ((int)((unsigned)((int)((unsigned)((int)((unsigned)r5 >> 2)) >> 2)) >> 1)) & r4;
            r5 = LD16(r6);
            r5 = r5 & 0xFFFF;
            r0 = r5 & r4;
            r5 = (int)((unsigned)((int)((unsigned)((int)((unsigned)r5 >> 2)) >> 2)) >> 1);
            r0 = r0 - r14;
            ST16(r7, r0);
            r7 = r7 + 2;
            ST16(r7, (r14 << 8));
            r7 = r7 + 2;
            ST16(r7, ((r5 & r4) - r13));
            r7 = r7 + 2;
            r10 = r10 + 1;
            ST16(r7, (r13 << 8));
            r12 = r12 + 2;
            r7 = r7 + 2;
            ST16(r7, ((((int)((unsigned)((int)((unsigned)((int)((unsigned)r5 >> 2)) >> 2)) >> 1)) & r4) - r11));
            r6 = r6 + 2;
            r7 = r7 + 2;
            ST16(r7, (r11 << 8));
            r7 = r7 + 2;
        } while (AGAIN(!((unsigned)r10 >= (unsigned)v24)));
    }
    ST16(0x060C1696, 0x100);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06038A30(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 24));
    r0 = COPYB((sp - 24), 0x060B1DE8, 16);
    SETPR(0x06038A46);
    r0 = GCALL0(0x060528A4);
    r0 = GCALL1(0x0609AFCC, (sp - 24));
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
    ST16(0x060FB8B6, ((r0 & 0xFF00) | 2));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 32));
    r0 = LD16(0x060FB8B6);
    ST16(0x060FB8B6, ((r0 & 255) | 0x300));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 64));
    r0 = LD16(0x060FB8AC);
    ST16(0x060FB8AC, ((r0 & 0xFFF0) | 1));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 64));
    r0 = LD16(0x060FB8AC);
    ST16(0x060FB8AC, ((r0 & 0xF0FF) | 0x200));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 64));
    r0 = LD16(0x060FB8AE);
    ST16(0x060FB8AE, ((r0 & 0xFFF0) | 3));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A8);
    ST16(0x060FB8A8, ((r0 & 0xFFFF) & 0xFEFF));
    ST16(0x060FAA68, 32);
    ST16(0x060FAA6C, 0x25E);
    ST16(0x060FAA6A, 16);
    ST16(0x060FAA6E, 207);
    ST16(0x060FAA60, 160);
    ST16(0x060FAA64, 0x25E);
    ST16(0x060FAA62, 16);
    ST16(0x060FAA66, 207);
    ST16(0x060FAA76, 0);
    ST16(0x060FAA74, 0);
    ST16(0x060FAA72, 0);
    ST16(0x060FAA70, 0);
    ST32((sp - 28), 0x8000);
    SETSP((sp - 28));
    r0 = GCALL4(0x06038BF0, 80, 16, 0x12F, 207);
    ST16(0x060BB8FC, 1);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06039016(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3;
    ENTRY_SP(sp);

    r1 = LD32(0x060C0AA8);
    if ((r1 & r1) == 0) {
        r5 = 0x060F08B0;
        r4 = 0x060EC8B0;
    } else {
        r5 = 0x06083BA8;
        r4 = 0x060770A4;
    }
    POLL();
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    ST32(sp - 8, r5);
    r0 = GCALL0(0x06039598);
    r2 = LD32(0x06000358);
    r5 = LD32(sp - 8);
    r4 = LD32(sp - 12);
    SETPR(0x06039010);
    SETIN(0, r0);
    r0 = GCALL4(r2, r4, r5, 0x060C16A0, r7);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    r1 = LD32(0x060C0AA8);
    if ((r1 & r1) == 0) {
        r4 = 1;
        r5 = SMPC_SF;
        do {
            r3 = LD8(r5);
        } while (AGAIN(((r3 & 255) & r4) == r4));
        ST8(r5, r4);
        ST8(SMPC_COMREG, 25);
        do {
            r0 = LD8(r5);
            r0 = r0 & 255;
            SETIN(5, r5);
        } while (AGAIN(!((r0 & r4) == 0)));
    }
    r5 = R(5);
    SETR(5, r5);
    r6 = R(6);
    SETR(6, r6);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603902E(int r4, int r5, int r6)
{
    int r0, r1, r2, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 40));
    ST32(sp - 40, r5);
    ST32(sp - 36, r6);
    r14 = r4;
    r0 = GCALL0(0x06039598);
    r0 = LD32(((r14 & 255) << 2) + 0x060C16F4);
    if (!(r0 == 1)) {
        r5 = LD32(sp - 40);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06039052);
        r0 = GCALL2(0x06039086, r14, r5);
        if ((r0 & r0) == 0) {
            r5 = LD32(sp - 36);
            r2 = LD32(0x06000354);
            r1 = LD32(r2 + 12);
            SETSP((sp - 40));
            SETPR(0x0603906A);
            SETIN(0, r0);
            r0 = GCALL3(r1, (r14 & 255), r5, (sp - 32));
            r14 = r0;
            if ((r14 & r14) == 0) {
                r2 = LD32(sp - 12);
                if ((r2 & r2) == 0) {
                    r14 = -1;
                }
            }
        } else {
            r14 = 0;
        }
    } else {
        r14 = -1;
    }
    SETSP((sp - 40));
    r0 = GCALL0(0x060395C2);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r14;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060390FC(int r4)
{
    int r0, r3, r8, r9, r10, r11, r12, r13, r14;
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
    r12 = 0x060C1700;
    r3 = LD8(0x060C1700);
    r9 = r4;
    if (!((r3 & 255) == 255)) {
        SETSP((sp - 32));
        r0 = GCALL0(0x06039598);
        r10 = 0;
        r11 = 0x060C1706;
        r8 = 2;
        r13 = 0x06000354;
        while (1) {
            r4 = LD8(r12);
            r14 = LD32(r13);
            r14 = LD32(r14 + 20);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 32));
            SETPR(0x06039138);
            SETIN(0, r0);
            r0 = GCALL3(r14, (r4 & 255), r11, r9);
            r14 = r0;
            if (!((r14 & r14) == 0)) {
                r10 = r10 + 1;
                if (!((unsigned)r10 >= (unsigned)r8)) {
                    POLL();
                    continue;
                } else {
                    break;
                }
            } else {
                r4 = LD8(r12);
                r14 = LD32(r13);
                r14 = LD32(r14 + 32);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETSP((sp - 32));
                SETPR(0x0603914C);
                SETIN(0, r0);
                r0 = GCALL3(r14, (r4 & 255), r11, r9);
                r14 = r0;
                if ((r14 & r14) == 0) {
                    break;
                } else {
                    r10 = r10 + 1;
                    if (!((unsigned)r10 >= (unsigned)r8)) {
                        POLL();
                        continue;
                    } else {
                        break;
                    }
                }
            }
            POLL();
        }
        SETSP((sp - 32));
        r0 = GCALL0(0x060395C2);
        r0 = r14;
    } else {
        r0 = 1;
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06039170(int r4, int r5)
{
    int r0, r2, r3, r6, r9, r10, r11, r12, r13, r14;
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
    r13 = 0x060C1700;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    SETSP((sp - 76));
    ST32(sp - 76, r5);
    r4 = LD8(0x060C1700);
    if (!((r4 & 255) == 255)) {
        r5 = (r4 & 255) << 2;
        r0 = LD32(0x060C16F4 + r5);
        if (!(r0 == 2)) {
            r2 = LD16(0x060C16A0 + r5);
            if ((r2 & r2) == 0) {
                r14 = 1;
            } else {
                r6 = LD32(sp - 76);
                SETR(11, r11);
                SETR(13, r13);
                SETSP((sp - 76));
                SETPR(0x060391B4);
                r0 = GCALL3(0x0603902E, r4, 0x060C1706, r6);
                if ((r0 & r0) == 0) {
                    SETSP((sp - 76));
                    r0 = GCALL2(0x06094A58, (sp - 64), 0x060C1706);
                    SETSP((sp - 76));
                    r0 = GCALL2(0x06094A58, (sp - 52), 0x060C1712);
                    ST8(35 + (sp - 76), 1);
                    SETR(11, r11);
                    SETR(13, r13);
                    SETSP((sp - 76));
                    SETPR(0x060391F6);
                    r0 = GCALL0(0x06039258);
                    ST32(sp - 40, r0);
                    r3 = LD32(sp - 76);
                    ST32(sp - 36, r3);
                    SETSP((sp - 76));
                    r0 = GCALL0(0x06039598);
                    r12 = 0x06000354;
                    r10 = 0;
                    r9 = 2;
                    while (1) {
                        r4 = LD8(r13);
                        r3 = LD32(r12);
                        r2 = LD32(r3 + 16);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETSP((sp - 76));
                        SETPR(0x06039218);
                        SETIN(0, r0);
                        r0 = GCALL4(r2, (r4 & 255), (sp - 64), r11, 0);
                        r14 = LD32(r12);
                        r4 = LD8(r13);
                        r14 = LD32(r14 + 32);
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(11, r11);
                        SETR(12, r12);
                        SETR(13, r13);
                        SETSP((sp - 76));
                        SETPR(0x06039228);
                        SETIN(0, r0);
                        r0 = GCALL3(r14, (r4 & 255), (sp - 64), r11);
                        r14 = r0;
                        if ((r14 & r14) == 0) {
                            break;
                        } else {
                            r10 = r10 + 1;
                            if (!((unsigned)r10 >= (unsigned)r9)) {
                                POLL();
                                continue;
                            } else {
                                break;
                            }
                        }
                        POLL();
                    }
                    if ((unsigned)r10 >= (unsigned)r9) {
                        r14 = 254;
                    }
                    SETSP((sp - 76));
                    r0 = GCALL0(0x060395C2);
                } else {
                    r14 = 4;
                }
            }
            r0 = r14;
        } else {
            r0 = 2;
        }
    } else {
        r0 = 1;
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
int f06039378(int r4, int r5)
{
    int r0, r1, r2, r3, r13, r14, c1007;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 40));
    ST32(sp - 40, r5);
    r14 = r4;
    r0 = GCALL0(0x06039598);
    r13 = 0x060C16F4;
    r0 = LD32(((r14 & 255) << 2) + 0x060C16F4);
    if (!(r0 == 1)) {
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 40));
        SETPR(0x06039398);
        r0 = GCALL2(0x06039522, (r14 & 255), 0x060C1706);
        if ((r0 & r0) == 0) {
            r5 = LD32(sp - 40);
            r1 = LD32(0x06000354);
            r3 = LD32(r1 + 12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 40));
            SETPR(0x060393B6);
            SETIN(0, r0);
            r0 = GCALL3(r3, (r14 & 255), r5, (sp - 36));
            r4 = r0;
            if (!(((r4 & 255) & (r4 & 255)) == 0)) {
                ST32(((r14 & 255) << 2) + r13, (r4 & 255));
            } else {
                r2 = LD32(sp - 16);
                if (!((unsigned)r2 > (unsigned)0)) {
                    r0 = (r14 & 255) << 2;
                    r2 = 4;
                    c1007 = 0;
                } else {
                    r0 = (r14 & 255) << 2;
                    r2 = 5;
                    c1007 = 1;
                }
                ST32(r0 + r13, r2);
            }
        } else {
            ST32(((r14 & 255) << 2) + r13, 6);
        }
    }
    SETSP((sp - 40));
    r0 = GCALL0(0x060395C2);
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
int f060393F2(int r4, int r5, int r6, int r7)
{
    int r0, r13;
    ENTRY_SP(sp);

    r13 = R(13);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETR(13, r13);
    SETPR(0x060393F8);
    r0 = GCALL1(0x060393FE, 0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x060393FE, 1);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060393FE(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r12, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r0 = r4;
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r14 = r4;
    if (r0 == 0) {
        r13 = 1;
    } else {
        if (r0 == 1) {
            r13 = 2;
        }
    }
    SETSP((sp - 16));
    r0 = GCALL0(0x06039598);
    r0 = 0x060C16A0;
    r4 = r14 << 2;
    r2 = LD16(0x060C16A0 + r4);
    r12 = 0x060C16F4 + r4;
    if (!((r2 & 0xFFFF) == r13)) {
        ST32(r12, 1);
    } else {
        r2 = LD32(0x06000354);
        r1 = LD32(r2 + 12);
        SETR(12, r12);
        SETSP((sp - 16));
        SETPR(0x06039450);
        SETIN(0, r0);
        r0 = GCALL4(r1, r14, 0, (((signed char)((((r14 << 1) + r14) << 2) << 1)) + 0x060C16AC), r7);
        ST32(r12, r0);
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
    r0 = GJUMP0(0x060395C2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06039462(int r4, int r5, int r6, int r7)
{
    int r0, r13;
    ENTRY_SP(sp);

    r13 = R(13);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETR(13, r13);
    SETPR(0x06039468);
    r0 = GCALL1(0x0603946E, 0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0603946E, 1);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603946E(int r4)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    SETPR(0x0603947A);
    r0 = GCALL1(0x060393FE, r4);
    r0 = GCALL0(0x06039598);
    r14 = LD32(sp - 12);
    r14 = r14 << 2;
    r4 = 0x060C16F4 + r14;
    r0 = LD32(r4);
    if (r0 == 1) {
        ST32(r4, 1);
    }
    SETSP((sp - 12));
    r0 = GCALL0(0x060395C2);
    r0 = LD32(0x060C16F4 + r14);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060394A0(int r4)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    ST32(sp - 8, r4);
    SETPR(0x060394AA);
    r0 = GCALL1(0x060393FE, r4);
    r0 = LD8(sp - 5);
    r0 = LD32(((signed char)((((r0 << 1) + r0) << 2) << 1)) + 0x060C16B8);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return (int)((unsigned)((int)((unsigned)((int)((unsigned)r0 >> 2)) >> 2)) >> 2);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060394C8(int r4)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    ST32(sp - 8, r4);
    SETPR(0x060394D2);
    r0 = GCALL1(0x060393FE, r4);
    r0 = LD8(sp - 5);
    r0 = LD32(((signed char)((((r0 << 1) + r0) << 2) << 1)) + 0x060C16B8);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060394EC(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 20));
    ST32(sp - 12, r4);
    ST32(sp - 8, r5);
    ST16(sp - 16, r6);
    ST32(sp - 20, r7);
    r0 = GCALL0(0x06039598);
    r7 = LD32(sp - 20);
    r2 = LD32(0x06000354);
    r0 = LD16(sp - 16);
    r1 = LD32(r2 + 28);
    r5 = LD32(sp - 8);
    r4 = LD32(sp - 12);
    SETPR(0x06039512);
    SETIN(0, r0);
    r0 = GCALL4(r1, r4, r5, r0, r7);
    ST32(sp - 20, r0);
    r0 = GCALL0(0x060395C2);
    r0 = LD32(sp - 20);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06039522(int r4, int r5)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = r5;
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = r4;
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x06039532);
    r0 = GCALL4(0x060394EC, r4, r5, 0, 0);
    SETPR(0x0603953C);
    r0 = GCALL4(0x060394EC, r13, r14, 0, 0);
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06039BAC(void)
{
    int r0, r2, r3, r4, r11, r12, r13, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    ST32((sp - 4), r14);
    ST32((sp - 8), r13);
    ST32((sp - 12), r12);
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = GCALL1(0x0600AC1E, -1);
    SETPR(0x06039BC2);
    r0 = GCALL2(0x06039724, 160, 112);
    r12 = 0x06006D36;
    r14 = 0x800;
    r13 = 0x260060B0;
    while (1) {
        SETSP((sp - 16));
        r0 = GCALL0(0x0603983A);
        r3 = LD16(r13);
        if (!(((r3 & 0xFFFF) & r14) == 0)) {
            break;
        } else {
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x06039BD8);
            r0 = GCALL1(r12, 2);
        }
        POLL();
    }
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
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    r11 = 0x060C1724;
    r12 = 0x060692DC;
    r14 = 0x060DFE28;
    r13 = 0;
    while (1) {
        r2 = LD8(r11);
        if (!(r13 >= (r2 & 255))) {
            POLL();
            r4 = LD16(r14);
            SETSP((sp - 20));
            r0 = GCALL1(r12, (r4 & 0xFFFF));
            r13 = r13 + 1;
            r14 = r14 + 2;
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
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603A0D8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    r4 = LD8(0x060C029C);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP4(0x06009B62, ((r4 & 255) + 22), 100, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603A132(int r4, int r5)
{
    int r0, r1, r2, r3, r14;
    FRAME(sp, 28);

    ST16(sp - 28, r5);
    r3 = LD16(sp - 28);
    if ((((r4 & 0xFFFF) * (r3 & 0xFFFF)) & ((r4 & 0xFFFF) * (r3 & 0xFFFF))) == 0) {
        r0 = 0;
    } else {
        r14 = (((r4 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        r2 = LD32(r14);
        ST32(sp - 16, r2);
        r0 = LD16(r14 + 6);
        ST32(sp - 20, (r0 & 0xFFFF));
        r0 = LD16(r14 + 8);
        ST32(sp - 24, (r0 & 0xFFFF));
        r1 = LD16(sp - 28);
        r0 = GCALL8(0x060949E0, r14, ((((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C), 84, 0, LD32((sp - 28)), LD32((sp - 24)), LD32((sp - 20)), LD32((sp - 16)));
        r3 = LD32(sp - 16);
        ST32(r14, r3);
        r0 = LD16(sp - 18);
        ST16(r14 + 6, r0);
        r0 = LD16(sp - 22);
        ST16(r14 + 8, r0);
        r0 = 1;
    }
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603A42E(int r4)
{
    int r0, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    r13 = r4;
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r12 = 0x06006D36;
    r14 = 0;
    if (!((unsigned)0 >= (unsigned)r13)) {
        do {
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x0603A446);
            r0 = GCALL0(0x0603A3F4);
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 16));
            SETPR(0x0603A44A);
            r0 = GCALL1(r12, 2);
            r14 = r14 + 1;
        } while (AGAIN(!((unsigned)r14 >= (unsigned)r13)));
    }
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603AB38(int r4)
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
    SETSP((sp - 60));
    ST16(sp - 56, r4);
    r0 = GCALL2(0x06022F1C, 32, 0x0603DDA6);
    if (r0 >= 0) {
        SETSP((sp - 60));
        SETPR(0x0603AB68);
        r0 = GCALL1(0x06009D12, 0x060B1FB0);
        r10 = 0x060D7E60;
        r12 = 0;
        r2 = LD32(0x060D7E60);
        ST16(r2 + 6, 0);
        SETSP((sp - 60));
        r0 = GCALL1(0x06008A96, 0);
        SETR(10, 0x060D7E60);
        SETR(12, 0);
        SETSP((sp - 60));
        SETPR(0x0603AB80);
        r0 = GCALL2(0x0606B4D0, 30, 0);
        ST16(0x060C1730, r0);
        r9 = 0x060C029C;
        r2 = LD8(0x060C029C);
        ST16(sp - 60, ((r2 & 255) + 0x192));
        r4 = LD16(sp - 60);
        SETR(9, 0x060C029C);
        SETR(10, 0x060D7E60);
        SETR(12, 0);
        SETSP((sp - 60));
        SETPR(0x0603AB98);
        r0 = GCALL1(0x06068BDC, r4);
        SETR(9, 0x060C029C);
        SETR(10, 0x060D7E60);
        SETR(12, 0);
        SETSP((sp - 60));
        SETPR(0x0603ABA2);
        r0 = GCALL2(0x06068BA4, 0x198, 0x19A);
        r11 = (sp - 60) + 16;
        ST16(sp - 48, 0x1E0);
        r3 = LD32(0x060D7E60);
        r0 = LD16(r3 + 8);
        ST16(r11, r0);
        r0 = LD32(0x060D7E60);
        ST32((sp - 64), (10 + r0));
        SETSP((sp - 64));
        r0 = GCALL1(0x060691DA, 0x1E0);
        r2 = LD32((sp - 64));
        ST16(r2, r0);
        ST16(r11 + 2, r0);
        r0 = LD32(0x060D7E60);
        ST32((sp - 64), (12 + r0));
        SETR(9, 0x060C029C);
        SETR(10, 0x060D7E60);
        SETR(11, r11);
        SETR(12, 0);
        SETR(13, 0x060691DA);
        SETR(14, 0x1E0);
        SETSP((sp - 64));
        SETPR(0x0603ABD2);
        r0 = GCALL1(0x060691DA, 0x1E0);
        r2 = LD32((sp - 64));
        ST16(r2, r0);
        ST16(r11 + 4, r0);
        r0 = LD32(0x060D7E60);
        ST32((sp - 64), (14 + r0));
        SETR(9, 0x060C029C);
        SETR(10, 0x060D7E60);
        SETR(11, r11);
        SETR(12, 0);
        SETSP((sp - 64));
        SETPR(0x0603ABE4);
        r0 = GCALL1(0x060691DA, 0x1E0);
        r2 = LD32((sp - 64));
        ST16(r2, r0);
        ST16(r11 + 6, r0);
        r4 = LD8(0x060C029C);
        r5 = LD8(0x060C029D);
        SETSP((sp - 60));
        r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
        r4 = LD8(0x060C029C);
        r5 = LD8(0x060C029D);
        SETSP((sp - 60));
        r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
        r13 = 0;
        r8 = 0x06068A8E;
        ST32(sp - 60, r11);
        r0 = LD16(sp - 56);
        ST32(sp - 52, ((r0 * 124) + 0x060D5F30));
        while (1) {
            r14 = LD16((((short)r13) << 1) + r11);
            r14 = (((r14 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
            ST16(44 + r14, r12);
            r0 = LD16(sp - 48);
            ST16(r14 + 4, r0);
            SETSP((sp - 60));
            r0 = GCALL1(0x0606AB24, r14);
            r0 = 46;
            r2 = LD16(0x060C1730);
            ST16(46 + r14, r2);
            if ((((short)r13) & ((short)r13)) == 0) {
                r5 = LD8(r9);
                r4 = LD32(sp - 60);
                r4 = LD16(r4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x0603ACE6);
                SETIN(0, r0);
                r0 = GCALL2(r8, r4, ((r5 & 255) + 0x192));
                SETSP((sp - 60));
                r0 = GCALL2(0x0606AAC8, r14, 3);
                r5 = LD32(sp - 60);
                r4 = LD32(sp - 52);
                r5 = LD16(r5);
                r0 = LD16(r4 + 22);
                SETSP((sp - 60));
                r0 = GCALL2(0x0600A3DC, (r0 & 0xFFFF), r5);
                r3 = LD16(36 + r14);
                r0 = LD16(r14 + 16);
                ST16(r14 + 16, (r0 + r3));
                r3 = LD16(38 + r14);
                r0 = LD16(r14 + 18);
                ST16(r14 + 18, (r0 + r3));
                ST16(38 + r14, -256);
                ST16(36 + r14, r12);
                ST16(72 + r14, 8);
            } else {
                r4 = (((short)r13) << 1) + r11;
                ST32(sp - 56, r4);
                r4 = LD16(r4);
                SETR(8, r8);
                SETR(9, r9);
                SETR(10, r10);
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 60));
                SETPR(0x0603AC58);
                SETIN(0, r0);
                r0 = GCALL2(r8, r4, (((short)r13) + 0x197));
                SETSP((sp - 60));
                r0 = GCALL2(0x0606AAC8, r14, 0);
                SETSP((sp - 60));
                r0 = GCALL1(0x0600A0EC, 12);
                ST16((36 + r14), (r0 - 6));
                r5 = LD32(sp - 56);
                r5 = LD16(r5);
                r4 = LD32(sp - 60);
                r4 = LD16(r4);
                SETSP((sp - 60));
                r0 = GCALL2(0x0600A3DC, r4, r5);
            }
            SETSP((sp - 60));
            r0 = GCALL2(0x0606950C, r14, 1);
            r13 = r13 + 1;
            if (((short)r13) >= 4) {
                break;
            }
            POLL();
        }
        r1 = LD32(r10);
        ST16((20 + r1), r12);
        ST16((18 + r1), r12);
        ST16(r1 + 16, r12);
        r3 = LD32(0x060D7E64);
        ST16(70 + r3, 0x200);
        ST16(68 + r3, 0x200);
        r3 = LD32(0x060D7E64);
        r0 = LD16(r3 + 16);
        ST16(r3 + 16, (r0 - 8));
        r3 = LD32(0x060D7E64);
        r0 = LD16(r3 + 18);
        r0 = r0 - 8;
        ST16(r3 + 18, r0);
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
int f0603AF34(void)
{
    int r0, r4, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 36));
    r0 = GCALL0(0x06023632);
    SETPR(0x0603AF48);
    r0 = GCALL0(0x0603A0E6);
    r0 = GCALL1(0x06039FF0, 0);
    if ((r0 & r0) == 0) {
        r14 = 1;
    } else {
        r14 = 0;
    }
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x0603AF78);
    r0 = GCALL0(0x06009F02);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x0603AF7C);
    r0 = GCALL0(0x0603AFF6);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x0603AF80);
    r0 = GCALL1(0x0603AB38, r14);
    r12 = sp - 36;
    SETSP((sp - 36));
    r0 = GCALL3(0x060949E0, r12, 0x060B5844, 18);
    r13 = 0x0601A2AC;
    ST16(r12 + 2, (((((r14 << 2) << 2) + r14) << 1) + 247));
    SETR(13, 0x0601A2AC);
    SETR(14, r14);
    SETSP((sp - 36));
    SETPR(0x0603AFA6);
    r0 = GCALL2(0x0601A2AC, r14, r12);
    if ((r14 & r14) == 0) {
        SETR(13, r13);
        SETSP((sp - 36));
        SETPR(0x0603AFB0);
        SETIN(0, r0);
        r0 = GCALL2(r13, 1, 0x060B5856);
    }
    SETSP((sp - 36));
    r0 = GCALL0(0x0603AD82);
    r14 = 0x06006D36;
    while (1) {
        SETSP((sp - 36));
        r0 = GCALL0(0x0603AF0C);
        if (!((r0 & r0) == 0)) {
            break;
        } else {
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x0603AFC2);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
        }
        POLL();
    }
    SETR(13, r13);
    SETSP((sp - 36));
    SETPR(0x0603AFCA);
    SETIN(0, r0);
    r0 = GCALL1(r14, 121);
    SETSP((sp - 36));
    r0 = GCALL0(0x0603AF2E);
    SETR(13, r13);
    SETSP((sp - 36));
    SETPR(0x0603AFD4);
    SETIN(0, r0);
    r0 = GCALL2(r13, 0, 0x060B5862);
    SETSP((sp - 36));
    SETPR(0x0603AFDA);
    SETIN(0, r0);
    r0 = GCALL2(r13, 1, 0x060B5862);
    SETSP((sp - 36));
    SETPR(0x0603AFE0);
    r0 = GCALL0(0x06023450);
    r4 = LD16(0x060C1730);
    SETSP((sp - 36));
    SETPR(0x0603AFEA);
    r0 = GCALL1(0x0606B51C, (r4 & 0xFFFF));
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
int f0603AFF6(void)
{
    int r0, r4, r5, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 56));
    r14 = sp - 56;
    r0 = GCALL3(0x060949E0, r14, 0x060B582C, 12);
    r13 = (sp - 56) + 20;
    r0 = GCALL3(0x060949E0, r13, 0x060B582C, 12);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r12 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r4 = (short)r0;
    ST16(r14 + 2, r12);
    ST16(r14 + 4, r4);
    r0 = r12 + 2;
    r12 = 0x0601A2AC;
    ST16(r13 + 2, r0);
    ST16(r13 + 4, r4);
    r0 = GCALL1(0x06039FF0, 0);
    if ((r0 & r0) == 0) {
        r5 = r14;
    } else {
        SETR(12, r12);
        SETR(13, r13);
        SETSP((sp - 56));
        SETPR(0x0603B05E);
        SETIN(0, r0);
        r0 = GCALL2(r12, 0, r14);
        r5 = r13;
    }
    SETSP((sp - 56));
    SETPR(0x0603B068);
    SETIN(0, r0);
    r0 = GCALL2(r12, 1, r5);
    SETSP((sp - 56));
    SETPR(0x0603B06E);
    r0 = GCALL0(0x06023450);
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
int f0603B92C(int r4)
{
    int r0, r2, r3, r5, r6, r7, r9, r10, r11, r12, r13, r14;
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
    SETSP((sp - 48));
    r13 = 0x060C381C;
    r6 = (sp - 48) + 4;
    r0 = LD16(0x060D7E38);
    r10 = r6;
    r7 = r0;
    ST16(r10, r7);
    r0 = LD16(0x060D7E3A);
    ST16(r6 + 2, r0);
    r12 = (((r7 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r0 = LD16(0x060D7E3C);
    ST16(r6 + 4, r0);
    r0 = LD16(0x060D7E3E);
    ST16(r6 + 6, r0);
    r6 = r6 + 8;
    ST32(sp - 48, r6);
    r0 = LD16(0x060D7E40);
    ST16(r6, r0);
    r7 = 128;
    r14 = LD16(68 + r12);
    r14 = r14 & 0xFFFF;
    r5 = LD16(70 + r12);
    r5 = r5 & 0xFFFF;
    r9 = 0;
    if (r4 >= 128) {
        if (!(r4 == 254)) {
            r3 = 192;
            r6 = 1;
            if (r4 >= 192) {
                if (r14 > r6) {
                    r14 = r14 - r3;
                    if (!(r14 >= r6)) {
                        r14 = r6;
                    }
                }
            } else {
                if (r5 > r6) {
                    r5 = r5 - 16;
                    if (!(r5 >= r6)) {
                        r5 = r6;
                    }
                }
                if (r14 >= 0x200) {
                    r14 = r14 + r7;
                } else {
                    r14 = r14 + 64;
                }
            }
        } else {
            r5 = r9;
            r14 = r9;
        }
    } else {
        r14 = (63 & r4) << 2;
        SETSP((sp - 48));
        r0 = HELPER((int)(((short)r14) * r4) >> 7);
        r11 = 0x0609812C;
        r12 = (((short)((r14 + r0) & 255)) << 2) + 0x060B9108;
        r4 = LD32(r12);
        SETSP((sp - 48));
        r0 = GCALL1(0x0609812C, r4);
        SETSP((sp - 48));
        r0 = HELPER((int)r0 >> 10);
        if (r0 >= 0) {
            r4 = LD32(r12);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 48));
            SETPR(0x0603B9EC);
            SETIN(0, r0);
            r0 = GCALL4(r11, r4, r5, r6, r7);
            SETSP((sp - 48));
            r0 = HELPER((int)r0 >> 10);
            r3 = r0;
        } else {
            r4 = LD32(r12);
            SETR(9, r9);
            SETR(10, r10);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 48));
            SETPR(0x0603B9B2);
            SETIN(0, r0);
            r0 = GCALL4(r11, r4, r5, r6, r7);
            SETSP((sp - 48));
            r0 = HELPER((int)r0 >> 10);
            r3 = -r0;
        }
        r11 = 0x0609816C;
        r14 = 0x100 + (-r3);
        r4 = LD32(r12);
        SETSP((sp - 48));
        r0 = GCALL1(0x0609816C, r4);
        SETSP((sp - 48));
        r0 = HELPER((int)r0 >> 10);
        if (r0 >= 0) {
            r4 = LD32(r12);
            SETR(9, r9);
            SETR(10, r10);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0603BA1C);
            SETIN(0, r0);
            r0 = GCALL1(r11, r4);
            SETSP((sp - 48));
            r0 = HELPER((int)r0 >> 10);
            r3 = r0;
        } else {
            r4 = LD32(r12);
            SETR(9, r9);
            SETR(10, r10);
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 48));
            SETPR(0x0603BA0E);
            SETIN(0, r0);
            r0 = GCALL1(r11, r4);
            SETSP((sp - 48));
            r0 = HELPER((int)r0 >> 10);
            r3 = -r0;
        }
        r5 = 0x100 + (-r3);
    }
    r12 = r9;
    r6 = r10;
    r4 = 4;
    do {
        r2 = LD16(r6);
        r12 = r12 + 1;
        r7 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + r13;
        ST16(68 + r7, r14);
        ST16(70 + r7, r5);
        r6 = r6 + 2;
    } while (AGAIN(!(((short)r12) >= r4)));
    r6 = 0x060C1728;
    r7 = r9;
    do {
        r12 = LD16(r6);
        r7 = r7 + 1;
        if (!((r12 & r12) == 0)) {
            r12 = (((r12 & 0xFFFF) * 84) & 0xFFFF) + r13;
            ST16(68 + r12, r5);
            ST16(70 + r12, r14);
        }
        r6 = r6 + 2;
    } while (AGAIN(!(((short)r7) >= r4)));
    r5 = LD32(sp - 48);
    r5 = LD16(r5);
    r4 = LD16(r10);
    SETSP((sp - 48));
    r0 = GCALL2(0x0603B25E, r4, r5);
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
int f0603BBEA(void)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x06006D36;
    while (1) {
        SETSP((sp - 8));
        r0 = GCALL0(0x0603BBD6);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(14, r14);
            SETSP((sp - 8));
            SETPR(0x0603BBFA);
            r0 = GCALL0(0x0603A3F4);
            SETR(14, r14);
            SETSP((sp - 8));
            SETPR(0x0603BBFE);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603BD04(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r3, r8, r12, r13, r14;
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
    ST32((sp - 24), MACL());
    SETSP((sp - 24));
    SETSP((sp - 36));
    r0 = LD16(0x060D7E38);
    r13 = 0x060D7E64;
    r14 = 0x060D7E60;
    r2 = LD32(0x060D7E64);
    r4 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r1 = LD16(36 + r4);
    r0 = LD16(r4 + 16);
    ST16(r2 + 16, (r0 + r1));
    r2 = LD32(0x060D7E64);
    r1 = LD16(38 + r4);
    r0 = LD16(r4 + 18);
    ST16(r2 + 18, (r0 + r1));
    r12 = LD32(0x060D7E60);
    r0 = LD16(r12 + 14);
    if (!((r0 & 0xFFFF) >= 160)) {
        r0 = LD16(r12 + 18);
        r1 = r0;
        r0 = LD16(r12 + 14);
        ST16(r12 + 14, (r0 + r1));
        r1 = LD32(r14);
        r0 = LD16(r1 + 18);
        ST16(r1 + 18, (r0 + 3));
        r1 = LD32(r13);
        r0 = LD32(r14);
        r0 = LD16(r0 + 10);
        r3 = LD32(r14);
        r2 = r0;
        r0 = LD16(r3 + 14);
        SETSP((sp - 36));
        r0 = HELPER((int)(r2 * ((-(r0 & 0xFFFF)) + 0x100)) >> 8);
        ST16((36 + r1), r0);
        r3 = LD32(r13);
        r0 = LD32(r14);
        r0 = LD16(r0 + 12);
        r2 = LD32(r14);
        r1 = r0;
        r0 = LD16(r2 + 14);
        SETSP((sp - 36));
        r0 = HELPER((int)(r1 * ((-(r0 & 0xFFFF)) + 0x100)) >> 8);
        ST16((38 + r3), r0);
        SETSP((sp - 24));
        SETMACL(LD32((sp - 24)));
        SETSP((sp - 20));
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
        return r0;
    } else {
        r0 = LD16(r12 + 16);
        if ((r0 & r0) == 0) {
            SETSP((sp - 36));
            r0 = GCALL0(0x0600A0B8);
            r12 = ((int)((unsigned)(((((r0 + 1) << 1) + (r0 + 1)) << 2) << 2) >> 8)) + 32;
            SETSP((sp - 36));
            r0 = GCALL0(0x0600A0B8);
            ST32(sp - 36, r0);
            r8 = LD32(r14);
            ST32((sp - 40), r12);
            r4 = LD32(sp - 36);
            r4 = (r4 << 2) + 0x060B9108;
            ST32(sp - 28, r4);
            r4 = LD32(r4);
            SETSP((sp - 40));
            r0 = GCALL1(0x0609812C, r4);
            r5 = LD32((sp - 40));
            SETSP((sp - 36));
            r0 = GCALL2(0x060980B4, r0, r5);
            ST32(sp - 32, r0);
            ST16((r8 + 10), r0);
            r8 = LD32(r14);
            ST32((sp - 40), r12);
            r4 = LD32(sp - 28);
            r4 = LD32(r4);
            SETSP((sp - 40));
            r0 = GCALL1(0x0609816C, r4);
            r5 = LD32((sp - 40));
            SETSP((sp - 36));
            r0 = GCALL2(0x060980B4, r0, r5);
            r4 = r0;
            ST16((r8 + 12), r4);
            r3 = LD32(r13);
            r2 = LD32(sp - 32);
            ST16(36 + r3, r2);
            r3 = LD32(r13);
            ST16(38 + r3, r4);
            r3 = LD32(r14);
            ST16(r3 + 14, 0);
            r3 = LD32(r14);
            ST16(r3 + 18, 0);
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETSP((sp - 24));
            SETMACL(LD32((sp - 24)));
            SETSP((sp - 20));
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
            UNFRAME(sp);
            r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), 0x19A);
            return r0;
        } else {
            r0 = LD16(r12 + 8);
            SETR(14, r14);
            SETSP((sp - 36));
            SETPR(0x0603BD5A);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0);
            r3 = LD32(r14);
            ST32(r3, 0x0603DDA6);
            SETSP((sp - 24));
            SETMACL(LD32((sp - 24)));
            SETSP((sp - 20));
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
            return r0;
        }
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603BED8(void)
{
    int r0, r4, r5, r12, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 96));
    r14 = (sp - 96) + 40;
    r0 = GCALL3(0x060949E0, r14, 0x060B586E, 22);
    r13 = sp - 96;
    r0 = GCALL3(0x060949E0, r13, 0x060B586E, 22);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r12 = r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r5 = r0;
    ST16(r14 + 12, (0xFFFF + r12));
    r4 = 0xFFFE + r5;
    ST16(r14 + 14, r4);
    ST16(r13 + 12, (r12 + 1));
    ST16(r13 + 14, r4);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603BF3C);
    r0 = GCALL2(0x06023450, r4, r5);
    SETR(13, r13);
    SETPR(0x0603BF44);
    r0 = GCALL2(0x0601A2AC, 0, r14);
    SETPR(0x0603BF4C);
    r0 = GCALL2(0x0601A2AC, 1, r13);
    SETPR(0x0603BF52);
    r0 = GCALL0(0x06023450);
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
int f0603BF5E(void)
{
    int r0, r1, r3, r4, r5, r6, r8, r9, r10, r11, r12, r14;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x0603A2B8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603BF6C);
    r0 = GCALL0(0x0603A3F4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603BF72);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603BF78);
    r0 = GCALL0(0x0603A3F4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603BF80);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B588E);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603BF88);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B588E);
    SETPR(0x0603BF8E);
    r0 = GCALL1(0x06006D36, 2);
    SETPR(0x0603BF96);
    r0 = GCALL2(0x0603A6D4, 4, 2);
    SETPR(0x0603BF9C);
    r0 = GCALL1(0x0603A42E, 48);
    SETPR(0x0603BFA8);
    r0 = GCALL4(0x0603A584, 0, 0xFFFF, 0, 0);
    SETPR(0x0603BFB4);
    r0 = GCALL4(0x0603A584, 1, 0xFFFF, 0, 0);
    SETPR(0x0603BFC0);
    r0 = GCALL4(0x0603A4DC, 0, 25, 0, 0x100);
    SETPR(0x0603BFCC);
    r0 = GCALL4(0x0603A4DC, 1, 25, 0, 0x100);
    SETPR(0x0603BFD2);
    r0 = GCALL0(0x0603A3F4);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    POLL();
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x060D7E30;
    r0 = LD16(0x060D7E3A);
    SETR(14, 0x060D7E30);
    SETPR(0x0603B91C);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x14E);
    r0 = LD16(0x060D7E3C);
    SETPR(0x0603B926);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x14F);
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), r14);
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL1(0x0606948A, r0);
    r5 = LD32(0x060D7E60);
    r3 = LD32(0x060D7E60);
    r0 = LD16(r5 + 8);
    r0 = LD16(((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C) + 4);
    r5 = r0;
    r0 = LD16(r3 + 10);
    r6 = r5 + 5;
    ST16((4 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), r6);
    r1 = LD32(0x060D7E60);
    r0 = LD16(r1 + 12);
    ST16((4 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), r6);
    r1 = LD32(0x060D7E60);
    r0 = LD16(r1 + 14);
    ST16((4 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), (r5 + 7));
    r1 = LD32(0x060D7E60);
    r0 = LD16(r1 + 16);
    ST16((0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF)) + 4, 10);
    SETMACL(LD32((sp - 12)));
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return 10;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C020(int r4, int r5, int r6, int r7)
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
    r0 = GCALL0(0x06023632);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C034);
    r0 = GCALL0(0x0603AFF6);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r14 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r0 = GCALL1(0x0600996A, 77);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C062);
    r0 = GCALL0(0x0603B0B4);
    r0 = GCALL3(0x0603B368, r14, (r13 - 10), -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C070);
    r0 = GCALL0(0x0603B81A);
    r5 = r13 - 4;
    ST16(sp - 16, r5);
    r0 = GCALL3(0x0603B7EA, r14, r5, -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603C080);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603C086);
    r0 = GCALL1(0x06006D36, 61);
    r5 = LD16(sp - 16);
    r0 = GCALL3(0x0603B7EA, r14, r5, -8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C092);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C096);
    r0 = GCALL0(0x0603B8E4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C09A);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C09E);
    r0 = GCALL0(0x0603BED8);
    SETPR(0x0603C0A2);
    r0 = GCALL0(0x0603BF5E);
    SETPR(0x0603C0A6);
    r0 = GCALL0(0x0603B8F8);
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603BBEA);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C162(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06023632);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0603C170);
    r0 = GCALL0(0x0603AFF6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0603C174);
    r0 = GCALL0(0x0603BED8);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 20));
    r0 = GCALL0(0x06023632);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r12 = (short)r0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C238);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B589A);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C23E);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B589A);
    r0 = GCALL0(0x0603C0FA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C248);
    r0 = GCALL0(0x0603B0B4);
    r0 = GCALL3(0x0603B368, r13, (r12 + 10), -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C256);
    r0 = GCALL0(0x0603B8AA);
    r5 = r12 - 1;
    ST16(sp - 20, r5);
    r0 = GCALL3(0x0603B7EA, r13, r5, -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C266);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C26A);
    r0 = GCALL0(0x0603B870);
    r5 = LD16(sp - 20);
    r0 = GCALL3(0x0603B7EA, r13, r5, -8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C276);
    r0 = GCALL0(0x0603BBEA);
    r0 = GCALL0(0x0603A2B8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C282);
    r0 = GCALL0(0x0603A3F4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C288);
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
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C28E);
    r0 = GCALL0(0x0603A3F4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C294);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B588E);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C29A);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B588E);
    SETPR(0x0603C2A0);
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
    SETPR(0x0603C2A8);
    r0 = GCALL2(0x0603A6D4, 2, 1);
    SETPR(0x0603C2AE);
    r0 = GCALL1(0x0603A42E, 16);
    SETPR(0x0603C2B8);
    r0 = GCALL3(0x0603AA84, 0, 3, 16);
    SETPR(0x0603C2C2);
    r0 = GCALL3(0x0603AA84, 1, 1, 16);
    SETPR(0x0603C2C8);
    r0 = GCALL1(0x0603A42E, 32);
    SETPR(0x0603C2D0);
    r0 = GCALL2(0x0603A8E4, 2, 1);
    SETPR(0x0603C2D6);
    r0 = GCALL1(0x0603A42E, 38);
    SETPR(0x0603C2E2);
    r0 = GCALL4(0x0603A584, 0, 0xFFFF, 0, 0);
    SETPR(0x0603C2EE);
    r0 = GCALL4(0x0603A584, 1, 0xFFFF, 0, 0);
    SETPR(0x0603C2FA);
    r0 = GCALL4(0x0603A4DC, 0, 0, 4, 0);
    SETPR(0x0603C306);
    r0 = GCALL4(0x0603A4DC, 1, 0, 4, 0);
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x0603A82E);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C178(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06023632);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0603C186);
    r0 = GCALL0(0x0603AFF6);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0603C18E);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B58A0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0603C196);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B58A0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETPR(0x0603C19C);
    r0 = GCALL0(0x06023450);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    SETSP((sp - 20));
    r0 = GCALL0(0x06023632);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r12 = (short)r0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C238);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B589A);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C23E);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B589A);
    r0 = GCALL0(0x0603C0FA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C248);
    r0 = GCALL0(0x0603B0B4);
    r0 = GCALL3(0x0603B368, r13, (r12 + 10), -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C256);
    r0 = GCALL0(0x0603B8AA);
    r5 = r12 - 1;
    ST16(sp - 20, r5);
    r0 = GCALL3(0x0603B7EA, r13, r5, -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C266);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C26A);
    r0 = GCALL0(0x0603B870);
    r5 = LD16(sp - 20);
    r0 = GCALL3(0x0603B7EA, r13, r5, -8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C276);
    r0 = GCALL0(0x0603BBEA);
    r0 = GCALL0(0x0603A2B8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C282);
    r0 = GCALL0(0x0603A3F4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C288);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C28E);
    r0 = GCALL0(0x0603A3F4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, 0x0601A2AC);
    SETPR(0x0603C294);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B588E);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C29A);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B588E);
    SETPR(0x0603C2A0);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(12, c2012);
    SETPR(0x0603C2A8);
    r0 = GCALL2(0x0603A6D4, 2, 1);
    SETPR(0x0603C2AE);
    r0 = GCALL1(0x0603A42E, 16);
    SETPR(0x0603C2B8);
    r0 = GCALL3(0x0603AA84, 0, 3, 16);
    SETPR(0x0603C2C2);
    r0 = GCALL3(0x0603AA84, 1, 1, 16);
    SETPR(0x0603C2C8);
    r0 = GCALL1(0x0603A42E, 32);
    SETPR(0x0603C2D0);
    r0 = GCALL2(0x0603A8E4, 2, 1);
    SETPR(0x0603C2D6);
    r0 = GCALL1(0x0603A42E, 38);
    SETPR(0x0603C2E2);
    r0 = GCALL4(0x0603A584, 0, 0xFFFF, 0, 0);
    SETPR(0x0603C2EE);
    r0 = GCALL4(0x0603A584, 1, 0xFFFF, 0, 0);
    SETPR(0x0603C2FA);
    r0 = GCALL4(0x0603A4DC, 0, 0, 4, 0);
    SETPR(0x0603C306);
    r0 = GCALL4(0x0603A4DC, 1, 0, 4, 0);
    SETSP((sp - 16));
    SETPR(LD32((sp - 16)));
    SETSP((sp - 12));
    SETR(12, LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x0603A82E);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C314(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 12));
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    ST32(sp - 12, ((short)r0));
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r0 = (short)r0;
    r5 = r0;
    ST32(sp - 8, r0);
    r4 = LD32(sp - 12);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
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
    SETSP((sp - 44));
    ST16(sp - 44, r5);
    r5 = LD16(sp - 44);
    r0 = GCALL3(0x0603B7EA, r4, (r5 - 4), -32);
    SETPR(0x0603BB82);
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
    SETPR(0x0603BB86);
    r0 = GCALL0(0x0603BC34);
    r0 = GCALL0(0x0603C0B0);
    r14 = 0;
    r9 = 0x100;
    r11 = 0x060C1732;
    r10 = 128;
    r12 = 0x060090A8;
    r13 = 255;
    do {
        r5 = LD16(r11);
        r4 = LD16(r11);
        r8 = r14 + r13;
        SETSP((sp - 44));
        SETIN(0, r0);
        r0 = GCALL3(r12, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 63), r8);
        SETSP((sp - 44));
        SETIN(0, r0);
        r0 = GCALL3(r12, r10, r13, r8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0603BBB6);
        r0 = GCALL1(0x0603B92C, r14);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0603BBBC);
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
        r14 = r14 + 2;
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
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x0603BE9E, 30);
    r0 = GCALL1(0x0603BE9E, 29);
    r0 = GCALL1(0x0603BE9E, 28);
    r0 = GCALL1(0x0603BE9E, 27);
    r0 = GCALL1(0x0603BE9E, 26);
    r0 = GCALL1(0x0603BE9E, 25);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0603BE9E, 24);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C39C(int r4, int r5, int r6, int r7)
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
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r14 = (short)r0;
    r0 = GCALL0(0x0603C0B0);
    r0 = GCALL3(0x0603B7EA, r13, (r14 - 1), -32);
    r0 = GCALL3(0x0603AAD2, 128, 4, 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C3E2);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C3E6);
    r0 = GCALL0(0x0603B8AA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C3EC);
    r0 = GCALL1(0x06006D36, 61);
    r0 = GCALL3(0x0603B7EA, r13, (r14 - 5), -64);
    r0 = GCALL3(0x0603AAD2, 0x180, 4, 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C404);
    r0 = GCALL0(0x0603BBEA);
    r0 = GCALL3(0x0603AAD2, 0, 4, 0);
    r0 = GCALL0(0x0603A82E);
    GCALL0(0x0603B650);
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 61);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C444(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r10, r11, r12, r13, r14, c2011, c2012;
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
    SETSP((sp - 24));
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r14 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r0 = GCALL2(0x0600C950, r14, r13);
    r12 = r0;
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C480);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C484);
    r0 = GCALL0(0x0603B870);
    r0 = GCALL3(0x0603AAD2, 128, 4, 100);
    r5 = r13 + 1;
    ST16(sp - 24, r5);
    r0 = GCALL3(0x0603B7EA, r14, r5, -8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4A2);
    r5 = R(5);
    r0 = GCALL3(0x0603A42E, 16, r5, -8);
    r0 = GCALL3(0x0603AAD2, 128, 2, 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4B2);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4B8);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 21);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4C0);
    r0 = GCALL2(0x0603A97A, 4, 1);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4C6);
    r0 = GCALL1(0x0603A42E, 16);
    r0 = LD16(0x060D7E38);
    ST16((0x060C3820 + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 0x1E0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4E4);
    r0 = GCALL3(0x0603AA84, 0, 1, 32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4EE);
    r0 = GCALL3(0x0603AA84, 1, 3, 32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C4F4);
    r0 = GCALL1(0x0603A42E, 32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C500);
    r0 = GCALL4(0x0603A4DC, 0, 0xFFFF, 0, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C50C);
    r0 = GCALL4(0x0603A4DC, 1, 0xFFFF, 0, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C514);
    r0 = GCALL2(0x06019664, 0, r12);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C51C);
    r0 = GCALL2(0x06019664, 1, r12);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C524);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B58B6);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C52A);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 31);
    SETR(11, c2011);
    SETR(12, c2012);
    r5 = LD16(sp - 24);
    r0 = GCALL3(0x0603B7EA, r14, r5, -48);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C536);
    r0 = GCALL0(0x0603BBEA);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C53A);
    r0 = GCALL0(0x0603B8AA);
    GCALL1(0x0603B252, 4);
    r0 = GCALL3(0x0603B7EA, r14, (r13 - 14), -48);
    SETPR(0x0603C54E);
    r0 = GCALL0(0x0603BBEA);
    r0 = GCALL0(0x0603B224);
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
    POLL();
    UNFRAME(sp);
    r0 = GJUMP0(0x0603A3A0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C5B8(void)
{
    int r0, r4, r5, r6, r8, r9, r10, r11, r12, r13, r14, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), r14);
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), R(12));
    SETSP((sp - 12));
    ST32((sp - 16), R(11));
    SETSP((sp - 16));
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r14 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r0 = GCALL2(0x0600C950, r14, r13);
    r12 = r0;
    r0 = GCALL0(0x0603C0B0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C5F6);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C5FA);
    r0 = GCALL0(0x0603B870);
    r11 = r13 - 1;
    r0 = GCALL3(0x0603B7EA, r14, r11, -8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603C60A);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603C610);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 61);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603C618);
    r0 = GCALL2(0x06019664, 0, r12);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603C620);
    r0 = GCALL2(0x06019664, 1, r12);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x0603C626);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 31);
    SETR(11, c2011);
    SETR(12, c2012);
    r0 = GCALL3(0x0603B7EA, r14, r11, -32);
    r0 = GCALL3(0x0603AAD2, 128, 4, 100);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x0603C63E);
    r0 = GCALL0(0x0603BBEA);
    SETR(11, r11);
    SETR(14, r14);
    SETPR(0x0603C642);
    r0 = GCALL0(0x0603B8AA);
    GCALL1(0x0603B252, 4);
    r0 = GCALL3(0x0603AAD2, 0x300, 4, 0xFF00);
    r5 = r11;
    SETPR(LD32((sp - 20)));
    SETSP((sp - 16));
    r4 = r14;
    r6 = -256;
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
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 20));
    ST16(sp - 20, r4);
    ST16(sp - 12, r5);
    ST16(sp - 16, r6);
    r0 = LD16(sp - 12);
    r4 = LD16(sp - 20);
    r0 = GCALL2(0x0600C950, r4, r0);
    ST16(0x060D7E42, r0);
    r0 = LD16(sp - 16);
    ST16(0x060D7E44, r0);
    ST32(0x060D7E30, 0x0603B660);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C664(int r4, int r5, int r6, int r7)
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
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r14 = (short)r0;
    r0 = GCALL0(0x0603C0B0);
    r0 = GCALL3(0x0603B7EA, r13, (r14 - 1), -32);
    r0 = GCALL3(0x0603AAD2, 128, 4, 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C6AA);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C6AE);
    r0 = GCALL0(0x0603B8AA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C6B4);
    r0 = GCALL1(0x06006D36, 61);
    r0 = GCALL3(0x0603B7EA, r13, (r14 - 2), -32);
    r0 = GCALL3(0x0603AAD2, 0x100, 4, 100);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C6CC);
    r0 = GCALL0(0x0603BBEA);
    r0 = GCALL3(0x0603AAD2, 0, 4, 0);
    r0 = GCALL0(0x0603A82E);
    GCALL0(0x0603B658);
    SETPR(LD32((sp - 12)));
    SETSP((sp - 8));
    SETR(13, LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x06006D36, 61);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603C724(void)
{
    int r0, r4, r5, r8, r9, r10, r11, r12, r13, r14, c2008, c2009, c2010, c2011, c2012;
    ENTRY_SP(sp);

    r10 = R(10);
    r11 = R(11);
    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    r8 = R(8);
    r9 = R(9);
    ST32((sp - 4), r14);
    ST32((sp - 8), r13);
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETSP((sp - 16));
    r0 = GCALL0(0x06023632);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETPR(0x0603C738);
    r0 = GCALL0(0x0603AFF6);
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A02C, (r4 & 255), (r5 & 255));
    r14 = (short)r0;
    r5 = LD8(0x060C029D);
    r4 = LD8(0x060C029C);
    r0 = GCALL2(0x0603A04E, (r4 & 255), (r5 & 255));
    r13 = (short)r0;
    r0 = GCALL0(0x0603C0FA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C764);
    r0 = GCALL0(0x0603B0B4);
    r0 = GCALL3(0x0603B368, r14, (r13 - 10), -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C774);
    r0 = GCALL0(0x0603B81A);
    r5 = r13 - 4;
    ST16(sp - 16, r5);
    r0 = GCALL3(0x0603B7EA, r14, r5, -32);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C784);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C78A);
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
    r5 = LD16(sp - 16);
    r0 = GCALL3(0x0603B7EA, r14, r5, -8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C796);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C79A);
    r0 = GCALL0(0x0603B8E4);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C79E);
    r0 = GCALL0(0x0603BBEA);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C7A2);
    r0 = GCALL0(0x0603BED8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C7A6);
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
    r0 = GCALL0(0x0603BF5E);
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
    SETPR(0x0603C7AA);
    r0 = GCALL0(0x0603B8F8);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETPR(0x0603C7AE);
    r0 = GCALL0(0x0603BBEA);
    r5 = r13;
    r4 = r14;
    SETSP((sp - 12));
    SETPR(LD32((sp - 12)));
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
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 44));
    ST16(sp - 44, r5);
    r5 = LD16(sp - 44);
    r0 = GCALL3(0x0603B7EA, r4, (r5 - 4), -32);
    SETPR(0x0603BB82);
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
    SETPR(0x0603BB86);
    r0 = GCALL0(0x0603BC34);
    r0 = GCALL0(0x0603C0B0);
    r14 = 0;
    r9 = 0x100;
    r11 = 0x060C1732;
    r10 = 128;
    r12 = 0x060090A8;
    r13 = 255;
    do {
        r5 = LD16(r11);
        r4 = LD16(r11);
        r8 = r14 + r13;
        SETSP((sp - 44));
        SETIN(0, r0);
        r0 = GCALL3(r12, (r4 & 0xFFFF), ((r5 & 0xFFFF) + 63), r8);
        SETSP((sp - 44));
        SETIN(0, r0);
        r0 = GCALL3(r12, r10, r13, r8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0603BBB6);
        r0 = GCALL1(0x0603B92C, r14);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 44));
        SETPR(0x0603BBBC);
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
        r14 = r14 + 2;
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
    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL1(0x0603BE9E, 30);
    r0 = GCALL1(0x0603BE9E, 29);
    r0 = GCALL1(0x0603BE9E, 28);
    r0 = GCALL1(0x0603BE9E, 27);
    r0 = GCALL1(0x0603BE9E, 26);
    r0 = GCALL1(0x0603BE9E, 25);
    r4 = 24;
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    ST16(0x060D7B58 + ((short)((((r4 << 1) + r4) << 2) << 1)), 1);
    return 0x060D7B58;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603CA48(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    r14 = (short)r4;
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETSP((sp - 16));
    if (!(r14 > 0)) {
        SETSP((sp - 12));
        SETMACL(LD32((sp - 12)));
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        return;
    } else {
        SETSP((sp - 16));
        r0 = DIVS(r14, 0x3E8);
        r5 = r0;
        SETSP((sp - 16));
        r0 = DIVS(((r14 - (r5 * 0x3E8)) * 60), 0x3E8);
        r0 = r0 + (r5 * 60);
        ST32(sp - 16, r0);
        SETSP((sp - 12));
        SETMACL(LD32((sp - 12)));
        SETSP((sp - 8));
        SETPR(LD32((sp - 8)));
        SETSP((sp - 4));
        SETR(14, LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x06006D36, (r0 + 1));
        return;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603CAC0(int r4)
{
    int r0, r5, r8, r9, r10, r11, r12, r13, r14;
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
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    SETSP((sp - 32));
    r0 = COPYB((sp - 32), 0x060B1FBA, 14);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603CADC);
    r0 = GCALL1(0x06006D36, 2);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603CAE0);
    r0 = GCALL0(0x0603CB92);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603CAF0);
    r0 = GCALL1(0x06009D12, (((signed char)((short)r14 * (short)11)) + 0x060B5AC6));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603CAF6);
    r0 = GCALL1(0x0603CA48, 0x1F4);
    r0 = GCALL0(0x0603CBEC);
    r5 = LD16(((((short)r14) << 1) + (sp - 32)));
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603CB0A);
    r0 = GCALL2(0x0603CEE8, (0x1EB + r14), r5);
    r14 = (((((short)r14) << 2) << 2) << 2) + 0x060B58C6;
    r4 = LD16(r14);
    r0 = GCALL1(0x0603CC9A, r4);
    r0 = LD16(r14 + 4);
    r5 = r0;
    r0 = LD16(r14 + 2);
    r0 = GCALL2(0x0603CCA2, r0, r5);
    r0 = GCALL0(0x0603D314);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x0603CB2C);
    r0 = GCALL0(0x0603D354);
    r0 = GCALL0(0x0603D314);
    GCALL0(0x0603C9E4);
    while (1) {
        r13 = r14 + 6;
        r0 = LD16(r13);
        if (!((r0 & r0) == 0)) {
            r4 = LD16(r13);
            SETR(8, r8);
            SETR(9, r9);
            SETR(10, r10);
            SETR(11, r11);
            SETR(12, r12);
            SETR(14, r14);
            SETSP((sp - 32));
            SETPR(0x0603CB42);
            r0 = GCALL1(0x0603CA48, r4);
        }
        r0 = LD16(r14);
        if (r0 == 4) {
            break;
        } else {
            r14 = r14 + 8;
            r4 = LD16(r14);
            SETSP((sp - 32));
            r0 = GCALL1(0x0603CC9A, r4);
            r0 = LD16(r14 + 4);
            r5 = r0;
            r0 = LD16(r14 + 2);
            SETSP((sp - 32));
            r0 = GCALL2(0x0603CCA2, r0, r5);
            SETSP((sp - 32));
            r0 = GCALL0(0x0603D314);
        }
        POLL();
    }
    SETSP((sp - 32));
    r0 = GCALL1(0x0603CC9A, 4);
    SETSP((sp - 32));
    r0 = GCALL0(0x0603D314);
    SETSP((sp - 32));
    SETPR(0x0603CB6E);
    r0 = GCALL1(0x06006D36, 31);
    SETSP((sp - 32));
    r0 = GCALL0(0x0603CEAE);
    SETSP((sp - 32));
    r0 = GCALL0(0x0603D374);
    SETSP((sp - 32));
    SETPR(0x0603CB7C);
    r0 = GCALL0(0x06009F02);
    r4 = LD16(0x060C1738);
    SETSP((sp - 32));
    SETPR(0x0603CB86);
    r0 = GCALL1(0x0606B51C, (r4 & 0xFFFF));
    SETSP((sp - 16));
    SETMACL(LD32((sp - 16)));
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
int f0603CEE8(int r4, int r5)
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
    SETSP((sp - 64));
    ST16(sp - 64, r4);
    ST16(sp - 60, r5);
    r0 = GCALL2(0x06022F1C, 29, 0x0603D07E);
    r0 = GCALL2(0x0605EAF6, (sp - 56), 4);
    r10 = 0x060D7E60;
    r13 = 0;
    r8 = 0x0606AAC8;
    r12 = 16;
    r9 = 0x400;
    r3 = LD32(0x060D7E60);
    r11 = 0;
    ST16(r3 + 6, 0);
    do {
        r1 = LD16(((((short)r11) << 1) + (sp - 56)));
        r14 = (((r1 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST16(44 + r14, r13);
        r3 = LD16(0x060C1738);
        ST16(46 + r14, r3);
        ST16(r14 + 16, r12);
        ST16(r14 + 18, 152);
        ST16(r14 + 4, (0x19A + r11));
        r0 = (short)r11;
        if (r0 == 0) {
            SETSP((sp - 64));
            SETIN(0, r0);
            r0 = GCALL2(r8, r14, 7);
            ST16(72 + r14, 143);
            ST16(74 + r14, 31);
            ST16(68 + r14, r12);
            ST16(70 + r14, r12);
        } else {
            if (r0 == 1) {
                SETSP((sp - 64));
                SETIN(0, r0);
                r0 = GCALL2(r8, r14, 8);
                ST16(r14 + 10, r13);
                r0 = LD16(r14 + 18);
                r0 = r0 + 4;
                ST16(r14 + 18, r0);
            } else {
                if (r0 == 2) {
                    r1 = LD16(40 + r14);
                    ST16(40 + r14, (r1 | r9));
                    r3 = LD16(sp - 64);
                    ST16(48 + r14, r3);
                } else {
                    if (r0 == 3) {
                        r3 = LD16(40 + r14);
                        ST16(40 + r14, (r3 | r9));
                        r1 = LD16(sp - 64);
                        if (!(r1 == 0x1F1)) {
                            ST16(48 + r14, r13);
                        } else {
                            ST16((48 + r14), 0x1F2);
                        }
                        r0 = LD16(r14 + 18);
                        r0 = r0 + 48;
                        ST16(r14 + 18, r0);
                    }
                }
            }
        }
        SETSP((sp - 64));
        r0 = GCALL2(0x0606950C, r14, 1);
        r11 = r11 + 1;
    } while (AGAIN(!(((short)r11) >= 4)));
    SETSP((sp - 64));
    r0 = GCALL1(0x06008A96, 0);
    r4 = LD32(r10);
    r0 = LD16(r4 + 12);
    r4 = LD16(0x060C384C + (((r0 & 0xFFFF) * 84) & 0xFFFF));
    SETR(10, r10);
    SETR(13, r13);
    SETSP((sp - 64));
    SETPR(0x0603D028);
    r0 = GCALL1(0x06068BDC, (r4 & 0xFFFF));
    r4 = LD32(r10);
    r0 = LD16(r4 + 14);
    r4 = LD16(0x060C384C + (((r0 & 0xFFFF) * 84) & 0xFFFF));
    SETR(10, r10);
    SETR(13, r13);
    SETSP((sp - 64));
    SETPR(0x0603D03E);
    r0 = GCALL1(0x06068BDC, (r4 & 0xFFFF));
    r4 = LD32(r10);
    r0 = LD16(r4 + 8);
    SETR(10, r10);
    SETR(13, r13);
    SETSP((sp - 64));
    SETPR(0x0603D04A);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 0x1EA);
    r4 = LD32(r10);
    r0 = LD16(r4 + 10);
    SETSP((sp - 64));
    r0 = GCALL3(0x0603D16C, r0, 0, 1);
    r2 = LD32(r10);
    ST16(r2 + 16, r13);
    r3 = LD32(r10);
    r0 = LD16(sp - 60);
    ST16(r3 + 18, r0);
    r0 = r13;
    r3 = LD32(r10);
    ST16(r3 + 20, r0);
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
int f0603D354(void)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    r14 = 0x060D7E00;
    r13 = 0x06006D36;
    while (1) {
        r0 = LD16(r14 + 20);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(13, r13);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x0603D366);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
        }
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
int f0603D3CC(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D3D2);
    r0 = GCALL0(0x0603D3AC);
    SETPR(0x0603D3DA);
    r0 = GCALL2(0x0603F11E, 20, 0x060B5B20);
    SETPR(0x0603D3DE);
    r0 = GCALL0(0x0603DDAA);
    SETPR(0x0603D3E4);
    r0 = GCALL0(0x0603FB68);
    SETPR(0x0603D3E8);
    r0 = GCALL0(0x0603E008);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0603F380, 20);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D3FE(int r4, int r5, int r6, int r7)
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
        SETPR(0x0603D410);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5B38);
        SETSP((sp - 4));
        SETPR(0x0603D418);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5B52);
        SETSP((sp - 4));
        SETPR(0x0603D41E);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 4));
        SETPR(0x0603D424);
        r0 = GCALL1(0x0603F2D4, 20);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0600996A, 53);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D44C(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    SETPR(0x0603D456);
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
int f0603D468(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D46E);
    r0 = GCALL0(0x0603D3AC);
    SETPR(0x0603D472);
    r0 = GCALL0(0x0603E008);
    SETPR(0x0603D47A);
    r0 = GCALL2(0x0603F11E, 21, 0x060B5B2C);
    SETPR(0x0603D480);
    r0 = GCALL0(0x0603FC0C);
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0603F380, 21);
        return r0;
    } else {
        SETSP((sp - 4));
        SETPR(0x0603D490);
        r0 = GCALL2(0x0603F11E, 20, 0x060B5B20);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0603F380, 20);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D5A4(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    SETPR(0x0603D5AE);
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
int f0603D5C0(void)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603D5C6);
    r0 = GCALL0(0x0603D3AC);
    r0 = GCALL2(0x0609C0B4, 8, 7);
    r0 = LD8(0x060C02A6);
    if ((r0 & r0) == 0) {
        SETSP((sp - 4));
        SETPR(0x0603D5DA);
        r0 = GCALL0(0x0603E008);
        SETSP((sp - 4));
        SETPR(0x0603D5E2);
        r0 = GCALL2(0x0603F11E, 21, 0x060B5B2C);
        SETSP((sp - 4));
        r0 = GCALL1(0x0603F380, 21);
        SETSP((sp - 4));
        SETPR(0x0603D5EE);
        r0 = GCALL0(0x0603FC0C);
    }
    SETSP((sp - 4));
    SETPR(0x0603D5F4);
    r0 = GCALL0(0x0603FD30);
    SETSP((sp - 4));
    SETPR(0x0603D5F8);
    r0 = GCALL0(0x0603E254);
    SETSP((sp - 4));
    SETPR(0x0603D5FC);
    r0 = GCALL0(0x0603E4FC);
    SETSP((sp - 4));
    SETPR(0x0603D602);
    r0 = GCALL0(0x0603F4C4);
    SETSP((sp - 4));
    SETPR(0x0603D608);
    r0 = GCALL0(0x0603F6AE);
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, ((r0 & 0xFFFC) | 1));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    ST16(0x060FB8A6, ((r0 & 0xFFFC) | 1));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8AA);
    ST16(0x060FB8AA, ((r0 & 0xFFF3) | 4));
    r0 = LD8(0x060FB8DC);
    ST8(0x060FB8DC, (r0 | 128));
    r0 = LD16(0x060FB8A6);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    r0 = (r0 & 0xFFF3) | 4;
    ST16(0x060FB8A6, r0);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603D64C(int r4, int r5, int r6, int r7)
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
    r1 = LD8(0x060C02A6);
    if (!((r1 & r1) == 0)) {
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        SETR(13, r13);
        SETR(14, r14);
        return;
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0603D660);
        r0 = GCALL4(0x06023472, 112, 1, 0, r7);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0603D666);
        r0 = GCALL0(0x0603F83E);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0603D66E);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5BD6);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETSP((sp - 4));
        SETPR(0x0603D676);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5C02);
        SETSP((sp - 4));
        SETPR(0x0603D67C);
        r0 = GCALL1(0x06006D36, 121);
        SETSP((sp - 4));
        SETPR(0x0603D682);
        r0 = GCALL1(0x060234A6, 1);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0603FB16, 2);
        return;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D6AA(int r4, int r5, int r6, int r7)
{
    int r0, r3, r13, r14;
    ENTRY_SP(sp);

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
    SETR(13, 0x060C029C);
    SETPR(0x0603D6C8);
    r0 = GCALL1(0x0604E380, 1);
    r6 = LD8(0x060C029C);
    r14 = r0;
    r4 = LD16(sp - 20);
    r7 = r0;
    r0 = LD16(sp - 16);
    r0 = GCALL4(0x0604D5D4, r4, r0, (r6 & 255), r7);
    if (((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0) {
        SETSP((sp - 20));
        r0 = GCALL0(0x0603E33C);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603D6EC);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5C34);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603D6F4);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5C40);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603D6FA);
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
int f0603D7D0(int r4, int r5, int r6, int r7)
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
        SETPR(0x0603D7E2);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5C52);
        SETSP((sp - 4));
        SETPR(0x0603D7EA);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5C6C);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x060234A6, 1);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D812(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    SETPR(0x0603D81C);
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
int f0603D88A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        return r0;
    } else {
        SETSP((sp - 8));
        SETPR(0x0603D89C);
        r0 = GCALL1(0x06006D36, 33);
        ST32(sp - 8, 50);
        SETSP((sp - 8));
        r0 = GCALL1(0x0600996A, 50);
        SETSP((sp - 8));
        SETPR(0x0603D8AC);
        r0 = GCALL1(0x0603EDCE, 10);
        SETSP((sp - 8));
        SETPR(0x0603D8B2);
        r0 = GCALL1(0x0603EE70, 10);
        SETSP((sp - 8));
        SETPR(0x0603D8BA);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5C8C);
        SETSP((sp - 8));
        SETPR(0x0603D8C2);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5CAA);
        SETSP((sp - 8));
        SETPR(0x0603D8C8);
        r0 = GCALL1(0x060234A6, 1);
        r4 = LD32(sp - 8);
        SETSP((sp - 8));
        r0 = GCALL1(0x0600996A, r4);
        SETSP((sp - 8));
        SETPR(0x0603D8D6);
        r0 = GCALL1(0x0603EDCE, 11);
        SETSP((sp - 4));
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0603EE70, 11);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D902(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 8));
    SETPR(0x0603D90C);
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
int f0603D962(int r4, int r5, int r6, int r7)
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
        r0 = GCALL1(0x0600996A, 54);
        SETSP((sp - 4));
        SETPR(0x0603D97A);
        r0 = GCALL1(0x0603ED7E, 12);
        SETSP((sp - 4));
        SETPR(0x0603D980);
        r0 = GCALL1(0x0603EE70, 12);
        SETSP((sp - 4));
        SETPR(0x0603D988);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5CCE);
        SETSP((sp - 4));
        SETPR(0x0603D990);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5CF2);
        SETSP((sp - 4));
        SETPR(0x0603D996);
        r0 = GCALL1(0x060234A6, 1);
        SETSP((sp - 4));
        SETPR(0x0603D99C);
        r0 = GCALL1(0x0603ED7E, 14);
        SETSP((sp - 4));
        SETPR(0x0603D9A2);
        r0 = GCALL1(0x0603EE70, 14);
        SETPR(LD32((sp - 4)));
        SETSP(sp);
        UNFRAME(sp);
        r0 = GJUMP1(0x0600996A, 51);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603DA54(int r4, int r5, int r6, int r7)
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
    SETPR(0x0603DA72);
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
        SETSP((sp - 20));
        r0 = GCALL1(0x0600996A, 50);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DA9E);
        r0 = GCALL1(0x06006D36, 31);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAA4);
        r0 = GCALL0(0x0603A0D8);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAAA);
        r0 = GCALL1(0x0603EDCE, 15);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAB0);
        r0 = GCALL1(0x0603EE70, 15);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAB8);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5D1C);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAC0);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5D28);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAC6);
        r0 = GCALL0(0x06023450);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DACE);
        r0 = GCALL2(0x06029CA4, -1, 30);
        SETSP((sp - 20));
        r0 = GCALL0(0x06023632);
        SETSP((sp - 20));
        r0 = GCALL1(0x0603ED78, 13);
        SETSP((sp - 20));
        r0 = GCALL1(0x0603ED78, 14);
        SETSP((sp - 20));
        r0 = GCALL1(0x0603ED78, 15);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAEC);
        r0 = GCALL0(0x06040958);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAF2);
        r0 = GCALL0(0x0603FE10);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 20));
        SETPR(0x0603DAF8);
        r0 = GCALL1(0x06006D36, 31);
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
int f0603DB0A(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = GCALL0(0x06039F54);
    r0 = GCALL1(0x06008A96, 1);
    SETPR(0x0603DB1E);
    r0 = GCALL0(0x060401DE);
    r0 = GCALL2(0x06008ECA, 7, 0x380);
    SETPR(0x0603DB2C);
    r0 = GCALL0(0x0603EBE4);
    SETPR(0x0603DB32);
    r0 = GCALL1(0x0603ED7E, 16);
    SETPR(0x0603DB38);
    r0 = GCALL1(0x0603EE70, 16);
    SETPR(0x0603DB3E);
    r0 = GCALL0(0x0603EEB0);
    r0 = GCALL0(0x0603C7BC);
    r0 = GCALL3(0x0609B960, 6, 0, 0);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP1(0x0609D730, 60);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603E8CC(void)
{
    int r0, r4, r5, r6, r7, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    SETSP((sp - 16));
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r0 = GCALL1(0x0600CA6A, (r0 & 0xFFFF));
    r14 = r0;
    r0 = GCALL1(0x0603E930, r0);
    if ((r0 & r0) == 0) {
        r0 = 0;
    } else {
        SETSP((sp - 16));
        r0 = GCALL1(0x06021014, r14);
        r7 = r0 + 1;
        r6 = LD32(0x060D7E60);
        r0 = LD16(r6 + 8);
        r6 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
        ST32(sp - 16, r6);
        r0 = LD16(r6 + 18);
        r5 = LD32(sp - 16);
        r6 = r0;
        r0 = LD16(r5 + 16);
        SETSP((sp - 16));
        SETPR(0x0603E918);
        r0 = GCALL4(0x060216D4, 100, r0, r6, r7);
        SETSP((sp - 16));
        r0 = GCALL1(0x0600996A, 55);
        r0 = 1;
    }
    SETSP((sp - 12));
    SETMACL(LD32((sp - 12)));
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603E9C8(void)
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
    r0 = GCALL0(0x0603E604);
    r12 = 0x06068A8E;
    r14 = 0x060D7E60;
    r13 = LD32(0x060D7E60);
    r0 = LD16(r13 + 12);
    if (!((r0 & 0xFFFF) >= 4)) {
        r0 = LD16(r13 + 18);
        SETSP((sp - 16));
        r0 = GCALL1(0x0603E4CC, r0);
        r5 = (short)r0;
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0603E9F4);
        SETIN(0, r0);
        r0 = GCALL2(r12, (r0 & 0xFFFF), r5);
    }
    SETSP((sp - 16));
    r0 = GCALL0(0x0603E9B6);
    if (!(((r0 & 0xFFFF) & (r0 & 0xFFFF)) == 0)) {
        r4 = LD32(r14);
        r0 = LD16(r4 + 18);
        SETSP((sp - 16));
        r0 = GCALL1(0x0603E4D2, r0);
        r5 = (short)r0;
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(12, r12);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0603EA10);
        SETIN(0, r0);
        r0 = GCALL2(r12, (r0 & 0xFFFF), r5);
        r3 = LD32(r14);
        ST16(r3 + 10, 120);
        r3 = LD32(r14);
        ST32(r3, 0x0603EB40);
    }
    SETR(12, r12);
    SETR(14, r14);
    SETSP((sp - 16));
    SETPR(0x0603EA20);
    r0 = GCALL0(0x0603E8CC);
    r0 = r0 & 0xFFFF;
    if (!((r0 & r0) == 0)) {
        r4 = LD32(r14);
        r0 = LD16(r4 + 18);
        SETSP((sp - 16));
        r0 = GCALL1(0x0603E4D8, r0);
        r5 = (short)r0;
        r4 = LD32(r14);
        r0 = LD16(r4 + 8);
        SETR(14, r14);
        SETSP((sp - 16));
        SETPR(0x0603EA38);
        SETIN(0, r0);
        r0 = GCALL2(r12, (r0 & 0xFFFF), r5);
        r3 = LD32(r14);
        ST32(r3, 0x0603EB84);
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
int f0603EAEE(void)
{
    int r0, r2, r4, r5, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    ST32((sp - 12), MACL());
    SETSP((sp - 12));
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 8);
    r2 = LD16((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C3858);
    r0 = 0xFF00;
    if (!((r2 & 0xFFFF) >= 0xFF00)) {
        SETR(14, r14);
        SETSP((sp - 12));
        SETPR(0x0603EB18);
        r0 = GCALL0(0x0603E8CC);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            r4 = LD32(r14);
            r0 = LD16(r4 + 18);
            SETSP((sp - 12));
            r0 = GCALL1(0x0603E4D8, r0);
            r5 = (short)r0;
            r4 = LD32(r14);
            r0 = LD16(r4 + 8);
            SETR(14, r14);
            SETSP((sp - 12));
            SETPR(0x0603EB32);
            r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
            r2 = LD32(r14);
            ST32(r2, 0x0603EB84);
        }
    } else {
        ST32(r4, 0x0603E9C8);
    }
    SETMACL(LD32((sp - 12)));
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603EB40(void)
{
    int r0, r2, r4, r5, r14;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    r14 = 0x060D7E60;
    r4 = LD32(0x060D7E60);
    r0 = LD16(r4 + 10);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r4 + 10);
        ST16(r4 + 10, (r0 - 1));
    } else {
        ST32(r4, 0x0603E9C8);
    }
    SETR(14, r14);
    SETSP((sp - 8));
    SETPR(0x0603EB5E);
    r0 = GCALL0(0x0603E8CC);
    r0 = r0 & 0xFFFF;
    if (!((r0 & r0) == 0)) {
        r4 = LD32(r14);
        r0 = LD16(r4 + 18);
        SETSP((sp - 8));
        r0 = GCALL1(0x0603E4D8, r0);
        r4 = LD32(r14);
        r5 = (short)r0;
        r0 = LD16(r4 + 8);
        SETR(14, r14);
        SETSP((sp - 8));
        SETPR(0x0603EB78);
        r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), r5);
        r2 = LD32(r14);
        ST32(r2, 0x0603EB84);
    }
    SETPR(LD32((sp - 8)));
    SETSP((sp - 4));
    SETR(14, LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603F2D4(int r4)
{
    int r0, r1, r2, r3, r5, r8, r9, r10, r11, r12, r13, r14, c2, c2008, c2009, c2010, c2011, c2012;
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
    r5 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST32((sp - 36), MACL());
    SETSP((sp - 36));
    r0 = LD16(r5 + 8);
    c2 = (r0 & 0xFFFF) * 84;
    r0 = LD16(r5 + 10);
    r14 = (c2 & 0xFFFF) + 0x060C381C;
    r13 = (((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    r10 = -32;
    r12 = 0x100;
    r11 = 8;
    r8 = 0x0609C0B4;
    r9 = 0x400;
    while (1) {
        r2 = LD16(38 + r14);
        ST16(38 + r14, (r2 + 4));
        r3 = LD16(38 + r14);
        r3 = (((r3 + 0) + (0 > r3)) >> 1) + r12;
        ST16(70 + r13, r3);
        ST16(68 + r13, r3);
        r1 = LD16(38 + r14);
        SETSP((sp - 36));
        r0 = DIVS((-r1), r11);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 36));
        SETPR(0x0603F34A);
        SETIN(0, r0);
        r0 = GCALL2(r8, r9, r0);
        r2 = LD16(38 + r14);
        if (r2 > r10) {
            SETSP((sp - 36));
            r0 = GCALL2(0x0606950C, r14, 0);
        }
        r0 = LD16(38 + r14);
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
            SETSP((sp - 36));
            SETPR(0x0603F368);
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
int f0603F6AE(void)
{
    int r0, r3, r4, r5, r13, r14, c2, c3, c4;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    ST32((sp - 16), MACL());
    SETSP((sp - 16));
    r14 = 0x060D7BF0;
    r13 = 0x06068A8E;
    r0 = LD16(0x060D7BF8);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F6C2);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 16);
    r0 = LD16(0x060D7BFA);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F6CA);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 20);
    r0 = LD16(0x060D7BFC);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F6D2);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7BFE);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F6DA);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7C00);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F6E2);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 19);
    r0 = LD16(0x060D7BF8);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0);
    r0 = LD16(0x060D7BFA);
    ST16(62 + (0x060C381C + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 0);
    ST16(0x060D7C02, 48);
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
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    SETSP((sp - 32));
    r0 = LD16(0x060D7C02);
    r3 = LD32(((r0 & 0xFFFF) << 2) + 0x060B9108);
    ST32(sp - 28, r3);
    ST32((sp - 36), 224);
    ST32((sp - 40), 0x100);
    r5 = LD32(sp - 28);
    r5 = -r5;
    ST32(sp - 32, r5);
    SETSP((sp - 40));
    r0 = GCALL4(0x0603968C, (sp - 24), r5, -47, 0);
    r0 = LD16(0x060D7C00);
    c2 = (r0 & 0xFFFF) * 84;
    r0 = LD16(sp - 24);
    r4 = (c2 & 0xFFFF) + 0x060C381C;
    r3 = r0;
    r0 = LD16(r4 + 16);
    r0 = (r0 + r3) + 47;
    ST16((32 + r4), r0);
    ST16(r4 + 20, r0);
    r0 = LD16(r4 + 16);
    r0 = r0 + 47;
    ST16(r4 + 28, r0);
    ST16(r4 + 24, r0);
    r0 = LD16(sp - 22);
    r3 = r0;
    r0 = LD16(r4 + 18);
    ST16(r4 + 22, (r0 + r3));
    r0 = LD16(r4 + 18);
    ST16(r4 + 26, r0);
    r0 = LD16(r4 + 26);
    ST16(r4 + 30, (r0 + 47));
    r0 = LD16(r4 + 22);
    ST16((34 + r4), (r0 + 47));
    ST32((sp - 44), 0x100);
    ST32((sp - 48), 0x100);
    r5 = LD32(sp - 32);
    SETSP((sp - 48));
    r0 = GCALL4(0x0603968C, (sp - 24), r5, -31, 0);
    r0 = LD16(0x060D7BFC);
    c3 = (r0 & 0xFFFF) * 84;
    r0 = LD16(0x060D7BFE);
    c4 = (r0 & 0xFFFF) * 84;
    r4 = (c3 & 0xFFFF) + 0x060C381C;
    r0 = LD16(sp - 24);
    r5 = (c4 & 0xFFFF) + 0x060C381C;
    r3 = r0;
    r0 = LD16(r4 + 16);
    ST16(r4 + 20, ((r0 + r3) + 1));
    r0 = LD16(sp - 22);
    r3 = r0;
    r0 = LD16(r4 + 18);
    ST16(r4 + 22, ((r0 + r3) - 33));
    r0 = LD16(r4 + 16);
    ST16(r4 + 24, (r0 + 5));
    r0 = LD16(r4 + 18);
    ST16(r4 + 26, (r0 - 68));
    r0 = LD16(sp - 24);
    r3 = r0;
    r0 = LD16(r5 + 16);
    ST16(r5 + 20, ((r0 + r3) + 1));
    r0 = LD16(sp - 22);
    r3 = r0;
    r0 = LD16(r5 + 18);
    ST16(r5 + 22, ((r0 + r3) + 11));
    r0 = LD16(r5 + 16);
    ST16(r5 + 24, (r0 + 5));
    r0 = LD16(r5 + 18);
    ST16(r5 + 26, (r0 - 24));
    r0 = LD16(r4 + 20);
    ST16(r4 + 28, r0);
    r0 = LD16(r4 + 24);
    ST16((32 + r4), r0);
    r0 = LD16(r4 + 22);
    ST16(r4 + 30, r0);
    r0 = LD16(r4 + 26);
    ST16((34 + r4), r0);
    r0 = LD16(r5 + 20);
    ST16(r5 + 28, r0);
    r0 = LD16(r5 + 24);
    ST16((32 + r5), r0);
    r0 = LD16(r5 + 22);
    ST16(r5 + 30, r0);
    r0 = LD16(r5 + 26);
    ST16((34 + r5), r0);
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
int f0603F788(void)
{
    int r0, r9, r10, r11, r12, r13, r14;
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
    r14 = 0x060D7BF0;
    r0 = LD16(0x060D7BF8);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F7A4);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 18);
    r0 = LD16(0x060D7BFA);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F7AC);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 21);
    r0 = LD16(0x060D7BFC);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F7B4);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7BFE);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F7BC);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7C00);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F7C4);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 19);
    r11 = 0x060C381C;
    r0 = LD16(0x060D7BF8);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0x100);
    r0 = LD16(0x060D7BFA);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0x100);
    r0 = GCALL1(0x0600996A, 54);
    r9 = 0;
    r10 = 0x06006D36;
    r12 = 48;
    r13 = 0;
    do {
        ST16(r14 + 18, r13);
        SETSP((sp - 32));
        r0 = GCALL0(0x0603F904);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 32));
        SETPR(0x0603F804);
        SETIN(0, r0);
        r0 = GCALL1(r10, 2);
        r13 = r13 + 1;
    } while (AGAIN(!(((short)r13) > r12)));
    r0 = LD16(r14 + 8);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r11)), r9);
    r0 = LD16(r14 + 10);
    ST16(62 + (r11 + (((r0 & 0xFFFF) * 84) & 0xFFFF)), r9);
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
    return 62;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603F83E(void)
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
    r14 = 0x060D7BF0;
    r0 = LD16(0x060D7BF8);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F856);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 16);
    r0 = LD16(0x060D7BFA);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F85E);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 20);
    r0 = LD16(0x060D7BFC);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F866);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7BFE);
    SETR(13, 0x06068A8E);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F86E);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 17);
    r0 = LD16(0x060D7C00);
    SETR(14, 0x060D7BF0);
    SETPR(0x0603F876);
    r0 = GCALL2(0x06068A8E, (r0 & 0xFFFF), 19);
    r12 = 0x060C381C;
    r0 = LD16(0x060D7BF8);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0x100);
    r0 = LD16(0x060D7BFA);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C)), 0x100);
    r0 = GCALL1(0x0600996A, 54);
    r11 = 0x06006D36;
    r13 = 48;
    do {
        ST16(r14 + 18, r13);
        SETSP((sp - 24));
        r0 = GCALL0(0x0603F904);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603F8B2);
        SETIN(0, r0);
        r0 = GCALL1(r11, 2);
        r13 = r13 - 1;
    } while (AGAIN(((short)r13) >= 0));
    r0 = LD16(r14 + 8);
    ST16((62 + ((((r0 & 0xFFFF) * 84) & 0xFFFF) + r12)), 0);
    r0 = LD16(r14 + 10);
    ST16(62 + (r12 + (((r0 & 0xFFFF) * 84) & 0xFFFF)), 0);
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
    return 62;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603FDD0(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETPR(0x0603FDDA);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B5F16);
    SETPR(0x0603FDE2);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B5F16);
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x06023450);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06030104(int r4, int r5, int r6, int r7)
{
    int r0, r2, r8, r9, r10, r11, r12, r14, c2012;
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
    ST32((sp - 20), MACL());
    SETSP((sp - 20));
    r0 = GCALL1(0x0600996A, 43);
    r0 = GCALL1(0x06008A96, 0);
    r0 = GCALL1(0x060691DA, 0x1EA);
    ST16(0x060C100E, r0);
    r2 = LD16(0x060C100E);
    r14 = (((r2 & 0xFFFF) * 84) & 0xFFFF) + 0x060C381C;
    ST16(44 + r14, 0);
    r0 = GCALL1(0x0606AB24, r14);
    r2 = LD16(42 + r14);
    ST16(42 + r14, (r2 | 0x200));
    r4 = LD16(0x060C100E);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(14, r14);
    SETPR(0x06030156);
    r0 = GCALL2(0x06068A8E, (r4 & 0xFFFF), 0x165);
    ST16(46 + r14, 0x350);
    r0 = GCALL2(0x0606950C, r14, 6);
    ST16(r14 + 16, 112);
    ST16(r14 + 18, 112);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETPR(0x06030170);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 2);
    SETR(12, c2012);
    SETR(12, 0xFF00);
    SETR(13, 0x06006D36);
    SETR(14, r14);
    SETSP((sp - 20));
    r0 = GJUMP0(0x0603017A);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06037AE6(int r4, int r5, int r6, int r7)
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
    SETR(9, 0x060C168A);
    SETR(10, 0);
    SETR(11, 0x060FAA10);
    SETR(12, 0);
    SETR(13, 0);
    SETR(14, 0x060C1688);
    SETSP((sp - 40));
    r0 = GJUMP0(0x06037BFE);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06039320(int r4, int r5, int r6, int r7)
{
    int r0, r1, r2, r12, r13, r14, c2013;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    ST32((sp - 4), r14);
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 92));
    ST8(0x060C1700, r4);
    SETR(13, r13);
    SETR(14, 0x060C1700);
    SETPR(0x06039332);
    r0 = GCALL2(0x06038FF6, 0x060EC8B0, 0x060F08B0);
    r2 = LD32(0x06000354);
    r4 = LD8(0x060C1700);
    r1 = LD32(r2 + 24);
    SETR(13, r13);
    SETR(14, 0x060C1700);
    SETPR(0x06039340);
    SETIN(0, r0);
    r0 = GCALL2(r1, (r4 & 255), 0x060B1F98);
    SETR(14, 0x060C1700);
    SETPR(0x06039344);
    c2013 = R(13);
    SETR(13, r13);
    r0 = GCALL0(0x06039462);
    SETR(13, c2013);
    r0 = GCALL2(0x06038E1E, 0x060B1F98, 0x060B1FA4);
    r5 = LD8(0x060C1700);
    r5 = LD32(0x060C16B8 + ((signed char)((((r5 << 1) + r5) << 2) << 1)));
    SETPR(0x06039364);
    r0 = GCALL2(0x06039170, 0x02000000, (r5 - 32));
    ST32(sp - 92, r0);
    GCALL0(0x06039374);
    r4 = LD32(sp - 92);
    SETSP((sp - 8));
    SETPR(LD32((sp - 8)));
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
    r13 = r4;
    ST32((sp - 16), PR());
    SETSP((sp - 16));
    r0 = r13 & 255;
    r12 = 0x06006D36;
    SETSP((sp - 20));
    if (!((r0 & r0) == 0)) {
        r0 = r13 & 255;
        if (!(r0 == 1)) {
            SETSP((sp - 20));
            r0 = GCALL1(0x0600AC90, -1);
            SETSP((sp - 20));
            r0 = GCALL2(0x0600A8F4, 32, 0x2000);
            SETSP((sp - 20));
            r0 = GCALL1(0x0600AC1E, 32);
            SETR(12, r12);
            SETR(13, r13);
            SETSP((sp - 20));
            SETPR(0x06038ECC);
            r0 = GCALL0(0x06030E82);
            SETSP((sp - 20));
            GCALL1(0x0603176E, 50);
            SETSP((sp - 20));
            GCALL3(0x060311BA, 32, 0, 8);
            r14 = 0x06031244;
            r13 = r13 & 255;
            ST32(sp - 20, r13);
            ST32((sp - 24), r13);
            ST32((sp - 28), 0x060B1E64);
            SETR(12, r12);
            SETR(14, 0x06031244);
            SETSP((sp - 28));
            SETPR(0x06038EEA);
            r0 = GCALL0(0x06031244);
            SETSP((sp - 20));
            r4 = 32;
            GCALL3(0x060311BA, 32, 0, 10);
            r0 = LD32(sp - 20);
            if (r0 == 1) {
                ST32((sp - 24), 0);
                ST32((sp - 28), 0x060B1E78);
            } else {
                if (r0 == 2) {
                    ST32((sp - 24), 0);
                    ST32((sp - 28), 0x060B1E98);
                } else {
                    if (r0 == 3) {
                        ST32((sp - 24), 0);
                        ST32((sp - 28), 0x060B1EC4);
                    } else {
                        if (r0 == 4) {
                            ST32((sp - 24), 0);
                            ST32((sp - 28), 0x060B1EE4);
                        } else {
                            if (r0 == 5) {
                                ST32((sp - 24), 0);
                                ST32((sp - 28), 0x060B1F00);
                            } else {
                                if (r0 == 6) {
                                    ST32((sp - 24), 0);
                                    ST32((sp - 28), 0x060B1F18);
                                } else {
                                    if (r0 == 7) {
                                        ST32((sp - 24), 0);
                                        ST32((sp - 28), 0x060B1F38);
                                    } else {
                                        if (r0 == 8) {
                                            ST32((sp - 24), 0);
                                            ST32((sp - 28), 0x060B1F50);
                                        } else {
                                            ST32((sp - 24), 0);
                                            ST32((sp - 28), 0x060B1F7C);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            SETR(12, r12);
            SETSP((sp - 28));
            SETPR(0x06038FC0);
            SETIN(0, r0);
            r0 = GCALL1(r14, r4);
            SETSP((sp - 20));
            SETR(12, r12);
            SETR(13, 0x260060B0);
            SETR(14, 0xFF8);
            SETSP((sp - 20));
            r0 = GJUMP0(0x06038FCC);
            return r0;
        } else {
            SETSP((sp - 20));
            SETPR(0x06038FE6);
            SETIN(0, r0);
            r0 = GCALL1(r12, 2);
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
    } else {
        SETSP((sp - 20));
        SETPR(0x06038FE6);
        SETIN(0, r0);
        r0 = GCALL1(r12, 2);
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
int f0603D500(int r4, int r5, int r6, int r7)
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
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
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
        SETSP((sp - 16));
        SETPR(0x0603D514);
        r0 = GCALL0(0x0603E1AC);
        SETR(14, 0x06006D36);
        SETSP((sp - 16));
        r0 = GJUMP0(0x0603D51E);
        return r0;
    }
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603DBD4(int r4, int r5, int r6, int r7)
{
    int r0, r8, r9, r12, r13, r14;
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
    r12 = 0x120;
    r13 = 0x0606AE6C;
    r14 = 0x06006D36;
    r0 = LD8(0x060C02A6);
    if (!((r0 & r0) == 0)) {
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC94);
        r0 = GCALL2(0x0601A2AC, 0, 0x060B5E04);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC9C);
        r0 = GCALL2(0x0601A2AC, 1, 0x060B5E04);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DCA2);
        r0 = GCALL0(0x06023450);
    } else {
        SETR(8, r8);
        SETR(9, r9);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DBF4);
        r0 = GCALL4(0x0603A0D8, 0, 0, r6, r7);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DBFA);
        r0 = GCALL0(0x06040010);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC00);
        r0 = GCALL0(0x06023450);
        SETR(10, 0x06023472);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC0A);
        r0 = GCALL3(0x06023472, 32, 0, -1);
        SETSP((sp - 24));
        r0 = GCALL1(0x06009A3A, 58);
        SETR(10, 0x06023472);
        SETR(11, 0x180);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC1C);
        r0 = GCALL3(r13, 41, r12, 0x180);
        SETR(10, 0x06023472);
        SETR(11, 0x180);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC24);
        r0 = GCALL3(r13, 41, r12, 0x180);
        SETR(10, 0x06023472);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC2C);
        r0 = GCALL3(r13, 41, r12, 0x180);
        SETSP((sp - 24));
        r0 = GCALL1(0x0600996A, 50);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC3A);
        r0 = GCALL1(0x0603EDCE, 16);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC40);
        r0 = GCALL1(0x0603EE70, 16);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC46);
        r0 = GCALL1(r14, 0x12D);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC4C);
        r0 = GCALL1(0x0600996A, 51);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC52);
        r0 = GCALL1(0x0603ED7E, 16);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC58);
        r0 = GCALL1(0x0603EE70, 16);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC60);
        r0 = GCALL3(0x06023472, 120, 0, -2);
        SETR(10, 0x06023472);
        SETR(11, 0x0600996A);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC64);
        r0 = GCALL1(r14, 121);
        SETR(10, 0x06023472);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC6A);
        r0 = GCALL1(0x0600996A, 72);
        SETR(10, 0x06023472);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC70);
        r0 = GCALL0(0x0603EF3E);
        SETR(10, 0x06023472);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC76);
        r0 = GCALL0(0x0603EFB8);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC7E);
        r0 = GCALL3(0x06023472, 120, 0, 2);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC84);
        r0 = GCALL1(0x060234A6, 1);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP((sp - 24));
        SETPR(0x0603DC88);
        r0 = GCALL1(r14, 4);
    }
    SETR(14, r14);
    SETSP((sp - 24));
    SETPR(0x0603DCAA);
    r0 = GCALL3(r13, 52, r12, 208);
    SETR(13, 0x06039FBC);
    SETR(14, r14);
    SETSP((sp - 24));
    r0 = GJUMP0(0x0603DCB4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603DCE2(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETR(13, 0x06039FE8);
    SETR(14, 0x06006D36);
    SETSP((sp - 12));
    r0 = GJUMP4(0x0603DD60, r4, r5, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603EE70(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), PR());
    SETSP((sp - 8));
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    SETR(14, 0x06006D36);
    SETSP((sp - 12));
    r0 = GJUMP0(0x0603EE82);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603EFB8(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    ST32((sp - 4), R(14));
    SETSP((sp - 4));
    ST32((sp - 8), R(13));
    SETSP((sp - 8));
    ST32((sp - 12), PR());
    SETSP((sp - 12));
    SETR(13, 0x06006D36);
    SETR(14, 0x060D7CE0);
    SETSP((sp - 12));
    r0 = GJUMP4(0x0603EFCA, 0, r5, r6, r7);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603FE10(int r4, int r5, int r6, int r7)
{
    int r0, r8, r10, r11, r12, c2008, c2009, c2010, c2011, c2012;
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
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), R(8));
    SETSP((sp - 28));
    ST32((sp - 32), PR());
    SETSP((sp - 32));
    SETSP((sp - 36));
    SETR(12, r12);
    SETPR(0x0603FE26);
    r0 = GCALL0(0x060401DE);
    r0 = GCALL1(0x0604021C, 22);
    r0 = GCALL1(0x0604021C, 23);
    SETR(12, r12);
    SETPR(0x0603FE3A);
    r0 = GCALL4(0x06040814, 22, 0, 128, 2);
    SETR(12, r12);
    SETPR(0x0603FE46);
    r0 = GCALL4(0x06040814, 23, 0, 128, 2);
    r0 = GCALL2(0x0600CFC6, 31, 14);
    r8 = 0x060D5F30;
    r10 = 0x06039FF0;
    r11 = 0x0600D0E4;
    r0 = GCALL1(0x06039FF0, 0);
    if (!((r0 & r0) == 0)) {
        r0 = LD16(r8 + 22);
        SETSP((sp - 36));
        SETIN(0, r0);
        r0 = GCALL3(r11, r0, 47, 16);
    }
    SETSP((sp - 36));
    SETIN(0, r0);
    r0 = GCALL1(r10, 1);
    if (!((r0 & r0) == 0)) {
        r4 = LD16(146 + r8);
        SETSP((sp - 36));
        SETIN(0, 146);
        r0 = GCALL3(r11, r4, 47, 15);
    }
    SETR(8, r8);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 36));
    SETPR(0x0603FE80);
    r0 = GCALL0(0x0603E46E);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 36));
    SETPR(0x0603FE88);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B5EA6);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP((sp - 36));
    SETPR(0x0603FE8E);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B5EBC);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, 0x06006D36);
    SETSP((sp - 36));
    SETPR(0x0603FE94);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x0601A2AC);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 11);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, 0x06006D36);
    SETSP((sp - 36));
    SETPR(0x0603FE9C);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x0601A2AC);
    r0 = GCALL2(0x06029BD0, -1, 30);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(14, 0x06006D36);
    SETSP((sp - 36));
    SETPR(0x0603FEA2);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x0601A2AC);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, r12);
    r0 = GCALL1(0x06006D36, 151);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, 0x06023472);
    SETR(14, 0x06006D36);
    SETSP((sp - 36));
    SETPR(0x0603FEAC);
    r0 = GCALL3(0x06023472, 96, 0, 1);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(13, 0x06023472);
    SETR(14, 0x06006D36);
    SETSP((sp - 36));
    SETPR(0x0603FEB2);
    r0 = GCALL0(0x06023450);
    SETSP((sp - 36));
    r0 = GCALL1(0x0600996A, 58);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x0600996A);
    SETR(13, 0x06023472);
    SETR(14, 0x06006D36);
    SETSP((sp - 36));
    SETPR(0x0603FEBE);
    c2008 = R(8);
    SETR(8, r8);
    c2009 = R(9);
    SETR(9, 0x0601A2AC);
    c2010 = R(10);
    SETR(10, r10);
    c2011 = R(11);
    SETR(11, r11);
    c2012 = R(12);
    SETR(12, 0x0600996A);
    r0 = GCALL1(0x0604092C, 22);
    SETR(8, c2008);
    SETR(9, c2009);
    SETR(10, c2010);
    SETR(11, c2011);
    SETR(12, c2012);
    SETR(8, r8);
    SETR(9, 0x0601A2AC);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, 0x0600996A);
    SETR(13, 0x06023472);
    SETR(14, 0x06006D36);
    SETSP((sp - 36));
    r0 = GJUMP0(0x0603FEC6);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603017A(void)
{
    int r0, r2, r12, r13, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    while (1) {
        r0 = 60;
        r2 = LD16(60 + r14);
        if (!((r2 & 0xFFFF) >= r12)) {
            POLL();
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0603017A);
            SETIN(0, r0);
            r0 = GCALL1(r13, 2);
            continue;
        } else {
            break;
        }
    }
    SETMACL(LD32(sp));
    SETSP((sp + 4));
    SETPR(LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(12, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(13, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(14, LD32((sp + 16)));
    SETSP((sp + 20));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06030FBE(int r4, int r5, int r6)
{
    int r0, r1, r3, r7, r8, r10, r11, r12, r13, r14, c4, c10, c1003, c1018;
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
    r12 = r4;
    ST32((sp - 20), R(10));
    SETSP((sp - 20));
    r4 = 0;
    ST32((sp - 24), R(8));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    SETSP((sp - 288));
    ST16(sp - 288, r6);
    r10 = (sp - 288) + 4;
    r7 = r10;
    r6 = 64;
    do {
        ST32(r7, r14);
        r4 = r4 + 1;
        r7 = r7 + 4;
    } while (AGAIN(!((r4 & 0xFFFF) >= r6)));
    r1 = 0x8000;
    r11 = 15;
    r7 = r10;
    r13 = 16;
    r8 = r14;
    c1003 = 1;
    do {
        r6 = r14;
        r4 = LD8(r5);
        r5 = r5 + 1;
        r0 = LD8(r5);
        r5 = r5 + 1;
        r4 = ((r4 & 255) << 8) | ((r0 & 255) & 255);
        do {
            if (((r4 & 0xFFFF) & r1) == 0) {
                r7 = r7 + 1;
            } else {
                ST8(r7, r11);
                r7 = r7 + 1;
            }
            r4 = r4 << 1;
            r6 = r6 + 1;
        } while (AGAIN(!((r6 & 0xFFFF) >= r13)));
        r8 = r8 + 1;
        c4 = (r8 & 0xFFFF) >= r13;
        c1003 = c4;
    } while (AGAIN(!(c4)));
    r5 = LD16(sp - 28);
    SETSP((sp - 28));
    r0 = GCALL2(0x0603110C, r10, r5);
    r4 = r10;
    r0 = LD16(sp - 28);
    r10 = r12 + 64;
    r0 = r0 & 0xFFFF;
    r5 = 2;
    if (r0 == 2) {
        r11 = r14;
        c1018 = 1;
        do {
            r7 = r14;
            do {
                r6 = LD8(r4);
                r4 = r4 + 1;
                r7 = r7 + 1;
                r3 = LD8(r4);
                r4 = r4 + 1;
                r6 = ((((r6 & 255) << 8) << 2) << 2) | ((r3 & 255) << 8);
                r3 = LD8(r4);
                r4 = r4 + 1;
                r6 = r6 | (((r3 & 255) << 2) << 2);
                r3 = LD8(r4);
                r4 = r4 + 1;
                ST16(r12, (r6 | (r3 & 255)));
                r12 = r12 + 2;
            } while (AGAIN(!((r7 & 0xFFFF) >= r5)));
            r11 = r11 + 1;
            c10 = (r11 & 0xFFFF) >= r13;
            r4 = r4 + 8;
            c1018 = c10;
        } while (AGAIN(!(c10)));
    } else {
        r11 = r14;
        do {
            r7 = r14;
            do {
                r7 = r7 + 1;
                r6 = LD8(r4);
                r4 = r4 + 1;
                r3 = LD8(r4);
                r4 = r4 + 1;
                r6 = ((((r6 & 255) << 8) << 2) << 2) | ((r3 & 255) << 8);
                r3 = LD8(r4);
                r4 = r4 + 1;
                r6 = r6 | (((r3 & 255) << 2) << 2);
                r3 = LD8(r4);
                r4 = r4 + 1;
                ST16(r12, (r6 | (r3 & 255)));
                r12 = r12 + 2;
            } while (AGAIN(!((r7 & 0xFFFF) >= r5)));
            r7 = r14;
            do {
                r7 = r7 + 1;
                r6 = LD8(r4);
                r4 = r4 + 1;
                r3 = LD8(r4);
                r4 = r4 + 1;
                r6 = ((((r6 & 255) << 8) << 2) << 2) | ((r3 & 255) << 8);
                r3 = LD8(r4);
                r4 = r4 + 1;
                r6 = r6 | (((r3 & 255) << 2) << 2);
                r3 = LD8(r4);
                r4 = r4 + 1;
                ST16(r10, (r6 | (r3 & 255)));
                r10 = r10 + 2;
            } while (AGAIN(!((r7 & 0xFFFF) >= r5)));
            r11 = r11 + 1;
        } while (AGAIN(!((r11 & 0xFFFF) >= r13)));
    }
    SETSP((sp + 232));
    SETPR(LD32((sp + 232)));
    SETSP((sp + 236));
    SETR(8, LD32((sp + 236)));
    SETSP((sp + 240));
    SETR(10, LD32((sp + 240)));
    SETSP((sp + 244));
    SETR(11, LD32((sp + 244)));
    SETSP((sp + 248));
    SETR(12, LD32((sp + 248)));
    SETSP((sp + 252));
    SETR(13, LD32((sp + 252)));
    SETSP((sp + 256));
    SETR(14, LD32((sp + 256)));
    SETSP((sp + 260));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D552(int r4, int r5, int r6, int r7)
{
    int r0, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(0x0603E212);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0603D552);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(13, r13);
    SETSP(sp);
    SETPR(0x0603D560);
    r0 = GCALL2(r13, 0, 0x060B5B9C);
    SETSP(sp);
    SETPR(0x0603D566);
    r0 = GCALL2(r13, 1, 0x060B5BB6);
    SETSP(sp);
    SETPR(0x0603D56C);
    r0 = GCALL1(0x060234A6, 1);
    SETSP(sp);
    SETPR(0x0603D572);
    r0 = GCALL1(0x0603F2D4, 21);
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(12, LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(13, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(14, LD32((sp + 12)));
    SETSP((sp + 16));
    r0 = GJUMP1(0x0600996A, 53);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603DD60(void)
{
    int r0, r2, r8, r9, r10, r11, r12, r13, r14;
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
            SETPR(0x0603DD60);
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
    SETPR(0x0603DD6E);
    r0 = GCALL0(0x0603AF34);
    SETSP(sp);
    r0 = GCALL0(0x0602F368);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0603DD7A);
    r0 = GCALL0(0x0603C020);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0603DD80);
    r0 = GCALL1(0x0603CAC0, 0);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETSP(sp);
    SETPR(0x0603DD86);
    r0 = GCALL0(0x0603C314);
    SETSP(sp);
    SETPR(0x0603DD8C);
    r0 = GCALL1(0x0604E380, 1);
    SETSP(sp);
    GCALL2(0x060236DE, 1, 0);
    r2 = LD16(0x060D7E68);
    ST16(0x060D7E68, (r2 | 0x100));
    SETPR(LD32(sp));
    SETSP((sp + 4));
    SETR(13, LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(14, LD32((sp + 8)));
    SETSP((sp + 12));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603EE82(void)
{
    int r0, r4, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    while (1) {
        r4 = LD32(sp);
        SETSP(sp);
        r0 = GCALL1(0x0603EE1E, r4);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0603EE82);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETSP((sp + 4));
    SETPR(LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(14, LD32((sp + 8)));
    SETSP((sp + 12));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f0603EFCA(void)
{
    int r0, r3, r13, r14;
    ENTRY_SP(sp);

    r13 = R(13);
    r14 = R(14);
    while (1) {
        r3 = LD32(r14);
        if (!(r3 == 0x0603DDA6)) {
            POLL();
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0603EFCA);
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
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603FFF2(void)
{
    int r0, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL1(0x060408F4, 22);
        r0 = r0 & 0xFFFF;
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0603FFF2);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETSP((sp + 4));
    SETPR(LD32((sp + 4)));
    SETSP((sp + 8));
    SETR(8, LD32((sp + 8)));
    SETSP((sp + 12));
    SETR(9, LD32((sp + 12)));
    SETSP((sp + 16));
    SETR(10, LD32((sp + 16)));
    SETSP((sp + 20));
    SETR(11, LD32((sp + 20)));
    SETSP((sp + 24));
    SETR(12, LD32((sp + 24)));
    SETSP((sp + 28));
    SETR(13, LD32((sp + 28)));
    SETSP((sp + 32));
    SETR(14, LD32((sp + 32)));
    SETSP((sp + 36));
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
void f06031D54(void)
{
    int r0, r2, r11, r12, r13, r14;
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
    ST32((sp - 20), PR());
    SETSP((sp - 20));
    r11 = 0x060C1244;
    r13 = 0x060C104C;
    r12 = 0;
    while (1) {
        r2 = LD8(r11);
        if (!((unsigned)r12 >= (unsigned)(r2 & 255))) {
            POLL();
            r0 = LD8((((r14 << 2) << 2) + r13) + 1);
            r14 = r0 & 255;
            r0 = LD32((((r14 << 2) << 2) + r13) + 4);
            if (!((r0 & r0) == 0)) {
                SETR(11, r11);
                SETR(12, r12);
                SETR(13, r13);
                SETR(14, r14);
                SETSP((sp - 20));
                SETPR(0x06031D88);
                r0 = GCALL1(0x06032088, r14);
            }
            r12 = r12 + 1;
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
int f06034F44(void)
{
    int r0, r4, r5, r6;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    r0 = LD32(0x060C1048);
    r0 = r0 & 15;
    if (!(r0 == 2)) {
        r5 = 0x060E1CF6;
        r6 = 0;
        r4 = 100;
        do {
            r4 = r4 - 1;
            ST8(r5, r6);
            r5 = r5 + 10;
        } while (AGAIN((unsigned)r4 > (unsigned)0));
        SETSP((sp - 4));
        r0 = GCALL2(0x06008A6A, 8, 0);
        SETSP((sp - 4));
        SETPR(0x06034F74);
        r0 = GCALL2(0x06068BA4, 0x1AD, 0x1E3);
        ST32(0x060C1648, 0);
    }
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f060357A4(void)
{
    int r0, r2, r3, r4, r9, r10, r11, r12, r13, r14;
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
    r10 = 15;
    ST32((sp - 24), R(9));
    SETSP((sp - 24));
    ST32((sp - 28), PR());
    SETSP((sp - 28));
    r0 = LD32(0x060C1048);
    r0 = r0 & 15;
    if (!(r0 == 2)) {
        r0 = LD16(0x060D7E68);
        r0 = r0 & 0xFFFF;
        if ((r0 & 32) == 0) {
            r14 = 0x060C164C;
            r9 = 0x060B545C;
            ST32(0x060C164C, 0x060E1CF6);
            r12 = LD32(0x060C1648);
            while (!((r12 & r12) == 0)) {
                POLL();
                r4 = LD32(r14);
                r3 = LD8(r4);
                if (!((r3 & r3) == 0)) {
                    r13 = LD8(r4);
                    r13 = (r13 & 255) & r10;
                    if (!((r13 & r13) == 0)) {
                        r11 = LD8(r4);
                        r0 = ((signed char)((((((int)((unsigned)((int)((unsigned)(r11 & 255) >> 2)) >> 2)) << 1) + ((int)((unsigned)((int)((unsigned)(r11 & 255) >> 2)) >> 2))) << 2) << 1)) + r9;
                        r2 = LD32(r0 + ((r13 - 1) << 2));
                        SETR(9, r9);
                        SETR(10, r10);
                        SETR(12, r12);
                        SETR(14, r14);
                        SETSP((sp - 28));
                        SETPR(0x0603580A);
                        SETIN(0, r0);
                        r0 = GCALL1(r2, r4);
                        r12 = r12 - 1;
                    }
                }
                r3 = LD32(r14);
                ST32(r14, (r3 + 10));
            }
        }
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
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f06038FF6(int r4, int r5, int r6, int r7)
{
    int r0, r2;
    ENTRY_SP(sp);

    ST32((sp - 4), PR());
    SETSP((sp - 4));
    SETSP((sp - 12));
    ST32(sp - 12, r4);
    ST32(sp - 8, r5);
    r0 = GCALL0(0x06039598);
    r2 = LD32(0x06000358);
    r5 = LD32(sp - 8);
    r4 = LD32(sp - 12);
    SETPR(0x06039010);
    r0 = GCALL4(r2, r4, r5, 0x060C16A0, r7);
    SETSP((sp - 4));
    SETPR(LD32((sp - 4)));
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP0(0x060395C2);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603EDA6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    SETSP((sp - 8));
    ST32(sp - 8, r4);
    r5 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST32(sp - 4, r5);
    r0 = LD16(r5 + 10);
    r5 = r0 & 0xFFFF;
    r4 = LD32(sp - 4);
    r0 = LD16(r4 + 8);
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603EDF6(int r4, int r5, int r6, int r7)
{
    int r0;
    ENTRY_SP(sp);

    SETSP((sp - 8));
    ST32(sp - 8, r4);
    r5 = ((short)((((r4 << 1) + r4) << 2) << 1)) + 0x060D7B48;
    ST32(sp - 4, r5);
    r0 = LD16(r5 + 12);
    r5 = r0 & 0xFFFF;
    r4 = LD32(sp - 4);
    r0 = LD16(r4 + 8);
    SETSP(sp);
    UNFRAME(sp);
    r0 = GJUMP2(0x06068A8E, (r0 & 0xFFFF), r5);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D51E(int r4, int r5, int r6, int r7)
{
    int r0, r14;
    ENTRY_SP(sp);

    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(0x0603E212);
        if ((r0 & r0) == 0) {
            POLL();
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0603D51E);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(13, 0x0601A2AC);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603D52E);
    r0 = GCALL2(0x0601A2AC, 0, 0x060B5B72);
    SETR(13, 0x0601A2AC);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603D534);
    r0 = GCALL2(0x0601A2AC, 1, 0x060B5B84);
    SETR(12, 0x0601A942);
    SETR(13, 0x0601A2AC);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603D53E);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603D53E(int r4, int r5, int r6, int r7)
{
    int r0, r12, r13, r14;
    ENTRY_SP(sp);

    r12 = R(12);
    r13 = R(13);
    r14 = R(14);
    while (1) {
        SETSP(sp);
        r0 = GCALL0(r12);
        if (!((r0 & r0) == 0)) {
            POLL();
            SETR(12, r12);
            SETR(13, r13);
            SETR(14, r14);
            SETSP(sp);
            SETPR(0x0603D53E);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603D54A);
    r0 = GCALL0(0x0603E1F0);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603D552);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603FEC6(int r4, int r5, int r6, int r7)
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
            SETPR(0x0603FEC6);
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
    SETPR(0x0603FED6);
    r0 = GCALL0(0x0603E46E);
    SETSP(sp);
    SETIN(0, r0);
    r0 = GCALL1(r10, 0);
    if (!((r0 & r0) == 0)) {
        SETSP(sp);
        SETIN(0, r0);
        r0 = GCALL1(r12, 57);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0603FEE8);
        r0 = GCALL0(0x0603FDD0);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0603FEEE);
        SETIN(0, r0);
        r0 = GCALL2(r9, 0, 0x060B5EDC);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0603FEF4);
        r0 = GCALL0(0x06023450);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0603FEFA);
        r0 = GCALL2(0x060408B2, 22, 0);
        r0 = LD16(r8 + 22);
        SETSP(sp);
        SETIN(0, r0);
        r0 = GCALL3(r11, r0, 62, 62);
        SETSP(sp);
        SETIN(0, r0);
        r0 = GCALL1(r12, 58);
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FF0E);
    r0 = GCALL1(0x0604092C, 22);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FF12);
    r0 = GCALL1(0x0604092C, 23);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603FF5C);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603FF5C(int r4, int r5, int r6, int r7)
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
            SETPR(0x0603FF5C);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETSP(sp);
    SETIN(0, r0);
    r0 = GCALL1(r10, 1);
    if (!((r0 & r0) == 0)) {
        SETSP(sp);
        SETIN(0, r0);
        r0 = GCALL1(r12, 57);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0603FF7A);
        SETIN(0, r0);
        r0 = GCALL2(r9, 1, 0x060B5EF6);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0603FF80);
        r0 = GCALL0(0x06023450);
        SETR(8, r8);
        SETR(9, r9);
        SETR(10, r10);
        SETR(11, r11);
        SETR(12, r12);
        SETR(13, r13);
        SETR(14, r14);
        SETSP(sp);
        SETPR(0x0603FF86);
        r0 = GCALL2(0x060408B2, 23, 1);
        r4 = LD16(146 + r8);
        SETSP(sp);
        SETIN(0, 146);
        r0 = GCALL3(r11, r4, 62, 62);
    }
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FF94);
    SETIN(0, r0);
    r0 = GCALL1(r14, 61);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FF9A);
    r0 = GCALL0(0x0603E462);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FF9E);
    SETIN(0, r0);
    r0 = GCALL1(r14, 31);
    SETSP(sp);
    SETIN(0, r0);
    r0 = GCALL1(r12, 58);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFA8);
    r0 = GCALL1(0x0604092C, 22);
    SETR(8, r8);
    SETR(9, r9);
    SETR(10, r10);
    SETR(11, r11);
    SETR(12, r12);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFAC);
    r0 = GCALL1(0x0604092C, 23);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603FFB4);
    return r0;
}

/* Lifted by decomp/lift.py, not yet rewritten by hand. */
int f0603FFB4(int r4, int r5, int r6, int r7)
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
            SETPR(0x0603FFB4);
            SETIN(0, r0);
            r0 = GCALL1(r14, 2);
            continue;
        } else {
            break;
        }
    }
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFC2);
    r0 = GCALL1(0x0604092C, 23);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFCA);
    SETIN(0, r0);
    r0 = GCALL3(r13, 32, -1, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFD2);
    SETIN(0, r0);
    r0 = GCALL3(r13, 16, -2, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFDA);
    SETIN(0, r0);
    r0 = GCALL3(r13, 8, -4, 0);
    SETR(13, r13);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFE2);
    SETIN(0, r0);
    r0 = GCALL3(r13, 48, -2, -2);
    SETR(14, r14);
    SETSP(sp);
    SETPR(0x0603FFEA);
    SETIN(0, r0);
    r0 = GCALL3(r13, 136, -2, 0);
    UNFRAME(sp);
    r0 = GJUMP0(0x0603FFF2);
    return r0;
}
