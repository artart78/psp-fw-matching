/*
 * Source: psp-fws/src/semawm/semawm.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O0 */
#include "common.h"
#include "semawm_decls.h"

s32 func_00000000(u8 *p, u8 a, u8 b)
{
    s32 ret;
    u8 *q;
    s32 i;
    u8 *z;
    ret = -1;
    q = p;
    z = p;
    for (i = 0; i < 8; i++)
        z[i] = 0;
    *q = 0x10;
    q++;
    *q = a;
    q++;
    *q = b;
    q++;
    ret = 8;
    return ret;
}

s32 func_000000D8(u8 *p, u8 c)
{
    s32 ret;
    u8 *q;
    ret = -1;
    q = p;
    if (*q != 0x10)
        ret = -1;
    else {
        q++;
        if (*q != c)
            ret = -1;
        else {
            q++;
            if (*q != 0)
                ret = -1;
            else
                ret = 0;
        }
    }
    return ret;
}

s32 sceSemawm_77C42467(void)
{
    s32 ret;
    u8 buf[0x20];
    ret = -1;
    ret = func_0000124C(buf);
    return ret;
}

s32 sceSemawm_51E51869(void) {
    s32 sp0;

    sp0 = -1;
    sp0 = 0;
    return sp0;
}

INCLUDE_RODATA("nonmatchings/semawm", D_00005718);

INCLUDE_RODATA("nonmatchings/semawm", D_00005724);

INCLUDE_RODATA("nonmatchings/semawm", D_00005730);

INCLUDE_RODATA("nonmatchings/semawm", D_00005738);

INCLUDE_RODATA("nonmatchings/semawm", D_00005740);

INCLUDE_RODATA("nonmatchings/semawm", D_00005748);

s32 sceSemawm_4C268535(u8 *out, u8 *in, u8 *hdr)
{
    s32 ret;
    u8 *src;
    u8 *dst;
    u8 *h;
    u8 *q;
    u8 tmp[16];
    u8 iv[16];
    u8 rnd[32];
    ret = -1;
    src = in;
    dst = out;
    h = hdr;
    q = NULL;
    if (out == NULL || in == NULL || hdr == NULL)
        return -1;
    if (func_000000D8(src, 0) < 0) {
        ret = -1;
        goto end;
    }
    src += 8;
    {
        s32 k;
        u8 *p = h;
        for (k = 0; k < 0x20; k++)
            p[k] = 0;
    }
    if (func_0000124C(rnd) < 0) {
        ret = -1;
        goto end;
    }
    {
        s32 k;
        u8 *d = tmp;
        u8 *s = rnd;
        for (k = 0; k < 4; k++)
            d[k] = s[k];
    }
    if (func_00000000(h, 0x10, 0) < 0) {
        ret = -1;
        goto end;
    }
    h += 8;
    {
        s32 k;
        u8 *d = h;
        u8 *s = tmp;
        for (k = 0; k < 4; k++)
            d[k] = s[k];
    }
    h += 4;
    {
        s32 k;
        u8 *d = h;
        u8 *s = src;
        for (k = 0; k < 4; k++)
            d[k] = s[k];
    }
    h += 4;
    {
        s32 k;
        u8 *d = h;
        u8 *s = D_00005760;
        for (k = 0; k < 8; k++)
            d[k] = s[k];
    }
    q = h + 8;
    {
        s32 k;
        u8 *p = q;
        for (k = 0; k < 8; k++)
            p[k] = (u32)((float)func_0000130C() / 2147483648.0f * 256.0f);
    }
    {
        s32 k;
        u8 *p = iv;
        for (k = 0; k < 8; k++)
            p[k] = 0;
    }
    h -= 8;
    func_00005064(h, D_00005730, h, iv, 2);
    {
        s32 k;
        u8 *d = dst;
        u8 *s = tmp;
        for (k = 0; k < 4; k++)
            d[k] = s[k];
    }
    q = dst + 4;
    {
        s32 k;
        u8 *d = q;
        u8 *s = src;
        for (k = 0; k < 4; k++)
            d[k] = s[k];
    }
    func_00004F1C(dst, D_00005748, dst, 1);
    {
        s32 k;
        u8 *p = iv;
        for (k = 0; k < 8; k++)
            p[k] = 0;
    }
    q = dst + 8;
    func_00005064(q, D_00005748, q, iv, 7);
    ret = 0;
end:
    if (ret < 0) {
        {
            s32 k;
            u8 *p = out;
            for (k = 0; k < 0x40; k++)
                p[k] = (u32)((float)func_0000130C() / 2147483648.0f * 256.0f);
        }
        {
            s32 k;
            u8 *p = hdr;
            for (k = 0; k < 0x20; k++)
                p[k] = (u32)((float)func_0000130C() / 2147483648.0f * 256.0f);
        }
    }
    return ret;
}

#if FW_VERSION < 352
s32 sceSemawm_5B6C204D(u8 *out, u8 *in, u8 *hdr)
{
    s32 ret;
    s32 cmp;
    u8 *src;
    u8 *dst;
    u8 *h;
    u8 *a;
    u8 *b;
    u8 iv[16];
    ret = -1;
    cmp = 0;
    src = in;
    dst = out;
    h = hdr;
    a = NULL;
    b = NULL;
    if (out == NULL || in == NULL || hdr == NULL)
        return -1;
    if (func_000000D8(src, 1) < 0) {
        ret = -1;
        goto end;
    }
    src += 8;
    {
        s32 k;
        u8 *p = h;
        for (k = 0; k < 0x20; k++)
            p[k] = 0;
    }
    a = dst + 8;
    func_00004FC0(src, D_00005738, a, 1);
    func_00004FC0(dst, D_00005748, dst, 1);
    a = dst + 8;
    b = dst + 4;
    {
        s8 *p = (s8 *)a;
        s8 *q = (s8 *)b;
        s32 k;
        cmp = 0;
        for (k = 0; k < 4; k++, p++, q++) {
            if (*p != *q) {
                cmp = *p - *q;
                break;
            }
        }
    }
    if (cmp != 0) {
        ret = -1;
        goto end;
    }
    a = dst + 12;
    b = dst;
    {
        s8 *p = (s8 *)a;
        s8 *q = (s8 *)b;
        s32 k;
        cmp = 0;
        for (k = 0; k < 4; k++, p++, q++) {
            if (*p != *q) {
                cmp = *p - *q;
                break;
            }
        }
    }
    if (cmp != 0) {
        ret = -1;
        goto end;
    }
    b = dst + 4;
    {
        s32 k;
        u8 *d = b;
        u8 *s = dst;
        for (k = 0; k < 4; k++)
            d[k] = s[k];
    }
    a = dst + 8;
    {
        s32 k;
        u8 *d = dst;
        u8 *s = a;
        for (k = 0; k < 4; k++)
            d[k] = s[k];
    }
    func_00004F1C(dst, D_00005740, dst, 1);
    if (func_00000000(h, 0x11, 0) < 0) {
        ret = -1;
        goto end;
    }
    h += 8;
    {
        s32 k;
        u8 *d = h;
        u8 *s = D_00005764;
        for (k = 0; k < 8; k++)
            d[k] = s[k];
    }
    func_00004F1C(h, dst, h, 1);
    a = h + 8;
    {
        s32 k;
        u8 *p = a;
        for (k = 0; k < 0x18; k++)
            p[k] = (u32)((float)func_0000130C() / 2147483648.0f * 256.0f);
    }
    func_00004F1C(dst, D_00005748, dst, 1);
    {
        s32 k;
        u8 *p = iv;
        for (k = 0; k < 8; k++)
            p[k] = 0;
    }
    a = dst + 8;
    func_00005064(a, D_00005748, a, iv, 7);
    ret = 0;
end:
    if (ret < 0) {
        {
            s32 k;
            u8 *p = out;
            for (k = 0; k < 0x40; k++)
                p[k] = (u32)((float)func_0000130C() / 2147483648.0f * 256.0f);
        }
        {
            s32 k;
            u8 *p = hdr;
            for (k = 0; k < 0x20; k++)
                p[k] = (u32)((float)func_0000130C() / 2147483648.0f * 256.0f);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/semawm", sceSemawm_5B6C204D);
#endif

s32 sceSemawm_6FEA0A45(u8 *hdr0, u8 *data0, s32 size)
{
    s32 ret;
    u8 *data;
    u8 *hdr;
    u8 *body;
    u8 key[16];
    s32 nblk;
    u8 iv[8];
    ret = -1;
    data = data0;
    hdr = hdr0;
    body = NULL;
    nblk = 0;
    if (hdr0 == NULL || data0 == NULL)
        return -1;
    if (size & 0xF) {
        ret = -1;
        goto end;
    }
    nblk = size / 8;
    func_00004FC0(hdr, D_00005748, key, 1);
    {
        s32 k;
        u8 *p = iv;
        for (k = 0; k < 8; k++)
            p[k] = 0;
    }
    if (func_00005390(data, key, data, iv, nblk) < 0) {
        ret = -1;
        goto end;
    }
    func_00004F1C(key, D_00005748, hdr, 1);
    {
        s32 k;
        u8 *p;
        p = iv;
        for (k = 0; k < 8; k++)
            p[k] = 0;
    }
    body = hdr + 8;
    func_00005064(body, D_00005748, body, iv, 7);
    ret = 0;
end:
    return ret;
}

s32 func_0000124C(u8 *buf)
{
    u32 i;
    if (sceUtilsBufferCopyWithRange(D_00006780, 0x14, 0, 0, 0xE) != 0)
        return -1;
    for (i = 0; i < 0x14; i++)
        buf[i] = D_00006780[i];
    D_00005768 = *(u32 *)D_00006780;
    return 0;
}

s32 func_0000130C(void)
{
    u32 hi;
    u32 lo;
    D_00005768 = D_00005768 * 0x41C64E6D + 123456789;
    hi = (D_00005768 << 16) & 0xFFFF0000;
    lo = (D_00005768 >> 16) & 0xFFFF;
    return (hi | lo) & 0x7FFFFFFF;
}

void func_0000139C(u64 in, u64 *out, u8 *ks)
{
    u32 l;
    u32 r;
    u32 u;
    u32 t;
    l = in >> 32;
    r = in;
    DES_PERM_OP(l, r, u, 4, 0x0F0F0F0F);
    DES_PERM_OP(l, r, u, 16, 0xFFFF);
    DES_PERM_OP(r, l, u, 2, 0x33333333);
    DES_PERM_OP(r, l, u, 8, 0x00FF00FF);
    DES_PERM_OP(l, r, u, 1, 0x55555555);
    D_ENCRYPT(l, r, 0);
    D_ENCRYPT(r, l, 1);
    D_ENCRYPT(l, r, 2);
    D_ENCRYPT(r, l, 3);
    D_ENCRYPT(l, r, 4);
    D_ENCRYPT(r, l, 5);
    D_ENCRYPT(l, r, 6);
    D_ENCRYPT(r, l, 7);
    D_ENCRYPT(l, r, 8);
    D_ENCRYPT(r, l, 9);
    D_ENCRYPT(l, r, 10);
    D_ENCRYPT(r, l, 11);
    D_ENCRYPT(l, r, 12);
    D_ENCRYPT(r, l, 13);
    D_ENCRYPT(l, r, 14);
    D_ENCRYPT(r, l, 15);
    DES_PERM_OP(r, l, u, 1, 0x55555555);
    DES_PERM_OP(l, r, u, 8, 0x00FF00FF);
    DES_PERM_OP(l, r, u, 2, 0x33333333);
    DES_PERM_OP(r, l, u, 16, 0xFFFF);
    DES_PERM_OP(r, l, u, 4, 0x0F0F0F0F);
    *out = l | ((u64)r << 32);
}

void func_00002CE0(u64 in, u64 *out, u8 *ks)
{
    u32 l;
    u32 r;
    u32 u;
    u32 t;
    l = in >> 32;
    r = in;
    DES_PERM_OP(l, r, u, 4, 0x0F0F0F0F);
    DES_PERM_OP(l, r, u, 16, 0xFFFF);
    DES_PERM_OP(r, l, u, 2, 0x33333333);
    DES_PERM_OP(r, l, u, 8, 0x00FF00FF);
    DES_PERM_OP(l, r, u, 1, 0x55555555);
    D_ENCRYPT(l, r, 15);
    D_ENCRYPT(r, l, 14);
    D_ENCRYPT(l, r, 13);
    D_ENCRYPT(r, l, 12);
    D_ENCRYPT(l, r, 11);
    D_ENCRYPT(r, l, 10);
    D_ENCRYPT(l, r, 9);
    D_ENCRYPT(r, l, 8);
    D_ENCRYPT(l, r, 7);
    D_ENCRYPT(r, l, 6);
    D_ENCRYPT(l, r, 5);
    D_ENCRYPT(r, l, 4);
    D_ENCRYPT(l, r, 3);
    D_ENCRYPT(r, l, 2);
    D_ENCRYPT(l, r, 1);
    D_ENCRYPT(r, l, 0);
    DES_PERM_OP(r, l, u, 1, 0x55555555);
    DES_PERM_OP(l, r, u, 8, 0x00FF00FF);
    DES_PERM_OP(l, r, u, 2, 0x33333333);
    DES_PERM_OP(r, l, u, 16, 0xFFFF);
    DES_PERM_OP(r, l, u, 4, 0x0F0F0F0F);
    *out = l | ((u64)r << 32);
}

u32 func_00004624(u32 a, s32 n)
{
    if (n == 1)
        return (a >> 27) | (a << 1);
    return (a >> 26) | (a << 2);
}

void func_00004690(u64 key, u8 *ks)
{
    s32 i;
    u32 c;
    u32 d;
    u32 s;
    u32 t;
    c = key >> 32;
    d = key;
    DES_PERM_OP(d, c, s, 4, 0x0F0F0F0F);
    HPERM_OP(c, s, -2, 0xCCCC0000);
    HPERM_OP(d, s, -2, 0xCCCC0000);
    DES_PERM_OP(d, c, s, 1, 0x55555555);
    DES_PERM_OP(c, d, s, 8, 0x00FF00FF);
    DES_PERM_OP(d, c, s, 1, 0x55555555);
    HPERM_OP(c, s, 12, 0xF0F0F0F0);
    HPERM_OP(d, s, 12, 0xF0F0F0F0);
    d = ((d & 0x00FFFFFF) << 4) | ((c & 0x0F000000) >> 24);
    c = ((c & 0xFF) << 20) | ((c & 0xFF00) << 4) | ((c & 0xFF0000) >> 12) | ((c & 0xF0000000) >> 28);
    for (i = 0; i < 16; i++) {
        c = func_00004624(c, D_0000576C[i]);
        d = func_00004624(d, D_0000576C[i]);
        s = D_00005F7C[(c >> 22) & 0x3F] | D_0000607C[((c >> 16) & 0x30) | ((c >> 15) & 0xF)] |
            D_0000617C[((c >> 9) & 0x3C) | ((c >> 8) & 0x3)] |
            D_0000627C[((c >> 2) & 0x20) | ((c >> 1) & 0x18) | (c & 0x7)];
        t = D_0000637C[(d >> 22) & 0x3F] | D_0000647C[((d >> 15) & 0x30) | ((d >> 14) & 0xF)] |
            D_0000657C[(d >> 7) & 0x3F] | D_0000667C[((d >> 1) & 0x3C) | (d & 0x3)];
        ((u64 *)ks)[i] = (((u64)s << 32) & 0xFFFF000000000000ULL) | (((u64)t << 16) & 0x0000FFFF00000000ULL) |
                         (((u64)s << 16) & 0xFFFF0000ULL) | ((u64)t & 0xFFFF);
    }
}

void func_00004BEC(u8 *key, u8 *ks)
{
    s32 i;
    u64 k;
    k = 0;
    for (i = 0; i < 8; i++) {
        k <<= 8;
        k |= key[i];
    }
    func_00004690(k, ks);
}

void func_00004CB4(u8 *in, u8 *ks, u8 *out)
{
    s32 i;
    u64 k;
    u64 res;
    k = 0;
    for (i = 0; i < 8; i++) {
        k <<= 8;
        k |= in[i];
    }
    func_0000139C(k, &res, ks);
    for (i = 0; i < 8; i++) {
        out[7 - i] = res;
        res >>= 8;
    }
}

void func_00004DE8(u8 *in, u8 *ks, u8 *out)
{
    s32 i;
    u64 k;
    u64 res;
    k = 0;
    for (i = 0; i < 8; i++) {
        k <<= 8;
        k |= in[i];
    }
    func_00002CE0(k, &res, ks);
    for (i = 0; i < 8; i++) {
        out[7 - i] = res;
        res >>= 8;
    }
}

s32 func_00004F1C(u8 *out, u8 *key, u8 *in, u32 n)
{
    u32 i;
    u8 ks[0x80];
    func_00004BEC(key, ks);
    for (i = 0; i < n; i++)
        func_00004CB4(out + i * 8, ks, in + i * 8);
    return 0;
}

s32 func_00004FC0(u8 *out, u8 *key, u8 *in, u32 n)
{
    u32 i;
    u8 ks[0x80];
    func_00004BEC(key, ks);
    for (i = 0; i < n; i++)
        func_00004DE8(out + i * 8, ks, in + i * 8);
    return 0;
}

s32 func_00005064(u8 *in, u8 *key, u8 *out, u8 *iv, u32 n)
{
    u32 j;
    u32 i;
    u8 blk[8];
    u8 ks[0x80];
    func_00004BEC(key, ks);
    for (i = 0; i < 8; i++)
        blk[i] = in[i] ^ iv[i];
    func_00004CB4(blk, ks, out);
    for (j = 1; j < n; j++) {
        for (i = 0; i < 8; i++)
            blk[i] = in[j * 8 + i] ^ out[j * 8 + i - 8];
        func_00004CB4(blk, ks, out + j * 8);
    }
    return 0;
}

s32 func_000051F8(u8 *in, u8 *key, u8 *out, u8 *iv, u32 n)
{
    u32 j;
    u8 blk[8];
    u8 ks[0x80];
    u32 i;
    func_00004BEC(key, ks);
    func_00004DE8(in, ks, blk);
    for (i = 0; i < 8; i++)
        out[i] = blk[i] ^ iv[i];
    for (j = 1; j < n; j++) {
        func_00004DE8(in + j * 8, ks, blk);
        for (i = 0; i < 8; i++)
            out[j * 8 + i] = blk[i] ^ in[j * 8 + i - 8];
    }
    return 0;
}

s32 func_00005390(u8 *in, u8 *key, u8 *out, u8 *iv, u32 n)
{
    u32 j;
    u32 i;
    u8 blk[8];
    u8 ks[0x80];
    u8 save[2][8];
    func_00004BEC(key, ks);
    func_00004DE8(in, ks, blk);
    for (i = 0; i < 8; i++)
        save[0][i] = in[i];
    for (i = 0; i < 8; i++)
        out[i] = blk[i] ^ iv[i];
    for (j = 1; j < n; j++) {
        func_00004DE8(in + j * 8, ks, blk);
        for (i = 0; i < 8; i++)
            save[j & 1][i] = in[j * 8 + i];
        for (i = 0; i < 8; i++)
            out[j * 8 + i] = blk[i] ^ save[(j + 1) & 1][i];
    }
    return 0;
}

s32 module_start(SceSize args, void *argp)
{
    return 0;
}

s32 module_stop(SceSize args, void *argp)
{
    return 0;
}
