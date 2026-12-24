/*
 * Source: psp-fws/src/lcdc/lcdc_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef LCDC_DECLS_H
#define LCDC_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s32 mode; /* 0x0 */
    union {
        u16 clkSel; /* 0x4 */
        struct {
            u8 clkA;
            u8 clkB;
        };
    };
    u16 unk6; /* 0x6 */
    u16 hTiming[3]; /* 0x8 */
    u16 width; /* 0xE */
    u16 vTiming[3]; /* 0x10 */
    u16 height; /* 0x16 */
} SceLcdcMode;

typedef struct {
    s32 enabled;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    union {
        SceLcdcMode cur; /* 0x14 */
        struct {
                u32 unk14;
                union {
                    u32 w18;
                    struct {
                        u8 unk18;
                        u8 unk19;
                        u8 unk1A;
                        u8 unk1B;
                    };
                };
                u32 unk1C;
                u32 unk20;
                union {
                    u32 w24;
                    struct {
                        u16 unk24;
                        u16 unk26;
                    };
                };
                union {
                    u32 w28;
                    struct {
                        u16 unk28;
                        u16 unk2A;
                    };
                };
        };
    };
} SceLcdc;
typedef char chk_SceLcdc[(sizeof(SceLcdc) == 0x2C) ? 1 : -1];

extern const SceLcdcMode D_00000B90[4];
extern s32 D_00000C30;
extern SceLcdc D_00000C70;
extern s32 D_00000DA8;
extern M2C_UNK D_00000EF0;
extern s32 D_00000F30;
extern s32 D_00000F3C;

s32 module_reboot_before(void);
s32 module_start(void);
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceLcdcDisable(void);
s32 sceLcdcEnable(void);
s32 sceLcdcEnd(void);
s32 sceLcdcGetCyclesPerPixel(void);
s32 sceLcdcInit(void);
s32 sceLcdcResume(void);
s32 sceLcdcSuspend(void);
s32 sceSysregLcdcClkDisable(void);
s32 sceSysregLcdcIoDisable(void);
M2C_UNK sceSysregLcdcIoEnable();

#endif
