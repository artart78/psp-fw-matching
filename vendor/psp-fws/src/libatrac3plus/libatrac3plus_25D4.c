/*
 * Source: psp-fws/src/libatrac3plus/libatrac3plus_25D4.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100]: -O2 -frename-registers -gstabs -fno-strict-aliasing */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "libatrac3plus_decls.h"

#if FW_VERSION < 201
#include "libatrac3plus_tony.h"
#endif

#include "libatrac3plus_tony.h"

#if FW_VERSION == 100
void func_000025D4(AtracInfo *info, int skip, WaveFmt *fmt) {
    int r = func_000022C4(&info->codec);
    int s = skip;
    skip = r + s;
    info->unk10 = skip;
    info->channel = fmt->nChannels;
    info->sampleSize = fmt->nBlockAlign;
}

void func_00002628(AtracInfo *info, unsigned int endSample, unsigned int dataSize, int skip0, int loopStart, int loopEnd) {
    int delay = func_000022C4(&info->codec);
    int frame = func_000022A4(&info->codec);

    if (endSample != 0) {
        info->unk14 = endSample + skip0 + delay - 1;
    } else {
        info->unk14 = (dataSize / info->sampleSize) * frame - 1;
    }
    info->loopNum = 0;
    info->unkC = skip0 + delay;
    info->unk20 = (int)(skip0 + delay) / (int)frame;
    if (loopStart < 0) {
        info->unk18 = 0;
        info->unk1C = 0;
    } else {
        info->unk18 = loopStart + delay;
        info->unk1C = loopEnd + delay;
    }
}

void func_00002714(AtracInfo *info, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
	info->unk28 = a5;
	info->unk2C = a5;
	info->unk30 = a4 + a5;
	info->unk38 = 1;
	info->unk3C = a2 - a5;
	info->unk40 = a1;
	info->unk44 = a3;
	info->unk48 = a5;
}
#endif
