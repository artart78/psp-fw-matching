/*
 * Source: psp-fws/src/vaudio/vaudio_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef VAUDIO_DECLS_H
#define VAUDIO_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    SceUID fpl;
    SceUID sema;
    void *work;
    u16 samples;
    s8 changed;
    u8 channels;
    s8 effect;
    u8 unk11;
    u8 rateIdx;
    u8 unk13;
} SceVaudio;

extern SceVaudio D_00000990;
extern const u32 D_00000D9C[][4];

s32 func_000005DC(s32 freq);
SceUID func_000006CC(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 func_000006F4(SceUID uid);
s32 func_0000078C(s32, s32, s32, s32);
s32 sceAudioSRCChRelease(void);
s32 sceAudioSRCChReserve(s32 samples, s32 freq, s32 channels);
s32 sceAudioSRCOutputBlocking(s32 vol, void *buf);
s32 sceAudioSetFrequency(s32 freq);
s32 sceAudioSetVolumeOffset(s32 off);
s32 sceKernelAllocateFpl(SceUID uid, void **data, u32 *timeout);
SceUID sceKernelCreateFpl(const char *name, s32 part, u32 attr, u32 size, u32 blocks, void *opt);
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 sceKernelDeleteFpl(SceUID uid);
s32 sceKernelDeleteSema(SceUID id);
s32 sceKernelSignalSema(SceUID id, s32 signal);
s32 sceKernelWaitSema(SceUID id, s32 signal, u32 *timeout);
s32 scePEQ_ED13C3B5(void *peq, void *in, void *out);
s32 scePEQ_F7EA0632(void *buf, s32 a, s32 b);
s32 scePEQ_FC45514B(void *buf, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
s32 sceVaudioChReserve(s32 samples, s32 freq, s32 channels);
void sceVaudioChReserveBuffering(s32 arg0, s32 arg1, s32 arg2);
s32 sceVaudio_driver_DCC18F25(void);

#endif
