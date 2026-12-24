/*
 * Source: psp-fws/src/mpegbase/mpegbase.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[201,250,260]: -O2 -frename-registers */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "mpegbase_decls.h"
#include "mpegbase_tony.h"

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/mpegbase", D_0000195C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 sceMpegBaseInit(void) {
    func_000014C0();
    func_00000C04();
    func_00001B98();
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseInit);
#endif

#if FW_VERSION == 100
s32 sceMpegBaseInit(void) {
    func_000014C0();
    func_00000C04();
    func_00001B98();
    sceMeWrapper_driver_3D5F109C(0x183);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 module_stop(void) {
    func_00001BD4();
    func_00001500();
    func_00000C54();
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mpegbase", module_stop);
#endif

#if FW_VERSION == 100
s32 module_stop(void) {
    func_00001BD4();
    func_00001500();
    func_00000C54();
    sceMeWrapper_driver_3D5F109C(0x184);
    return 0;
}
#endif

#if FW_VERSION < 260
#if FW_VERSION <= 152
int sceMpegbase_driver_AC9E717E(int arg0, CscParam *param)
{
	register unsigned int k1 asm("$27");
	unsigned int oldk1;
	int ret;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	if ((k1 & 0x18) && (int)((unsigned int)param | ((unsigned int)param + sizeof(CscParam))) < 0) {
		ret = 0x80000023;
	} else {
		*(CscParam *)D_00002080.coef = *param;
		ret = sceDmacplusAvcSetDestConf(0, arg0, &D_00002080);
		D_00002080.unk18 = arg0;
		D_00002080.unk1C = 0;
	}
	sceKernelSignalSema(D_00002080.sema, 1);
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegbase_driver_AC9E717E);
#endif

#if FW_VERSION <= 152
static inline int cscSetParam(int arg0)
{
	int ret = sceDmacplusAvcSetDestConf(0, arg0, &D_00002080);
	D_00002080.unk18 = arg0;
	D_00002080.unk1C = 0;
	return ret;
}
int sceMpegBaseCscInit(int arg0)
{
	unsigned int oldk1;
	int ret;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	{
		D_00002080.coef[0] = 0x95;
		D_00002080.coef[1] = 0x0;
		D_00002080.coef[2] = 0xCC;
		D_00002080.coef[3] = 0x95;
		D_00002080.coef[4] = 0x3CE;
		D_00002080.coef[5] = 0x398;
		D_00002080.coef[6] = 0x95;
		D_00002080.coef[7] = 0x102;
		D_00002080.coef[8] = 0x0;
		D_00002080.coef[9] = 0x10;
		D_00002080.coef[10] = 0x1;
		ret = cscSetParam(arg0);
		sceKernelSignalSema(D_00002080.sema, 1);
	}
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscInit);
#endif
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103
int sceMpegBaseCscAvc(unsigned int dst, unsigned int dst2, int width, CscAvcParam *p)
{
	register unsigned int k1 asm("$27");
	unsigned int oldk1;
	int ret;
	unsigned int sz1, sz2, size;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	sz1 = (unsigned int)(p->width * p->height) / 4;
	sz2 = (unsigned int)(p->width * p->height) / 8;
	size = width ? width : D_00002080.unk18;
	size = size * p->height * 4;
	if (staBufBad((unsigned int)p, sizeof(CscAvcParam))
	    || dynBufBad(p->buf[0], sz1)
	    || dynBufBad(p->buf[2], sz1)
	    || dynBufBad(p->buf[4], sz2)
	    || dynBufBad(p->buf[6], sz2)
	    || dynBufBad(p->buf[1], sz1)
	    || dynBufBad(p->buf[3], sz1)
	    || dynBufBad(p->buf[5], sz2)
	    || dynBufBad(p->buf[7], sz2)
	    || dynBufBad(dst, size)
	    || (dst2 != 0 && K1_USER() && !dynBufOk(dst2, size))) {
		ret = 0x80000023;
	} else {
		if (width != 0) {
			ret = sceDmacplusAvcSetDestConf(D_00002080.unk1C, width, &D_00002080);
			if (ret != 0)
				goto end;
		}
		ret = sceDmacplusAvcDoAVCdec((void *)dst, (void *)dst2, p);
		if (ret == 0)
			ret = sceDmacplusAvcSync(0, 0);
	}
end:
	sceKernelSignalSema(D_00002080.sema, 1);
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscAvc);
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103
int sceMpegBaseCscVme(unsigned int dst, unsigned int dst2, int width, CscVmeParam *p)
{
	register unsigned int k1 asm("$27");
	unsigned int oldk1;
	int ret;
	unsigned int sz1, sz2, size;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	sz1 = (unsigned int)(p->width * p->height) / 2;
	sz2 = (unsigned int)(p->width * p->height) / 8;
	size = width ? width : D_00002080.unk18;
	size = size * p->height * 4;
	if (staBufBad((unsigned int)p, sizeof(CscVmeParam))
	    || dynBufBad(p->buf[0], sz1)
	    || dynBufBad(p->buf[1], sz1)
	    || dynBufBad(p->buf[2], sz2)
	    || dynBufBad(p->buf[3], sz2)
	    || dynBufBad(p->buf[4], sz2)
	    || dynBufBad(p->buf[5], sz2)
	    || dynBufBad(dst, size)
	    || (dst2 != 0 && K1_USER() && !dynBufOk(dst2, size))) {
		ret = 0x80000023;
	} else {
		if (width != 0) {
			ret = sceDmacplusAvcSetDestConf(D_00002080.unk1C, width, &D_00002080);
			if (ret != 0)
				goto end;
		}
		ret = sceDmacplusAvcDoVME((void *)dst, (void *)dst2, p);
		if (ret == 0)
			ret = sceDmacplusAvcSync(0, 0);
	}
end:
	sceKernelSignalSema(D_00002080.sema, 1);
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscVme);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscAvcRange);
#endif

#if FW_VERSION < 250
s32 func_00000C04(void) {
    SceMpegBaseCsc *csc = &D_00002080;

    csc->sema = sceKernelCreateSema("SceMpegBaseCsc", 0, 1, 1, NULL);
    csc->unk18 = 0;
    csc->unk1C = 0;
    return 0;
}

s32 func_00000C54(void) {
    sceKernelDeleteSema(D_000020A0);
    return 0;
}

s32 func_00000C7C(void) {
    return sceKernelWaitSema(D_000020A0, 1, NULL);
}

void func_00000CA4(void) {
    sceKernelSignalSema(D_000020A0, 1);
}

void func_00000CC8(void) {
    sceKernelPollSema(D_000020A0, 1);
}

s32 sceMpegbase_driver_0530BE4E(s32 arg0) {
    u32 oldK1 = shiftK1();
    s32 ret;

    ret = sceKernelWaitSema(D_00002080.sema, 1, NULL);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    D_00002080.unk1C = arg0;
    ret = sceDmacplusAvcSetDestConf(arg0, D_00002080.unk18, &D_00002080);
    sceKernelSignalSema(D_00002080.sema, 1);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegbase_driver_0530BE4E);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegbase_driver_AC9E717E);

INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscInit);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000B1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/mpegbase", func_00000D48);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000D74);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000E34);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000FEC);

INCLUDE_ASM("nonmatchings/mpegbase", func_000010FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00000D78);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000DA8);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000E68);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpegbase", func_00001020);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00000CA0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpegbase", func_00001130);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00000EA4);
#endif

#if FW_VERSION == 100
typedef struct {
    u32 src;
    u32 dst;
    u32 next;
    u32 attr;
} SceMpegBasePesLli;

static inline s32 pesDynBufOk(u32 addr, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return ((addr | size | (addr + size)) >> 31) ^ 1;
}

static inline u32 pesToPhysAddr(u32 addr) {
    if (k1IsUserMode())
        return __builtin_allegrex_ins(0x40000000U, addr, 0, 29);
    return __builtin_allegrex_ext(addr, 0, 29);
}

s32 sceMpegBasePESpacketCopy(SceMpegBasePesLli *src) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    SceMpegBasePesLli *lliBase;
    SceMpegBasePesLli *lli;
    SceMpegBasePesLli *pSrc;
    u32 count;
    u32 i;
    u8 *p;

    if (sceSysregGetTachyonVersion() <= 0x13FFFF) {
        sceKernelDcacheWritebackAll();
        ret = sceMeWrapper_driver_3D5F109C(7, src);
        setK1(oldK1);
        return ret;
    }

    {
        s32 r = sceKernelWaitSema(D_00002710, 1, NULL);
        if (r < 0) {
            setK1(oldK1);
            return r;
        }
    }

    lliBase = (SceMpegBasePesLli *)(((((u32)(&D_00002710 + 1)) | 0x3FU) ^ 0x3FU) + 0x40U);
    pSrc = src;
    lli = lliBase;
    count = 0;

    do {
        u32 size = pSrc->attr & 0xFFF;
        u32 s = pSrc->src;
        u32 d;
        u32 attr;

        if (!pesDynBufOk(s, size)) {
            sceKernelSignalSema(D_00002710, 1);
            setK1(oldK1);
            return 0x80000023;
        }
        d = pSrc->dst;
        if (k1IsUserMode() && (s32)(d | (d + size)) < 0) {
            sceKernelSignalSema(D_00002710, 1);
            setK1(oldK1);
            return 0x80000023;
        }
        lli->src = pesToPhysAddr(s);
        lli->dst = pesToPhysAddr(d);
        attr = size | 0x0A909000U;
        lli->attr = attr;
        if (pSrc->next == 0) {
            lli->attr = attr | 0x80000000U;
            lli->next = 0;
            break;
        }
        lli->next = __builtin_allegrex_ext((u32)(lli + 1), 0, 29);
        pSrc++;
        lli++;
        count++;
    } while (count < 100);

    if (count >= 99 && lliBase[99].next != 0) {
        sceKernelSignalSema(D_00002710, 1);
        setK1(oldK1);
        return 0x80000023;
    }

    for (i = 0, p = (u8 *)lliBase; i <= (count >> 2); i++, p += 0x40) {
        __asm__ __volatile__("cache 0x1A, 0(%0)" : : "r"(p));
    }

    sceKernelDcacheWritebackInvalidateAll();
    ret = sceDmacplusSc2MeLLI(lliBase);
    sceDmacplusSc2MeSync(0, 0);
    sceKernelSignalSema(D_00002710, 1);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBasePESpacketCopy);
#endif

#if FW_VERSION == 100
s32 func_000014C0(void) {
    D_00002710 = sceKernelCreateSema("SceMpegBasePESpacketCopy", 0, 1, 1, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mpegbase", func_000014C0);
#endif

#if FW_VERSION < 250
s32 func_00001500(void) {
    sceKernelDeleteSema(D_00002710);
    return 0;
}

s32 func_00001528(void) {
    return sceKernelWaitSema(D_00002710, 1, NULL);
}

void func_00001550(void) {
    sceKernelSignalSema(D_00002710, 1);
}

void func_00001574(void) {
    sceKernelPollSema(D_00002710, 1);
}
#endif

#if FW_VERSION == 100
static inline s32 k1StaBufOk(const void *p, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | ((u32)p + size)) >> 31) ^ 1;
}

static inline s32 k1DynBufOk(u32 addr, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return ((addr | size | (addr + size)) >> 31) ^ 1;
}

s32 sceMpegBaseYCrCbCopy(u32 *dst, u32 *src, s32 flags) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    u32 y0, c0, y1, c1;

    ret = func_00000C7C();
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    ret = func_00001528();
    if (ret < 0) {
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }
    ret = sceKernelWaitSema(D_00002740, 1, NULL);
    if (ret < 0) {
        func_00001550();
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }

    {
        u32 tmp0 = (((src[1] >> 5) + ((src[1] >> 4) & 1)) * src[0]) << 4;
        u32 tmp1 = ((src[1] >> 5) * src[0]) << 4;
        y0 = tmp0 >> 1;
        c0 = tmp0 >> 2;
        y1 = tmp1 >> 1;
        c1 = tmp1 >> 2;
    }

    if (!k1StaBufOk(src, 0x30) || !k1StaBufOk(dst, 0x30)) {
        ret = 0x80000023;
        goto out_sema;
    }

    if (flags & 1) {
        if (!k1DynBufOk(src[4], y0) || !k1DynBufOk(src[8], c0) ||
            !k1DynBufOk(src[5], y1) || !k1DynBufOk(src[9], c1) ||
            !k1DynBufOk(dst[4], y0) || !k1DynBufOk(dst[8], c0) ||
            !k1DynBufOk(dst[5], y1) || !k1DynBufOk(dst[9], c1)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 2) {
        if (!k1DynBufOk(src[6], y0) || !k1DynBufOk(src[10], c0) ||
            !k1DynBufOk(src[7], y1) || !k1DynBufOk(src[11], c1) ||
            !k1DynBufOk(dst[6], y0) || !k1DynBufOk(dst[10], c0) ||
            !k1DynBufOk(dst[7], y1) || !k1DynBufOk(dst[11], c1)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 1) {
        func_00001C6C(dst[4], src[4], y0);
        func_00001C6C(dst[5], src[5], y1);
        func_00001C6C(dst[8], src[8], c0);
        func_00001C6C(dst[9], src[9], c1);
    }

    if (flags & 2) {
        func_00001C6C(dst[6], src[6], y0);
        func_00001C6C(dst[7], src[7], y1);
        func_00001C6C(dst[10], src[10], c0);
        func_00001C6C(dst[11], src[11], c1);
    }

out_sema:
    sceKernelSignalSema(D_00002740, 1);
    func_00001550();
    func_00000CA4();
    setK1(oldK1);
    return ret;
}
#elif FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/mpegbase", func_00000C70);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000FC0);
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseYCrCbCopy);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseYCrCbCopyVme);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mpegbase", func_000017B8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00001660);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/mpegbase", func_0000184C);

INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B58);

INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B70);

INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B80);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B9C);
#else
s32 func_00001B98(void) {
    D_00002740 = sceKernelCreateSema("SceMpegBaseYCrCb", 0, 1, 1, NULL);
    return 0;
}

s32 func_00001BD4(void) {
    sceKernelDeleteSema(D_00002740);
    return 0;
}

void func_00001BFC(void) {
    sceKernelWaitSema(D_00002740, 1, NULL);
}

void func_00001C24(void) {
    sceKernelSignalSema(D_00002740, 1);
}

void func_00001C48(void) {
    sceKernelPollSema(D_00002740, 1);
}

#if FW_VERSION <= 152
int func_00001C6C(unsigned int dst, unsigned int src, unsigned int size)
{
	int ret = 0;
	int buf[4];
	unsigned int d, s;

	if (size == 0)
		return 0;
	s = src;
	d = dst;
	while (size != 0) {
		if (size > 0xFFF0) {
			ret = sceDmacplusMe2ScNormal16((void *)d, (void *)s, 0xFFF);
			size -= 0xFFF0;
			s += 0xFFF0;
			d += 0xFFF0;
		} else {
			ret = sceDmacplusMe2ScNormal16((void *)d, (void *)s, size >> 4);
			size = 0;
		}
		if (ret != 0)
			break;
		ret = sceDmacplusMe2ScSync(0, buf);
		if (ret != 0)
			break;
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", func_00001C6C);
#endif
#endif
