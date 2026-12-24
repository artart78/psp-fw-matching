/*
 * Source: psp-fws/src/audiocodec/audiocodec.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[201]: -O2 -frename-registers */
/* cflags[152]: -Os -frename-registers */
/* cflags[100]: -O2 -frename-registers */
/* cflags[102,103]: -O2 -frename-registers -fno-gcse */
/* cflags[150]: -Os -frename-registers */
#include "common.h"
#include "k1.h"
#include "audiocodec_decls.h"

#if FW_VERSION == 100
s32 sceAudiocodecCheckNeedMem(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;

    ret = 0;
    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
    } else if ((u32)(type - 0x1000) < 5) {
        buf[0] = 0x04090701;
        r = sceMeWrapper_driver_C00D873B(type, buf);
        if (r != 0) {
            switch (r) {
            case -1:
            case -2:
                ret = 0x807F0001;
                break;
            case -3:
            case -4:
            default:
                ret = 0x807F0002;
                break;
            }
        }
    } else {
        ret = 0x807F0001;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecCheckNeedMem);
#endif

#if FW_VERSION == 100
s32 sceAudiocodecInit(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;
    s32 flush;
    u32 addr, size;

    ret = 0;
    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
    } else {
        addr = buf[3];
        size = buf[4];
        if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
            ret = 0x80000023;
            goto end;
        }
        if (type == 0x1002)
            buf[14] = 9999;
        if ((u32)(type - 0x1000) < 5) {
            flush = 0;
            if (__builtin_allegrex_ext(addr, 27, 2) == 1 && ((0x35 >> __builtin_allegrex_ext(addr, 29, 3)) & 1))
                flush = 1;
            if (flush == 1)
                sceKernelDcacheWritebackInvalidateRange((void *)buf[3], buf[4]);
            buf[0] = 0x04090701;
            r = sceMeWrapper_driver_FEE0A97D(type, buf);
            if (r != 0) {
                switch (r) {
                case -1:
                case -2:
                    ret = 0x807F0001;
                    break;
                case -3:
                case -4:
                default:
                    ret = 0x807F0002;
                    break;
                }
            }
        } else {
            ret = 0x807F0001;
        }
    }
end:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecInit);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodec_3DD7EE1A);
#endif

#if FW_VERSION == 100
static inline int k1BufBad3(u32 addr, u32 size) {
    if (!k1IsUserMode())
        return 0;
    return (s32)(addr | size | (addr + size)) < 0;
}

s32 sceAudiocodecDecode(u32 *buf, s32 type) {
    u32 oldK1 = shiftK1();
    s32 ret;
    s32 inSize, outSize;
    u32 addr;

    if (type == 0x1002) {
        inSize = buf[10];
    } else if (type == 0x1004) {
        inSize = buf[10];
    } else {
        inSize = func_000007D4(buf, type);
        if (inSize < 0) {
            ret = inSize;
            goto end;
        }
    }
    {
        outSize = func_000008B4(buf, type);
        if (outSize < 0) {
            ret = outSize;
        } else if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
            ret = 0x80000023;
        } else {
            if (k1BufBad3(buf[3], buf[4])) {
                ret = 0x80000023;
            } else {
                addr = buf[6];
                if (k1BufBad3(addr, inSize)) {
                    ret = 0x80000023;
                } else {
                    addr = buf[8];
                    if (k1BufBad3(addr, outSize)) {
                        ret = 0x80000023;
                    } else {
                        sceKernelDcacheWritebackRange((void *)buf[6], inSize);
                        sceKernelDcacheWritebackInvalidateRange((void *)buf[8], outSize);
                        ret = sceMeWrapper_driver_BAC7C2BE(type, buf);
                        if (ret != 0) {
                            switch (ret) {
                            case -1:
                            case -2:
                                ret = 0x807F0001;
                                break;
                            case -3:
                            case -4:
                            default:
                                ret = 0x807F0002;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
end:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecDecode);
#endif

#if FW_VERSION == 100
s32 sceAudiocodecGetInfo(u32 *buf, s32 type) {
    u32 oldK1;
    s32 ret;
    s32 r;
    u32 addr, size;

    r = 0;
    ret = 0;
    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x68)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    addr = buf[3];
    size = buf[4];
    if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
        ret = 0x80000023;
        goto end;
    }
    switch (type) {
    case 0x1000:
        buf[0] = 0x04090701;
        r = sceMeWrapper_driver_39F06790(type, 4, buf);
        break;
    case 0x1001:
    case 0x1003:
        ret = 0;
        break;
    case 0x1002:
    case 0x1004:
        buf[0] = 0x04090701;
        r = sceMeWrapper_driver_39F06790(type, 2, buf);
        break;
    default:
        ret = 0x807F0001;
        break;
    }
    if (r != 0) {
        switch (r) {
        case -1:
        case -2:
            ret = 0x807F0001;
            break;
        case -3:
        case -4:
        default:
            ret = 0x807F0002;
            break;
        }
    }
end:
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecGetInfo);
#endif

#if FW_VERSION < 250
s32 sceAudiocodec_6CD2A861(u32 *buf, s32 type, s32 *out) {
    u32 oldK1;
    s32 ret;

    if (buf == NULL)
        return 0x807F0001;
    if (out == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0) {
        ret = 0x80000023;
    } else {
        ret = func_000007D4(buf, type);
        if (ret >= 0) {
            *out = ret;
            ret = 0;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodec_6CD2A861);
#endif

#if FW_VERSION < 250
s32 sceAudiocodecAlcExtendParameter(u32 *buf, s32 type, s32 *out) {
    u32 oldK1;
    s32 ret;

    if (buf == NULL)
        return 0x807F0001;
    if (out == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)out | ((u32)out + 4)) < 0) {
        ret = 0x80000023;
    } else {
        ret = func_000008B4(buf, type);
        if (ret >= 0) {
            *out = ret;
            ret = 0;
        }
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecAlcExtendParameter);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecGetEDRAM);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceAudiocodecReleaseEDRAM(u32 *buf) {
    s32 ret = 0;
    u32 oldK1;
    u32 addr;
    u32 size;
    s32 ok;

    if (buf == NULL)
        return 0x807F0001;
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)buf | ((u32)buf + 0x6C)) < 0) {
        ret = 0x80000023;
    } else {
        addr = buf[3];
        size = buf[4];
        if (k1IsUserMode() && (s32)(addr | size | (addr + size)) < 0) {
            ret = 0x80000023;
        } else {
            ok = !(__builtin_allegrex_ext(buf[26], 0, 29) > 0x1FFFFF);
            if (ok) {
                sceMeWrapper_driver_5AD660FA(buf[26]);
                buf[26] = 0;
                buf[3] = 0;
            } else
                ret = 0x807F0004;
        }
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/audiocodec", sceAudiocodecReleaseEDRAM);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E18);

INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E30);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000948);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000A28);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/audiocodec", func_00000A78);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/audiocodec", func_00000AF0);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000BD4);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000C20);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E74);

INCLUDE_RODATA("nonmatchings/audiocodec", D_00000E94);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/audiocodec", func_000007D4);

INCLUDE_ASM("nonmatchings/audiocodec", func_000008B4);

INCLUDE_ASM("nonmatchings/audiocodec", func_00000970);

s32 func_00000A58(s32 a, s32 b) {
    s32 ret = 0;

    if ((u32)a < 2 && b >= 0 && b < 15)
        ret = D_00000D1C[a / 2][b];
    return ret;
}

s32 func_00000AAC(s32 a, s32 b) {
    s32 ret = 0;

    if ((u32)a < 3 && b >= 0 && b < 4)
        ret = D_00000D94[a][b];
    return ret;
}

s32 sceAudiocodecStartEntry(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 module_stop(void) {
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00000AF8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/audiocodec", D_00000D1C);

INCLUDE_RODATA("nonmatchings/audiocodec", D_00000D94);
#endif
