/*
 * Source: psp-fws/src/chkreg/chkreg.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#include "common.h"
#include "chkreg_decls.h"

#if FW_VERSION == 100
s32 _sceChkregLookupUMDRegionCodeInfo(void) {
    s32 i;
    s32 found;
    SceIdStorageUMDRegionCodeInfo *p = D_00000970;

    for (i = 0; i < 5; i++) {
        void *buf = &g_pIdStorageUMDConfig[i * 0x200];
        if (sceIdStorageReadLeaf(0x102 + i, buf) < 0
            && sceIdStorageReadLeaf(0x122 + i, buf) < 0) {
            return 0x80000025;
        }
    }

    found = 0;
    for (i = 0; i < 0x100; i++) {
        if (p[i].regionCode == 1 && ((u32 *)p)[(i << 1) | 1] == 0) {
            found = 1;
            break;
        }
        if (p[i].regionCode == 1 && ((u32 *)p)[(i << 1) | 1] == 0x70000000) {
            found = 1;
            break;
        }
    }
    if (!found) {
        return 0x80000022;
    }
    g_numUMDRegionCodeInfoEntries = i + 1;
    g_isUMDRegionCodesObtained = 1;
    return 0;
}

s32 _sceChkregCheckRegion(u32 flags, u32 regionCode) {
    u32 i;
    SceIdStorageUMDRegionCodeInfo *p = D_00000970;

    for (i = 0; i < (u32)g_numUMDRegionCodeInfoEntries; i++) {
        if (regionCode == p[i].regionCode && flags == ((u32 *)p)[(i << 1) | 1]) {
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/chkreg", _sceChkregLookupUMDRegionCodeInfo);

INCLUDE_ASM("nonmatchings/chkreg", _sceChkregCheckRegion);
#endif

#if FW_VERSION >= 152
s32 _sceChkregLookupConsoleIdCertificate(void) {
    if (sceIdStorageLookup(0x100, 0x38, g_ConsoleIdCertificate, 0xB8) < 0
        && sceIdStorageLookup(0x120, 0x38, g_ConsoleIdCertificate, 0xB8) < 0) {
        return 0x80000025;
    }
    g_isConsoleIdCertificateObtained = 1;
    return 0;
}

s32 _sceChkregVerifyConsoleIdCertificate(void) {
    s32 status;

    status = sceUtilsBufferCopyWithRange(NULL, 0, g_ConsoleIdCertificate, 0xB8, 0x12);
    if (status != 0) {
        status = 0x80000108;
        goto end;
    }
end:
    return status;
}
#endif

s32 module_start(SceSize args, void *argp) {
    u32 i;

    for (i = 0; i < 0xA00; i++) {
        g_pIdStorageUMDConfig[i] = 0;
    }
#if FW_VERSION >= 152
    for (i = 0; i < 0xB8; i++) {
        g_ConsoleIdCertificate[i] = 0;
    }
#endif
    g_numUMDRegionCodeInfoEntries = 0;
    g_isUMDRegionCodesObtained = 0;
#if FW_VERSION >= 152
    g_isConsoleIdCertificateObtained = 0;
#endif
    g_semaId = sceKernelCreateSema("SceChkreg", 0, 1, 1, NULL);
    return g_semaId < 1;
}

s32 module_stop(SceSize args, void *argp) {
    u32 timeout;
    u32 i;

    timeout = 1000000;
    for (i = 0; i < 0xA00; i++) {
        g_pIdStorageUMDConfig[i] = 0;
    }
#if FW_VERSION >= 152
    for (i = 0; i < 0xB8; i++) {
        g_ConsoleIdCertificate[i] = 0;
    }
#endif
    g_numUMDRegionCodeInfoEntries = 0;
    g_isUMDRegionCodesObtained = 0;
#if FW_VERSION >= 152
    g_isConsoleIdCertificateObtained = 0;
#endif
    if (sceKernelWaitSema(g_semaId, 1, &timeout) == 0) {
        sceKernelDeleteSema(g_semaId);
        return 0;
    }
    return 1;
}

s32 sceChkregCheckRegion(u32 umdMediaType, u32 regionId) {
    s32 status = 0x80000041;

    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
#if FW_VERSION >= 152
        goto out;
#else
        goto end;
#endif
    }
    if (g_isUMDRegionCodesObtained || (status = _sceChkregLookupUMDRegionCodeInfo()) == 0) {
        status = _sceChkregCheckRegion(0x80000000, umdMediaType | regionId);
    }
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        status = 0x80000041;
    }
out:
    return status;
}

#if FW_VERSION >= 152
s32 sceChkregGetPsCode(u8 *pPsCode) {
    s32 status = 0x80000041;

    if (sceKernelWaitSema(g_semaId, 1, NULL) != 0) {
        goto out;
    }
    if (g_isConsoleIdCertificateObtained || (status = _sceChkregLookupConsoleIdCertificate()) == 0) {
        status = _sceChkregVerifyConsoleIdCertificate();
        if (status != 0) {
            goto end;
        }
        pPsCode[0] = g_ConsoleIdCertificate[3];
        pPsCode[1] = g_ConsoleIdCertificate[2];
        pPsCode[2] = g_ConsoleIdCertificate[5];
        pPsCode[3] = g_ConsoleIdCertificate[4];
        pPsCode[4] = g_ConsoleIdCertificate[7];
        pPsCode[5] = g_ConsoleIdCertificate[6];
        pPsCode[6] = g_ConsoleIdCertificate[8] >> 2;
        pPsCode[7] = 0;
    }
end:
    if (sceKernelSignalSema(g_semaId, 1) != 0) {
        status = 0x80000041;
    }
out:
    return status;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/chkreg", sceChkreg_driver_9C6E1D34);

const u8 D_0000083C[0x14] = {
    0x5F, 0x7C, 0x9B, 0x91,
    0x60, 0xFF, 0xB3, 0xCE,
    0x41, 0x9E, 0xBD, 0x2A,
    0x4E, 0x4B, 0x1B, 0x15,
    0x2C, 0x2A, 0xDF, 0xA0,
};
#endif
