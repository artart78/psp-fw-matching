/*
 * Source: psp-fws/src/vaudio/vaudio.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "vaudio_decls.h"

#if FW_VERSION == 100
static inline int k1BufBad(const void *buf, s32 size) {
    if (!k1IsUserMode())
        return 0;
    return (s32)((u32)buf | ((u32)buf + size)) < 0;
}

s32 sceVaudioOutputBlocking(s32 vol, void *buf) {
    u32 oldK1 = shiftK1();
    s32 bytes = D_00000990.samples * D_00000990.channels * 2;
    void *outbuf;
    s32 ret;

    if (k1BufBad(buf, bytes)) {
        setK1(oldK1);
        return 0x80000023;
    }

    sceKernelWaitSema(D_00000990.sema, 1, NULL);
    if (buf == NULL) {
        ret = 0;
        sceKernelSignalSema(D_00000990.sema, 1);
        setK1(oldK1);
        return ret;
    }

    if (D_00000990.changed != 0) {
        if (D_00000990.effect != 0) {
            u32 tbl = D_00000D9C[D_00000990.rateIdx][D_00000990.effect - 1];
            scePEQ_FC45514B((u8 *)D_00000990.work + 0x4000, D_00000990.samples, 0x392CCF, 0x800000, 0, tbl);
        }
        sceAudioSetVolumeOffset(-1);
    }

    D_00000990.unk11 ^= 1;
    outbuf = (u8 *)D_00000990.work + ((s8)D_00000990.unk11 << 13);

    if (D_00000990.effect != 0) {
        ret = scePEQ_ED13C3B5((u8 *)D_00000990.work + 0x4000, buf, outbuf);
    } else {
        if (D_00000990.channels == 2) {
            outbuf = buf;
        } else {
            s32 i;
            s32 *dst = (s32 *)outbuf;
            s16 *src = (s16 *)buf;
            for (i = 0; i < D_00000990.samples * 2; i++) {
                dst[i] = src[i];
            }
        }
        ret = 0;
    }

    if (ret >= 0) {
        ret = sceAudioSRCOutputBlocking(vol, outbuf);
    }

    if (D_00000990.changed != 0) {
        s32 eff = D_00000990.effect;
        D_00000990.changed = 0;
        if (eff != 0)
            sceAudioSetVolumeOffset(1);
        else
            sceAudioSetVolumeOffset(0);
    }

    sceKernelSignalSema(D_00000990.sema, 1);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioOutputBlocking);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vaudio", func_0000020C);

INCLUDE_ASM("nonmatchings/vaudio", func_00000340);
#endif

#if FW_VERSION == 100
s32 sceVaudioChReserve(s32 samples, s32 freq, s32 channels) {
    u32 oldK1;
    s32 ret;
    s32 f;

    if ((u32)(samples - 0x100) >= 0x701)
        return 0x80000104;
    if (channels != 4 && channels != 2)
        return 0x80000108;
    oldK1 = shiftK1();
    if (freq == 48000 || freq == 44100) {
        sceAudioSetFrequency(freq);
        f = 0;
    } else {
        sceAudioSetFrequency(44100);
        f = freq;
    }
    ret = sceAudioSRCChReserve(samples, f, 2);
    if (ret < 0)
        return ret;
    D_00000990.samples = samples;
    D_00000990.channels = channels;
    D_00000990.rateIdx = func_000005DC(freq);
    D_00000990.changed = 1;
    D_00000990.unk11 = 0;
    scePEQ_F7EA0632((u8 *)D_00000990.work + 0x4000, channels * 8, 0x10);
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioChReserve);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioChRelease);
#endif

#if FW_VERSION < 201
s32 sceVaudioSetEffectType(u32 type, s32 vol) {
    u32 oldK1 = shiftK1();

    if (type >= 5)
        return 0x80000102;
    sceKernelWaitSema(D_00000990.sema, 1, NULL);
    if (D_00000990.effect != type) {
        D_00000990.effect = type;
        D_00000990.changed = 1;
    }
    sceKernelSignalSema(D_00000990.sema, 1);
    setK1(oldK1);
    return vol;
}
#else
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioSetEffectType);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vaudio", D_00000ED8);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000EDC);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000EF4);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000F08);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000F20);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000F38);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000F48);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000F68);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000F7C);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000FB4);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000FC0);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000FF0);

INCLUDE_RODATA("nonmatchings/vaudio", D_00000FF4);

INCLUDE_RODATA("nonmatchings/vaudio", D_00001010);

INCLUDE_RODATA("nonmatchings/vaudio", D_00001018);

INCLUDE_RODATA("nonmatchings/vaudio", D_0000102C);
#endif

INCLUDE_RODATA("nonmatchings/vaudio", D_00000D9C);

#if FW_VERSION == 102
s32 func_000004A4(void) {
    s32 ret;
    s32 err;

    ret = sceKernelCreateSema("SceVaudio", 0x100, 1, 1, NULL);
    D_00000990.sema = ret;
    if (ret < 0)
        return ret;
    ret = sceKernelCreateFpl("SceVaudioWork", 2, 0x100, 0x428F, 1, NULL);
    D_00000990.fpl = ret;
    if (ret < 0)
        return ret;
    err = sceKernelAllocateFpl(ret, &D_00000990.work, NULL);
    if (err < 0) {
        sceKernelDeleteFpl(D_00000990.fpl);
        return err;
    }
    D_00000990.work = (void *)((u32)D_00000990.work | ((((s32)D_00000990.work >> 31) + 2) << 29));
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_000004A4(void) {
    s32 ret;
    s32 err;

    ret = sceKernelCreateSema("SceVaudio", 0x100, 1, 1, NULL);
    D_00000990.sema = ret;
    if (ret < 0)
        return ret;
    ret = sceKernelCreateFpl("SceVaudioWork", 2, 0x100, 0x428F, 1, NULL);
    D_00000990.fpl = ret;
    if (ret < 0)
        return ret;
    err = sceKernelAllocateFpl(ret, &D_00000990.work, NULL);
    if (err < 0) {
        sceKernelDeleteFpl(D_00000990.fpl);
        return err;
    }
    D_00000990.work = (void *)((u32)D_00000990.work | ((((s32)D_00000990.work >> 31) + 2) << 29));
    return 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/vaudio", module_start);
#endif

#if FW_VERSION >= 310
s32 sceVaudioChReserve(s32 arg0, s32 arg1, s32 arg2) {
    return func_0000078C(arg0, arg1, arg2, 0);
}

void sceVaudioChReserveBuffering(s32 arg0, s32 arg1, s32 arg2) {
    func_0000078C(arg0, arg1, arg2, 1);
}
#endif

#if FW_VERSION == 100
s32 sceVaudioInit(void) {
    s32 ret;
    s32 err;

    ret = sceKernelCreateSema("SceVaudio", 0x100, 1, 1, NULL);
    D_00000990.sema = ret;
    if (ret < 0)
        return ret;
    ret = sceKernelCreateFpl("SceVaudioWork", 2, 0x100, 0x428F, 1, NULL);
    D_00000990.fpl = ret;
    if (ret < 0)
        return ret;
    err = sceKernelAllocateFpl(ret, &D_00000990.work, NULL);
    if (err < 0) {
        sceKernelDeleteFpl(D_00000990.fpl);
        return err;
    }
    D_00000990.work = (void *)((u32)D_00000990.work | ((((s32)D_00000990.work >> 31) + 2) << 29));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceVaudioInit(void) {
    s32 ret;
    s32 err;

    ret = sceKernelCreateSema("SceVaudio", 0x101, 1, 1, NULL);
    D_00000990.sema = ret;
    if (ret < 0)
        return ret;
    ret = sceKernelCreateFpl("SceVaudioWork", 2, 0x100, 0x428F, 1, NULL);
    D_00000990.fpl = ret;
    if (ret < 0)
        return ret;
    err = sceKernelAllocateFpl(ret, &D_00000990.work, NULL);
    if (err < 0) {
        sceKernelDeleteFpl(D_00000990.fpl);
        return err;
    }
    D_00000990.work = (void *)((u32)D_00000990.work | ((((s32)D_00000990.work >> 31) + 2) << 29));
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioInit);
#endif

#if FW_VERSION == 100
s32 sceVaudioChRelease(void) {
    u32 oldK1 = shiftK1();
    s32 ret;

    sceKernelWaitSema(D_00000990.sema, 1, NULL);
    ret = sceAudioSRCChRelease();
    if (D_00000990.rateIdx == 1)
        sceAudioSetFrequency(44100);
    sceKernelSignalSema(D_00000990.sema, 1);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 282
s32 sceVaudio_driver_DCC18F25(void) {
    return 5;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
const char *func_00000584(u32 type) {
    const char *s = NULL;

    switch (type) {
    case 3:
        s = "JAZZ";
        break;
    case 2:
        s = "POPS";
        break;
    case 1:
        s = "HEAVY";
        break;
    case 4:
        s = "UNIQUE";
        break;
    case 0:
        s = "THRU";
        break;
    }
    return s;
}

INCLUDE_ASM("nonmatchings/vaudio", func_000005EC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/vaudio", module_stop);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
const char *sceVaudioGetEffectString(u32 type) {
    const char *s = NULL;

    switch (type) {
    case 3:
        s = "JAZZ";
        break;
    case 2:
        s = "POPS";
        break;
    case 1:
        s = "HEAVY";
        break;
    case 4:
        s = "UNIQUE";
        break;
    case 0:
        s = "THRU";
        break;
    }
    return s;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioGetEffectString);

INCLUDE_ASM("nonmatchings/vaudio", func_000006CC);

INCLUDE_ASM("nonmatchings/vaudio", func_000006D8);

INCLUDE_ASM("nonmatchings/vaudio", func_000006E4);
#endif

#if FW_VERSION == 100
s32 sceVaudioEnd(void) {
    if (D_00000990.channels != 0) {
        D_00000990.channels = 0;
        sceAudioSRCChRelease();
    }
    sceKernelDeleteSema(D_00000990.sema);
    sceKernelDeleteFpl(D_00000990.fpl);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioEnd);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vaudio", func_00000748);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/vaudio", func_0000075C);

INCLUDE_ASM("nonmatchings/vaudio", func_00000878);

INCLUDE_ASM("nonmatchings/vaudio", func_00000924);

INCLUDE_ASM("nonmatchings/vaudio", func_000009C4);

INCLUDE_ASM("nonmatchings/vaudio", func_00000A0C);

INCLUDE_ASM("nonmatchings/vaudio", func_00000A18);

INCLUDE_ASM("nonmatchings/vaudio", func_00000A24);

INCLUDE_ASM("nonmatchings/vaudio", func_00000A30);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/vaudio", D_00000AE8);
#endif

#if FW_VERSION < 201
s32 func_000005DC(s32 freq) {
    s32 idx;

    switch (freq) {
    case 48000:
        idx = 1;
        break;
    case 32000:
        idx = 2;
        break;
    case 22050:
        idx = 3;
        break;
    case 24000:
        idx = 4;
        break;
    case 16000:
        idx = 5;
        break;
    case 11025:
        idx = 6;
        break;
    case 12000:
        idx = 7;
        break;
    case 8000:
        idx = 8;
        break;
    case 44100:
    default:
        idx = 0;
        break;
    }
    return idx;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/vaudio", sceVaudioSetAlcMode);

s32 sceVaudio_driver_DCC18F25(void) {
    return 5;
}

INCLUDE_ASM("nonmatchings/vaudio", module_stop);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/vaudio", func_0000078C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/vaudio", func_00000794);

INCLUDE_ASM("nonmatchings/vaudio", func_0000081C);

INCLUDE_ASM("nonmatchings/vaudio", func_0000093C);

INCLUDE_ASM("nonmatchings/vaudio", func_00000A84);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/vaudio", func_00000790);

INCLUDE_ASM("nonmatchings/vaudio", func_00000818);

INCLUDE_ASM("nonmatchings/vaudio", func_00000930);

INCLUDE_ASM("nonmatchings/vaudio", func_00000A74);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/vaudio", D_00000E48);
#endif
