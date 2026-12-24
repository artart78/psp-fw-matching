/*
 * Source: psp-fws/src/libatrac3plus/libatrac3plus_100_2744.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "libatrac3plus_decls.h"

#if FW_VERSION < 201
#include "libatrac3plus_tony.h"
#endif

#include "libatrac3plus_tony.h"

#if FW_VERSION == 100
int func_00002744(AtracInfo *info)
{
    unsigned int fs;
    if (info->unk14 <= info->unk18)
        return 0x80630008;
    if (info->unk14 < info->unk1C)
        return 0x80630008;
    if (info->sampleSize == 0)
        return 0x80630008;
    fs = func_000022A4((s32 *)info);
    if ((info->unk30 - info->unk2C) / info->sampleSize < (info->unk14 + fs) / fs)
        return 0x80630008;
    return 0;
}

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

u32 func_000028B4(s32 arg0, u32 arg1, u32 arg2) {
    u32 var_v0;

    var_v0 = arg0 + arg1;
    if (var_v0 >= arg2) {
        var_v0 = arg1;
    }
    return var_v0;
}

int func_000028CC(AtracInfo *info)
{
	func_00002918(info);
	if ((unsigned int)(info->state - 1) >= 2)
		func_000029CC(info);
	return 0;
}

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
        info->unk28 = func_00002044((s32)info, info->unk18);
        info->unk20 = func_000020FC(info, info->unk18);
        info->unkC = info->unk18;
        if (info->loopNum > 0)
            info->loopNum--;
    }
}

void func_000029CC(AtracInfo *info) {
    unsigned int sz = info->sampleSize;

    info->unk3C -= sz;
    if (info->unk38 == 1) {
        info->unk48 = func_000028B4(info->unk48, sz, info->unk44);
    } else {
        info->unk54 = func_000028B4(info->unk54, sz, info->unk50);
    }
    if (!func_00002014(info) && info->state == 5 && info->unk38 == 1) {
        info->unk38 = 2;
        info->unk54 = 0;
        info->unk3C = info->unk50;
    }
}

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_00003810);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000038A4);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000038B4);

int func_00002A78(AtracInfo *info) {
    u32 *w = (u32 *) info;
    u32 end, a;

    switch (w[0x34 / 4]) {
    case 1:
        return -1;
    case 0:
        return 0;
    case 2:
        end = w[0x2C / 4] + w[0x3C / 4];
        if (w[0x28 / 4] < end) {
            return (end - w[0x28 / 4]) / w[8 / 4];
        }
        return 0;
    case 3:
c3:
        return func_00002D4C(info);
    case 4:
c4:
        return func_00002D84((s32) info);
    case 5:
        a = w[0xC / 4];
        if (w[0x1C / 4] >= a) {
            goto c4;
        }
        goto c3;
    default:
        return 0;
    }
}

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

unsigned int func_00002C24(AtracInfo *info)
{
	unsigned int a, b;

	switch (info->state) {
	case 3:
		return func_00002FBC(info->unk30, info->unk28, info->unk3C, info->unk44);
	case 4:
		a = func_00002044(info, info->unk18);
		b = func_000020B4(info, info->unk1C);
		return func_00002FE0(info->unk28, info->unk3C, a, b, info->unk44);
	case 5:
		if (info->unkC <= info->unk1C) {
			a = func_00002044(info, info->unk18);
			b = func_000020B4(info, info->unk1C);
			return func_00002FE0(info->unk28, info->unk3C, a, b, info->unk44);
		} else {
			return func_00002FBC(info->unk30, info->unk28, info->unk3C, info->unk50);
		}
	}
	return 0;
}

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

u32 func_00002D4C(SceAtracCtx *arg0) {
    u32 temp_a1;
    u32 var_a2;

    temp_a1 = arg0->curSize;
    var_a2 = -2U;
    if (temp_a1 < (u32) ((s32)arg0->endSample - (s32)arg0->decodePos)) {
        var_a2 = temp_a1 / (u32) arg0->frameSize;
    }
    return var_a2;
}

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

s32 func_00002E3C(s32 _info)
{
	AtracInfo *info = (AtracInfo *)_info;
	unsigned int ret = 0;

	if (info->sampleSize != 0) {
		unsigned int loopEnd = func_000020B4((s32)info, info->unk1C);
		unsigned int totalEnd = info->unk28 + info->unk3C;

		if (loopEnd + 1 < totalEnd) {
			unsigned int extra = totalEnd - loopEnd - 1;
			unsigned int pre = func_000020FC(info, info->unk18);
			unsigned int loopStart = func_00002044((s32)info, info->unk18);
			unsigned int loopLen = loopEnd - loopStart + 1;
			unsigned int q = extra / loopLen;
			unsigned int r = extra % loopLen;
			unsigned int ss = info->sampleSize;
			unsigned int firstPart = loopEnd - info->unk28 + 1;

			ret = firstPart / ss + q * (loopLen / ss - pre);
			if (r > pre * ss) {
				ret += r / ss - pre;
			}
		} else {
			ret = info->unk3C / info->sampleSize;
		}
	}
	if (info->unk20 != 0) {
		if (ret > (unsigned int)info->unk20) {
			ret -= info->unk20;
		} else {
			ret = 0;
		}
	}
	return ret;
}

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

s32 func_0000302C(AtracInfo *info)
{
	s32 ret = 0;
	switch (info->state) {
	case 3:
		ret = func_000030A8(info);
		break;
	case 4:
		ret = func_000030D0(info);
		break;
	case 5:
		if (info->unkC > info->unk1C)
			ret = func_000030A8(info);
		else
			ret = func_000030D0(info);
		break;
	}
	return ret;
}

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

void func_00003238(AtracInfo *info, unsigned int sample, AtracBufInfo *out)
{
	switch (info->state) {
	case 0:
	case 1:
	default:
		func_000031B4(info, out);
		func_000031CC(info, out);
		break;
	case 2: {
		unsigned int pos = info->unk2C + info->unk3C;
		unsigned int frames = sample / func_000022A4(info);
		unsigned int end = info->unk2C + (frames + 1) * info->sampleSize;
		unsigned int rem = info->unk30 - pos;
		out->unkC = pos;
		out->buf = info->unk40 + pos;
		out->unk4 = rem;
		if (end >= pos) {
			out->unk8 = end - pos;
		} else {
			out->unk8 = 0;
		}
		func_000031CC(info, out);
		break;
	}
	case 3:
	case 4: {
		unsigned int start;
		out->buf = info->unk40;
		start = func_00002044((s32)info, sample);
		out->unkC = start;
		out->unk4 = func_000022E4(info->unk44, info->unk30 - start);
		out->unk8 = (func_000020FC(info, sample) + 1) * info->sampleSize;
		func_000031CC(info, out);
		break;
	}
	case 5:
		func_00003478(info, sample, out);
		break;
	}
}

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

void func_00003478(AtracInfo *info, unsigned int pos, AtracBufInfo *out)
{
	unsigned int a = func_00002044(info, pos);
	unsigned int b = func_000020B4(info, info->unk1C);

	if (a < b) {
		out->unkC = a;
		out->buf = info->unk40;
		out->unk4 = func_000022E4(info->unk44, (b - a) + 1);
		out->unk8 = func_000022E4(out->unk4, (func_000020FC(info, pos) + 1) * info->sampleSize);
		if (info->unk38 == 1) {
			func_000031CC(info, out);
		} else {
			func_000031E4(info, out);
		}
	} else {
		func_000031B4(info, out);
		out->unk1C = a;
		out->unk10 = info->unk4C;
		out->unk14 = func_000022E4(info->unk44, info->unk30 - a);
		out->unk18 = (func_000020FC(info, pos) + 1) * info->sampleSize;
	}
}

void func_000035A4(AtracInfo *info, unsigned int pos, unsigned int len1, unsigned int len2)
{
	unsigned int start = func_00002044((s32)info, pos);
	unsigned int end = func_000020B4((s32)info, info->unk1C);
	if (info->state == 5 && end < start) {
		info->unk38 = 2;
	} else {
		info->unk38 = 1;
	}
	switch (info->state) {
	case 2:
		info->unk3C += len1;
		if (info->unk2C + info->unk3C >= info->unk30) {
			info->state = 1;
		}
		break;
	case 3:
	case 4:
		info->unk3C = len1;
		break;
	case 5:
		if (len1 != 0) {
			info->unk3C = len1;
		} else {
			info->unk3C = len2;
		}
		break;
	}
	if (info->state != 1 && info->state != 2) {
		info->unk48 = 0;
		info->unk54 = 0;
	}
}
#endif
