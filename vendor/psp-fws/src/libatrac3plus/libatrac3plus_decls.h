/*
 * Source: psp-fws/src/libatrac3plus/libatrac3plus_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef LIBATRAC3PLUS_DECLS_H
#define LIBATRAC3PLUS_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SceAtracCtx {
    s32 codecType;
    s32 unk4;
    u32 frameSize;
    u32 dataOffset;
    u32 unk10;
    u32 unk14;
    s32 loopStart;
    u32 loopEnd;
    s32 unk20;
    s32 loopCount;
    u32 decodePos;
    u32 unk2C;
    u32 endSample;
    s32 bufState;
    s32 readState;
    u32 curSize;
    u8 *buf1;
    u32 buf1Size;
    u32 buf1Pos;
    s32 buf2;
    u32 buf2Size;
    s32 buf2Pos;
} SceAtracCtx;



s32 func_00001054(u8 *arg0);
u8 *func_00001140(u8 *arg0, u32 arg1, u32 arg2, s32 arg3);
s32 func_00001288(SceAtracCtx *arg0);
s32 func_00002014(SceAtracCtx *arg0);
s32 func_00002044(s32, s32);
s32 func_000020B4(s32, s32);
u32 func_000021E4(SceAtracCtx *arg0);
s32 func_000022A4(s32 *arg0);
s32 func_000022C4(s32 *arg0);
u32 func_000022E4(u32 arg0, u32 arg1);
void func_00002320(u8 *arg0, u8 *arg1, s32 arg2);
s32 func_00002348(SceAtracCtx *arg0);
s32 func_000028A8(s32, s32, s32);
u32 func_000028B4(s32 arg0, u32 arg1, u32 arg2);
#if FW_VERSION == 100
struct AtracInfo;
void func_000029CC(struct AtracInfo *arg0);
#else
void func_000029CC(SceAtracCtx *arg0);
#endif
u32 func_00002D4C(SceAtracCtx *arg0);
#if FW_VERSION < 250
s32 func_00002D84(SceAtracCtx *arg0);
#else
s32 func_00002D84(s32 arg0);
#endif
s32 func_00002E3C(s32);
u32 func_00002FBC(u32 arg0, s32 arg1, u32 arg2, u32 arg3);
#if FW_VERSION == 100
s32 func_0000302C(struct AtracInfo *);
#else
s32 func_0000302C(s32);
#endif
s32 func_000030A8(SceAtracCtx *arg0);
s32 func_00003150(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
s32 func_00003168(s32 arg0, u32 arg1, s32 arg2, u32 arg3);
s32 func_00003214(u32 arg0, u32 arg1, u32 arg2, u32 arg3);
s32 func_0000326C(s32);
u32 func_000032F0(u32 arg0, u32 arg1, u32 arg2);
void func_00003320(SceAtracCtx *arg0, u32 arg1);
s32 sceAtracSetAA3DataAndGetID(void *arg0, u32 arg1, u32 arg2, void *arg3);
s32 sceAtracSetAA3HalfwayBufferAndGetID(void *, u32, u32, u32, void *);
s32 sceAtracSetData(s32 arg0, void *arg1, u32 arg2);
s32 sceAtracSetDataAndGetID(void *arg0, u32 arg1);
int sceAtracSetHalfwayBuffer(unsigned int id, unsigned char *buf, unsigned int readSize, unsigned int bufSize);
s32 sceAtracSetHalfwayBufferAndGetID(void *, u32, u32);

#endif
