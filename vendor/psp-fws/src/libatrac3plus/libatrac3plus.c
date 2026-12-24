/*
 * Source: psp-fws/src/libatrac3plus/libatrac3plus.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100]: -O2 -frename-registers -gstabs */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "libatrac3plus_decls.h"

#if FW_VERSION < 201
#include "libatrac3plus_tony.h"
#endif

#include "libatrac3plus_tony.h"

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracReinit);
#endif

#if FW_VERSION < 201
int sceAtracGetAtracID(int codec)
{
	int intr = sceKernelCpuSuspendIntr();
	int ret = 0x80630003;
	int i;

	if (codec == 0x1000) {
		for (i = 0; i < 2; i++) {
			if (D_000039A0[i].inUse == 0) {
				ret = i;
				D_000039A0[i].inUse = 1;
				D_000039A0[i].info.state = 0;
				break;
			}
		}
	} else if (codec == 0x1001) {
		for (i = 2; i < 4; i++) {
			if (D_000039A0[i].inUse == 0) {
				ret = i;
				D_000039A0[i].inUse = 1;
				D_000039A0[i].info.state = 0;
				break;
			}
		}
	} else {
		ret = 0x80630004;
	}
	sceKernelCpuResumeIntr(intr);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetAtracID);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
int sceAtracReleaseAtracID(unsigned int id)
{
	int ret;
	int intr;

	if (id >= 4)
		return 0x80630005;
	ret = 0x80630005;
	intr = sceKernelCpuSuspendIntr();
	if (D_000039A0[id].inUse != 0) {
		D_000039A0[id].inUse = 0;
		ret = 0;
	}
	sceKernelCpuResumeIntr(intr);
	return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetData);
#endif

#if FW_VERSION < 150
int sceAtracSetHalfwayBuffer(unsigned int id, unsigned char *buf, unsigned int readSize, unsigned int bufSize)
{
	WaveFmt fmt;
	int ret = 0x80630005;

	if (id < 4 && D_000039A0[id].inUse) {
		ret = 0x80630013;
		if (bufSize < readSize)
			goto end;
		ret = func_00002390(&D_000039A0[id].info, buf, readSize, bufSize, &fmt);
		if (ret >= 0)
			ret = func_00000D30(&D_000039A0[id], &fmt);
	}
end:
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetHalfwayBuffer);
#endif

#if FW_VERSION == 100
s32 sceAtracSetDataAndGetID(void *buf, u32 bufSize)
{
	WaveFmt fmt;
	unsigned int a = 0;
	unsigned int c;
	unsigned int d;
	int e = 0;
	int f = -1;
	int g = -1;
	int type;
	int id;
	int ret;

	type = func_00001748((unsigned char *)buf, bufSize, &fmt, &a, &c, &d, &e, &f, &g);
	if (type == -1 || type == 1) {
		return 0x80630006;
	}
	if (type == 3) {
		id = sceAtracGetAtracID(0x1001);
	} else {
		id = sceAtracGetAtracID(0x1000);
	}
	if (id < 0) {
		return id;
	}
	ret = func_000024A0(&D_000039A0[id].info, &fmt, (unsigned char *)buf, a, bufSize, bufSize, c, d, e, f, g);
	if (ret < 0) {
		goto fail;
	}
	ret = func_00000D30(&D_000039A0[id], &fmt);
	if (ret < 0) {
		goto fail;
	}
	return id;
fail:
	if ((unsigned int)id < 4 && D_000039A0[id].inUse != 0) {
		int intr = sceKernelCpuSuspendIntr();
		D_000039A0[id].inUse = 0;
		sceKernelCpuResumeIntr(intr);
	}
	return ret;
}

s32 sceAtracSetHalfwayBufferAndGetID(void *buf, u32 readSize, u32 bufSize)
{
	WaveFmt fmt;
	unsigned int a = 0;
	unsigned int c;
	unsigned int d;
	int e = 0;
	int f = -1;
	int g = -1;
	int type;
	int id;
	int ret;

	if (bufSize < readSize) {
		return 0x80630013;
	}
	type = func_00001748((unsigned char *)buf, readSize, &fmt, &a, &c, &d, &e, &f, &g);
	if (type == -1 || type == 1) {
		return 0x80630006;
	}
	if (type == 3) {
		id = sceAtracGetAtracID(0x1001);
	} else {
		id = sceAtracGetAtracID(0x1000);
	}
	if (id < 0) {
		return id;
	}
	ret = func_000024A0(&D_000039A0[id].info, &fmt, (unsigned char *)buf, a, readSize, bufSize, c, d, e, f, g);
	if (ret < 0) {
		goto fail;
	}
	ret = func_00000D30(&D_000039A0[id], &fmt);
	if (ret < 0) {
		goto fail;
	}
	return id;
fail:
	if ((unsigned int)id < 4 && D_000039A0[id].inUse != 0) {
		int intr = sceKernelCpuSuspendIntr();
		D_000039A0[id].inUse = 0;
		sceKernelCpuResumeIntr(intr);
	}
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetDataAndGetID);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetHalfwayBufferAndGetID);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetMOutHalfwayBuffer);

INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetMOutHalfwayBufferAndGetID);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetAA3HalfwayBufferAndGetID);
#endif

#if FW_VERSION < 201
int sceAtracDecodeData(unsigned int id, short *out, int *samples, int *finish, int *remain)
{
	int ret = 0;
	AtracInfo *info;
	int n;
	int i;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	if ((unsigned int)out & 3)
		return 0x80630014;
	info = &D_000039A0[id].info;
	if (info->state == 5 && info->unk50 == 0)
		return 0x80630012;
	n = info->unk20;
	for (i = 0; i <= n; i++) {
		ret = func_00000EEC(&D_000039A0[id], out, samples, finish);
		if (ret != 0) {
			*samples = 0;
			break;
		}
	}
	*remain = func_00002A78(info);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracDecodeData);
#endif

#if FW_VERSION < 201
int sceAtracGetStreamDataInfo(unsigned int id, unsigned int *writePtr, unsigned int *writable, unsigned int *readOffset)
{
	int ret = 0x80630005;

	if (id < 4 && D_000039A0[id].inUse) {
		AtracInfo *info;

		ret = 0x80630010;
		if (D_000039A0[id].info.state) {
			info = &D_000039A0[id].info;
			if (info->state == 1) {
				*writable = 0;
				*writePtr = info->unk40;
				*readOffset = 0;
				ret = 0;
			} else if (info->state == 2) {
				unsigned int x = info->unk2C + info->unk3C;
				unsigned char *p = info->unk40 + x;
				*writable = info->unk30 - x;
				*writePtr = p;
				*readOffset = x;
				ret = 0;
			} else {
				*readOffset = func_00002C24(info);
				*writePtr = func_00002B44(info);
				*writable = func_00002CE0(info);
				ret = 0;
			}
		}
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetStreamDataInfo);
#endif

#if FW_VERSION < 201
int sceAtracAddStreamData(unsigned int id, unsigned int n)
{
	AtracInfo *info;
	unsigned int avail;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	info = &D_000039A0[id].info;
	if (info->state == 1)
		return 0x80630009;
	if (info->state == 2)
		avail = info->unk30 - (info->unk2C + info->unk3C);
	else
		avail = func_00002CE0(info);
	if (avail < n)
		return 0x80630018;
	info->unk3C += n;
	if (info->state == 2 && info->unk2C + info->unk3C >= info->unk30)
		info->state = 1;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracAddStreamData);
#endif

#if FW_VERSION < 201
int sceAtracGetSecondBufferInfo(unsigned int id, unsigned int *pos, unsigned int *size)
{
	AtracInfo *info;
	int r;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	info = &D_000039A0[id].info;
	if (info->state == 5) {
		unsigned int end = func_000020B4(info, info->unk1C) + 1;
		*pos = end;
		r = 0;
		*size = info->unk30 - end;
	} else {
		*pos = 0;
		*size = 0;
		r = 0x80630022;
	}
	return r;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetSecondBufferInfo);
#endif

#if FW_VERSION < 201
int sceAtracSetSecondBuffer(unsigned int id, unsigned char *buf, unsigned int size)
{
	AtracInfo *info;
	unsigned int end;
	int r;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (D_000039A0[id].info.state == 0)
		return 0x80630010;
	info = &D_000039A0[id].info;
	end = func_000020B4(info, info->unk1C);
	if ((size < info->sampleSize * 3) & (size < info->unk30 - end - 1))
		return 0x80630011;
	r = 0;
	if (info->state != 5) {
		r = 0x80630022;
	} else {
		info->unk4C = buf;
		info->unk50 = size;
		info->unk54 = 0;
	}
	return r;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetSecondBuffer);
#endif

#if FW_VERSION < 201
int sceAtracGetSoundSample(unsigned int id, int *endSample, int *loopStart, int *loopEnd)
{
	AtracInfo *info;
	int start;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	info = &D_000039A0[id].info;
	start = info->unk10;
	*endSample = info->unk14 - start;
	if (info->unk1C == 0) {
		*loopStart = -1;
		*loopEnd = -1;
	} else {
		*loopStart = info->unk18 - start;
		*loopEnd = info->unk1C - start;
	}
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetSoundSample);
#endif

#if FW_VERSION < 201
int sceAtracGetNextDecodePosition(unsigned int id, unsigned int *pos)
{
	AtracInfo *info;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	info = &D_000039A0[id].info;
	if (!info->state)
		return 0x80630010;
	if ((unsigned int)(info->unk30 - info->unk28) < (unsigned int)info->sampleSize
	    || (unsigned int)info->unk14 < (unsigned int)info->unkC)
		return 0x80630024;
	*pos = info->unkC - info->unk10;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetNextDecodePosition);
#endif

#if FW_VERSION < 201
int sceAtracSetLoopNum(unsigned int id, int loopNum)
{
	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	if (!func_00002014(&D_000039A0[id].info))
		return 0x80630021;
	D_000039A0[id].info.loopNum = loopNum;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracSetLoopNum);
#endif

#if FW_VERSION < 150
int sceAtracGetBufferInfoForReseting(unsigned int id, unsigned int pos, AtracBufInfo *out)
{
	AtracInfo *info;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	info = &D_000039A0[id].info;
	if (!info->state)
		return 0x80630010;
	if (info->state == 5 && info->unk50 == 0)
		return 0x80630012;
	{
		unsigned int p = pos + info->unk10;

		if (info->unk14 < p)
			return 0x80630015;
		func_00003238(info, p, out);
	}
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetBufferInfoForReseting);
#endif

#if FW_VERSION < 201
int sceAtracResetPlayPosition(unsigned int id, unsigned int sample, unsigned int x, unsigned int y)
{
	AtracInfo *info;
	unsigned int pos;
	int ret;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	info = &D_000039A0[id].info;
	switch (info->state) {
	case 0:
		return 0x80630010;
	case 5:
		if (info->unk50 == 0)
			return 0x80630012;
	default:
		pos = sample + info->unk10;
		if (info->unk14 < pos)
			return 0x80630015;
		ret = func_000033A0(info, pos, x, y);
		if (ret >= 0)
			ret = func_00000E00(&D_000039A0[id]);
		if (ret == 0x807F0002)
			ret = 0x80630002;
		return ret;
	}
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracResetPlayPosition);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000EBC);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000F54);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000DCC);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000EB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000FA4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000100C);

s32 func_00001054(u8 *arg0) {
    return (s32) (*arg0 & 0x1C) >> 2;
}
#endif

#if FW_VERSION < 201
int func_00000D30(AtracCtx *ctx, WaveFmt *fmt)
{
	AtracInfo *info = &ctx->info;
	unsigned int *codec = ctx->codec;
	int ret;

	if (info->codec == 0x1001) {
		ret = func_00000E84(info->sampleSize, fmt->unk14, &codec[10]);
		if (ret < 0)
			return ret;
	} else {
		unsigned char *d = (unsigned char *)&codec[10];
		unsigned char *src = fmt->unk2A;
		int i;

		codec[5] = 1;
		for (i = 0; i < 2; i++)
			*d++ = *src++;
		codec[12] = 0;
	}
	ret = sceAudiocodecInit(codec, info->codec);
	if (ret != 0)
		goto out;
	ret = func_00000E00(ctx);
out:
	if (ret == 0x807F0002)
		ret = 0x80630002;
	return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000D30);
#endif

#if FW_VERSION < 201
int func_00000E00(AtracCtx *ctx)
{
	unsigned char raw[0x2040];
	int a;
	int b;
	unsigned char *buf = (unsigned char *)(((unsigned int)raw + 63) & ~63);
	unsigned int n = ctx->info.unk20;
	unsigned int i;
	int ret;

	ret = 0;
	for (i = 0; i < n; i++) {
		ret = func_00000EEC(ctx, buf, &a, &b);
		if (ret != 0)
			break;
	}
	return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000E00);
#endif

#if FW_VERSION < 201
int func_00000E84(unsigned int size, unsigned int key, unsigned int *out)
{
	unsigned int i;

	for (i = 0; i < 3; i++) {
		if (D_00003900[i].sampleSize == size && D_00003900[i].key == key)
			break;
	}
	if (i >= 3)
		return 0x80630008;
	*out = D_00003900[i].value;
	return 0;
}
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000E84);
#endif

#if FW_VERSION < 152
int func_00000EEC(AtracCtx *ctx, short *out, int *samples, int *finish)
{
	unsigned char raw[0x2040];
	unsigned char *buf = (unsigned char *)(((unsigned int)raw + 63) & ~63);
	AtracInfo *info = &ctx->info;
	unsigned int *codec = ctx->codec;
	unsigned int n = func_000022A4(info);
	unsigned int ns = func_00002218(info);

	if (info->unk30 - info->unk28 < info->sampleSize || info->unkC > info->unk14) {
		*samples = 0;
		*finish = 1;
		return 0x80630024;
	}
	if (info->state - 1 >= 2 && info->unk3C < info->sampleSize) {
		*samples = 0;
		return 0x80630023;
	}
	if (info->state == 2 && info->unk2C + info->unk3C < info->unk28 + info->sampleSize)
		return 0x80630023;
	codec[6] = func_000010D0(info);
	if (ns < n)
		codec[8] = (unsigned int)buf;
	else
		codec[8] = (unsigned int)out;
	if (sceAudiocodecDecode(codec, info->codec) != 0) {
		*samples = 0;
		return 0x80630002;
	}
	*samples = ns;
	if (ns < n && info->unk20 == 0)
		func_000022F8((int *)out, (int *)buf + func_000021E4(info), ns);
	if (info->unkC + ns >= info->unk14 + 1 && info->loopNum == 0)
		*finish = 1;
	else
		*finish = 0;
	return func_000028CC(info);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000EEC);
#endif

#if FW_VERSION < 150
unsigned int func_000010D0(AtracInfo *info)
{
	if (info->state - 1 < 2)
		return info->unk40 + info->unk28;
	if (info->unk38 == 1)
		return func_00001140(info->unk40, info->unk48, info->unk44, info->sampleSize);
	return func_00001140(info->unk4C, info->unk54, info->unk50, info->sampleSize);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000010D0);

s32 func_00001288(SceAtracCtx *arg0) {
    if (arg0->readState == 2) {
        return arg0->buf2 + arg0->buf2Pos;
    }
    return (s32)arg0->buf1 + (s32)arg0->buf1Pos;
}
#endif

#if FW_VERSION < 150
u8 *func_00001140(u8 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_v0_2;
    u8 *var_v0;

    var_v0 = arg0 + arg1;
    if (arg2 < (u32) (arg1 + arg3)) {
        var_v0_2 = 0;
        if (arg1 < arg2) {
            var_v0_2 = arg2 - arg1;
        }
        func_00002320(arg0, var_v0, var_v0_2);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000F1C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00000FD8);
#endif

#if FW_VERSION < 201
int sceAtracStartEntry(void)
{
	int i;

	for (i = 0; i < 2; i++)
		func_000016A4(&D_000039A0[i], 0x1000);
	for (i = 2; i < 4; i++)
		func_000016A4(&D_000039A0[i], 0x1001);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracStartEntry);
#endif

#if FW_VERSION < 201
int sceAtracEndEntry(void)
{
	AtracCtx *c = D_000039A0;
	int i;

	for (i = 0; i < 4; i++, c++) {
		if (c->edram != 0x200000)
			sceAudiocodecReleaseEDRAM(c->codec);
	}
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracEndEntry);
#endif

#if FW_VERSION == 100
int sceAtracReleaseAtracID(unsigned int id)
{
	int ret = 0x80630005;
	int intr;
	AtracCtx *ctx;

	if (id < 4) {
		ctx = &D_000039A0[id];
		if (ctx->inUse != 0) {
			intr = sceKernelCpuSuspendIntr();
			ctx->inUse = 0;
			sceKernelCpuResumeIntr(intr);
			ret = 0;
		}
	}
	return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracReleaseAtracID);
#endif

#if FW_VERSION < 150
s32 sceAtracSetData(s32 _p0, void * _p1, u32 _p2)
{
	unsigned int id = (unsigned int)_p0;
	unsigned char * buf = (unsigned char *)_p1;
	unsigned int size = (unsigned int)_p2;
	int ret;
	WaveFmt fmt;

	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	ret = func_00002390(&D_000039A0[id].info, buf, size, size, &fmt);
	if (ret < 0)
		return ret;
	return func_00000D30(&D_000039A0[id], &fmt);
}
#endif

#if FW_VERSION >= 250
s32 sceAtracSetData(s32 arg0, void *arg1, u32 arg2) {
    return sceAtracSetHalfwayBuffer(arg0, arg1, arg2, arg2);
}

s32 sceAtracSetDataAndGetID(void *arg0, u32 arg1) {
    return sceAtracSetHalfwayBufferAndGetID(arg0, arg1, arg1);
}
#endif

#if FW_VERSION >= 271
s32 sceAtracSetAA3DataAndGetID(void *arg0, u32 arg1, u32 arg2, void *arg3) {
    return sceAtracSetAA3HalfwayBufferAndGetID(arg0, arg1, arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 201
int sceAtracGetRemainFrame(unsigned int id, int *out)
{
	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	*out = func_00002A78(&D_000039A0[id].info);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetRemainFrame);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracIsSecondBufferNeeded);
#endif

#if FW_VERSION < 201
int sceAtracGetChannel(unsigned int id, int *ch)
{
	int ret = 0x80630005;

	if (id < 4) {
		if (D_000039A0[id].inUse) {
			ret = 0x80630010;
			if (D_000039A0[id].info.state) {
				ret = 0;
				*ch = D_000039A0[id].info.channel;
			}
		}
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetChannel);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetOutputChannel);
#endif

#if FW_VERSION < 201
int sceAtracGetMaxSample(unsigned int id, int *out)
{
	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	*out = func_000022A4(&D_000039A0[id].info);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetMaxSample);
#endif

#if FW_VERSION < 201
int sceAtracGetNextSample(unsigned int id, int *out)
{
	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	*out = func_00002218(&D_000039A0[id].info);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetNextSample);
#endif

#if FW_VERSION < 201
int sceAtracGetBitrate(unsigned int id, int *out)
{
	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	*out = func_00002150(&D_000039A0[id].info);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetBitrate);
#endif

#if FW_VERSION < 201
int sceAtracGetLoopStatus(unsigned int id, int *loopNum, int *status)
{
	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	*loopNum = D_000039A0[id].info.loopNum;
	*status = func_00002014(&D_000039A0[id].info);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetLoopStatus);
#endif

#if FW_VERSION < 201
int sceAtracGetInternalErrorInfo(unsigned int id, int *out)
{
	if (id >= 4 || !D_000039A0[id].inUse)
		return 0x80630005;
	if (!D_000039A0[id].info.state)
		return 0x80630010;
	*out = *(D_000039A0[id].codec + 2);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", sceAtracGetInternalErrorInfo);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001504);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001514);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001628);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000015C8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001654);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001918);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001654);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001938);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000198C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001B88);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002090);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001ABC);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000020CC);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002120);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000021A8);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000221C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002254);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002278);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000022D4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002304);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000233C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000021DC);
#endif

#if FW_VERSION < 201
void func_000016A4(AtracCtx *ctx, int codec)
{
	int type = 0x1001;
	int ret;

	ctx->edram = 0x200000;
	ctx->inUse = 1;
	if (codec == 0x1000) {
		((unsigned char *)ctx->codec)[0x28] = 0x28;
		((unsigned char *)ctx->codec)[0x29] = 0x5C;
		type = 0x1000;
	}
	ret = sceAudiocodecCheckNeedMem(ctx->codec, type);
	if (ret >= 0) {
		ret = sceAudiocodecGetEDRAM(ctx->codec, type);
		if (ret >= 0) {
			ctx->info.codec = codec;
			ctx->inUse = 0;
		}
	}
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000016A4);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern Guid D_000038A4;
unsigned short func_00001F20(const unsigned char *buf, unsigned int *pos, unsigned int size);

int func_00001748(unsigned char *buf, unsigned int size, WaveFmt *fmt, unsigned int *a, unsigned int *c, unsigned int *d, int *e, int *f, int *g) {
    unsigned int pos = 0;
    unsigned int chunkId;
    unsigned int chunkSize;
    int ret = -1;

    *a = 0;
    *e = 0;
    *c = 0;
    *d = 0;

    do {
        if (func_00001E8C(buf, &pos, size) != 0x46464952) {
            return -1;
        }
        chunkSize = func_00001E8C(buf, &pos, size) - 4;
        if ((chunkSize % 2) == 1) {
            chunkSize++;
        }
        if (func_00001E8C(buf, &pos, size) == 0x45564157) {
            break;
        }
        if (pos + chunkSize <= size) {
            pos += chunkSize;
        } else {
            pos = size;
        }
    } while (pos < size);

    while (pos < size) {
        chunkId = func_00001E8C(buf, &pos, size);
        if (pos >= size) {
            break;
        }
        chunkSize = func_00001E8C(buf, &pos, size);
        if ((chunkSize % 2) == 1) { chunkSize++; }
        switch (chunkId) {
        case 0x20746D66: {
            unsigned short tag = func_00001F20(buf, &pos, size);
            ret = tag;
            switch (tag) {
            case 1:
                fmt->tag = tag;
                fmt->nChannels = func_00001F20(buf, &pos, size);
                fmt->rate = func_00001E8C(buf, &pos, size);
                fmt->bytesPerSec = func_00001E8C(buf, &pos, size);
                fmt->nBlockAlign = func_00001F20(buf, &pos, size);
                fmt->bits = func_00001F20(buf, &pos, size);
                chunkSize -= 0x10;
                break;
            case 0x270:
                fmt->tag = tag;
                fmt->nChannels = func_00001F20(buf, &pos, size);
                fmt->rate = func_00001E8C(buf, &pos, size);
                fmt->bytesPerSec = func_00001E8C(buf, &pos, size);
                fmt->nBlockAlign = func_00001F20(buf, &pos, size);
                fmt->bits = func_00001F20(buf, &pos, size);
                fmt->cbSize = func_00001F20(buf, &pos, size);
                if (func_00001F20(buf, &pos, size) != 1) {
                    return -1;
                }
                func_00001E8C(buf, &pos, size);
                fmt->unk14 = func_00001F20(buf, &pos, size);
                if (fmt->unk14 != func_00001F20(buf, &pos, size)) {
                    return -1;
                }
                if (func_00001F20(buf, &pos, size) != 1) {
                    return -1;
                }
                if (func_00001F20(buf, &pos, size) != 0) {
                    return -1;
                }
                chunkSize -= 0x20;
                ret = 3;
                break;
            case 0xFFFE: {
                unsigned short validBits;
                int i;
                fmt->tag = tag;
                fmt->nChannels = func_00001F20(buf, &pos, size);
                fmt->rate = func_00001E8C(buf, &pos, size);
                fmt->bytesPerSec = func_00001E8C(buf, &pos, size);
                fmt->nBlockAlign = func_00001F20(buf, &pos, size);
                fmt->bits = func_00001F20(buf, &pos, size);
                fmt->cbSize = func_00001F20(buf, &pos, size);
                validBits = func_00001F20(buf, &pos, size);
                fmt->unk14 = func_00001E8C(buf, &pos, size);
                fmt->guid1 = func_00001E8C(buf, &pos, size);
                fmt->guid2[0] = func_00001F20(buf, &pos, size);
                fmt->guid2[1] = func_00001F20(buf, &pos, size);
                for (i = 0; i < 8; i++) {
                    if (pos < size) {
                        fmt->guid4[i] = buf[pos++];
                    } else {
                        fmt->guid4[i] = 0;
                    }
                }
                if (func_00001E24((Guid *)&fmt->guid1, (Guid *)&D_000038B4)) {
                    fmt->validBits = validBits;
                    fmt->unk28 = func_00001F20(buf, &pos, size);
                    for (i = 0; i < 2; i++) {
                        if (pos < size) {
                            fmt->unk2A[i] = buf[pos++];
                        } else {
                            fmt->unk2A[i] = 0;
                        }
                    }
                    for (i = 0; i < 8; i++) {
                        if (pos < size) {
                            fmt->unk2C[i] = buf[pos++];
                        } else {
                            fmt->unk2C[i] = 0;
                        }
                    }
                    chunkSize -= 0x34;
                } else if (func_00001E24((Guid *)&fmt->guid1, &D_000038A4)) {
                    fmt->validBits = validBits;
                    chunkSize -= 0x28;
                } else {
                    return -1;
                }
                ret = 5;
                break;
            }
            default:
                return -1;
            }
            break;
        }
        case 0x74636166:
            *c = func_00001E8C(buf, &pos, size);
            chunkSize -= 4;
            if (chunkSize >= 4) {
                *e = func_00001E8C(buf, &pos, size);
                chunkSize -= 4;
            }
            break;
        case 0x61746164:
            *d = chunkSize;
            if (ret == 1) {
                *c = chunkSize / ((fmt->bits >> 3) * fmt->nChannels);
            }
            if (*a != 0) {
                return -1;
            }
            *a = pos;
            return ret;
        case 0x6C706D73:
            if (*f < 0) {
                unsigned int numLoops;
                if (pos + 0x1C > size) {
                    return -1;
                }
                pos += 0x1C;
                numLoops = func_00001E8C(buf, &pos, size);
                if (numLoops != 0) {
                    if (pos + 0xC > size) {
                        return -1;
                    }
                    pos += 0xC;
                    *f = func_00001E8C(buf, &pos, size);
                    *g = func_00001E8C(buf, &pos, size);
                    chunkSize -= 0x14;
                    if (*g < *f) {
                        return -1;
                    }
                }
                chunkSize -= 0x20;
            }
            break;
        }
        if (pos + chunkSize > size) {
            pos = size;
            return -1;
        }
        pos += chunkSize;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001748);
#endif
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001E08);
#endif

#if FW_VERSION < 152
int func_00001E24(Guid *a, Guid *b)
{
	int ret = 0;

	if (a->d1 == b->d1 && a->d2 == b->d2 && func_00001F9C(a->d4, b->d4, 8) == 0)
		ret = 1;
	return ret;
}
#endif

#if FW_VERSION == 100
unsigned int func_00001E8C(const unsigned char *buf, unsigned int *pos, unsigned int size)
{
	unsigned int p = *pos;
	unsigned int v = 0;
	int i;

	if (p + 4 <= size) {
		v = buf[p];
		v |= buf[p + 1] << 8;
		v |= buf[p + 2] << 16;
		v |= buf[p + 3] << 24;
		*pos = p + 4;
	} else {
		for (i = 0; i < 4; i++) {
			unsigned char c;
			if (p + i + 1 <= size)
				c = buf[p + i];
			else
				c = 0;
			v |= c << (i * 8);
		}
		*pos = p + size;
	}
	return v;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001E8C);
#endif

#if FW_VERSION == 100
unsigned short func_00001F20(const unsigned char *buf, unsigned int *pos, unsigned int size)
{
	unsigned int p = *pos;
	unsigned int v = 0;
	int i;

	if (p + 2 <= size) {
		v = buf[p];
		v |= buf[p + 1] << 8;
		*pos = p + 2;
	} else {
		for (i = 0; i < 2; i++) {
			unsigned char c;
			if (p + i + 1 <= size)
				c = buf[p + i];
			else
				c = 0;
			v |= c << (i * 8);
		}
		*pos = p + size;
	}
	return v;
}
#endif

#if FW_VERSION == 102
unsigned short func_00001F20(const unsigned char *buf, unsigned int *pos, unsigned int size)
{
	unsigned int p = *pos;
	unsigned int v = 0;
	int i;

	if (p + 2 <= size) {
		v = buf[p];
		v |= buf[p + 1] << 8;
		*pos = p + 2;
	} else {
		for (i = 0; i < 2; i++) {
			unsigned char c;
			if (p + i + 1 <= size)
				c = buf[p + i];
			else
				c = 0;
			v |= c << (i * 8);
		}
		*pos = size;
	}
	return v;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001F20);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001F68);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002014);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002044);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000020B4);
#endif

#if FW_VERSION == 152
int func_000020FC(AtracInfo *info, unsigned int pos)
{
	int n = frameSamples(info);
	int ret = 1;
	int skip = frameSkip(info);

	if (pos % n < skip)
		ret = 2;
	return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000020FC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002150);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000218C);
#endif

#if FW_VERSION < 152
int func_00001F9C(const unsigned char *a, const unsigned char *b, unsigned int size)
{
	long long n = size;

	for (; n > 0; n--) {
		if (*a != *b)
			return *a < *b ? -1 : 1;
		a++;
		b++;
	}
	return 0;
}

s32 func_00002014(SceAtracCtx *arg0) {
    s32 var_a1;
    u32 temp_v1;

    temp_v1 = arg0->loopEnd;
    var_a1 = 0;
    if ((temp_v1 != 0) && ((arg0->loopCount != 0) || (temp_v1 >= (u32) arg0->dataOffset))) {
        var_a1 = 1;
    }
    return var_a1;
}
#endif

#if FW_VERSION == 100
s32 func_00002044(s32 a0, s32 a1)
{
    AtracInfo *info = (AtracInfo *)a0;
    unsigned int fs = frameSamples(info);
    unsigned int skip = frameSkip(info);
    unsigned int blk = ((unsigned int)a1 / fs - 1) * info->sampleSize;
    if ((unsigned int)a1 % fs < skip && blk > 0)
        blk -= info->sampleSize;
    return blk + info->unk2C;
}

s32 func_000020B4(s32 a0, s32 a1)
{
    AtracInfo *info = (AtracInfo *)a0;
    unsigned int fs = frameSamples(info);
    unsigned int n = ((unsigned int)a1 / fs + 1) * info->sampleSize - 1;
    return n + info->unk2C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002044);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000020B4);
#endif

#if FW_VERSION < 152
int func_000020FC(AtracInfo *info, unsigned int pos)
{
	int n = frameSamples(info);
	int ret = 1;
	int skip = frameSkip(info);

	if (pos % n < skip)
		ret = 2;
	return ret;
}

#if FW_VERSION == 100
int func_00002150(AtracInfo *info) {
    int codec = info->codec;
    unsigned int size = info->sampleSize;
    unsigned int bitrate = 0;
    unsigned int i;
    int n;
    int ret;
    BitrateEnt *e = D_00003924;

    for (i = 0; i < 10; i++, e++) {
        if (codec == e->codec && size == e->sampleSize) {
            bitrate = e->bitrate;
            break;
        }
    }
    ret = bitrate;
    if (ret == 0) {
        n = 0x800;
        if (codec == 0x1001) {
            n = 0x400;
        }
        ret = size * 352800 / (n * 1000);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002150);
#endif

u32 func_000021E4(SceAtracCtx *arg0) {
    u32 var_a0;

    var_a0 = 0x800;
    if (arg0->codecType == 0x1001) {
        var_a0 = 0x400;
    }
    return (u32) arg0->dataOffset % var_a0; }
#endif

#if FW_VERSION == 100
int func_00002218(AtracInfo *info) {
    int ret = 0;
    unsigned int frameSize = 0x800;
    unsigned int d = (info->codec == 0x1001) ? 0x400 : 0x800;
    unsigned int rem;
    unsigned int sum;

    if (info->codec == 0x1001) {
        frameSize = 0x400;
    }
    rem = info->unkC % d;
    sum = rem + func_00002348(info);
    if (sum < frameSize) {
        ret = frameSize - sum;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002218);
#endif

#if FW_VERSION < 250
s32 func_000022A4(s32 *arg0) {
    s32 var_a0;

    var_a0 = 0x800;
    if (*arg0 == 0x1001) {
        var_a0 = 0x400;
    }
    return var_a0;
}

s32 func_000022C4(s32 *arg0) {
    s32 var_a0;

    var_a0 = 0x170;
    if (*arg0 == 0x1001) {
        var_a0 = 0x45;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
u32 func_000022E4(u32 arg0, u32 arg1) {
    return (arg1 >= arg0) ? arg0 : arg1;
}
#endif

#if FW_VERSION < 152
u32 func_000022E4(u32 arg0, u32 arg1) {
    u32 var_a1;

    var_a1 = arg1;
    if (var_a1 >= arg0) {
        var_a1 = arg0;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 201
void func_000022F8(int *dst, int *src, int n)
{
	while (n != 0) {
		*dst++ = *src++;
		n--;
	}
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000022F8);
#endif

#if FW_VERSION < 260
void func_00002320(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    if (var_a2 != 0) {
        do {
            temp_v1 = *var_a1;
            var_a2 -= 1;
            var_a1 += 1;
            *var_a0 = temp_v1;
            var_a0 += 1;
        } while (var_a2 != 0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000023B4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002508);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000025A8);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003604);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000038A4);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003930);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000022B4);
#endif

#if FW_VERSION < 152
s32 func_00002348(SceAtracCtx *arg0) {
    s32 var_a1;
    s32 var_a2;
    u32 temp_a0;
    u32 temp_v0;

    var_a1 = 0x800;
    var_a2 = 0;
    if (arg0->codecType == 0x1001) {
        var_a1 = 0x400;
    }
    temp_a0 = arg0->unk14;
    temp_v0 = (((s32)arg0->dataOffset + var_a1) & -var_a1) - 1;
    if (temp_a0 < temp_v0) {
        var_a2 = temp_v0 - temp_a0;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 201
int func_00002390(AtracInfo *info, unsigned char *buf, unsigned int bufSize, unsigned int b, WaveFmt *fmt)
{
	int g;
	unsigned int a;
	unsigned int c;
	unsigned int d;
	int e;
	int f;
	int type;
	int ret;

	a = 0;
	e = 0;
	f = -1;
	g = -1;
	type = func_00001748(buf, bufSize, fmt, &a, &c, &d, &e, &f, &g);
	if (type == -1 || type == 1)
		return 0x80630006;
	ret = func_00002588(info, type);
	if (ret != 0)
		return ret;
	return func_000024A0(info, fmt, buf, a, bufSize, b, c, d, e, f, g);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002390);
#endif

#if FW_VERSION < 103
int func_000024A0(AtracInfo *info, WaveFmt *fmt, unsigned char *buf, unsigned int a, unsigned int bufSize, unsigned int b, unsigned int c, unsigned int d, int e, int f, int g)
{
	int ret;

	func_000025D4(info, e, fmt);
#if FW_VERSION != 100
	if (info->sampleSize == 0)
		return 0x80630008;
#endif
	func_00002628(info, c, d, e, f, g);
	func_00002714(info, (unsigned int)buf, bufSize, b, d, a);
	if ((ret = func_00002744(info)) != 0)
		return ret;
	return func_000027F8(info, bufSize, b);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000024A0);
#endif

#if FW_VERSION < 201
int func_00002588(AtracInfo *info, int type)
{
	int ret = 0;

	switch (type) {
	case 3:
		if (info->codec != 0x1001)
			ret = 0x80630007;
		break;
	case 5:
		if (info->codec != 0x1000)
			ret = 0x80630007;
		break;
	default:
		ret = 0x80630008;
		break;
	}
	return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002588);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000025D4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002628);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002714);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002744);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int func_000027F8(AtracInfo *info, unsigned int a, unsigned int b)
{
	if (b >= info->unk30) {
		if (a >= info->unk30)
			info->state = 1;
		else
			info->state = 2;
	} else {
		if (info->unk3C < info->sampleSize * 3)
			return 0x80630011;
		if (info->unk1C == 0) {
			info->state = 3;
		} else if (info->unk1C == info->unk14) {
			info->state = 4;
		} else {
			unsigned int x = func_000020B4(info, info->unk1C) - info->unk2C + 1;
			info->state = 5;
			if (x < info->unk3C)
				info->unk3C = x;
			info->unk4C = 0;
			info->unk50 = 0;
			info->unk54 = 0;
		}
	}
	return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000027F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000028A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
u32 func_000028B4(s32 arg0, u32 arg1, u32 arg2) {
    u32 var_v0;

    var_v0 = arg0 + arg1;
    if (var_v0 >= arg2) {
        var_v0 = arg1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int func_000028CC(AtracInfo *info)
{
	func_00002918(info);
	if ((unsigned int)(info->state - 1) >= 2)
		func_000029CC(info);
	return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000028CC);
#endif

#if FW_VERSION == 152
void func_00002918(AtracInfo *info)
{
	int n = func_00002218(info);

	info->unk28 += info->sampleSize;
	if (info->unk20 != 0) {
		info->unk20--;
		return;
	}
	info->unkC += n;
	if (func_00002014(info) == 1 && info->unkC > info->unk1C) {
		info->unk28 = func_00002044(info, info->unk18);
		info->unk20 = func_000020FC(info, info->unk18);
		info->unkC = info->unk18;
		if (info->loopNum > 0)
			info->loopNum--;
	}
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 152) || FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002918);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000029CC(SceAtracCtx *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_hi;
    u32 temp_t7;

    temp_v0 = (s32)arg0->frameSize;
    arg0->curSize = (u32) (arg0->curSize - temp_v0);
    if (arg0->readState != 2) {
        arg0->buf1Pos = func_000028A8((s32)arg0->buf1Pos, temp_v0, (s32)arg0->buf1Size);
    } else {
        temp_v0_2 = func_000028A8(arg0->buf2Pos, temp_v0, (s32) arg0->buf2Size);
        arg0->buf2Pos = temp_v0_2;
        if (temp_v0_2 == 0) {
            arg0->readState = 3;
            arg0->buf1Pos = 0;
        }
    }
    if (func_00002014(arg0) == 0) {
        if (arg0->bufState == 5) {
            if ((arg0->readState == 1) && (func_000020B4((s32) arg0, (s32)arg0->loopEnd) < (u32) arg0->decodePos)) {
                temp_t7 = arg0->buf2Size;
                temp_hi = temp_t7 % (u32) (s32)arg0->frameSize;
                arg0->readState = 2;
                arg0->curSize = temp_t7;
                arg0->buf2Pos = 0;
                func_00002320(arg0->buf1, arg0->buf2 + (temp_t7 - temp_hi), (s32) temp_hi);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000029CC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000150C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000153C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000015E4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001648);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000016D4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001708);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000019F8);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00001B38);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002050);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002088);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000020E4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002114);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000214C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000219C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002348);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000023C0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000036C0);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000036C4);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000036D8);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000036E8);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003718);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003728);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003850);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000037F8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003810);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000038A4);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_000038B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002A78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002660);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002734);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002814);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
unsigned int func_00002B44(AtracInfo *info)
{
	unsigned int base = info->unk40;
	unsigned int off = 0;

	switch (info->state) {
	case 3:
		if (info->unk28 + info->unk3C < info->unk30)
			off = func_00002F7C(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		break;
	case 4:
		off = func_00002F7C(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		break;
	case 5:
		if (info->unkC > info->unk1C) {
			base = info->unk4C;
			if (info->unk28 + info->unk3C < info->unk30)
				off = func_00002F7C(info->unk54, info->unk50, info->unk3C, info->sampleSize);
		} else {
			off = func_00002F7C(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		}
		break;
	}
	return base + off;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002B44);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002C24);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
unsigned int func_00002CE0(AtracInfo *info) {
    s32 arg0 = (s32)info;
    s32 temp_a2;
    s32 temp_s0;
    u32 temp_v0;
    u32 var_a0;

    temp_a2 = func_0000326C(arg0);
    var_a0 = 0;
    if (((SceAtracCtx *)arg0)->readState != 2) {
        var_a0 = ((SceAtracCtx *)arg0)->buf1Pos;
    }
    temp_s0 = func_00003150(var_a0, ((SceAtracCtx *)arg0)->buf1Size, (u32) temp_a2, ((SceAtracCtx *)arg0)->frameSize);
    temp_v0 = func_0000302C(arg0);
    return (temp_v0 >= (u32) temp_s0) ? temp_s0 : (s32) temp_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
unsigned int func_00002CE0(AtracInfo *info)
{
	unsigned int a;
	unsigned int r;

	if (info->unk38 == 2)
		a = func_00003168(info->unk54, info->unk50, info->unk3C, info->sampleSize);
	else
		a = func_00003168(info->unk48, info->unk44, info->unk3C, info->sampleSize);
	r = func_0000302C(info);
	if (r < a)
		return r;
	return a;
}
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 250 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002CE0);
#endif

#if FW_VERSION == 102
int func_00002CC8(AtracInfo *info)
{
	int ret = -2;

	if (info->unk3C < info->unk30 - info->unk28) {
		ret = info->unk3C / info->sampleSize;
		if ((unsigned int)ret >= info->unk20)
			ret -= info->unk20;
		else
			ret = 0;
	}
	return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002CC8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002964);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002DD0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00002D84(SceAtracCtx *obj) {
    s32 temp_v0;
    s32 var_s2;
    u32 temp_a3;

    var_s2 = func_00002E3C((s32) obj);
    if (obj->loopCount >= 0) {
        temp_v0 = func_000020B4((s32) obj, (s32)obj->loopEnd);
        temp_a3 = (s32)obj->decodePos + (s32)obj->curSize;
        if (temp_a3 >= (u32) (temp_v0 + 1)) {
            var_s2 = ((s32) ((u32) ((temp_a3 - temp_v0) - 1) / (u32) ((temp_v0 - func_00002044((s32) obj, obj->loopStart)) + 1)) >= obj->loopCount) ? -3 : var_s2;
        }
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002D84);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002A60);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002B8C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002E3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003018);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
unsigned int func_00002F7C(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
	unsigned int r = a + c;

	if (r >= b) {
		unsigned int m = (b - a) % d;
		if (b < m + c)
			r = 0;
		else
			r = (r - b) + m;
	}
	return r;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
u32 func_00002FBC(u32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_v0;

    temp_v0 = arg1 + arg2;
    return !((temp_v0 < arg0) & (arg2 < arg3)) ? 0U : temp_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002FBC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
u32 func_00002FBC(u32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_a1;
    u32 var_v0;

    temp_a1 = arg1 + arg2;
    var_v0 = 0;
    if ((temp_a1 < arg0) & (arg2 < arg3)) {
        var_v0 = temp_a1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002BF0);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002C3C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002CB4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002CD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
unsigned int func_00002FE0(unsigned int a, unsigned int b, unsigned int start, unsigned int end, unsigned int lim)
{
	unsigned int x;

	if (b >= lim)
		return 0;
	x = a + b;
	if (x < end + 1)
		return x;
	return start + (x - end - 1) % (end - start + 1);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002FE0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000302C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_000030A8(SceAtracCtx *arg0) {
    u32 temp_a2;
    u32 temp_a3;

    temp_a2 = (s32)arg0->decodePos + (s32)arg0->curSize;
    temp_a3 = arg0->endSample;
    return (temp_a2 >= temp_a3) ? 0 : (temp_a3 - temp_a2);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 func_000030A8(SceAtracCtx *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_a1;

    temp_a1 = (s32)arg0->decodePos + (s32)arg0->curSize;
    temp_a0 = arg0->endSample;
    var_a2 = 0;
    if (temp_a1 < temp_a0) {
        var_a2 = temp_a0 - temp_a1;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
unsigned int func_000030D0(AtracInfo *info)
{
	unsigned int end = func_000020B4(info, info->unk1C);
	unsigned int pos = info->unk28 + info->unk3C;
	unsigned int ret;

	if (pos < end + 1) {
		ret = end - pos + 1;
	} else {
		unsigned int len = end - func_00002044(info, info->unk18) + 1;
		ret = len - (info->unk28 + info->unk3C - end - 1) % len;
	}
	return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000030D0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_00003150(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_v1;
    u32 temp_v1;
    u32 var_a1;

    var_a1 = arg1;
    temp_v1 = arg0 + arg2;
    if (arg0 < var_a1) {
        var_a1 = (((u32) (var_a1 - arg0) / arg3) * arg3) + arg0;
    }
    var_v1 = var_a1 - temp_v1;
    if (temp_v1 >= var_a1) {
        var_v1 = (var_a1 >= arg2) ? (var_a1 - arg2) : 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003150);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002DB8);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002E3C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002E68);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002E70);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002ED0);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003054);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000031C8);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003400);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000034F8);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003580);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000035F4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003124);
#endif

#if FW_VERSION == 150
s32 func_00003214(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_a5;
    u32 temp_a4;
    u32 var_a1;

    var_a1 = arg1;
    temp_a4 = arg0 + arg2;
    var_a5 = 0;
    if (arg0 < var_a1) {
        var_a1 = (((u32) (var_a1 - arg0) / arg3) * arg3) + arg0;
    }
    if (temp_a4 < var_a1) {
        var_a5 = var_a1 - temp_a4;
    } else if (var_a1 >= arg2) {
        var_a5 = var_a1 - arg2;
    }
    return var_a5;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_0000326C);

u32 func_000032F0(u32 arg0, u32 arg1, u32 arg2) {
    u32 var_a2;

    var_a2 = arg2;
    if (arg0 < var_a2) {
        var_a2 = (((u32) (var_a2 - arg0) / arg1) * arg1) + arg0;
    }
    return var_a2;
}

void func_00003320(SceAtracCtx *arg0, u32 arg1) {
    u32 temp_a2;
    u32 temp_v1;
    u32 var_a3;
    u8 *temp_v0;

    if ((u32) (arg0->bufState - 1) >= 2U) {
        var_a3 = arg0->buf1Size;
        temp_a2 = arg0->unk2C;
        temp_v1 = arg0->frameSize;
        if (temp_a2 < var_a3) {
            var_a3 = (((u32) (var_a3 - temp_a2) / temp_v1) * temp_v1) + temp_a2;
        }
        if (var_a3 >= arg1) {

        } else {
            temp_v0 = arg0->buf1;
            func_00002320(temp_v0, temp_v0 + var_a3, arg1 - var_a3);
        }
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000032D4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000033A0_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003168(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    s32 var_v1;
    u32 temp_a0;
    u32 temp_hi;

    temp_a0 = arg0 + arg2;
    var_v1 = 0;
    if (temp_a0 < arg1) {
        var_v1 = arg1 - temp_a0;
    } else {
        temp_hi = (u32) (arg1 - arg0) % arg3;
        if (arg1 >= (u32) (temp_hi + arg2)) {
            var_v1 = (arg1 - temp_hi) - arg2;
        }
    }
    return var_v1;
}

void func_000031B4(AtracInfo *info, AtracBufInfo *out)
{
	out->buf = info->unk40;
	out->unk4 = 0;
	out->unk8 = 0;
	out->unkC = 0;
}

void func_000031CC(AtracInfo *info, AtracBufInfo *out)
{
	out->unk1C = 0;
	out->unk14 = 0;
	out->unk18 = 0;
	out->unk10 = info->unk40;
}

void func_000031E4(AtracInfo *info, AtracBufInfo *out)
{
	int end = func_000020B4(info, info->unk1C);

	out->unk10 = info->unk4C;
	out->unk14 = info->unk50;
	out->unk18 = info->unk50;
	out->unk1C = end + 1;
}

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003238);

int func_000033A0(AtracInfo *info, unsigned int pos, unsigned int x, unsigned int y)
{
	AtracBufInfo bi;

	func_00003238(info, pos, &bi);
	if (x < bi.unk8 || bi.unk4 < x)
		return 0x80630016;
	if (y < bi.unk18 || bi.unk14 < y)
		return 0x80630017;
	info->unkC = pos;
	info->unk20 = func_000020FC(info, pos);
	info->loopNum = 0;
	info->unk28 = func_00002044(info, pos);
	func_000035A4(info, pos, x, y);
	return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus", func_000033A0);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000035F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003780);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003478);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000035A4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003820);

INCLUDE_RODATA("nonmatchings/libatrac3plus", D_00003830);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002478);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002544);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002624);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002710);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002774);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000027B4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002860);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002964);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000029A8);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000029C0);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002A04);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002A7C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002A9C);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002B28);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002B70);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002BEC);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002C18);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002C78);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00002F04);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000030AC);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000032E4);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000033DC);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003464);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_000034D8);

INCLUDE_ASM("nonmatchings/libatrac3plus", func_00003518);
#endif
