/*
 * Source: psp-fws/src/loadexec/loadexec_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef LOADEXEC_DECLS_H
#define LOADEXEC_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    void *argp;
    u32 size;
    u16 type;
    u16 unkA;
    u32 unkC[4];
} LoadExecArg; /* 1.00 reboot argument entry (0x1C) */

#define UPALIGN64(x) (((x) + 63) & ~63)

extern char D_00002E78[];
extern char D_00002EA4[];
extern char D_00002ED4[];
extern char D_00002F20[];
extern char D_00002F50[];
extern s32 D_00003060;
extern char D_00003264[];
extern s32 D_000101E0[];
extern s32 D_000101E4;

s32 LoadExecForKernel_2AC9954B(s32);
void LoadExecForKernel_6D8D3A3A(s32 arg0, s32 arg1);
s32 LoadExecForUser_2AC9954B(s32);
s32 LoadExecForUser_D1FB50DC(s32);
s32 func_000017D8(void);
s32 func_00001934(s32 apiType, const char *file, void *param, s32 flags);
s32 func_00001A98(void);
s32 func_00001B64(s32 apiType, s32 size, void *buf, void *param, s32 flags);
void func_00001C70(s32 arg0);
s32 func_00001D6C(s32, s32, s32, s32, s32);
s32 func_00001FA8(s32, s32, s32, s32);
s32 func_00002190(s32, s32, s32, s32, s32);
s32 func_00002288(s32, s32);
s32 module_bootstart(void);
s32 sceKernelExitGame(void);
void sceKernelExitVSHKernel(s32 arg0);
s32 sceKernelIsToolMode();
void sceKernelLoadExecBufferVSHPlain(s32 arg0, s32 arg1, s32 arg2);
void sceKernelLoadExecBufferVSHUsbWlan(s32 arg0, s32 arg1, s32 arg2);
s32 sceKernelLoadExecBufferVSHUsbWlanDebug(s32 arg0, s32 arg1, s32 arg2);
void sceKernelLoadExecVSHDisc(s32 arg0, s32 arg1);
s32 sceKernelLoadExecVSHDiscDebug(s32 arg0, s32 arg1);
void sceKernelLoadExecVSHDiscUpdater(s32 arg0, s32 arg1);
void sceKernelLoadExecVSHFromHost(s32 arg0, s32 arg1, s32 arg2);
void sceKernelLoadExecVSHMs1(s32 arg0, s32 arg1);
void sceKernelLoadExecVSHMs2(s32 arg0, s32 arg1);
void sceKernelLoadExecVSHMs3(s32 arg0, s32 arg1);
void sceKernelLoadExecVSHMs4(s32 arg0, s32 arg1);
void sceKernelLoadExecVSHMs5(s32 arg0, s32 arg1);
void sceKernelReboot(void);
s32 sceKernelRegisterExitCallback(s32 arg0);
s32 sceKernelSetRebootKernel(void *func);

#endif
