/*
 * Source: psp-fws/src/lcdc/lcdc.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* cflags[100-152]: -O2 -frename-registers -fno-merge-constants */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "lcdc_decls.h"

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/lcdc", D_00000C8C);

INCLUDE_RODATA("nonmatchings/lcdc", D_00000D1C);

INCLUDE_RODATA("nonmatchings/lcdc", D_00000D24);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lcdc", D_00000E14);

INCLUDE_RODATA("nonmatchings/lcdc", D_00000ED8);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcInit);
#endif

#if FW_VERSION == 100
typedef struct {
    s32 mode;
    u8 clkA;
    u8 clkB;
    u16 unk6;
    u16 h0, h1, h2;
    u16 width;
    u16 v0, v1, v2;
    u16 height;
} SceLcdcMode100;

typedef struct {
    s32 enabled;
    s32 mode;
    s32 width;
    s32 height;
    s32 pixelFormat;
    SceLcdcMode100 cur;
} SceLcdc100;

s32 sceLcdcResume(void) {
    SceLcdc100 *p = (SceLcdc100 *)&D_00000C70;

    sceSysregLcdcClkDisable();
    sceSysregLcdcClkSelect(p->cur.clkA, p->cur.clkB);
    sceSysregLcdcClkEnable();
    *(volatile u32 *)0xBE140004 = p->cur.unk6;
    *(volatile u32 *)0xBE140008 = p->pixelFormat;
    *(volatile u32 *)0xBE140010 = p->cur.h1;
    *(volatile u32 *)0xBE140014 = p->cur.h0;
    *(volatile u32 *)0xBE140018 = p->cur.h2;
    *(volatile u32 *)0xBE14001C = p->cur.width;
    *(volatile u32 *)0xBE140020 = p->cur.v1;
    *(volatile u32 *)0xBE140024 = p->cur.v0;
    *(volatile u32 *)0xBE140028 = p->cur.v2;
    *(volatile u32 *)0xBE14002C = p->cur.height;
    *(volatile u32 *)0xBE140040 = (p->cur.height - p->height) / 2;
    *(volatile u32 *)0xBE140044 = (p->cur.width - p->width) / 2;
    *(volatile u32 *)0xBE140048 = p->width;
    *(volatile u32 *)0xBE14004C = p->height;
    *(volatile u32 *)0xBE140000 |= 3;
    if (p->enabled)
        sceSysregLcdcIoEnable();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcResume);
#endif

#if FW_VERSION < 271
s32 sceLcdcCheckMode(s32 mode, s32 width, s32 height, u32 pixelFormat) {
    const SceLcdcMode *e;
    s32 i;
    const SceLcdcMode *p;

    for (i = 0; i < 4; i++) {
        p = &D_00000B90[i];
        if (D_00000B90[i].mode == mode) {
            e = p;
            goto found;
        }
    }
    e = NULL;
found:
    if (e == NULL)
        return 0x80000107;
    if (width < 480 || height < 272)
        return 0x80000104;
    if (e->width < width || e->height < height)
        return 0x80000104;
    if (width & 3)
        return 0x80000104;
    if (pixelFormat >= 4)
        return 0x80000108;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcCheckMode);
#endif

#if FW_VERSION < 271
s32 sceLcdcSetMode(s32 mode, s32 width, s32 height, s32 pixelFormat) {
    const SceLcdcMode *e;
    const SceLcdcMode *p;
    s32 i;
    s32 ret;
    s32 intr;

    ret = sceLcdcCheckMode(mode, width, height, pixelFormat);
    if (ret < 0)
        return ret;
    for (i = 0; i < 4; i++) {
        p = &D_00000B90[i];
        if (D_00000B90[i].mode == mode) {
            e = p;
            goto found;
        }
    }
    e = NULL;
found:
    intr = sceKernelCpuSuspendIntr();
    D_00000C70.unk4 = mode;
    D_00000C70.unk8 = width;
    D_00000C70.unkC = height;
    D_00000C70.unk10 = pixelFormat;
    if (D_00000C70.cur.clkSel != e->clkSel) {
        sceSysregLcdcClkDisable();
        sceSysregLcdcClkSelect(e->clkA, e->clkB);
        sceSysregLcdcClkEnable();
    }
    D_00000C70.cur = *e;
    *(volatile u32 *)0xBE140004 = D_00000C70.cur.unk6;
    *(volatile u32 *)0xBE140008 = D_00000C70.unk10;
    *(volatile u32 *)0xBE140010 = D_00000C70.cur.hTiming[1];
    *(volatile u32 *)0xBE140014 = D_00000C70.cur.hTiming[0];
    *(volatile u32 *)0xBE140018 = D_00000C70.cur.hTiming[2];
    *(volatile u32 *)0xBE14001C = D_00000C70.cur.width;
    *(volatile u32 *)0xBE140020 = D_00000C70.cur.vTiming[1];
    *(volatile u32 *)0xBE140024 = D_00000C70.cur.vTiming[0];
    *(volatile u32 *)0xBE140028 = D_00000C70.cur.vTiming[2];
    *(volatile u32 *)0xBE14002C = D_00000C70.cur.height;
    *(volatile u32 *)0xBE140040 = (s32)(D_00000C70.cur.height - D_00000C70.unkC) / 2;
    *(volatile u32 *)0xBE140044 = (s32)(D_00000C70.cur.width - D_00000C70.unk8) / 2;
    *(volatile u32 *)0xBE140048 = D_00000C70.unk8;
    *(volatile u32 *)0xBE14004C = D_00000C70.unkC;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcSetMode);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcGetLcdcClockFreq);

INCLUDE_ASM("nonmatchings/lcdc", func_00000628);

INCLUDE_ASM("nonmatchings/lcdc", func_00000640);

INCLUDE_ASM("nonmatchings/lcdc", func_0000064C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcGetMode);
#endif

#if FW_VERSION < 201
s32 sceLcdcInsertDisplay_default(u32 *a, u32 *b, u32 *c, u32 *d) {
    if (a != NULL)
        *a = D_00000C70.unk24;
    if (b != NULL)
        *b = D_00000C70.unk28;
    if (c != NULL)
        *c = D_00000C70.unk24 + D_00000C70.unk26 + D_00000C70.unk28;
    if (d != NULL)
        *d = D_00000C70.unk24 + D_00000C70.unk26 + D_00000C70.unk28 + D_00000C70.unk2A;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcInsertDisplay_default);
#endif

s32 sceLcdcReadHPC(void) {
    s32 intr = sceKernelCpuSuspendIntr();
    s32 i = 0;
    s32 v;

    do {
        i++;
        if (i > 100) {
            v = -1;
            break;
        }
        v = *(volatile s32 *)0xBE140030;
    } while (*(volatile s32 *)0xBE140030 != v);
    sceKernelCpuResumeIntr(intr);
    return v;
}

s32 sceLcdcReadVPC(void) {
    s32 intr = sceKernelCpuSuspendIntr();
    s32 i = 0;
    s32 v;

    do {
        i++;
        if (i > 3) {
            v = -1;
            break;
        }
        v = *(volatile s32 *)0xBE140034;
    } while (*(volatile s32 *)0xBE140034 != v);
    sceKernelCpuResumeIntr(intr);
    return v;
}

#if FW_VERSION == 100
s32 module_start(void) {
    s32 *handler;

    D_00000C70.unk4 = 0;
    D_00000C70.unk8 = 0;
    handler = &D_00000C30;
    D_00000C70.unkC = 0;
    D_00000C70.unk10 = 0;
    D_00000C70.unk14 = 0;
    D_00000C70.w18 = 0;
    D_00000C70.unk1C = 0;
    D_00000C70.unk20 = 0;
    D_00000C70.w24 = 0;
    D_00000C70.w28 = 0;
    D_00000C70.enabled = 1;
    sceSysregLcdcClkEnable();
    sceSysregLcdcIoEnable();
    *(volatile u32 *)0xBE140000 |= 3;
    sceKernelRegisterSysEventHandler(handler);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/lcdc", module_start);
#endif

#if FW_VERSION >= 271
s32 module_start(void) {
    sceLcdcInit();
    return 0;
}
#endif

#if FW_VERSION < 282
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00000C30);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceLcdcInit(void) {
    s32 *handler;

    D_00000C70.unk4 = 0;
    D_00000C70.unk8 = 0;
    handler = &D_00000C30;
    D_00000C70.unkC = 0;
    D_00000C70.unk10 = 0;
    D_00000C70.unk14 = 0;
    D_00000C70.w18 = 0;
    D_00000C70.unk1C = 0;
    D_00000C70.unk20 = 0;
    D_00000C70.w24 = 0;
    D_00000C70.w28 = 0;
    D_00000C70.enabled = 1;
    sceSysregLcdcClkEnable();
    sceSysregLcdcIoEnable();
    *(volatile u32 *)0xBE140000 |= 3;
    sceKernelRegisterSysEventHandler(handler);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcInit);
#endif

#if FW_VERSION < 282
s32 sceLcdcEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00000C30);
    return 0;
}

s32 sceLcdcSuspend(void) {
    sceSysregLcdcIoDisable();
    sceSysregLcdcClkDisable();
    return 0;
}

s32 sceLcdcEnable(void) {
    sceSysregLcdcIoEnable();
    D_00000C70.enabled = 1;
    return 0;
}

s32 sceLcdcDisable(void) {
    sceSysregLcdcIoDisable();
    D_00000C70.enabled = 0;
    return 0;
}
#else
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00000EF0);
    return 0;
}

s32 sceLcdcEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00000EF0);
    return 0;
}

s32 sceLcdcSuspend(void) {
    sceSysregLcdcIoDisable();
    sceSysregLcdcClkDisable();
    return 0;
}

s32 sceLcdcEnable(void) {
    sceSysregLcdcIoEnable();
    D_00000F30 = 1;
    return 0;
}

s32 sceLcdcDisable(void) {
    sceSysregLcdcIoDisable();
    D_00000F30 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcSetHOffset);
#endif

s32 sceLcdcReset(void) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 v = *(volatile u32 *)0xBE140000;

    *(volatile u32 *)0xBE140000 = v & ~1;
    *(volatile u32 *)0xBE140000 = v;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

#if FW_VERSION == 271
s32 sceLcdcGetCyclesPerPixel(void) {
    return D_00000DA8;
}
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/lcdc", D_00000B90);

INCLUDE_RODATA("nonmatchings/lcdc", D_00000BF0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcGetLcdcClockFreq);

s32 sceLcdcGetCyclesPerPixel(void) {
    return D_00000F3C;
}
#endif

#if FW_VERSION < 201
float sceLcdcGetPixelClockFreq(void) {
    u8 *p = (u8 *)&D_00000C70;
    switch ((p[0x18] << 2) | p[0x19]) {
    case 0:
        return 9000000.0f;
    case 1:
        return 27000000.0f;
    case 2:
        return 13500000.0f;
    case 5:
        return 25175000.0f;
    }
    return 0.0f;
}
#else
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcGetPixelClockFreq);
#endif

#if FW_VERSION == 100
static inline float lcdc_get_pclk(void) {
    float r;

    switch ((D_00000C70.cur.clkA << 2) | D_00000C70.cur.clkB) {
    case 0:
        r = 9000000.0f;
        break;
    case 1:
        r = 27000000.0f;
        break;
    case 2:
        r = 13500000.0f;
        break;
    case 5:
        r = 25175000.0f;
        break;
    default:
        return 0.0f;
    }
    return r;
}

float sceLcdcGetHsyncFreq(void) {
    float clk = lcdc_get_pclk();
    s32 h = D_00000C70.cur.hTiming[0] + D_00000C70.cur.hTiming[1] + D_00000C70.cur.hTiming[2] + D_00000C70.cur.width;

    return clk / (float)h;
}

float sceLcdcGetVsyncFreq(void) {
    float clk = lcdc_get_pclk();
    s32 h = D_00000C70.cur.hTiming[0] + D_00000C70.cur.hTiming[1] + D_00000C70.cur.hTiming[2] + D_00000C70.cur.width;
    s32 v = D_00000C70.cur.vTiming[0] + D_00000C70.cur.vTiming[1] + D_00000C70.cur.vTiming[2] + D_00000C70.cur.height;

    return clk / (float)(h * v);
}
#else
INCLUDE_ASM("nonmatchings/lcdc", sceLcdcGetHsyncFreq);

INCLUDE_ASM("nonmatchings/lcdc", sceLcdcGetVsyncFreq);
#endif

s32 sceLcdcReadUnderflow(void) {
    s32 v = *(volatile s32 *)0xBE140050;

    if (v == 1) {
        *(volatile s32 *)0xBE140050 = v;
    }
    return v;
}

s32 func_00000B30(s32 ev_id) {
    switch (ev_id) {
    case 0x4004:
        sceSysregLcdcIoDisable();
        sceSysregLcdcClkDisable();
        break;
    case 0x10004:
        sceLcdcResume();
        break;
    }
    return 0;
}
