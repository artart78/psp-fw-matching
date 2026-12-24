/*
 * Source: psp-fws/src/audiocodec/audiocodec_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef AUDIOCODEC_DECLS_H
#define AUDIOCODEC_DECLS_H

#include "common.h"
#include "m2c_macros.h"

extern const s32 D_00000D1C[][15];
extern const s32 D_00000D94[][4];

s32 func_000007D4(u32 *buf, s32 type);
s32 func_000008B4(u32 *buf, s32 type);
s32 func_00000AF8(void);
s32 module_stop(void);
s32 sceAudiocodecStartEntry(void);
s32 sceMeWrapper_driver_C00D873B(s32 type, u32 *buf);

#endif
