/*
 * Source: psp-fws/src/memlmd/memlmd_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef MEMLMD_DECLS_H
#define MEMLMD_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 unk0; /* busy */
    SceUID sema;
    SceUID evf;
    s32 status;
    s32 result;
    s32 unk14;
} SceMemlmd;

extern s32 D_00002B44;
extern SceMemlmd D_0000305C;

#if FW_VERSION == 100
s32 func_0000006C(u8 *buf, u32 size, u32 *newsize, s32 poll);
#else
s32 func_0000006C(s32, s32, s32, s32);
#endif
s32 func_00000134(s32, s32, s32, s32);
void func_00001218(s32 mask, s32 on);
s32 func_00001270(void);
s32 func_0000133C(void);
s32 func_000013C8(s32 ev_id);
s32 func_00001414(void);
s32 func_0000145C(void);
s32 func_000015E8(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd, s32 flag);
s32 func_00001760(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd, s32 flag);
void memlmd_6A811217(s32 arg0, s32 arg1, s32 arg2);
void memlmd_7CF1CD3E(s32 arg0, s32 arg1, s32 arg2);
void module_reboot_before(void);
void module_start(void);
s32 sceKernelPollSema(SceUID id, s32 signal);
s32 sceKernelReleaseIntrHandler(s32);
s32 sceKernelSignalSema(SceUID id, s32 signal);
s32 sceKernelUnregisterSysEventHandler(void *);
s32 sceKernelWaitSema(SceUID id, s32 signal, u32 *timeout);
#if FW_VERSION == 100
void sceUtilsGetLoadModuleABLength(u8 *buf, u32 size, u32 *newsize);
void sceUtilsGetLoadModuleABLengthByPolling(u8 *buf, u32 size, u32 *newsize);
#else
void sceUtilsGetLoadModuleABLength(s32 arg0, s32 arg1, s32 arg2);
void sceUtilsGetLoadModuleABLengthByPolling(s32 arg0, s32 arg1, s32 arg2);
#endif

#endif
