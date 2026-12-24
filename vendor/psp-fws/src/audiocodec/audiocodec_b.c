/*
 * Source: psp-fws/src/audiocodec/audiocodec_b.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers -fno-gcse */
#include "common.h"
#include "k1.h"
#include "audiocodec_decls.h"

#if FW_VERSION == 100
s32 sceAudiocodecGetEDRAM(u32 *buf, s32 type) {
    s32 ret = 0;
    u32 oldK1;
    u32 p;

    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if ((u32)(type - 0x1000) >= 5)
        ret = 0x807F0001;
    if (ret == 0) {
        p = sceMeWrapper_driver_A177798D((buf[4] + 0x3F) | 0x3F);
        buf[26] = p;
        buf[3] = (p + 0x3F) & ~0x3F;
        if (buf[3] == 0)
            ret = 0x807F0003;
    }
    setK1(oldK1);
    return ret;
}

s32 sceAudiocodecReleaseEDRAM(u32 *buf) {
    s32 ret = 0;
    u32 oldK1;
    u32 addr;
    u32 size;
    s32 ok;

    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x6C)) < 0) {
        ret = 0x80000023;
    } else {
        addr = buf[3];
        size = buf[4];
        if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
            ret = 0x80000023;
        } else {
            ok = !(__builtin_allegrex_ext(buf[26], 0, 29) > 0x1FFFFF);
            if (ok) {
                sceMeWrapper_driver_5AD660FA(buf[26]);
                buf[26] = 0;
                buf[3] = 0;
            } else
                ret = 0x807F0004;
        }
    }
    setK1(oldK1);
    return ret;
}

s32 func_000007D4(u32 *buf, s32 type) {
    s32 ret;

    switch (type) {
    case 0x1000:
        if (buf[12] != 0)
            return 0x100A;
        return buf[16] + 2;
    case 0x1001:
        return buf[12] * 2 + 1;
    case 0x1002:
        if (buf[14] == 9999) {
            ret = sceAudiocodecGetInfo(buf, 0x1002);
            if (ret < 0)
                return ret;
        }
        return func_00000970(buf[14], buf[15], buf[17], buf[18], &buf[10]);
    case 0x1003:
        return 0x600;
    case 0x1004:
        return func_00000970(buf[12], buf[13], buf[15], buf[16], &buf[10]);
    default:
        return 0x807F0001;
    }
}

s32 func_000008B4(u32 *buf, s32 type) {
    s32 ret;
    u32 v;

    switch (type) {
    case 0x1000:
        if (buf[14] == 1)
            return 0x2000;
        return buf[18] << 12;
    case 0x1001:
    case 0x1003:
        return 0x1000;
    case 0x1002:
        v = buf[14];
        if (v == 9999) {
            ret = sceAudiocodecGetInfo(buf, 0x1002);
            if (ret < 0)
                return ret;
            v = buf[14];
        }
        if (v == 1)
            return 0x1200;
        return 0x900;
    case 0x1004:
        return 0x1200;
    default:
        return 0x807F0001;
    }
}

s32 func_00000A58(s32 a, s32 b);
s32 func_00000AAC(s32 a, s32 b);

s32 func_00000970(s32 a, s32 b, s32 c, s32 d, s32 *out) {
    s32 x;
    u32 v;
    u32 w;

    x = func_00000A58(a, c);
    v = func_00000AAC(a, d);
    if ((x == 0) | (v != 0)) {
        w = 0x6C1;
        goto end;
    }
    if (a == 1) {
        if ((u32)(b - 1) < 2)
            w = x * 144 / v + 1;
        else
            w = 0x6C1;
    } else {
        if (b == 1)
            w = x * 72 / v + 1;
        else
            w = 0x6C1;
    }
    if (w - 1 >= 0x6C1)
        w = 0x6C1;
    *out = w;
end:
    return w;
}

s32 func_00000A58(s32 a, s32 b) {
    s32 ret = 0;

    if ((u32)a < 2 && b >= 0 && b < 15)
        ret = D_00000D1C[a / 2][b];
    return ret;
}

s32 func_00000AAC(s32 a, s32 b) {
    s32 ret = 0;

    if ((u32)a < 3 && b >= 0 && b < 4)
        ret = D_00000D94[a][b];
    return ret;
}

s32 sceAudiocodecStartEntry(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/audiocodec_b", D_00000D1C);

INCLUDE_RODATA("nonmatchings/audiocodec_b", D_00000D94);
#endif
