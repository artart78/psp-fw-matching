/*
 * Source: psp-fws/src/pwm/pwm_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef PWM_DECLS_H
#define PWM_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 load;
    u32 unkC;
    u32 duty;
    u32 cycle;
    u32 unk18;
    u32 unk1C;
} ScePwmHw;

extern s32 D_00000550;
extern u8 D_00000590[];

s32 module_reboot_before(void);
s32 module_start(void);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 scePwmEnd(void);
s32 scePwmInit(void);
s32 scePwmResume(void);
s32 sceSysregPwmClkDisable(void);
s32 sceSysregPwmClkEnable(void);
s32 sceSysregPwmIoDisable(void);
s32 sceSysregPwmIoEnable(void);

#endif
