/*
 * Source: psp-fws/src/videocodec/videocodec.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "videocodec_decls.h"
#include "videocodec_tony.h"

#if FW_VERSION < 150
int sceVideocodecGetEDRAM(VideocodecCtx *ctx)
{
	int ret;
	unsigned int size;
	unsigned int p;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = 0x806201FE;
	if (!k1StaBufOk(ctx, 0x54)) {
		ret = 0x80000023;
		goto end;
	}
	size = (ctx->unk18 + 0x3F) | 0x3F;
	if (ctx->mem == 0) {
		p = (unsigned int)sceMeWrapper_driver_C86500E3(size, 1);
		ctx->mem = p;
		if (p != 0) {
			ctx->unk14 = ((p + 0x3F) >> 6) << 6;
			ret = 0;
		}
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecGetEDRAM);
#endif

#if FW_VERSION < 150
s32 sceVideocodecReleaseEDRAM(u32 *buf) {
    u32 oldK1 = shiftK1();
    s32 ret = 0x806201FE;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x54)) < 0) {
        ret = 0x80000023;
    } else if (buf[20] != 0) {
        sceMeWrapper_driver_5AD660FA(buf[20]);
        buf[20] = 0;
        ret = 0;
        buf[5] = 0;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceVideocodecReleaseEDRAM(u32 *buf) {
    u32 oldK1 = shiftK1();
    s32 ret = 0x806201FE;

    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x54)) < 0) {
        ret = 0x80000023;
    } else if (buf[20] != 0) {
        sceMeMemory_driver_5AD660FA(buf[20]);
        buf[20] = 0;
        ret = 0;
        buf[5] = 0;
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecReleaseEDRAM);
#endif

#if FW_VERSION == 100
int sceVideocodecOpen(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int oldk1;
	unsigned int size;

	K1_SAVE(oldk1);
	ret = func_00000BB0(ctx, type);
	if (ret != 0)
		goto end;
	ret = 0x806201FE;
	if (type >= 3)
		goto end;
	ctx->unk0 = 0x04090701;
	size = 0;
	if (type == 0)
		size = 0x28;
	else if (type < 3)
		size = 0x100;
	if (size)
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk10, size);
	ret = sceMeWrapper_driver_B655AD4E(type, ctx);
	switch (ret) {
	case 0:
		ret = 0;
		break;
	case -1:
		ret = 0x806201FE;
		break;
	case -2:
		ret = 0x80620002;
		break;
	case -3:
		ret = 0x80628001;
		break;
	case -4:
		ret = 0x80628002;
		break;
	default:
		ret = 0x80628002;
		break;
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecOpen);
#endif

#if FW_VERSION == 100
int sceVideocodecInit(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int size;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = func_00000C18(ctx, type);
	if (ret != 0)
		goto end;
	ret = 0x806201FE;
	if (type >= 3)
		goto end;
	size = 0;
	if (type == 0)
		size = 0x28;
	else if (type < 3)
		size = 0x100;
	if (size) {
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk10, size);
		wbInvNotMe(ctx->unk14, ctx->unk18);
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk1C, ctx->unk20);
	}
	ret = sceMeWrapper_driver_06F0236A(type, ctx);
	switch (ret) {
	case 0:
		ret = 0;
		break;
	case -1:
		ret = 0x806201FE;
		break;
	case -2:
		ret = 0x80620002;
		break;
	case -3:
		ret = 0x80628001;
		break;
	case -4:
		ret = 0x80628002;
		break;
	default:
		ret = 0x80628002;
		break;
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecInit);
#endif

#if FW_VERSION == 100
int sceVideocodecDecode(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int size;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = func_00000CE8(ctx, type);
	if (ret != 0)
		goto end;
	ret = 0x806201FE;
	if (type >= 3)
		goto end;
	wbInvNotMe(ctx->unk24, ctx->unk28);
	switch (type) {
	case 0:
		size = 0x28;
		break;
	case 1:
	case 2:
		wbInvNotMe(ctx->unk14, ctx->unk18);
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk1C, ctx->unk20);
		size = 0x100;
		break;
	default:
		size = 0;
		break;
	}
	if (size)
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk10, size);
	ret = sceMeWrapper_driver_176BBE07(type, ctx);
	func_00000D48(ctx, type);
	switch (ret) {
	case 0:
		ret = 0;
		break;
	case -1:
		ret = 0x806201FE;
		break;
	case -2:
		ret = 0x80620002;
		break;
	case -3:
		ret = 0x80628001;
		break;
	case -4:
		ret = 0x80628002;
		break;
	default:
		ret = 0x80628002;
		break;
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecDecode);
#endif

#if FW_VERSION == 100
int sceVideocodecStop(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int size;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = func_00000F4C(ctx, type);
	if (ret != 0)
		goto end;
	ret = 0x806201FE;
	if (type >= 3)
		goto end;
	size = 0;
	if (type == 0)
		size = 0x28;
	else if (type < 3) {
		wbInvNotMe(ctx->unk14, ctx->unk18);
		size = 0x100;
	}
	if (size)
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk10, size);
	ret = sceMeWrapper_driver_DE2E7E89(type, ctx);
	func_00000D48(ctx, type);
	switch (ret) {
	case 0:
		ret = 0;
		break;
	case -1:
		ret = 0x806201FE;
		break;
	case -2:
		ret = 0x80620002;
		break;
	case -3:
		ret = 0x80628001;
		break;
	case -4:
		ret = 0x80628002;
		break;
	default:
		ret = 0x80628002;
		break;
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecStop);
#endif

#if FW_VERSION == 100
int sceVideocodecDelete(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int size;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = func_00000BB0(ctx, type) != 0;
	if (ret != 0)
		goto end;
	ret = 0x806201FE;
	if (type >= 3)
		goto end;
	size = 0;
	if (type == 0)
		size = 0x28;
	else if (type < 3)
		size = 0x100;
	if (size)
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk10, size);
	ret = sceMeWrapper_driver_E67F4E0A(type, ctx);
	switch (ret) {
	case 0:
		ret = 0;
		break;
	case -1:
		ret = 0x806201FE;
		break;
	case -2:
		ret = 0x80620002;
		break;
	case -3:
		ret = 0x80628001;
		break;
	case -4:
		ret = 0x80628002;
		break;
	default:
		ret = 0x80628002;
		break;
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecDelete);
#endif

#if FW_VERSION == 100
int sceVideocodecSetMemory(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	int r;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = func_00000BB0(ctx, type);
	if (ret != 0) {
		ret = 0x80000023;
		goto end;
	}
	ret = 0x806201FE;
	if (type == 0) {
		sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk10, 0x28);
		ret = sceMeWrapper_driver_1C6A60E1(0, 1, ctx);
		switch (ret) {
		case 0:
			ret = 0;
			break;
		case -1:
			ret = 0x806201FE;
			break;
		case -2:
			ret = 0x80620002;
			break;
		case -3:
			ret = 0x80628001;
			break;
		case -4:
			ret = 0x80628002;
			break;
		default:
			ret = 0x80628002;
			break;
		}
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecSetMemory);
#endif

#if FW_VERSION == 100
int sceVideocodecScanHeader(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (!k1StaBufOk(ctx, 0x54) || !k1StaBufOk((void *)ctx->unk10, 0x100) || !k1DynBufOk(ctx->unk24, ctx->unk28)) {
		ret = 0x80000023;
		goto end;
	}
	if (type != 0) {
		if (type < 3) {
			sceKernelDcacheWritebackInvalidateRange((void *)ctx->unk10, 0x100);
			wbInvNotMe(ctx->unk24, ctx->unk28);
			ret = sceMeWrapper_driver_1C6A60E1(type, 2, ctx);
			switch (ret) {
			case 0:
				ret = 0;
				break;
			case -1:
				ret = 0x806201FE;
				break;
			case -2:
				ret = 0x80620002;
				break;
			case -3:
				ret = 0x80628001;
				break;
			case -4:
				ret = 0x80628002;
				break;
			default:
				ret = 0x80628002;
				break;
			}
			goto end;
		}
	}
	ret = 0x806201FE;
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecScanHeader);
#endif

#if FW_VERSION == 100
int sceVideocodecGetVersion(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (!k1StaBufOk(ctx, 0x54)) {
		ret = 0x80000023;
		goto end;
	}
	ret = 0x806201FE;
	if (type < 3) {
		ret = sceMeWrapper_driver_1C6A60E1(type, 3, ctx);
		switch (ret) {
		case 0:
			ret = 0;
			break;
		case -1:
			ret = 0x806201FE;
			break;
		case -2:
			ret = 0x80620002;
			break;
		case -3:
			ret = 0x80628001;
			break;
		case -4:
			ret = 0x80628002;
			break;
		default:
			ret = 0x80628002;
			break;
		}
	}
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecGetVersion);
#endif

#if FW_VERSION < 201
s32 sceVideocodecStartEntry(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 module_stop(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecGetSEI);
#endif

#if FW_VERSION == 201
s32 sceVideocodecStartEntry(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102
s32 sceVideocodecEndEntry(void) {
    sceMePowerControlDmacplusClock(0);
    sceMePowerControlAvcPower(0);
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecInit);

INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecDecode);

INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecStop);

INCLUDE_ASM("nonmatchings/videocodec", sceVideocodecDelete);
#endif

#if FW_VERSION < 201
int func_00000BB0(VideocodecCtx *ctx, unsigned int type)
{
	unsigned int size;

	if (!k1StaBufOk(ctx, 0x54))
		return 0x80000023;
	switch (type) {
	case 0:
		size = 0x28;
		break;
	case 1:
	case 2:
		size = 0x100;
		break;
	default:
		return 0x806201FE;
	}
	if (!k1StaBufOk((void *)ctx->unk10, size))
		return 0x80000023;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/videocodec", func_00000BB0);
#endif

#if FW_VERSION < 201
int func_00000C18(VideocodecCtx *ctx, unsigned int type)
{
	int ret;
	unsigned int size;

	if (!k1StaBufOk(ctx, 0x54) || !k1DynBufOk(ctx->unk14, ctx->unk18) || !k1DynBufOk(ctx->unk1C, ctx->unk20))
		return 0x80000023;
	switch (type) {
	case 0:
		size = 0x28;
		break;
	case 1:
	case 2:
		size = 0x100;
		break;
	default:
		return 0x806201FE;
	}
	if (!k1StaBufOk((void *)ctx->unk10, size))
		return 0x80000023;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/videocodec", func_00000C18);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/videocodec", func_0000094C);
#endif

#if FW_VERSION < 201
int func_00000CE8(VideocodecCtx *ctx, unsigned int type)
{
	unsigned int size;

	if (!k1StaBufOk(ctx, 0x54) || !k1DynBufOk(ctx->unkC, 0) || !k1DynBufOk(ctx->unk14, ctx->unk18) || !k1DynBufOk(ctx->unk1C, ctx->unk20) || !k1DynBufOk(ctx->unk24, ctx->unk28))
		return 0x80000023;
	switch (type) {
	case 0:
		size = 0x28;
		break;
	case 1:
	case 2:
		size = 0x100;
		break;
	default:
		return 0x806201FE;
	}
	if (!k1StaBufOk((void *)ctx->unk10, size))
		return 0x80000023;
	switch (type) {
	case 0:
		if (!k1DynBufOk(ctx->unk2C, ctx->unk3C * 0x2C) || !k1StaBufOk((void *)ctx->unk30, 0x64))
			return 0x80000023;
		if (ctx->unk38 != 0 && !k1DynBufOk(ctx->unk38, ctx->unk3C * 0x148))
			return 0x80000023;
		return 0;
	case 1:
	case 2:
		return 0;
	default:
		return 0x806201FE;
	}
}
#else
INCLUDE_ASM("nonmatchings/videocodec", func_00000CE8);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/videocodec", func_00000B78);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/videocodec", func_00000EB4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/videocodec", func_00000C24);

INCLUDE_ASM("nonmatchings/videocodec", func_00000D50);
#endif

#if FW_VERSION < 201
void func_00000D48(void *arg0, s32 arg1) {
    VcSubCtx *temp_s1;
    void *temp_v0;

    if (arg1 != 0) {

    } else {
        temp_s1 = ((VcBufCtx *)arg0)->sub;
        sceKernelDcacheInvalidateRange(((VcBufCtx *)arg0)->buf2C, ((temp_s1->count * 0x2C) + 0x3F) & ~0x3F);
        sceKernelDcacheInvalidateRange(((VcBufCtx *)arg0)->buf30, 0x40U);
        temp_v0 = ((VcBufCtx *)arg0)->buf38;
        if (temp_v0 != NULL) {
            sceKernelDcacheInvalidateRange(temp_v0, ((temp_s1->count * 0x148) + 0x3F) & ~0x3F);
        }
    }
}
#endif

#if FW_VERSION == 250
void func_00000EB4(struct Unk_func_00000EB4_0 *arg0, s32 arg1) {
    void *temp_v0;

    if (arg1 != 0) {

    } else {
        sceKernelDcacheInvalidateRange(arg0->unk2C, ((((VcBufCtx *)arg0)->count3C * 0x2C) + 0x3F) & ~0x3F);
        sceKernelDcacheInvalidateRange(arg0->unk30, 0x40U);
        temp_v0 = arg0->unk38;
        if (temp_v0 != NULL) {
            sceKernelDcacheInvalidateRange(temp_v0, ((((VcBufCtx *)arg0)->count3C * 0x148) + 0x3F) & ~0x3F);
        }
    }
}
#endif

#if FW_VERSION == 201
void func_00000EB4(struct Unk_func_00000EB4_0 *arg0, s32 arg1) {
    struct Unk_func_00000EB4_temp_s1 *temp_s1;
    void *temp_v0;

    if (arg1 != 0) {

    } else {
        temp_s1 = arg0->unk10;
        sceKernelDcacheInvalidateRange(arg0->unk2C, ((temp_s1->unk20 * 0x2C) + 0x3F) & ~0x3F);
        sceKernelDcacheInvalidateRange(arg0->unk30, 0x40U);
        temp_v0 = arg0->unk38;
        if (temp_v0 != NULL) {
            sceKernelDcacheInvalidateRange(temp_v0, ((temp_s1->unk20 * 0x148) + 0x3F) & ~0x3F);
        }
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/videocodec", D_00001090);

INCLUDE_RODATA("nonmatchings/videocodec", D_000010A8);
#endif

#if FW_VERSION < 201
int func_00000F4C(VideocodecCtx *ctx, unsigned int type)
{
	unsigned int size;

	if (!k1StaBufOk(ctx, 0x54) || !k1DynBufOk(ctx->unkC, 0))
		return 0x80000023;
	/* size is unused here (as in func_00000CE8's copy), but its switch is what
	   leaves the original's second, redundant set of type tests */
	switch (type) {
	case 0:
		size = 0x28;
		break;
	case 1:
	case 2:
		size = 0x100;
		break;
	default:
		return 0x806201FE;
	}
	switch (type) {
	case 0:
		if (!k1DynBufOk(ctx->unk2C, ctx->unk3C * 0x2C) || !k1StaBufOk((void *)ctx->unk30, 0x64))
			return 0x80000023;
		if (ctx->unk38 != 0 && !k1DynBufOk(ctx->unk38, ctx->unk3C * 0x148))
			return 0x80000023;
		return 0;
	case 1:
	case 2:
		return 0;
	default:
		return 0x806201FE;
	}
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/videocodec", func_00000F4C);
#endif
