/*
 * Source: psp-fws/src/mesg_led/mesg_led.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[352]: 1.9.2 */
/* cflags[352]: -O2 -mext */
#include "common.h"
#include "k1.h"
#include "mesg_led_decls.h"

extern s32 *D_00006A40;
s32 sceUtilsBufferCopyWithRange(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd);
s32 sceUtilsBufferCopyByPollingWithRange(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd);
s32 func_00000000(s32 *buf, s32 size, s32 arg2, s32 poll) {
    D_00006A40 = buf;
    buf[0] = 5;
    buf[3] = arg2;
    buf[1] = 0;
    buf[2] = 0;
    buf[4] = size;
    if (poll != 0)
        return sceUtilsBufferCopyByPollingWithRange(buf, size + 0x14, buf, size + 0x14, 7);
    return sceUtilsBufferCopyWithRange(buf, size + 0x14, buf, size + 0x14, 7);
}

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/mesg_led", func_0000006C);

INCLUDE_ASM("nonmatchings/mesg_led", func_000000E0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_ASM("nonmatchings/mesg_led", func_00000FC4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/mesg_led", func_0000006C_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mesg_led", func_0000006C_v201);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/mesg_led", func_0000006C_v152);
#endif

#if FW_VERSION < 150
/* 1.00-1.03 PRX header decrypt (KIRK cmd 7/0xB/1), uOFW sub_00E0's ancestor */
extern u8 D_000024D4[];
extern u8 D_00002580[];
extern u8 D_00002594[];
extern u8 D_000025AC[];
extern u8 D_00002600[];
extern u8 D_00002630[];
extern u8 D_00002650[];
extern u8 D_00002384[];
s32 func_0000006C(const void *tagp, const void *keyp, s32 keyId, void *outp, u32 cbIn, void *cbOutp, s32 poll)
{
    const s8 *tag = tagp;
    const u8 *key = keyp;
    u8 *pOut = outp;
    u32 *cbOut = cbOutp;
    s32 ret;
    s32 r;
    s32 s1;
    u32 u2;
    u32 u3;
    u32 u4;
    u32 u5;
    u32 u6;
    u32 u7;
    u32 x8;
    s32 s9;
    u32 u11;
    s32 s12;
    u32 u13;
    u32 u14;
    u32 u15;
    u32 u16;
    const s8 *p;
    const s8 *q;
    const s8 *p2;
    const s8 *q2;
    u32 cb;

    if (pOut == NULL || cbOut == NULL) {
        ret = -201;
        goto end;
    }
    if (cbIn < 0x160) {
        ret = -202;
        goto end;
    }
    if (((u32)pOut & 0x3F) != 0) {
        ret = -203;
        goto end;
    }
    if (!(__builtin_allegrex_ext((u32)pOut, 27, 2) == 1 && ((0x35 >> __builtin_allegrex_ext((u32)pOut, 29, 3)) & 1))) {
        ret = -204;
        goto end;
    }
    p = tag;
    q = (const s8 *)pOut + 0xD0;
    ret = 0;
    for (s1 = 0; s1 < 4; s1++) {
        if (*p != *q) {
            ret = *p - *q;
            break;
        }
        p++;
        q++;
    }
    if (ret != 0) {
        ret = -301;
        goto end;
    }
    cb = (pOut[0xB3] << 24) | (pOut[0xB2] << 16) | (pOut[0xB1] << 8) | pOut[0xB0];
    *cbOut = cb;
    if (cbIn - 0x150 < cb) {
        ret = -206;
        goto end;
    }
    for (u2 = 0; u2 < 0x90; u2++)
        D_00002594[u2] = key[u2];
    r = func_00000000((s32 *)D_00002580, 0x90, keyId, poll);
    if (__builtin_expect(r == 0, 0))
        goto ok1;
    if (r < 0)
        ret = -101;
    else
        ret = (r == 0xC) ? -107 : -104;
reset:
    for (u3 = 0; u3 < 0x150; u3++)
        pOut[u3] = D_00002384[u3];
    *cbOut = 0;
    goto end;
ok1:
    for (u4 = 0; u4 < 0x90; u4++)
        D_000024D4[u4] = D_00002580[u4];
    for (u5 = 0; u5 < 0x80; u5++)
        D_00002580[u5] = pOut[0xD0 + u5];
    for (u6 = 0; u6 < 0x50; u6++)
        D_00002600[u6] = pOut[0x80 + u6];
    for (u7 = 0; u7 < 0x80; u7++)
        D_00002650[u7] = pOut[u7];
    D_00006A40 = (s32 *)D_00002580;
    *(s32 *)D_00002580 = 0x14C;
    for (x8 = 0; x8 < 0x14; x8++)
        (D_00002580 + 4)[x8] = D_000024D4[x8];
    if (poll)
        ret = sceUtilsBufferCopyByPollingWithRange(D_00002580, 0x150, D_00002580, 0x150, 0xB);
    else
        ret = sceUtilsBufferCopyWithRange(D_00002580, 0x150, D_00002580, 0x150, 0xB);
    if (ret == 0)
        goto ok2;
    if (ret < 0)
        ret = -102;
    else if (ret == 0xC)
        ret = -107;
    else
        ret = -105;
    goto reset;
ok2:
    p2 = (const s8 *)D_00002580;
    q2 = (const s8 *)pOut + 0xD4;
    for (s9 = 0; s9 < 0x14; s9++) {
        if (*p2 != *q2) {
            ret = *p2 - *q2;
            break;
        }
        p2++;
        q2++;
    }
    if (ret != 0) {
        ret = -302;
        goto reset;
    }
    for (s12 = 0; s12 < 0x70; s12++)
        D_00002580[0x40 + s12] ^= D_000024D4[0x14 + s12];
    ret = func_00000000((s32 *)D_000025AC, 0x70, keyId, poll);
    if (ret == 0)
        goto ok3;
    if (ret < 0)
        ret = -103;
    else
        ret = (ret == 0xC) ? -107 : -106;
    goto reset;
ok3:
    for (u11 = 0; u11 < 0x150; u11++)
        D_00002384[u11] = pOut[u11];
    for (s12 = 0; s12 < 0x70; s12++)
        pOut[0x40 + s12] = D_00002580[0x2C + s12] ^ D_000024D4[0x20 + s12];
    for (u13 = 0; u13 < 0xA0; u13++)
        pOut[0xB0 + u13] = D_00002630[u13];
    if (poll)
        r = sceUtilsBufferCopyByPollingWithRange(pOut, cbIn, pOut + 0x40, cbIn - 0x40, 1);
    else
        r = sceUtilsBufferCopyWithRange(pOut, cbIn, pOut + 0x40, cbIn - 0x40, 1);
    if (r == 0)
        goto ok4;
    if (r < 0)
        ret = -303;
    else
        ret = (r == 0xC) ? -107 : -304;
    goto reset;
ok4:
    if (*cbOut < 0x150) {
        for (u14 = 0; u14 < 0x150 - *cbOut; u14++)
            (pOut + *cbOut)[u14] = 0;
    }
    ret = 0;
end:
    for (u15 = 0; u15 < 0x90; u15++)
        D_000024D4[u15] = 0;
    for (u16 = 0; u16 < 0x150; u16++)
        D_00002580[u16] = 0;
    return ret;
}
#elif FW_VERSION < 260 || FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/mesg_led", func_0000006C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceUtils4096", 0U, 1, 1, NULL);
    D_00005B94 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceUtils5120", 0U, 1, 1, NULL);
        D_00003F98 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00005B94);
            var_v1 = 1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 260
s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceUtils4096", 0U, 1, 1, NULL);
    D_00004E14 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceUtils5120", 0U, 1, 1, NULL);
        D_00003F98 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00004E14);
            var_v1 = 1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceUtils4096", 0U, 1, 1, NULL);
    D_00003F94 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceUtils5120", 0U, 1, 1, NULL);
        D_00003F98 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00003F94);
            var_v1 = 1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceUtils4096", 0U, 1, 1, NULL);
    D_00002994 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceUtils5120", 0U, 1, 1, NULL);
        D_00002998 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00002994);
            var_v1 = 1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 152
s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceUtils4096", 0U, 1, 1, NULL);
    D_00002714 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceUtils5120", 0U, 1, 1, NULL);
        D_00002718 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00002714);
            var_v1 = 1;
        }
    }
    return var_v1;
}

s32 sceUtilsGetLoadModuleCLength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00004E38, D_00004E3C, 0x45, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleCLength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleCLengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00004E38, D_00004E3C, 0x45, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleCLengthByPolling);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleDLength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005AD0, D_00005AD4, 0x46, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleDLength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleDLengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005AD0, D_00005AD4, 0x46, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleDLengthByPolling);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/mesg_led", func_000000E0);

INCLUDE_ASM("nonmatchings/mesg_led", func_000012E0);

s32 module_start(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    temp_v0 = sceKernelCreateSema("SceUtils4096", 0U, 1, 1, NULL);
    D_00006F94 = temp_v0;
    var_v1 = 1;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelCreateSema("SceUtils5120", 0U, 1, 1, NULL);
        D_00006F98 = temp_v0_2;
        var_v1 = 0;
        if (temp_v0_2 <= 0) {
            sceKernelDeleteSema(D_00006F94);
            var_v1 = 1;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_55E4F665);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_C15F737B);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_DFF0F308);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_F7275198);
#endif

#if FW_VERSION < 152
s32 sceResmapPrepare(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005C48, D_00005C4C, 0x47, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceResmapPrepare);
#endif

#if FW_VERSION < 152
s32 sceResmapPrepareByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005C48, D_00005C4C, 0x47, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceResmapPrepareByPolling);
#endif

#if FW_VERSION < 152
s32 sceDbmanSelect(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005CF8, D_00005CFC, 0x48, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceDbmanSelect);
#endif

#if FW_VERSION < 152
s32 sceDbmanSelectByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005CF8, D_00005CFC, 0x48, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceDbmanSelectByPolling);
#endif

#if FW_VERSION < 152
s32 sceNwman_driver_9555D68D(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005DA8, D_00005DAC, 0x49, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceNwman_driver_9555D68D);
#endif

#if FW_VERSION < 152
s32 sceResmgr_9DC14891(void *buf, s32 size, s32 *newSize) {
    u32 oldK1;
    s32 ret;

    oldK1 = shiftK1();
    if ((k1IsUserMode() && ((((u32)buf | size | ((u32)buf + size)) >> 31) ^ 1) == 0)
        || (k1IsUserMode() && ((((u32)newSize | ((u32)newSize + 4)) >> 31) ^ 1) == 0)) {
        ret = -0x6E;
        goto end;
    }
    ret = -0x6C;
    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto sig;
    ret = func_0000006C(D_00005E40, D_00001E20, 0x4A, buf, size, newSize, 0);
sig:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
end:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceResmgr_9DC14891);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_3702348B);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_CE7E00DF);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_8F096FEC);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_DA8B5C2E);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_4A680E6B);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_4E139EE3);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_AA59DE09);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_D4C47F58);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_5FDB29F3);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_C40F29E2);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_28BC34E1);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_8B0310A0);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleILength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005E70, D_00005E74, 0x4B, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleILength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleILengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005E70, D_00005E74, 0x4B, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleILengthByPolling);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleJLength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005FE8, D_00005FEC, 0x4C, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleJLength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleJLengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00005FE8, D_00005FEC, 0x4C, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleJLengthByPolling);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleKLength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006160, D_00006164, 0x4D, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleKLength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleKLengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006160, D_00006164, 0x4D, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleKLengthByPolling);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleLLength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006210, D_00006214, 0x4E, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleLLength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleLLengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006210, D_00006214, 0x4E, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleLLengthByPolling);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleMLength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006408, D_0000640C, 0x4F, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleMLength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleMLengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006408, D_0000640C, 0x4F, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleMLengthByPolling);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleNLength(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006580, D_00006584, 0x50, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleNLength);
#endif

#if FW_VERSION < 152
s32 sceUtilsGetLoadModuleNLengthByPolling(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_00006580, D_00006584, 0x50, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mesg_led", sceUtilsGetLoadModuleNLengthByPolling);
#endif

#if FW_VERSION < 152
s32 sceMesgd_driver_102DC8AF(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_000066F8, D_000066FC, 0x51, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgd_driver_102DC8AF);
#endif

#if FW_VERSION < 152
s32 sceMesgd_driver_ADD0CB66(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_000066F8, D_000066FC, 0x51, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgd_driver_ADD0CB66);
#endif

#if FW_VERSION < 152
s32 sceWmd_driver_7A0E484C(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_000067A8, D_000067AC, 0x52, buf, size, newSize, 0);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceWmd_driver_7A0E484C);
#endif

#if FW_VERSION < 152
s32 sceWmd_driver_B7CE9041(void *buf, s32 size, s32 *newSize) {
    s32 ret = -0x6C;

    if (sceKernelWaitSema(D_00002714, 1, NULL) != 0)
        goto end;
    ret = func_0000006C(D_000067A8, D_000067AC, 0x52, buf, size, newSize, 1);
end:
    if (sceKernelSignalSema(D_00002714, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceWmd_driver_B7CE9041);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_739D8E56);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgIns_driver_55C358E8);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_ED47F024);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgIns_driver_75336BDD);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_418BC5CF);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_07037789);
#endif

#if FW_VERSION >= 311
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_7EDF7F6E);

INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_6039ED19);
#endif

#if FW_VERSION < 152
s32 sceDbsvrGetData(u8 *out) {
    s32 ret;
    u32 i;

    ret = -0x6C;
    if (sceKernelWaitSema(D_00002718, 1, NULL) != 0)
        goto end;
    ret = sceUtilsBufferCopyWithRange(D_00002700, 0x14, NULL, 0, 0xE);
    if (ret != 0) {
        if (ret < 0)
            ret = -0x65;
        else if (ret == 0xC)
            ret = -0x6B;
        else
            ret = -0x68;
    } else {
        for (i = 0; i < 0x14; i++)
            out[i] = D_00002700[i];
        ret = 0;
    }
end:
    if (sceKernelSignalSema(D_00002718, 1) != 0)
        ret = -0x6D;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mesg_led", sceDbsvrGetData);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/mesg_led", func_00003FC0);
#endif

#if FW_VERSION >= 303
INCLUDE_ASM("nonmatchings/mesg_led", func_0000491C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mesg_led", sceMesgLed_driver_28238305);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00004E38);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00004E3C);

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_0000239C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00002E60);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00002E64);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003C08);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003C1C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003C20);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005130);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005134);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/mesg_led", D_00001DBC);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00004ECC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000059E0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000059E4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005A74);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005A88);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005A8C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005AA0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005AA4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005AB8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005ABC);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005EB8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005EBC);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FF0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FF4);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005AD0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005AD4);

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00002F90);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00002F94);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003D64);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003D68);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005290);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005294);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005B68);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005B6C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C00);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C04);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C18);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C1C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C30);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C34);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006048);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000604C);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006198);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000619C);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C48);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005C4C);

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003E14);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003E18);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005CE0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005CE4);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005CF8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005CFC);

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003EC4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003EC8);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005D90);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005D94);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005DA8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005DAC);

#if FW_VERSION < 250 || FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005E40);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/mesg_led", D_00001E20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003288);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003F78);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003F8C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003F90);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/mesg_led", D_0000328C);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005E44);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005E58);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005E5C);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005E70);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005E74);

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000033B8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000033BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000040D4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000040D8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005618);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000561C);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F08);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F0C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FA0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FA4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FB8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FBC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FD0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FD4);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_000063D0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000063D4);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FE8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005FEC);

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000034E8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000034EC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_0000421C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00004220);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005778);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000577C);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006080);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006084);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006118);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000611C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006130);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006134);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006148);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000614C);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006560);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006564);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006160);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006164);

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000042CC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000042D0);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000061F8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000061FC);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006210);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006214);

#if FW_VERSION >= 250 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000036A4);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/mesg_led", D_00002334);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000036C0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000036C4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00004494);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00004498);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005A08);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005A0C);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000062A4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006328);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000632C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000063C0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000063C4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000063D8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000063DC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000063F0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000063F4);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006808);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000680C);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006408);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000640C);

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000037F0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000037F4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000045DC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000045E0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005B68);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005B6C);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000064A0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000064A4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006538);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000653C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006550);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006554);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006568);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000656C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006AE8_v352);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006AEC_v352);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006AE8_v340);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006AEC_v340);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006998_v311);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000699C_v311);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006580);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006584);

#if FW_VERSION >= 201 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003920);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003924);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00004724);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00004728);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005CC8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005CCC);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006618);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000661C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066B0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066B4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066C8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066CC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066E0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066E4);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006B28);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006B2C);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066F8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000066FC);

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_000047D4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000047D8);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006790);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006794);
#endif

INCLUDE_RODATA("nonmatchings/mesg_led", D_000067A8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000067AC);

#if FW_VERSION >= 250 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00003B30);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00003B34);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_0000491C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00004920);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005ED8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005EDC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005638);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000563C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000564C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F18);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F1C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F2C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005660);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005664);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005674);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F68);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F6C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00005F7C);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006840);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006844);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000068D8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000068DC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000068F0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000068F4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006908);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000690C);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006D68);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006EBC);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006D6C_v311);
#endif

#if FW_VERSION >= 303
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006920);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006924);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006934);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006948);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000694C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000695C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006970);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006974);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006984);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006998);

INCLUDE_RODATA("nonmatchings/mesg_led", D_0000699C);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000069AC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000069C0);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000069C4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000069D4);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000069E8);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000069EC);

INCLUDE_RODATA("nonmatchings/mesg_led", D_000069FC);
#endif

#if FW_VERSION >= 311
INCLUDE_RODATA("nonmatchings/mesg_led", D_00006E70);

INCLUDE_RODATA("nonmatchings/mesg_led", D_00006E74);
#endif
