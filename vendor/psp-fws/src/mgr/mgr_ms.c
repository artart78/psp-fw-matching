/*
 * Source: psp-fws/src/mgr/mgr_ms.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[340]: 1.9.2 */
/* cflags[340]: -Os -mext */
/* cflags[100,102,103,151,152]: -O2 -fno-reorder-blocks */
/* cflags: -Os */
#include "common.h"
#include "mgr_decls.h"

s32 func_00008504(s32 arg0, s32 arg1, s32 arg2, u32 *out) {
    u8 *buf = (u8 *)&D_0000B050;
    u8 *p;
    s32 ret = func_00006C40(arg0, arg1, arg2 + 7, (s32)buf, 0);

    if (ret < 0) {
        return ret;
    }
    p = buf + 0x1FC;
    *out = (buf[0x1FC] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
    return 0;
}

#if FW_VERSION < 340
s32 func_00006D2C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_v0;
    s32 var_a2;

    temp_v0 = func_00006C40(arg0, arg1, arg2, (s32) &D_0000B050, 0);
    var_a2 = temp_v0;
    if (temp_v0 >= 0) {
        *arg3 = (D_0000B050.unk0 << 0x18) | (D_0000B050.unk1 << 0x10) | (D_0000B050.unk2 << 8) | D_0000B050.unk3;
        var_a2 = 0;
    }
    return var_a2;
}
#else
s32 func_00008584(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 temp_v0;
    s32 var_a2;

    temp_v0 = func_00006C40(arg0, arg1, arg2, (s32) &D_0000B050, 0);
    var_a2 = temp_v0;
    if (temp_v0 >= 0) {
        *arg3 = (D_0000B050.unk0 << 0x18) | (D_0000B050.unk1 << 0x10) | (D_0000B050.unk2 << 8) | D_0000B050.unk3;
        var_a2 = 0;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 152
s32 func_00008604(s32 ctx, s32 *a, s32 *b)
{
    u32 x, y;
    s32 ret;

    if (b[0] < 0) {
        if (b[1] < 0)
            ret = 0x80504003;
        else
            ret = 1;
        goto end;
    }
    ret = 0;
    if (b[1] < 0)
        goto end;
    ret = func_00008504(ctx, a[0], b[0], &x);
    if (ret < 0)
        goto end;
    ret = func_00008504(ctx, a[1], b[1], &y);
    if (ret < 0)
        goto end;
    ret = x < y;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mgr_ms", func_00008604);
#endif

#if FW_VERSION < 152
s32 func_000086AC(s32 ctx, s32 *a, s32 *b)
{
    s32 x, y;
    s32 ret;

    if (b[0] < 0) {
        if (b[1] < 0)
            ret = 0x80504003;
        else
            ret = 1;
        goto end;
    }
    ret = 0;
    if (b[1] < 0)
        goto end;
    ret = func_00006D2C(ctx, a[0], b[0], &x);
    if (ret < 0)
        goto end;
    ret = func_00006D2C(ctx, a[1], b[1], &y);
    if (ret < 0)
        goto end;
    ret = (u32)x < (u32)y;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mgr_ms", func_000086AC);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/mgr_ms", func_00008754);

INCLUDE_ASM("nonmatchings/mgr_ms", func_00008B04);
#endif
