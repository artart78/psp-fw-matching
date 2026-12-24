/*
 * Source: psp-fws/src/codec/codec_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef CODEC_DECLS_H
#define CODEC_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    SceUID sema; /* 0x0 */
    s16 regs[43]; /* 0x4: WM8750 register shadow */
    s8 unk5A;
    s8 unk5B;
    s8 unk5C;
    s8 unk5D;
    u16 flags5E; /* 0x5E */
} SceCodec;
typedef char chk_SceCodec[(sizeof(SceCodec) == 0x60) ? 1 : -1];

typedef struct {
    s32 unk0[4];
    s32 (*unk10)(void);
    s32 unk14;
    s32 (*unk18)(void);
} KDebugUnkIf;

extern char D_0000108C[];
extern s8 D_000011F0[];
extern u8 D_00001230[];
extern s32 D_00001234;
extern SceCodec D_00001280;

M2C_UNK func_0000004C(M2C_UNK, M2C_UNK);
void func_00000094(s32 arg0);
void func_000000E0(void);
void func_000000E4(void);
void func_00000130(void);
s32 func_0000017C(void);
M2C_UNK func_000002A8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_00000924(s32, s32, s32, s32);
s32 func_00000CF8(void);
s32 func_00000E60(void);
s32 sceCodecAudioClkoutClkDisable(void);
s32 sceCodecInputDisable(void);
s32 sceCodecOutputDisable(void);
s32 sceCodecOutputEnable(s32 hp, s32 sp);
s32 sceCodecSetHeadphoneVolume(s32);
s32 sceCodecSetSpeakerVolume(s32 vol);
s32 sceCodec_driver_4515AE04(u32 arg0);
s32 sceCodec_driver_56494D70(u32 a, u32 b, u32 c);
M2C_UNK sceGpioPortClear(M2C_UNK);
M2C_UNK sceGpioPortSet(M2C_UNK);
M2C_UNK sceGpioSetPortMode(M2C_UNK, M2C_UNK);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteSema(SceUID id);
s32 sceKernelSignalSema(SceUID id, s32 signal);
KDebugUnkIf *sceKernelSm1ReferOperations(void);
s32 sceKernelUnregisterSysEventHandler(void *handler);
s32 sceKernelWaitSema(SceUID id, s32 signal, u32 *timeout);
typedef struct {
    s16 reg;
    s16 val;
} CodecRegVal;

s32 sceSysregAudioClkoutClkDisable();
s32 sceSysregGetTachyonVersion();

#endif
