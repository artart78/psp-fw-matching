/*
 * Source: psp-fws/src/blkdev/blkdev.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "blkdev_decls.h"

/* SCE assert helper (blkdev.c): the inlined __FILE__/__FUNCTION__ arguments end up in
   callee-saved registers. */
static inline void blkdevAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00001014, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

#if FW_VERSION < 150
s32 sceBLKInit(void) {
    s32 i;
    s32 ret;

    for (i = 0; i < 16; i++)
        D_00001000[i] = 0;
    ret = sceKernelCreateSema("SceBlkDev", 0, 1, 1, NULL);
    if (ret < 0)
        return ret;
    D_00000F10 = ret;
    ret = sceKernelCreateHeap(1, 0xB00, 1, "SceBlkDev");
    if (ret < 0) {
        sceKernelDeleteSema(D_00000F10);
        return ret;
    }
    D_00000F00 = ret;
    D_00000F20 = 0;
    D_00000F30 = 0;
    ret = sceBLKRegister("Null", 0, 0, 0, D_000010C0);
    if (ret != 0)
        sceKernelDeleteHeap(D_00000F00);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceBLKInit(void) {
    s32 i;
    s32 ret;

    for (i = 0; i < 16; i++)
        D_00001000[i] = 0;
    ret = sceKernelCreateSema("SceBlkDev", 1, 1, 1, NULL);
    if (ret < 0)
        return ret;
    D_00000F10 = ret;
    ret = sceKernelCreateHeap(1, 0xB00, 1, "SceBlkDev");
    if (ret < 0) {
        sceKernelDeleteSema(D_00000F10);
        return ret;
    }
    D_00000F00 = ret;
    D_00000F20 = 0;
    D_00000F30 = 0;
    ret = sceBLKRegister("Null", 0, 0, 0, D_000010C0);
    if (ret != 0)
        sceKernelDeleteHeap(D_00000F00);
    return ret;
}
#endif

#if FW_VERSION >= 201
s32 sceBLKInit(void) {
    s32 i;
    s32 ret;

    for (i = 0; i < 16; i++)
        D_00001000[i] = 0;
    ret = sceKernelCreateSema("SceBlkDev", 1, 1, 1, NULL);
    if (ret < 0)
        return ret;
    D_00000F10 = ret;
    ret = sceKernelCreateHeap(1, 0xB00, 1, "SceBlkDev");
    if (ret < 0) {
        sceKernelDeleteSema(D_00000F10);
        return ret;
    }
    D_00000F00 = ret;
    D_00000F20 = 0;
    D_00000F30 = 0;
    ret = sceBLKRegister("Null", 0, 0, 0, D_00000F40);
    if (ret != 0)
        sceKernelDeleteHeap(D_00000F00);
    return ret;
}
#endif

#if FW_VERSION < 260
s32 sceBLKRegister(const char *name, s32 a1, s32 a2, s32 a3, void *dev) {
    s32 *e;
    SceBlkEntry *ent;

    sceKernelWaitSema(D_00000F10, 1, NULL);
    if (D_00000F20 != 0) {
        sceKernelSignalSema(D_00000F10, 1);
        return 0x80213004;
    }
    if (strncmp(name, "NULL", 4) != 0) {
        if (name == NULL || strlen(name) >= 32 || a2 < 0 || a1 < 0) {
            sceKernelSignalSema(D_00000F10, 1);
            return 0x80213001;
        }
    }
    if ((D_00001000[D_00000F30] = (s32 *)sceKernelAllocHeapMemory(D_00000F00, 0x30)) == NULL) {
        sceKernelSignalSema(D_00000F10, 1);
        return 0x80213002;
    }
    memset(D_00001000[D_00000F30], 0, 0x20);
    strncpy((char *)D_00001000[D_00000F30], name, strlen(name));
    ent = (SceBlkEntry *)D_00001000[D_00000F30];
    ent->name[strlen(name) + 1] = '\0';
    e = D_00001000[D_00000F30];
    e[8] = a1;
    e[9] = a2;
    e[11] = a3;
    e[10] = (s32)dev;
    ((void **)dev)[33] = (void *)pspGetGp();
    if (++D_00000F30 >= 16)
        D_00000F20 = 1;
    sceKernelSignalSema(D_00000F10, 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/blkdev", sceBLKRegister);
#endif

#if FW_VERSION < 201
s32 sceBLKStart(const char *name, s32 unit, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 i;
    s32 ret;
    u32 gp;

    sceKernelWaitSema(D_00000F10, 1, NULL);
    if (name == NULL || unit < 0) {
        sceKernelSignalSema(D_00000F10, 1);
        return 0x80213001;
    }
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            gp = pspSetGp(((s32 *)D_00001000[i][10])[33]);
            ret = ((s32 (*)(s32, s32, s32, s32))((s32 *)D_00001000[i][10])[1])(a2, a3, a4, a5);
            if (ret != 0) {
                pspSetGp(gp);
                sceKernelSignalSema(D_00000F10, 1);
                return ret;
            }
            pspSetGp(gp);
            break;
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0;
}
#else
s32 sceBLKStart(const char *name, s32 unit, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 i;
    s32 ret;
    u32 gp;

    if (name == NULL || unit < 0)
        return 0x80213001;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            gp = pspSetGp(((s32 *)D_00001000[i][10])[33]);
            ret = ((s32 (*)(s32, s32, s32, s32))((s32 *)D_00001000[i][10])[1])(a2, a3, a4, a5);
            if (ret != 0) {
                pspSetGp(gp);
                sceKernelSignalSema(D_00000F10, 1);
                return ret;
            }
            pspSetGp(gp);
            break;
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sceBLKStop(const char *name, s32 unit, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 i;
    s32 ret;
    u32 gp;

    sceKernelWaitSema(D_00000F10, 1, NULL);
    if (name == NULL || unit < 0) {
        sceKernelSignalSema(D_00000F10, 1);
        return 0x80213001;
    }
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            gp = pspSetGp(((s32 *)D_00001000[i][10])[33]);
            ret = ((s32 (*)(s32, s32, s32, s32))((s32 *)D_00001000[i][10])[32])(a2, a3, a4, a5);
            if (ret != 0) {
                pspSetGp(gp);
                sceKernelSignalSema(D_00000F10, 1);
                return ret;
            }
            pspSetGp(gp);
            break;
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0;
}
#else
s32 sceBLKStop(const char *name, s32 unit, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 i;
    s32 ret;
    u32 gp;

    if (name == NULL || unit < 0)
        return 0x80213001;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            gp = pspSetGp(((s32 *)D_00001000[i][10])[33]);
            ret = ((s32 (*)(s32, s32, s32, s32))((s32 *)D_00001000[i][10])[32])(a2, a3, a4, a5);
            if (ret != 0) {
                pspSetGp(gp);
                sceKernelSignalSema(D_00000F10, 1);
                return ret;
            }
            pspSetGp(gp);
            break;
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/blkdev", D_00001014);

INCLUDE_RODATA("nonmatchings/blkdev", D_00001034);
#endif

static inline s32 chrdiff(u8 a, u8 b) {
    return a - b;
}

s32 sceBLKGetUnitNum(const char *name) {
    s32 i;
#if FW_VERSION == 100
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetUnitNum", 0x148);
#elif FW_VERSION < 150
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetUnitNum", 0x149);
#elif FW_VERSION < 201
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetUnitNum", 0x145);
#endif
    if (name == NULL || strlen(name) >= 0x20)
        return 0x80213001;
    for (i = 0; i < (s32)strlen(name); i++) {
        if (!(look_ctype_table(name[i]) & 8))
            break;
        name++;
    }
    while (chrdiff(*name, ':') != 0) {
        if (look_ctype_table(*name) & 4)
            return strtol(name, NULL, 10);
        name++;
    }
    return 0x80213003;
}

#if FW_VERSION < 201
s32 sceBLKInvalidateDeviceName(const char *name) {
    s32 i;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    if (name == NULL) {
        sceKernelSignalSema(D_00000F10, 1);
        return 0x80213001;
    }
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp(name, (char *)D_00001000[i], strlen((char *)D_00001000[i])) == 0) {
            sceKernelSignalSema(D_00000F10, 1);
            return D_00001000[i][8];
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0x80213003;
}
#else
s32 sceBLKInvalidateDeviceName(const char *name) {
    s32 i;
    if (name == NULL)
        return 0x80213001;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp(name, (char *)D_00001000[i], strlen((char *)D_00001000[i])) == 0) {
            sceKernelSignalSema(D_00000F10, 1);
            return D_00001000[i][8];
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0x80213003;
}
#endif

#if FW_VERSION == 100
void *sceBLKGetDeviceData(const char *name, s32 unit, s32 *outRet) {
    s32 i;
    blkdevAssert(unit >= 0, D_00001034, "sceBLKGetDeviceData", 0x19B);
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetDeviceData", 0x19C);
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *outRet = 0;
            sceKernelSignalSema(D_00000F10, 1);
            return (void *)D_00001000[i][11];
        }
    }
    *outRet = 0x80213003;
    sceKernelSignalSema(D_00000F10, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void *sceBLKGetDeviceData(const char *name, s32 unit, s32 *outRet) {
    s32 i;
    blkdevAssert(unit >= 0, D_00001034, "sceBLKGetDeviceData", 0x19C);
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetDeviceData", 0x19D);
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *outRet = 0;
            sceKernelSignalSema(D_00000F10, 1);
            return (void *)D_00001000[i][11];
        }
    }
    *outRet = 0x80213003;
    sceKernelSignalSema(D_00000F10, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *sceBLKGetDeviceData(const char *name, s32 unit, s32 *outRet) {
    s32 i;
    blkdevAssert(unit >= 0, D_00001034, "sceBLKGetDeviceData", 0x198);
    blkdevAssert(name != NULL, D_00001034, "sceBLKGetDeviceData", 0x199);
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *outRet = 0;
            sceKernelSignalSema(D_00000F10, 1);
            return (void *)D_00001000[i][11];
        }
    }
    *outRet = 0x80213003;
    sceKernelSignalSema(D_00000F10, 1);
    return NULL;
}
#endif

#if FW_VERSION >= 201
void *sceBLKGetDeviceData(const char *name, s32 unit, s32 *outRet) {
    s32 i;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *outRet = 0;
            sceKernelSignalSema(D_00000F10, 1);
            return (void *)D_00001000[i][11];
        }
    }
    *outRet = 0x80213003;
    sceKernelSignalSema(D_00000F10, 1);
    return NULL;
}
#endif

s32 sceBLKUnRegister(s32 *nameptr, s32 unit) {
    const char *name = (const char *)nameptr;
    s32 i;

    if (name == NULL || unit < 0)
        return 0x80213001;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0) {
            if (sceKernelFreeHeapMemory(D_00000F00, D_00001000[i]) < 0) {
                sceKernelSignalSema(D_00000F10, 1);
                return 0;
            }
        }
    }
    D_00000F30--;
    if (D_00000F30 < 16)
        D_00000F20 = 0;
    sceKernelSignalSema(D_00000F10, 1);
    return 0x80213003;
}

s32 func_00000A6C(const char *name, s32 unit, s32 *out) {
    s32 i;

    if (name == NULL || unit < 0 || out == NULL)
        return 0x80213001;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            *out = *(s32 *)D_00001000[i][10];
            sceKernelSignalSema(D_00000F10, 1);
            return 0;
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0x80213003;
}

#if FW_VERSION < 201
s32 sceBLKStartFeatures(const char *name, s32 unit, s32 feature, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 i;
    s32 ret;
    u32 gp;

    sceKernelWaitSema(D_00000F10, 1, NULL);
    if (name == NULL || unit < 0) {
        sceKernelSignalSema(D_00000F10, 1);
        return 0x80213001;
    }
    if (feature == 0 || feature == 0x1F)
        return 0x80213001;
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            gp = pspSetGp(((s32 *)D_00001000[i][10])[33]);
            ret = ((s32 (*)(s32, s32, s32, s32))((s32 *)D_00001000[i][10])[feature + 1])(a3, a4, a5, a6);
            if (ret != 0) {
                pspSetGp(gp);
                sceKernelSignalSema(D_00000F10, 1);
                return ret;
            }
            pspSetGp(gp);
            break;
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0;
}
#else
s32 sceBLKStartFeatures(const char *name, s32 unit, s32 feature, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 i;
    s32 ret;
    u32 gp;

    if (name == NULL || unit < 0)
        return 0x80213001;
    if (feature == 0 || feature == 0x1F)
        return 0x80213001;
    sceKernelWaitSema(D_00000F10, 1, NULL);
    for (i = D_00000F30 - 1; i >= 0; i--) {
        if (strncmp((char *)D_00001000[i], name, strlen((char *)D_00001000[i])) == 0 && D_00001000[i][9] == unit) {
            gp = pspSetGp(((s32 *)D_00001000[i][10])[33]);
            ret = ((s32 (*)(s32, s32, s32, s32))((s32 *)D_00001000[i][10])[feature + 1])(a3, a4, a5, a6);
            if (ret != 0) {
                pspSetGp(gp);
                sceKernelSignalSema(D_00000F10, 1);
                return ret;
            }
            pspSetGp(gp);
            break;
        }
    }
    sceKernelSignalSema(D_00000F10, 1);
    return 0;
}
#endif

s32 sceBLKTerm(void) {
    s32 i;

    for (i = D_00000F30 - 1; i >= 0; i--) {
        s32 *e = D_00001000[D_00000F30];

        sceBLKUnRegister(e, e[9]);
    }
    D_00000F30 = 0;
    sceKernelDeleteHeap(D_00000F10);
    return sceKernelDeleteSema(D_00000F10);
}

s32 module_start(void) {
    sceBLKInit();
    return 0;
}
