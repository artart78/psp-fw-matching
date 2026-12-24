/*
 * Source: psp-fws/src/clockgen/clockgen_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef CLOCKGEN_DECLS_H
#define CLOCKGEN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    SceUID mutex;
#if FW_VERSION >= 201
    s32 protocol;
#endif
    s8 curReg[3];
    s8 oldReg[1];
} ClockgenContext;

extern ClockgenContext D_00000930;
extern s32 D_0000093C;

s32 func_00000318(void);
s32 func_00000414(void);
s32 func_0000041C(void);
s32 func_00000468(s32 arg0);
s32 func_00000614(s32 bus, s32 mode);
s32 func_000006C0(u32 idx, s32 val);
s32 module_reboot_before(void);
s32 module_start(void);
void sceClockgenAudioClkDisable(void);
void sceClockgenAudioClkEnable(void);
s32 sceClockgenEnd(void);
s32 sceClockgenGetRevision(void);
s32 sceClockgenInit(void);
void sceClockgenLeptonClkDisable(void);
void sceClockgenLeptonClkEnable(void);
s32 sceI2cMasterTransmit(u32 addr, u8 *data, s32 size);
s32 sceI2cMasterTransmitReceive(u32 tAddr, u8 *tData, s32 tSize, u32 rAddr, u8 *rData, s32 rSize);
s32 sceI2cSetClock(s32, s32);
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 sceKernelDeleteSema(s32);
s32 sceKernelRegisterSysEventHandler(void *handler);
s32 sceKernelSignalSema(s32, s32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitSema(SceUID id, s32 signal, u32 *timeout);

#endif
