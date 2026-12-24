/*
 * Source: psp-fws/src/gpio/gpio_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef GPIO_DECLS_H
#define GPIO_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 portMode;
    u32 intrMode0;
    u32 intrMode1;
    u32 intrMode2;
    u32 intrEnable;
    u32 capturePort;
    u32 portMode2;
    u32 unk1C;
} SceGpio;

extern s32 D_00000CB0;
extern s32 D_00000D1C;
extern u32 D_00000D44;
extern M2C_UNK D_00000E40;
extern SceGpio D_00000E80;
extern u32 D_00000E94;

s32 func_000009F8(s32, s32, s32);
s32 module_reboot_before(void);
s32 sceGpioEnd(void);
s32 sceGpioGetCapturePort(u32 arg0);
s32 sceGpioSuspend(void);
s32 sceKernelCpuResumeIntr(s32 intr);
s32 sceKernelCpuResumeIntrWithSync(s32 intr);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelRegisterIntrHandler(s32 no, s32 a, void *f, void *arg, void *opt);
M2C_UNK sceKernelReleaseIntrHandler(M2C_UNK);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);

#endif
