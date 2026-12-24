/*
 * Source: psp-fws/src/openpsid/openpsid.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[352]: 1.9.2 */
/* cflags[352]: -O2 -mext */
#include "common.h"
#include "k1.h"
#include "openpsid_decls.h"
#include "kirk.h"

extern u8 *g_ddrdbBufPtr;
extern SceUID g_openPsidSema;
extern u8 g_openPsidCert[0xB8];

int sceIdStorageLookup(u16 key, u32 offset, void *buf, u32 len);
SceUID sceKernelCreateSema(const char *name, u32 attr, int initVal, int maxVal, void *option);
int sceKernelWaitSema(SceUID semaid, int signal, u32 *timeout);
int sceKernelSignalSema(SceUID semaid, int signal);
extern u32 g_ddrdbBuf[];

static inline void ddrdb_memcpy(void *p1, void *p2, u32 size) {
    u32 i;
    u8 *dst = p1;
    u8 *src = p2;

    for (i = 0; i < size; i++) {
        dst[i] = src[i];
    }
}

static inline void ddrdb_memclr(u8 *buf, u32 size) {
    u32 i;

    for (i = 0; i < size; i++) {
        buf[i] = 0;
    }
}

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", func_00000000_v352);

INCLUDE_ASM("nonmatchings/openpsid", func_0000004C);
#endif

static int func_00000000(u8 *cert) {
    int ret;

    if (sceIdStorageLookup(0x101, 0x1D0, cert, 0x30) < 0 && sceIdStorageLookup(0x121, 0x1D0, cert, 0x30) < 0) {
        ret = 0xC0520002;
    } else if (sceIdStorageLookup(0x102, 0, cert + 0x30, 0x88) < 0 && sceIdStorageLookup(0x122, 0, cert + 0x30, 0x88) < 0) {
        ret = 0xC0520002;
    } else {
        ret = (sceUtilsBufferCopyWithRange(NULL, 0, cert, 0xB8, KIRK_CMD_CERTVRY) == 0) ? 0 : 0xC0520001;
    }
    return ret;
}

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/openpsid", func_000000DC);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/openpsid", D_0000177C);

INCLUDE_RODATA("nonmatchings/openpsid", D_0000178C);

INCLUDE_RODATA("nonmatchings/openpsid", D_0000179C);
#endif

int module_start(SceSize args, void *argp) {
    u32 i;

    for (i = 0; i < sizeof(g_openPsidCert); i++) {
        g_openPsidCert[i] = 0;
    }
    g_openPsidSema = sceKernelCreateSema("SceOpenPSID", 0, 1, 1, NULL);
    return g_openPsidSema < 1;
}

#if FW_VERSION < 152
int sceOpenPSIDGetOpenPSID(u8 *psid) {
    u32 oldK1;
    int ret;
    u32 i;
    u32 j;

    oldK1 = shiftK1();
    ret = k1IsUserMode() && (s32)((u32)psid | (u32)(psid + 0x10)) < 0;
    if (ret) {
        ret = 0x80000023;
        goto end;
    }
    ret = 0x80000041;
    if (sceKernelWaitSema(g_openPsidSema, 1, NULL) != 0)
        goto clear;
    ret = func_00000000(g_openPsidCert);
    if (ret != 0)
        goto clear;
    for (i = 0; i < 0x10; i++)
        psid[i] = g_openPsidCert[i];
    ret = 0;
clear:
    for (j = 0; j < sizeof(g_openPsidCert); j++)
        g_openPsidCert[j] = 0;
    if (sceKernelSignalSema(g_openPsidSema, 1) != 0)
        ret = 0x80000041;
end:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/openpsid", sceOpenPSIDGetOpenPSID);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/openpsid", sceOpenPSIDGetPSID);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", scePcactAuth1BB);

INCLUDE_ASM("nonmatchings/openpsid", scePcactAuth2BB);
#endif

#if FW_VERSION >= 282
s32 func_00000244(void) {
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_0000024C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbSigvry(u8 *pubKey, u8 *digest, u8 *sig) {
    u8 *buf = g_ddrdbBufPtr;
    int ret;
    u32 i;

    ddrdb_memcpy(buf, pubKey, 0x28);
    buf += 0x28;
    ddrdb_memcpy(buf, digest, 0x14);
    buf += 0x14;
    ddrdb_memcpy(buf, sig, 0x28);
    ret = (sceUtilsBufferCopyWithRange(NULL, 0, g_ddrdbBufPtr, 0x64, KIRK_CMD_SIGVRY) == 0) ? 0 : 0x80530300;
    for (i = 0; i < 0x64; i++) {
        g_ddrdbBufPtr[i] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbSigvry);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbCertvry(u8 *cert) {
    int ret;
    u32 i;
    u32 j;

    for (i = 0; i < 0xB8; i++) {
        g_ddrdbBufPtr[i] = cert[i];
    }
    ret = (sceUtilsBufferCopyWithRange(NULL, 0, g_ddrdbBufPtr, 0xB8, KIRK_CMD_CERTVRY) == 0) ? 0 : 0x80530300;
    for (j = 0; j < 0xB8; j++) {
        g_ddrdbBufPtr[j] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbCertvry);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbMul1(u8 *out) {
    int ret = 0x80530300;
    u32 i;
    u32 j;

    if (sceUtilsBufferCopyWithRange(g_ddrdbBufPtr, 0x3C, NULL, 0, KIRK_CMD_MUL1) == 0) {
        for (i = 0; i < 0x3C; i++) {
            out[i] = g_ddrdbBufPtr[i];
        }
        ret = 0;
    }
    for (j = 0; j < 0x3C; j++) {
        g_ddrdbBufPtr[j] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbMul1);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbMul2(u8 *a, u8 *b, u8 *out) {
    int ret;
    u32 i;
    u32 j;
    u32 k;
    u32 l;

    for (i = 0; i < 0x14; i++) {
        g_ddrdbBufPtr[i] = a[i];
    }
    for (j = 0; j < 0x28; j++) {
        g_ddrdbBufPtr[0x14 + j] = b[j];
    }
    if (sceUtilsBufferCopyWithRange(g_ddrdbBufPtr, 0x28, g_ddrdbBufPtr, 0x3C, KIRK_CMD_MUL2) != 0) {
        ret = 0x80530300;
    } else {
        for (k = 0; k < 0x28; k++) {
            out[k] = g_ddrdbBufPtr[k];
        }
        ret = 0;
    }
    for (l = 0; l < 0x3C; l++) {
        g_ddrdbBufPtr[l] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbMul2);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbSiggen(u8 *privKey, u8 *digest, u8 *sig) {
    int ret;
    u32 i;
    u32 j;
    u32 k;
    u32 l;

    for (i = 0; i < 0x20; i++) {
        g_ddrdbBufPtr[i] = privKey[i];
    }
    for (j = 0; j < 0x14; j++) {
        g_ddrdbBufPtr[0x20 + j] = digest[j];
    }
    if (sceUtilsBufferCopyWithRange(g_ddrdbBufPtr, 0x34, g_ddrdbBufPtr, 0x34, KIRK_CMD_SIGGEN) != 0) {
        ret = 0x80530300;
    } else {
        for (k = 0; k < 0x28; k++) {
            sig[k] = g_ddrdbBufPtr[k];
        }
        ret = 0;
    }
    for (l = 0; l < 0x34; l++) {
        g_ddrdbBufPtr[l] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbSiggen);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbPrngen(u8 *out) {
    int ret = 0x80530300;
    u32 i;
    u32 j;

    if (sceUtilsBufferCopyWithRange(g_ddrdbBufPtr, 0x14, NULL, 0, KIRK_CMD_PRNG) == 0) {
        for (i = 0; i < 0x14; i++) {
            out[i] = g_ddrdbBufPtr[i];
        }
        ret = 0;
    }
    for (j = 0; j < 0x14; j++) {
        g_ddrdbBufPtr[j] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbPrngen);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbHash(u8 *data, u32 size, u8 *digest) {
    int ret;
    u32 i;
    u32 j;
    u32 k;

    if (size > 0x800) {
        ret = 0x80530301;
    } else {
        g_ddrdbBuf[0] = size;
        for (i = 0; i < size; i++) {
            g_ddrdbBufPtr[4 + i] = data[i];
        }
        if (sceUtilsBufferCopyWithRange(g_ddrdbBufPtr, 0x14, g_ddrdbBufPtr, size + 4, KIRK_CMD_SHA1) != 0) {
            ret = 0x80530300;
        } else {
            for (j = 0; j < 0x14; j++) {
                digest[j] = g_ddrdbBufPtr[j];
            }
            ret = 0;
        }
    }
    if (size + 4 < 0x14) {
        for (k = 0; k < 0x14; k++) {
            g_ddrdbBufPtr[k] = 0;
        }
    } else {
        for (k = 0; k < size + 4; k++) {
            g_ddrdbBufPtr[k] = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbHash);
#endif

#if FW_VERSION >= 282
#ifdef NON_MATCHING
/* size and size + 0x14 end up in swapped saved registers. */

int sceDdrdbEncrypt(u8 *buf, u32 size) {
    int ret;
    u32 i;
    u32 j;
    u32 k;

    if (size > 0x800 || (size & 0xF) != 0) {
        ret = 0x80530301;
    } else {
        g_ddrdbBuf[0] = 4;
        g_ddrdbBuf[1] = 0;
        g_ddrdbBuf[2] = 0;
        g_ddrdbBuf[3] = 0xB;
        g_ddrdbBuf[4] = size;
        for (i = 0; i < size; i++) {
            g_ddrdbBufPtr[0x14 + i] = buf[i];
        }
        ret = sceUtilsBufferCopyWithRange(g_ddrdbBufPtr, size + 0x14, g_ddrdbBufPtr, size + 0x14, KIRK_CMD_ENCRYPT);
        if (ret != 0) {
            ret = 0x80530300;
        } else {
            for (j = 0; j < size; j++) {
                buf[j] = g_ddrdbBufPtr[0x14 + j];
            }
            ret = 0;
        }
    }
    for (k = 0; k < size + 0x14; k++) {
        g_ddrdbBufPtr[k] = 0;
    }
    return ret;
}

#else

INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbEncrypt);

#endif
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
int sceDdrdbDecrypt(u8 *buf, u32 size) {
    int ret;
    u32 i;
    u32 j;
    u32 k;

    if (size > 0x800 || (size & 0xF) != 0) {
        ret = 0x80530301;
    } else {
        g_ddrdbBuf[0] = 5;
        g_ddrdbBuf[1] = 0;
        g_ddrdbBuf[2] = 0;
        g_ddrdbBuf[3] = 0xB;
        g_ddrdbBuf[4] = size;
        for (i = 0; i < size; i++) {
            g_ddrdbBufPtr[0x14 + i] = buf[i];
        }
        if (sceUtilsBufferCopyWithRange(g_ddrdbBufPtr, size + 0x14, g_ddrdbBufPtr, size + 0x14, KIRK_CMD_DECRYPT) != 0) {
            ret = 0x80530300;
        } else {
            for (j = 0; j < size; j++) {
                buf[j] = g_ddrdbBufPtr[j];
            }
            ret = 0;
        }
    }
    for (k = 0; k < size + 0x14; k++) {
        g_ddrdbBufPtr[k] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/openpsid", sceDdrdbDecrypt);
#endif
