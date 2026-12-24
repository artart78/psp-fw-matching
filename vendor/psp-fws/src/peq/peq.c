/*
 * Source: psp-fws/src/peq/peq.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "peq_decls.h"

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/peq", scePeqProc);
#endif

s32 scePeqEntry(void) {
    return 0;
}

#if FW_VERSION < 150
s32 scePeqInit(u32 *buf, u32 a, u32 b) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x28F)) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceMeWrapper_driver_D1EA3DFD(0x120, buf + 4, a, b);
    buf[1] = (a >> 3) << 1;
    buf[2] = (b >> 3) << 1;
    ret = func_00000238(ret);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 scePeqInit(u32 *buf, u32 a, u32 b) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x28F)) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceMeCore_driver_D1EA3DFD(0x120, buf + 4, a, b);
    buf[1] = (a >> 3) << 1;
    buf[2] = (b >> 3) << 1;
    ret = func_00000238(ret);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/peq", scePeqInit);
#endif

#if FW_VERSION < 150
s32 scePEQ_FC45514B(u32 *buf, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x28F)) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceMeWrapper_driver_D1EA3DFD(0x121, buf + 4, a1, a2, a3, a4, a5);
    buf[0] = a1;
    ret = func_00000238(ret);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 scePEQ_FC45514B(u32 *buf, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x28F)) < 0) {
        setK1(oldK1);
        return 0x80000023;
    }
    ret = sceMeCore_driver_D1EA3DFD(0x121, buf + 4, a1, a2, a3, a4, a5);
    buf[0] = a1;
    ret = func_00000238(ret);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/peq", scePEQ_FC45514B);
#endif

#if FW_VERSION == 100
s32 scePeqProc(s32 *buf, void *in, void *out) {
    u32 oldK1 = shiftK1();
    s32 ret;

    ret = (k1IsUserMode() && IS_USER_ADDR((u32)in | ((u32)in + 0x4000)) == 0)
        || (k1IsUserMode() && IS_USER_ADDR((u32)out | ((u32)out + 0x4000)) == 0);
    if (ret) {
        setK1(oldK1);
        return 0x80000023;
    }
    sceKernelDcacheWritebackRange(in, buf[0] * buf[1]);
    sceKernelDcacheInvalidateRange(out, buf[0] * buf[2]);
    ret = sceMeWrapper_driver_3D5F109C(0x122, buf + 4, in, out);
    ret = func_00000238(ret);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_00000238(s32 ret) {
    switch (ret) {
    case -1:
        return 0x80000104;
    case -2:
        return 0x80000103;
    case -3:
        return 0x80000001;
    case -4:
        return 0x80000108;
    case -5:
        return 0x80000002;
    case -6:
    case -7:
        return 0x800002FF;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/peq", func_00000274);

INCLUDE_ASM("nonmatchings/peq", func_000002BC);

INCLUDE_ASM("nonmatchings/peq", func_000002C8);

INCLUDE_ASM("nonmatchings/peq", func_000002D4);

INCLUDE_ASM("nonmatchings/peq", func_000002E0);
#endif
