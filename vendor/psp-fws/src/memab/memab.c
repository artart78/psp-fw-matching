/*
 * Source: psp-fws/src/memab/memab.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#include "common.h"
#include "memab_decls.h"
#include "memab_tony.h"

#if FW_VERSION < 104
void func_00000000(u8 *dst, const u8 *a, u32 alen, const u8 *b, u32 blen, const u8 *c, u32 clen, const u8 *d, u32 dlen)
{
	u8 *p = dst;

	MEMCPY(p, a, alen);
	p += alen;
	MEMCPY(p, b, blen);
	p += blen;
	MEMCPY(p, c, clen);
	p += clen;
	MEMCPY(p, d, dlen);
	p += dlen;
	MEMSET(p, 0, 0xC0 - (alen + blen + clen + dlen));
}
#else
INCLUDE_ASM("nonmatchings/memab", func_00000000);
#endif

#if FW_VERSION < 104
int func_000000E4(u8 *buf, const u8 *a, u32 alen, const u8 *b, u32 blen, const u8 *c, u32 clen)
{
	u8 *p;

	*(u32 *)buf = alen + blen + clen;
	p = buf + 4;
	MEMCPY(p, a, alen);
	p += alen;
	MEMCPY(p, b, blen);
	p += blen;
	MEMCPY(p, c, clen);
	if (sceUtilsBufferCopyWithRange(buf, MAX(alen + blen + clen + 4, 0x14), buf, MAX(alen + blen + clen + 4, 0x14), 0xB) != 0)
		return -0x102;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/memab", func_000000E4);
#endif

#if FW_VERSION < 104
int func_000001C4(u8 *buf, const u8 *a, const u8 *b, const u8 *c)
{
	u8 *p = buf;

	MEMCPY(p, a, 0x28);
	p += 0x28;
	MEMCPY(p, b, 0x14);
	p += 0x14;
	MEMCPY(p, c, 0x28);
	if (sceUtilsBufferCopyWithRange(0, 0, buf, 0x64, 0x11) != 0)
		return -0x10C;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/memab", func_000001C4);
#endif

#if FW_VERSION < 104
int func_0000026C(u8 *buf)
{
	if (sceIdStorageLookup(0x100, 0xF0, buf, 0xB8) < 0
	    && sceIdStorageLookup(0x120, 0xF0, buf, 0xB8) < 0)
		return -0x10D;
	if (sceUtilsBufferCopyWithRange(0, 0, buf, 0xB8, 0x12) != 0)
		return -0x106;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/memab", func_0000026C);
#endif

#if FW_VERSION == 100
s32 func_000002F8(KirkHeader *hdr, u32 keyseed, u8 *p1, u32 l1, u8 *p2, u32 l2, u8 *p3, u32 l3, u8 *p4, u32 l4, u8 *p5, u32 l5, u8 *p6, u32 l6) {
    u32 total = ((l1 + l2 + l3 + l4 + l5 + l6 + 0x1F) >> 4) << 4;
    u8 *dst;
    u32 *src;
    u32 i;
    s32 ret = -0x100;

    if (sceUtilsBufferCopyWithRange((u8 *)hdr, 0x14, NULL, 0, 0xE) != 0) {
        goto end;
    }
    dst = (u8 *)hdr + 0x14;
    src = (u32 *)hdr;
    for (i = 0; i < 8; i++) {
        dst[i] = src[i];
    }
    dst += 8;
    MEMSET(dst, 0, 8);
    dst += 8;
    hdr->mode = 4;
    hdr->unk4 = 0;
    hdr->unk8 = 0;
    hdr->keyseed = keyseed;
    hdr->size = total;
    MEMCPY(dst, p1, l1);
    dst += l1;
    MEMCPY(dst, p2, l2);
    dst += l2;
    MEMCPY(dst, p3, l3);
    dst += l3;
    MEMCPY(dst, p4, l4);
    dst += l4;
    MEMCPY(dst, p5, l5);
    dst += l5;
    MEMCPY(dst, p6, l6);
    if (sceUtilsBufferCopyWithRange((u8 *)hdr, total + 0x14, (u8 *)hdr, total + 0x14, 4) != 0) {
        ret = -0x10A;
        goto end;
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", func_000002F8);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/memab", func_00000558);
#endif

#if FW_VERSION < 104
int func_000005A4(KirkHeader *buf, int size, int keyseed)
{
	buf->keyseed = keyseed;
	buf->mode = 5;
	buf->unk4 = 0;
	buf->unk8 = 0;
	buf->size = size;
	if (sceUtilsBufferCopyWithRange(buf, size + 0x14, buf, size + 0x14, 7) != 0)
		return -0x10A;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/memab", func_000005A4);
#endif

#if FW_VERSION < 104
int func_000005F8(KirkHeader *buf, int keyseed, const u8 *data, u32 size)
{
	MEMCPY((u8 *)buf + 0x14, data, size);
	return func_000005A4(buf, size, keyseed);
}
#else
INCLUDE_ASM("nonmatchings/memab", func_000005F8);
#endif

#if FW_VERSION < 104
int func_00000648(u8 *buf, u32 size, u64 *ctr, u64 *key)
{
	u32 i;
	Q64 *q;
	Q64 *k1 = (Q64 *)&key[1];

	for (i = 0x14; i < size + 0x14; i += 16) {
		q = (Q64 *)(buf + i);
		*q = *(Q64 *)ctr;
		if (*ctr % 2 == 0) {
			q++;
			*q = *(Q64 *)&key[0];
		} else {
			q++;
			*q = *k1;
		}
		(*ctr)++;
	}
	return func_000005A4((KirkHeader *)buf, size, 0x44);
}
#else
INCLUDE_ASM("nonmatchings/memab", func_00000648);
#endif

#if FW_VERSION == 100
s32 func_00000708(u32 *buf, u32 *data, u32 len, u64 *iv, u64 *key, u8 *tag, s32 encrypt) {
    u32 words = len >> 2;
    u8 *p = tag;
    s32 ret;
    u32 i;

    U64_TO_BYTES(p, *iv);
    p += 8;
    MEMSET(p, 0, 8);
    p += 8;
    while (encrypt != 0) {
        ret = func_00000648((u8 *)buf, len, iv, key);
        if (ret != 0)
            return ret;
        for (i = 0; i < words; i++) {
            data[i] ^= buf[i];
        }
        break;
    }
    ret = func_000000E4((u8 *)buf, (u8 *)key, 0x14, tag, 0x10, (u8 *)data, len);
    if (ret != 0)
        goto end;
    MEMCPY(p, (u8 *)buf, 0x10);
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", func_00000708);
#endif

#if FW_VERSION == 100
s32 func_000008C4(u32 *buf, u32 *data, u32 len, u64 *iv, u64 *checkIv, void *key, u8 *tag, s32 encrypt, s32 check) {
    u32 words = len >> 2;
    s32 ret;
    u32 j;

    ret = func_000000E4((u8 *)buf, key, 0x14, tag, 0x10, (u8 *)data, len);
    if (ret != 0) {
        goto end;
    }
    {
        const s8 *p1 = (const s8 *)buf;
        const s8 *p2 = (const s8 *)(tag + 0x10);
        s32 i;
        for (i = 0; i < 16; i++) {
            if (*p1 != *p2) {
                ret = *p1 - *p2;
                break;
            }
            p1++;
            p2++;
        }
    }
    if (ret != 0) {
        ret = -0x500;
        goto end;
    }
    if (check != 0) {
        if (*iv < *checkIv) {
            ret = -0x600;
            goto end;
        }
    }
    if (encrypt != 0) {
        ret = func_00000648((u8 *)buf, len, iv, key);
        if (ret != 0) {
            goto end;
        }
        j = 0;
        if (words != 0) {
            do {
                data[j] ^= buf[j];
                j++;
            } while (j < words);
        }
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", func_000008C4);
#endif

#if FW_VERSION < 352
#if FW_VERSION < 104
int module_start(void)
{
	D_000028E0 = sceKernelCreateSema("SceMemab", 0, 1, 1, 0);
	return D_000028E0 < 1;
}
#else
INCLUDE_ASM("nonmatchings/memab", module_start);
#endif
#else
INCLUDE_ASM("nonmatchings/memab", module_start);
#endif

#if FW_VERSION < 352
#if FW_VERSION < 104
int module_stop(void)
{
	sceKernelDeleteSema(D_000028E0);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/memab", module_stop);
#endif
#else
INCLUDE_ASM("nonmatchings/memab", module_stop);
#endif

#if FW_VERSION < 104
int sceAdhocBBInit(void)
{
	int ret = -0x109;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = 0;
	if (D_00002880 != 0)
		goto end;
	D_00002888 = 0;
	ret = -0x100;
	if (sceUtilsBufferCopyWithRange(D_000028C0, 0x14, 0, 0, 0xE) != 0)
		goto end;
	D_00002880 = 1;
	ret = 0;
end:
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBInit);
#endif

#if FW_VERSION < 104
int sceAdhocBBShutdown(void)
{
	int ret = -0x109;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = 0;
	if (D_00002880 == 0)
		goto end;
	MEMSET(D_000028C0, 0, 0x20);
	D_00002880 = 0;
	ret = 0;
	D_00002888 = 0;
end:
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBShutdown);
#endif

#if FW_VERSION < 104
int sceAdhocBBAuth1(u8 *arg0, u8 *out)
{
	int ret = -0x109;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = -0x200;
	if (D_00002880 == 0)
		goto end;
	ret = func_0000026C(D_00002940);
	if (ret != 0)
		goto end;
	ret = -0x100;
	if (sceUtilsBufferCopyWithRange(D_00002900, 0x3C, 0, 0, 0xC) != 0)
		goto end;
	func_00000000(arg0, D_00002900, 0x3C, D_00002940, 0x10, 0, 0, 0, 0);
	ret = func_000002F8((KirkHeader *)D_00002B80, 2, D_00002900 + 0x14, 0x28, D_00002940, 0x60, 0, 0, 0, 0, 0, 0, 0, 0);
	if (ret != 0)
		goto end;
	MEMCPY(out, D_00002874 + 0x14, 0xA0);
	ret = 0;
end:
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth1);
#endif

#if FW_VERSION == 100
int sceAdhocBBAuth2(u8 *out_plain, const u8 *in_enc, u8 *out_enc) {
    u8 buf[0x60];
    int ret = -0x109;

    if (sceKernelWaitSema(D_000028E0, 1, 0) != 0) {
        goto end;
    }
    if (D_00002880 == 0) {
        ret = -0x200;
        goto end;
    }
    ret = func_000005F8((KirkHeader *)g_ab_kirk_buf, 2, (u8 *)in_enc, 0xA0);
    if (ret != 0) {
        goto end;
    }
    ret = func_000000E4(D_00002A00, D_00002874 + 0x38, 0x38, 0, 0, 0, 0);
    if (ret != 0) {
        goto end;
    }
    ret = func_0000026C(D_00002940);
    if (ret != 0) {
        goto end;
    }
    if (func_000001C4(D_00002AC0, D_00002940 + 0x60, D_00002870, D_00002874 + 0x70) != 0) {
        ret = -0x301;
        goto end;
    }
    if (sceUtilsBufferCopyWithRange(D_00002900, 0x3C, 0, 0, 0xC) != 0) {
        ret = -0x100;
        goto end;
    }
    MEMCPY(D_00002A80, D_00002900, 0x14);
    MEMCPY(D_00002A80 + 0x14, D_00002874 + 0x10, 0x28);
    if (sceUtilsBufferCopyWithRange(D_00002A80, 0x3C, D_00002A80, 0x3C, 0xD) != 0) {
        ret = -0x103;
        goto end;
    }
    MEMCPY(buf, D_00002900 + 0x14, 0x28);
    MEMCPY(buf + 0x28, D_00002874 + 0x10, 0x28);
    MEMCPY(buf + 0x50, D_00002874 + 0x38, 0x10);
    ret = func_000000E4(D_00002A00, buf, 0x60, 0, 0, 0, 0);
    if (ret != 0) {
        goto end;
    }
    ret = func_0000026C(D_00002940);
    if (ret != 0) {
        goto end;
    }
    MEMCPY(D_00002B40, D_00002940 + 0x88, 0x20);
    MEMCPY(D_00002B40 + 0x20, D_00002870, 0x14);
    if (sceUtilsBufferCopyWithRange(D_00002B40, 0x34, D_00002B40, 0x34, 0x10) != 0) {
        ret = -0x104;
        goto end;
    }
    ret = func_000000E4(D_00002A00, D_00002A80, 0x14, buf, 0x60, 0, 0);
    if (ret != 0) {
        goto end;
    }
    func_00000000(out_plain, D_00002874 + 0x48, 0x28, buf, 0x50, D_00002940, 0x10, D_00002A80, 0x14);
    ret = func_000002F8((KirkHeader *)g_ab_kirk_buf, 2, buf, 0x60, D_00002B40, 0x28, D_00002870, 0x14, D_00002940, 0x60, 0, 0, 0, 0);
    if (ret == 0) {
        MEMCPY(out_enc, D_00002874 + 0x14, 0x110);
        ret = 0;
    }
end:
    MEMSET(buf, 0, 0x60);
    if (sceKernelSignalSema(D_000028E0, 1) != 0) {
        ret = -0x109;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth2);
#endif

#if FW_VERSION == 100
#define MEMCMP_STEP(ret, a, b, n) \
    do { \
        const s8 *_a = (const s8 *)(a); \
        const s8 *_b = (const s8 *)(b); \
        int _i; \
        for (_i = 0; _i < (n); _i++) { \
            s8 _c1 = *_a; \
            s8 _c2 = *_b; \
            if (_c1 != _c2) { \
                ret = _c1 - _c2; \
                break; \
            } \
            _a++; \
            _b++; \
        } \
    } while (0)

int sceAdhocBBAuth3(u8 *in_out_plain, const u8 *in_enc, u8 *out_enc) {
    u8 buf[0x60];
    u8 seq_bytes[0x08];
    u8 mac_hdr[0x20];
    u8 sess_key_copy[0x20];
    u64 ctr = 0;
    int ret;

    if (sceKernelWaitSema(D_000028E0, 1, 0) != 0) {
        ret = -0x109;
        goto end;
    }
    if (D_00002880 == 0) {
        ret = -0x200;
        goto end;
    }
    ret = func_000005F8((KirkHeader *)g_ab_kirk_buf, 2, (u8 *)in_enc, 0x110);
    if (ret != 0) {
        goto end;
    }
    ret = func_000000E4(g_sha1_data, D_00002874 + 0xAC, 0x38, 0, 0, 0, 0);
    if (ret != 0) {
        goto end;
    }
    ret = func_0000026C(D_00002940);
    if (ret != 0) {
        goto end;
    }
    if (func_000001C4(D_00002AC0, D_00002940 + 0x60, g_sha1_ptr, D_00002874 + 0xE4) != 0) {
        ret = -0x301;
        goto end;
    }
    ret = func_000000E4(g_sha1_data, D_00002874 + 0x10, 0x60, 0, 0, 0, 0);
    if (ret != 0) {
        goto end;
    }
    if (func_000001C4(D_00002AC0, D_00002874 + 0xBC, g_sha1_ptr, D_00002874 + 0x70) != 0) {
        ret = -0x303;
        goto end;
    }
    MEMCMP_STEP(ret, in_out_plain + 0x14, D_00002874 + 0x38, 0x28);
    if (ret != 0) {
        ret = -0x308;
        goto end;
    }
    MEMCMP_STEP(ret, in_out_plain + 0x3C, D_00002874 + 0x60, 0x10);
    if (ret != 0) {
        ret = -0x304;
        goto end;
    }
    MEMCPY(D_00002A80, in_out_plain, 0x14);
    MEMCPY(D_00002A80 + 0x14, D_00002874 + 0x10, 0x28);
    if (sceUtilsBufferCopyWithRange(D_00002A80, 0x3C, D_00002A80, 0x3C, 0xD) != 0) {
        ret = -0x105;
        goto end;
    }
    ret = func_000000E4(g_sha1_data, D_00002A80, 0x14, D_00002874 + 0x10, 0x60, 0, 0);
    if (ret != 0) {
        goto end;
    }
    MEMCMP_STEP(ret, D_00002874 + 0x98, g_sha1_ptr, 0x14);
    if (ret != 0) {
        ret = -0x305;
        goto end;
    }
    MEMCPY(buf, D_00002874 + 0x38, 0x28);
    MEMCPY(buf + 0x28, D_00002874 + 0x10, 0x28);
    MEMCPY(buf + 0x50, D_00002874 + 0xAC, 0x10);
    ret = func_000000E4(g_sha1_data, buf, 0x60, 0, 0, 0, 0);
    if (ret != 0) {
        goto end;
    }
    ret = func_0000026C(D_00002940);
    if (ret != 0) {
        goto end;
    }
    MEMCPY(D_00002B40, D_00002940 + 0x88, 0x20);
    MEMCPY(D_00002B40 + 0x20, g_sha1_ptr, 0x14);
    if (sceUtilsBufferCopyWithRange(D_00002B40, 0x34, D_00002B40, 0x34, 0x10) != 0) {
        ret = -0x104;
        goto end;
    }
    ret = func_000000E4(g_sha1_data, D_00002A80, 0x14, buf, 0x60, 0, 0);
    if (ret != 0) {
        goto end;
    }
    func_00000000(in_out_plain, D_00002A80, 0x14, 0, 0, 0, 0, 0, 0);
    MEMCPY(sess_key_copy, D_000028C0, 0x20);
    ret = func_00000708(D_00002874, sess_key_copy, 0x20, &ctr, in_out_plain, mac_hdr, 1);
    if (ret != 0) {
        goto end;
    }
    U64_TO_BYTES(seq_bytes, D_00002888);
    ret = func_000002F8((KirkHeader *)g_ab_kirk_buf, 2, buf, 0x60, D_00002B40, 0x28, g_sha1_ptr, 0x14, sess_key_copy, 0x20, seq_bytes, 0x08, mac_hdr, 0x20);
    if (ret == 0) {
        MEMCPY(out_enc, D_00002874 + 0x14, 0x100);
        ret = 0;
    }
end:
    MEMSET(buf, 0, 0x60);
    MEMSET(seq_bytes, 0, 0x08);
    MEMSET(mac_hdr, 0, 0x20);
    MEMSET(sess_key_copy, 0, 0x20);
    if (sceKernelSignalSema(D_000028E0, 1) != 0) {
        ret = -0x109;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth3);
#endif

#if FW_VERSION == 100
int sceAdhocBBAuth4(u8 *in_out_plain, const u8 *in_enc, u8 *out_enc) {
    u8 seq_bytes[0x08];
    u8 mac_hdr[0x20];
    u8 sess_key_copy[0x20];
    u64 ctr = 0;
    u64 min_ctr = 0;
    int ret = -0x109;

    if (sceKernelWaitSema(D_000028E0, 1, 0) != 0) {
        goto end;
    }
    if (D_00002880 == 0) {
        ret = -0x200;
        goto end;
    }
    ret = func_000005F8((KirkHeader *)D_00002B80, 2, (u8 *)in_enc, 0x100);
    if (ret != 0) {
        goto end;
    }
    ret = func_000000E4(D_00002A00, D_00002874 + 0x10, 0x60, 0, 0, 0, 0);
    if (ret != 0) {
        goto end;
    }
    if (func_000001C4(D_00002AC0, in_out_plain, D_00002870, D_00002874 + 0x70) != 0) {
        ret = -0x307;
        goto end;
    }
    MEMCMP(ret, in_out_plain + 0x28, D_00002874 + 0x38, 0x28);
    if (ret != 0) {
        ret = -0x30D;
        goto end;
    }
    MEMCMP(ret, in_out_plain + 0x50, D_00002874 + 0x10, 0x28);
    if (ret != 0) {
        ret = -0x308;
        goto end;
    }
    MEMCMP(ret, in_out_plain + 0x78, D_00002874 + 0x60, 0x10);
    if (ret != 0) {
        ret = -0x30E;
        goto end;
    }
    ret = func_000000E4(D_00002A00, in_out_plain + 0x88, 0x14, D_00002874 + 0x10, 0x60, 0, 0);
    if (ret != 0) {
        goto end;
    }
    MEMCMP(ret, D_00002870, D_00002874 + 0x98, 0x14);
    if (ret != 0) {
        ret = -0x309;
        goto end;
    }
    func_00000000(in_out_plain, in_out_plain + 0x88, 0x14, D_00002874 + 0xAC, 0x20, D_00002874 + 0xCC, 0x08, 0, 0);
    ret = func_000008C4((u32 *)D_00002874, (u32 *)(in_out_plain + 0x14), 0x20, &ctr, &min_ctr, in_out_plain, D_00002874 + 0xD4, 1, 0);
    if (ret != 0) {
        goto end;
    }
    ctr = 0;
    MEMCPY(sess_key_copy, D_000028C0, 0x20);
    ret = func_00000708(D_00002874, sess_key_copy, 0x20, &ctr, in_out_plain, mac_hdr, 1);
    if (ret != 0) {
        goto end;
    }
    U64_TO_BYTES(seq_bytes, D_00002888);
    ret = func_000002F8((KirkHeader *)D_00002B80, 2, sess_key_copy, 0x20, seq_bytes, 0x08, mac_hdr, 0x20, 0, 0, 0, 0, 0, 0);
    if (ret == 0) {
        MEMCPY(out_enc, D_00002874 + 0x14, 0x60);
        ret = 0;
    }
end:
    MEMSET(seq_bytes, 0, 0x08);
    MEMSET(mac_hdr, 0, 0x20);
    MEMSET(sess_key_copy, 0, 0x20);
    if (sceKernelSignalSema(D_000028E0, 1) != 0) {
        ret = -0x109;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth4);
#endif

#if FW_VERSION < 104
int sceAdhocBBAuth5(u8 *obj, const u8 *in)
{
	int ret = -0x109;
	u8 buf[0x60];
	u64 ctr = 0;
	u64 min = 0;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = -0x200;
	if (D_00002880 == 0)
		goto end;
	MEMCPY(buf, in, 0x60);
	ret = func_000005F8((KirkHeader *)D_00002B80, 2, buf, 0x60);
	if (ret != 0)
		goto end;
	MEMCPY(buf, D_00002874 + 0x10, 0x60);
	func_00000000(obj, obj, 0x14, buf, 0x20, buf + 0x20, 8, 0, 0);
	ret = func_000008C4(D_00002874, (u32 *)(obj + 0x14), 0x20, &ctr, &min, obj, buf + 0x28, 1, 0);
end:
	MEMSET(buf, 0, 0x60);
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBAuth5);
#endif

#if FW_VERSION < 104
int sceMemab_driver_E6D3ACE2(u8 *obj, u32 *data, u32 size, u8 *hdr, int encrypt)
{
	int ret = -0x109;
	u64 ctr;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = -0x200;
	if (D_00002880 == 0)
		goto end;
	ret = -0x400;
	if (size & 0xF)
		goto end;
	ret = -0x401;
	if (size > 0x910)
		goto end;
	ctr = BYTES_TO_U64(obj + 0x3C);
	ret = func_00000708(D_00002874, data, size, &ctr, obj, hdr, encrypt);
	if (ret != 0)
		goto end;
	U64_TO_BYTES(obj + 0x3C, ctr);
end:
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_E6D3ACE2);
#endif

#if FW_VERSION < 104
int sceMemab_driver_B54E1AA7(u8 *obj, u32 *data, u32 size, u8 *hdr, int decrypt, int check)
{
	int ret = -0x109;
	u64 ctr, min;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = -0x200;
	if (D_00002880 == 0)
		goto end;
	ret = -0x400;
	if (size & 0xF)
		goto end;
	ret = -0x401;
	if (size > 0x910)
		goto end;
	min = BYTES_TO_U64(obj + 0x44);
	ctr = BYTES_TO_U64(hdr);
	ret = func_000008C4(D_00002874, data, size, &ctr, &min, obj, hdr, decrypt, check);
	if (ret != 0)
		goto end;
	if (check)
		U64_TO_BYTES(obj + 0x44, ctr);
end:
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_B54E1AA7);
#endif

#if FW_VERSION < 104
int sceMemab_driver_F1D2B9B0(u32 *data, u32 size, u8 *hdr, int encrypt)
{
	int ret = -0x109;
	u64 ctr;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = -0x200;
	if (D_00002880 == 0)
		goto end;
	ret = -0x400;
	if (size & 0xF)
		goto end;
	ret = -0x401;
	if (size > 0x910)
		goto end;
	ctr = D_00002888;
	ret = func_00000708(D_00002874, data, size, &ctr, D_000028C0, hdr, encrypt);
	if (ret != 0)
		goto end;
	D_00002888 = ctr;
end:
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_F1D2B9B0);
#endif

#if FW_VERSION < 104
int sceMemab_driver_4DF566D3(u8 *obj, u32 *data, u32 size, u8 *hdr, int decrypt, int check)
{
	int ret = -0x109;
	u64 ctr, min;

	if (sceKernelWaitSema(D_000028E0, 1, 0) != 0)
		goto end;
	ret = -0x200;
	if (D_00002880 == 0)
		goto end;
	ret = -0x400;
	if (size & 0xF)
		goto end;
	ret = -0x401;
	if (size > 0x910)
		goto end;
	min = BYTES_TO_U64(obj + 0x34);
	ctr = BYTES_TO_U64(hdr);
	ret = func_000008C4(D_00002874, data, size, &ctr, &min, obj + 0x14, hdr, decrypt, check);
	if (ret != 0)
		goto end;
	if (check)
		U64_TO_BYTES(obj + 0x34, ctr);
end:
	if (sceKernelSignalSema(D_000028E0, 1) != 0)
		ret = -0x109;
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/memab", sceMemab_driver_4DF566D3);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/memab", sceAdhocBBGMEncrypt);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBGMDecrypt);

INCLUDE_ASM("nonmatchings/memab", sceAdhocBBGMCreateSessionKey);
#endif
