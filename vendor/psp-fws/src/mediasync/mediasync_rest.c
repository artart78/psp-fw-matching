/*
 * Source: psp-fws/src/mediasync/mediasync_rest.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags[100,102,103,150,152]: -O2 -frename-registers */
#include "common.h"
#include "mediasync_decls.h"

#if FW_VERSION == 100
s32 func_00000124(void) {
    s32 ret;
    s32 res;
    SceUID cb;

    D_00000984.evf = sceKernelCreateEventFlag("SceMediaSyncEvDisc", 0, 0, 0);
    if (D_00000984.evf < 0) {
        Kprintf(D_000008D4, D_00000858, ret);
        goto del_evf;
    }
    cb = sceKernelCreateCallback("SceMediaSyncDisc", func_00000454, NULL);
    ret = sceUmdRegisterUMDCallBack(cb);
    if (ret < 0) {
        Kprintf(D_00000894, D_00000858, ret);
        goto unreg;
    }
    ret = 0x8001007B;
    if (sceUmdCheckMedium() == 0)
        goto unreg;
    ret = sceUmdActivate(1, "disc0:");
    if (ret < 0) {
        Kprintf(D_00000864, D_00000858, ret);
        return ret;
    }
    ret = sceUmdWaitDriveStat(0x28);
unreg:
    res = sceUmdUnRegisterUMDCallBack(cb);
    if (res < 0)
        Kprintf(D_00006E10, D_00000858, res);
    sceKernelDeleteCallback(cb);
del_evf:
    res = sceKernelDeleteEventFlag(D_00000984.evf);
    if (res < 0)
        Kprintf(D_00006E38, D_00000858, res);
    return ret;
}

INCLUDE_RODATA("nonmatchings/mediasync_rest", D_00006E10);

INCLUDE_RODATA("nonmatchings/mediasync_rest", D_00006E38);

INCLUDE_RODATA("nonmatchings/mediasync_rest", D_00000858);

INCLUDE_RODATA("nonmatchings/mediasync_rest", D_00000864);

INCLUDE_RODATA("nonmatchings/mediasync_rest", D_00000894);

INCLUDE_RODATA("nonmatchings/mediasync_rest", D_000008D4);

s32 func_00000298(void) {
    SceUID cb;
    SceUID cb1;
    u32 outBits;
    u32 timeout;
    SceUID cb2;
    s32 ret;
    s32 res;

    timeout = 10000000;
    D_00000984.evf = sceKernelCreateEventFlag("SceMediaSyncEvMs", 0, 0, 0);
    if (D_00000984.evf < 0) {
        Kprintf(D_000008D4, "WaitMs", ret);
        goto del_evf;
    }
    cb = sceKernelCreateCallback("SceMediaSyncMs", func_000004CC, NULL);
    cb1 = cb;
    ret = sceIoDevctl("fatms0:", 0x2415821, &cb1, 4, NULL, 0);
    if (ret < 0)
        Kprintf(D_00000894, "WaitMs", ret);
    else
        ret = sceKernelWaitEventFlagCB(D_00000984.evf, 1, 0x11, &outBits, &timeout);
    cb2 = cb;
    res = sceIoDevctl("fatms0:", 0x2415822, &cb2, 4, NULL, 0);
    if (res < 0)
        Kprintf(D_00006E10, "WaitMs", res);
    res = sceKernelDeleteCallback(cb);
    if (res < 0)
        Kprintf("mediasync.c:%s:sceKernelDeleteCallback failed 0x%08x\n", "WaitMs", res);
del_evf:
    res = sceKernelDeleteEventFlag(D_00000984.evf);
    if (res < 0)
        Kprintf(D_00006E38, "WaitMs", res);
    return ret;
}

s32 func_00000454(s32 stat) {
    if (stat & 2)
        return 0;
    if (stat & 1)
        return 0;
    if (stat & 0x20) {
        sceKernelSetEventFlag(D_00000988, 1);
        return 0;
    }
    if (stat & 8) {
        s32 err = sceUmdGetErrorStat();
        D_00000984.err = err;
        sceKernelSetEventFlag(D_00000984.evf, 1);
    }
    return 0;
}

s32 func_000004CC(void) {
    sceKernelSetEventFlag(D_00000988, 1U);
    return 0;
}

void sceLfatfsWaitReady(void) {

}

void sceLfatfsStop(void) {

}
#endif
