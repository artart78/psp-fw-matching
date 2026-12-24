/*
 * Source: psp-fws/src/led/led_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef LED_DECLS_H
#define LED_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s32 unk0;
    s32 onTime;
    s32 offTime;
    s32 blinkTime;
    s32 endBlinkState;
} SceLedConfiguration;

typedef struct {
    u8 *customLedCmd;
    s32 numExecs;
} SceLedControlCmd;

typedef struct {
    s32 mode;
    s32 counter;
    s32 onTime;
    s32 offTime;
    s32 blinkTime;
    s32 endBlinkState;
    s32 curLedMode;
    s32 waitCount;
    u8 *config;
    u8 *savedConfig;
    s32 index;
    SceLedControlCmd controlCmds[4];
} SceLed;
typedef char chk_SceLed[(sizeof(SceLed) == 0x4C) ? 1 : -1];

extern s32 D_000008A0;
extern SceLed D_000008E0[2];
extern s32 D_00000B30;
extern s32 D_00000B80;
extern s32 D_00000BA0;

s32 func_00000000(void);
s32 func_00000118(SceLed *led);
s32 func_00000590(s32 arg0);
s32 func_00000800(s32 arg0);
s32 module_reboot_before(void);
s32 module_start(void);
s32 sceGpioPortClear(u32 mask);
s32 sceGpioPortSet(u32 mask);
M2C_UNK sceGpioSetPortMode(M2C_UNK, M2C_UNK);
M2C_UNK sceKernelDisableSubIntr(M2C_UNK, M2C_UNK);
M2C_UNK sceKernelEnableSubIntr(M2C_UNK, M2C_UNK);
M2C_UNK sceKernelRegisterSubIntrHandler(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK sceKernelRegisterSysEventHandler(M2C_UNK *);
M2C_UNK sceKernelReleaseSubIntrHandler(M2C_UNK, M2C_UNK);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceLedEnd(void);
s32 sceLedInit(void);
s32 sceLedResume(void);
s32 sceLedSuspend(void);
M2C_UNK sceSysconCtrlLED(M2C_UNK, M2C_UNK);
s32 sceSysconGetWlanPowerCtrl();

#endif
