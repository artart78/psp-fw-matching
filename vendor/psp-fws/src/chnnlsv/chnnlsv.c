/*
 * Source: psp-fws/src/chnnlsv/chnnlsv.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#include "common.h"
#include "k1.h"
#include "chnnlsv_decls.h"

/* user-buffer check; the sign test folds to (p | (p + size)) for small constant sizes */
static inline s32 k1BufOk(const void *p, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | size | ((u32)p + size)) >> 31) ^ 1;
}
extern u8 D_00001D00[];
extern u8 *D_00001488;
extern u8 *D_0000148C;
extern u8 D_000014C0[];
extern u8 *D_00001484;

#if FW_VERSION < 260
s32 func_00000000(u8 *buf, u8 *data, u32 size, u32 code, u8 *key, u32 *cnt, s32 mode) {
    s32 ret;
    u32 i1;
    u32 i2;
    u32 i3;
    u32 i4;
    u32 i5;
    u32 i6;
    u32 j;
    u8 *p;
    u32 v;
    u8 tmp[16];
    u8 hdr[16];

    for (i1 = 0; i1 < 16; i1++)
        buf[0x14 + i1] = key[i1];
    if (mode == 2)
        ret = _kirk8(buf, 16);
    else
        ret = _kirk7(buf, 16, code);
    key = hdr;
    if (ret != 0)
        return ret;
    for (i2 = 0; i2 < 16; i2++)
        key[i2] = buf[i2];
    if (*cnt == 1) {
        for (i3 = 0; i3 < 16; i3++)
            tmp[i3] = 0;
    } else {
        for (i4 = 0; i4 < 12; i4++)
            tmp[i4] = key[i4];
        tmp[12] = *cnt - 1;
        tmp[13] = (*cnt - 1) >> 8;
        tmp[14] = (*cnt - 1) >> 16;
        tmp[15] = (*cnt - 1) >> 24;
    }
    for (i5 = 0x14; i5 < size + 0x14; i5 += 16) {
        for (j = 0, p = buf + i5; j < 12; j++)
            p[j] = key[j];
        p[12] = *cnt;
        p[13] = *cnt >> 8;
        p[14] = *cnt >> 16;
        p[15] = *cnt >> 24;
        (*cnt)++;
    }
    ret = _kirk7Xor(buf, size, tmp, 0x53);
    if (ret == 0) {
        for (i5 = 0; i5 < size; i5++)
            data[i5] ^= buf[i5];
        ret = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", func_00000000);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/chnnlsv", D_00001700);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_00001710);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_00001720);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019A0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019B0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019C0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019D0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019E0);

INCLUDE_RODATA("nonmatchings/chnnlsv", D_000019F0);
#endif

s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceChnnlsv1", 0U, 1, 1, NULL);
    D_00002AD4 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceChnnlsv2", 0U, 1, 1, NULL);
        D_00002AD8 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00002AD4);
            var_v1 = 1;
        }
    }
    return var_v1;
}

s32 module_stop(SceSize args, void *argp) {
    u32 timeout = 1000000;

    if (sceKernelWaitSema(D_00002AD4, 1, &timeout) != 0) {
        return 1;
    }
    sceKernelDeleteSema(D_00002AD4);
    if (sceKernelWaitSema(D_00002AD8, 1, &timeout) != 0) {
        return 1;
    }
    sceKernelDeleteSema(D_00002AD8);
    return 0;
}

#if FW_VERSION < 352
s32 sceSdSetIndex(SceSdCtx2 *ctx, s32 mode) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;

    if (k1IsUserMode() && (s32)((u32)ctx | ((u32)ctx + sizeof(SceSdCtx2))) < 0) {
        ret = -259;
    } else {
        ctx->mode = mode;
        for (i = 0; i < 16; i++) {
            ctx->data[i] = 0;
        }
        for (i = 0; i < 16; i++) {
            ctx->key[i] = 0;
        }
        ctx->size = 0;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdSetIndex);
#endif

#if FW_VERSION < 152
s32 sceSdRemoveValue(SceSdCtx2 *ctx, u8 *data, u32 size) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;
    u32 j;
    u32 k;
    u32 len;
    u32 rest;
    u32 n;
    s32 mode;

    if (!k1BufOk(data, size) || !k1BufOk(ctx, sizeof(SceSdCtx2))) {
        ret = -259;
        goto out;
    }
    ret = -260;
    if (sceKernelWaitSema(D_00002AD4, 1, NULL) != 0)
        goto end;
    if (ctx->size >= 17) {
        ret = -1026;
        goto end;
    }
    if (ctx->size + size < 17) {
        for (i = 0; i < size; i++)
            (ctx->key + ctx->size)[i] = data[i];
        ctx->size += size;
        ret = 0;
        goto end;
    }
    mode = (ctx->mode == 2) ? 5 : 3;
    for (j = 0; j < ctx->size; j++)
        D_00001484[j] = ctx->key[j];
    len = ctx->size;
    n = (ctx->size + size) & 0xF;
    if (n == 0)
        n = 16;
    ctx->size = n;
    rest = size - n;
    for (k = 0; k < ctx->size; k++)
        ctx->key[k] = (data + rest)[k];
    for (size = 0; size < rest; size++) {
        if (len == 0x800) {
            ret = _kirk4Xor(D_000014C0, 0x800, ctx->data, mode);
            if (ret != 0)
                goto end;
            len = 0;
        }
        D_00001484[len] = data[size];
        len++;
    }
    if (len != 0) {
        ret = _kirk4Xor(D_000014C0, len, ctx->data, mode);
        if (ret != 0)
            goto end;
    }
    ret = 0;
end:
    if (sceKernelSignalSema(D_00002AD4, 1) != 0)
        ret = -260;
out:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdRemoveValue);
#endif

#if FW_VERSION < 152
s32 sceSdGetLastIndex(SceSdCtx2 *ctx, u8 *hash, u8 *key) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i1;
    u32 i2;
    u32 i3;
    u32 i4;
    u32 i5;
    u32 i6;
    u32 i7;
    u32 i8;
    u32 i9;
    u32 i10;
    u32 i11;
    u32 i12;
    u32 i13;
    u32 i14;
    u32 i15;
    u32 i16;
    s32 mode;

    s32 b;
    s32 c;
    u8 tmp[16];
    u8 res[16];

    if (!k1BufOk(hash, 16) || !k1BufOk(ctx, sizeof(SceSdCtx2))) {
        ret = -259;
        goto out;
    }
    ret = -260;
    if (sceKernelWaitSema(D_00002AD4, 1, NULL) != 0)
        goto end;
    if (ctx->size >= 17) {
        ret = -1026;
        goto end;
    }
    mode = (ctx->mode == 2) ? 5 : 3;
    for (i1 = 0; i1 < 16; i1++)
        D_00001484[i1] = 0;
    ret = _kirk4(D_000014C0, 16, mode);
    if (ret != 0)
        goto end;
    for (i2 = 0; i2 < 16; i2++)
        tmp[i2] = D_00001484[i2];
    b = (s8)tmp[0] >> 31;
    b &= 0x87;
    for (i3 = 0; i3 < 15; i3++)
        tmp[i3] = (tmp[i3 + 1] >> 7) | (tmp[i3] << 1);
    tmp[15] = b ^ (tmp[15] << 1);
    if (ctx->size != 16) {
        c = (s8)tmp[0] >> 31;
        c &= 0x87;
        for (i4 = 0; i4 < 15; i4++)
            tmp[i4] = (tmp[i4 + 1] >> 7) | (tmp[i4] << 1);
        tmp[15] = c ^ (tmp[15] << 1);
        ctx->key[ctx->size] = 0x80;
        for (i5 = ctx->size + 1; i5 < 16; i5++)
            ctx->key[i5] = 0;
    }
    for (i6 = 0; i6 < 16; i6++)
        ctx->key[i6] ^= tmp[i6];
    for (i7 = 0; i7 < 16; i7++)
        D_00001484[i7] = ctx->key[i7];
    for (i8 = 0; i8 < 16; i8++)
        res[i8] = ctx->data[i8];
    ret = _kirk4Xor(D_000014C0, 16, res, mode);
    if (ret != 0)
        goto end;
    if (ctx->mode == 2) {
        for (i9 = 0; i9 < 16; i9++)
            D_00001484[i9] = res[i9];
        ret = _kirk5(D_000014C0, 16);
        if (ret != 0)
            goto end;
        ret = _kirk4(D_000014C0, 16, mode);
        if (ret != 0)
            goto end;
        for (i10 = 0; i10 < 16; i10++)
            res[i10] = D_00001484[i10];
    }
    if (key != NULL) {
        for (i11 = 0; i11 < 16; i11++)
            res[i11] ^= key[i11];
        for (i12 = 0; i12 < 16; i12++)
            D_00001484[i12] = res[i12];
        ret = _kirk4(D_000014C0, 16, mode);
        if (ret != 0)
            goto end;
        for (i13 = 0; i13 < 16; i13++)
            res[i13] = D_00001484[i13];
    }
    for (i14 = 0; i14 < 16; i14++)
        hash[i14] = res[i14];
    for (i15 = 0; i15 < 16; i15++)
        ctx->data[i15] = 0;
    for (i16 = 0; i16 < 16; i16++)
        ctx->key[i16] = 0;
    ctx->mode = 0;
    ctx->size = 0;
    ret = 0;
end:
    if (sceKernelSignalSema(D_00002AD4, 1) != 0)
        ret = -260;
out:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdGetLastIndex);
#endif

#if FW_VERSION < 152
s32 sceSdCreateList(SceSdCtx1 *ctx, s32 mode, s32 genMode, u8 *data, u8 *key) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;
    s32 j;
    u32 k;

    if (!k1BufOk(data, 16) || !k1BufOk(ctx, sizeof(SceSdCtx1))) {
        ret = -259;
        goto out;
    }
    if (sceKernelWaitSema(D_00002AD8, 1, NULL) != 0) {
        ret = -260;
        goto end;
    }
    ctx->mode = mode;
    ctx->unk4 = 1;
    if (genMode == 2) {
        for (i = 0; i < 16; i++)
            ctx->data[i] = data[i];
        if (key != NULL) {
            for (j = 0; j < 16; j++)
                ctx->data[j] ^= key[j];
        }
    } else if (genMode == 1) {
        ret = _kirk14(D_00001488);
        if (ret != 0)
            goto end;
        for (j = 15; j >= 0; j--)
            D_00001488[0x14 + j] = D_00001488[j];
        for (k = 0; k < 4; k++)
            D_00001488[0x20 + k] = 0;
        if (ctx->mode == 2)
            ret = _kirk5(D_00001D00, 16);
        else
            ret = _kirk4(D_00001D00, 16, 4);
        if (ret != 0)
            goto end;
        for (i = 0; i < 16; i++)
            ctx->data[i] = D_0000148C[i];
        for (i = 0; i < 16; i++)
            data[i] = D_0000148C[i];
        if (key != NULL) {
            for (j = 0; j < 16; j++)
                ctx->data[j] ^= key[j];
        }
    }
    ret = 0;
end:
    if (sceKernelSignalSema(D_00002AD8, 1) != 0)
        ret = -260;
out:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdCreateList);
#endif

#if FW_VERSION < 152
s32 sceSdSetMember(SceSdCtx1 *ctx, u8 *data, u32 size) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 len;

    if (!k1BufOk(data, size) || !k1BufOk(ctx, sizeof(SceSdCtx1))) {
        ret = -259;
        goto out;
    }
    ret = -260;
    if (sceKernelWaitSema(D_00002AD8, 1, NULL) != 0)
        goto end;
    ret = 0;
    if (size == 0)
        goto end;
    ret = -1025;
    if ((size & 0xF) != 0)
        goto end;
    for (len = 0; size >= 0x800; size -= 0x800, len += 0x800) {
        ret = func_00000000(D_00001D00, data + len, 0x800, 4, ctx->data, &ctx->unk4, ctx->mode);
        if (ret != 0)
            goto end;
    }
    if (size != 0) {
        ret = func_00000000(D_00001D00, data + len, size, 4, ctx->data, &ctx->unk4, ctx->mode);
        if (ret != 0)
            goto end;
    }
    ret = 0;
end:
    if (sceKernelSignalSema(D_00002AD8, 1) != 0)
        ret = -260;
out:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdSetMember);
#endif

#if FW_VERSION < 352
s32 sceSdCleanList(SceSdCtx1 *ctx) {
    u32 oldK1 = shiftK1();
    s32 ret;
    u32 i;

    if (k1IsUserMode() && (s32)((u32)ctx | ((u32)ctx + sizeof(SceSdCtx1))) < 0) {
        ret = -259;
    } else {
        for (i = 0; i < 16; i++) {
            ctx->data[i] = 0;
        }
        ctx->mode = 0;
        ctx->unk4 = 0;
        ret = 0;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/chnnlsv", sceSdCleanList);
#endif

s32 _kirk4(void *buf, u32 size, u32 scramble_code) {
    ((u32 *)buf)[3] = scramble_code;
    ((u32 *)buf)[0] = 4;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 4) != 0) {
        return -257;
    }
    return 0;
}

s32 _kirk7(void *buf, u32 size, u32 scramble_code) {
    ((u32 *)buf)[3] = scramble_code;
    ((u32 *)buf)[0] = 5;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 7) != 0) {
        return -257;
    }
    return 0;
}

s32 _kirk5(void *buf, u32 size) {
    ((u32 *)buf)[0] = 4;
    ((u32 *)buf)[3] = 256;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 5) != 0) {
        return -258;
    }
    return 0;
}

s32 _kirk8(void *buf, u32 size) {
    ((u32 *)buf)[0] = 5;
    ((u32 *)buf)[3] = 256;
    ((u32 *)buf)[1] = 0;
    ((u32 *)buf)[2] = 0;
    ((u32 *)buf)[4] = size;
    if (sceUtilsBufferCopyWithRange(buf, size + 20, buf, size + 20, 8) != 0) {
        return -258;
    }
    return 0;
}

s32 _kirk4Xor(void *buf, u32 size, u8 *data, u32 scramble_code) {
    s32 ret;
    u32 i;
    u32 j;

    for (i = 0; i < 16; i++) {
        ((u8 *)buf)[20 + i] ^= data[i];
    }
    ret = _kirk4(buf, size, scramble_code);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            data[j] = ((u8 *)buf + size)[j + 4];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk7Xor(void *buf, u32 size, u8 *data, u32 scramble_code) {
    s32 ret;
    u32 i;
    u32 j;
    u32 k;
    u8 block[16];

    for (i = 0; i < 16; i++) {
        block[i] = ((u8 *)buf + size)[i + 4];
    }
    ret = _kirk7(buf, size, scramble_code);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            ((u8 *)buf)[j] ^= data[j];
        }
        for (k = 0; k < 16; k++) {
            data[k] = block[k];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk5Xor(void *buf, u32 size, u8 *data) {
    s32 ret;
    u32 i;
    u32 j;

    for (i = 0; i < 16; i++) {
        ((u8 *)buf)[20 + i] ^= data[i];
    }
    ret = _kirk5(buf, size);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            data[j] = ((u8 *)buf + size)[j + 4];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk8Xor(void *buf, u32 size, u8 *data) {
    s32 ret;
    u32 i;
    u32 j;
    u32 k;
    u8 block[16];

    for (i = 0; i < 16; i++) {
        block[i] = ((u8 *)buf + size)[i + 4];
    }
    ret = _kirk8(buf, size);
    if (ret == 0) {
        for (j = 0; j < 16; j++) {
            ((u8 *)buf)[j] ^= data[j];
        }
        for (k = 0; k < 16; k++) {
            data[k] = block[k];
        }
        ret = 0;
    }
    return ret;
}

s32 _kirk14(u8 *buf) {
    if (sceUtilsBufferCopyWithRange(buf, 0x14, NULL, 0, 0xE) != 0) {
        return -261;
    }
    return 0;
}
