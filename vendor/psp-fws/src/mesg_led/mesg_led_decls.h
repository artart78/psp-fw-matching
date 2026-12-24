/*
 * Source: psp-fws/src/mesg_led/mesg_led_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef MESG_LED_DECLS_H
#define MESG_LED_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern u8 D_00001E20[];
extern u8 D_00002700[0x14];
extern SceUID D_00002714;
extern s32 D_00002718;
extern s32 D_00002994;
extern s32 D_00002998;
extern s32 D_00003F94;
extern s32 D_00003F98;
extern s32 D_00004E14;
extern u8 D_00004E38[];
extern u8 D_00004E3C[];
extern u8 D_00005AD0[];
extern u8 D_00005AD4[];
extern s32 D_00005B94;
extern u8 D_00005C48[];
extern u8 D_00005C4C[];
extern u8 D_00005CF8[];
extern u8 D_00005CFC[];
extern u8 D_00005DA8[];
extern u8 D_00005DAC[];
extern u8 D_00005E40[];
extern u8 D_00005E70[];
extern u8 D_00005E74[];
extern u8 D_00005FE8[];
extern u8 D_00005FEC[];
extern u8 D_00006160[];
extern u8 D_00006164[];
extern u8 D_00006210[];
extern u8 D_00006214[];
extern u8 D_00006408[];
extern u8 D_0000640C[];
extern u8 D_00006580[];
extern u8 D_00006584[];
extern u8 D_000066F8[];
extern u8 D_000066FC[];
extern u8 D_000067A8[];
extern u8 D_000067AC[];
extern s32 D_00006F94;
extern s32 D_00006F98;

s32 func_0000006C(const void *keys, const void *keyCount, s32 code, void *buf, u32 size, void *newSize, s32 polling);
s32 module_start(void);
s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
s32 sceKernelDeleteSema(s32);
s32 sceKernelSignalSema(SceUID id, s32 signal);
s32 sceKernelWaitSema(SceUID id, s32 signal, u32 *timeout);

#endif
