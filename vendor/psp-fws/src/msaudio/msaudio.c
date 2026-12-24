/*
 * Source: psp-fws/src/msaudio/msaudio.c (commit 7ab628dd)
 * Changes: replaced &D_00003090 with &D_00003080.slots[0].unk0 (2 places) to match C struct data definition in fw100/msaudio/data.c.
 */
/* compiler[340]: 1.9.2 */
/* cflags[340]: -Os -mext */
/* cflags: -Os */
#include "common.h"
#include "k1.h"
#include "msaudio_decls.h"
#include "msaudio_hand.h"

#if FW_VERSION == 100
s32 func_00000000(s32 err) {
    s32 ret;

    Kprintf("MGR ERR Trap ");
    switch (err) {
    case (s32)0x80501001:
    case (s32)0x80501003:
    case (s32)0x80501004:
    case (s32)0x80501005:
    case (s32)0x80501007:
    case (s32)0x80503000:
    case (s32)0x80503004:
    case (s32)0x80504003:
    case (s32)0x80505000:
    default:
        ret = err;
        break;
    case (s32)0x80501006:
        ret = (s32)0x80508003;
        break;
    case (s32)0x80502000:
    case (s32)0x80502001:
    case (s32)0x80502002:
    case (s32)0x80504000:
    case (s32)0x80504001:
    case (s32)0x80504002:
        ret = (s32)0x80508009;
        break;
    case (s32)0x80503001:
        ret = (s32)0x80508012;
        break;
    case (s32)0x80503002:
    case (s32)0x80505005:
        ret = (s32)0x80508004;
        break;
    case (s32)0x80503003:
        ret = (s32)0x80508006;
        break;
    case (s32)0x80505001:
        ret = (s32)0x80508007;
        break;
    case (s32)0x80505002:
        ret = (s32)0x80508008;
        break;
    case (s32)0x80505003:
        ret = (s32)0x8050800C;
        break;
    case (s32)0x80505004:
        ret = (s32)0x8050800C;
        break;
    case (s32)0x80505006:
        ret = (s32)0x8050800A;
        break;
    case (s32)0x80505007:
        ret = (s32)0x8050800B;
        break;
    case (s32)0x80505009:
        ret = (s32)0x80508007;
        break;
    }
    Kprintf(": 0x%08x -> 0x%08x\n", err, ret);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msaudio", func_00000194);

s32 func_00000234(s32 arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;

    var_s2 = -1;
    var_v0 = func_00000194(arg1);
    if (var_v0 >= 0) {
        temp_v0 = sceMgrAllocKeyReg(1);
        var_s0 = temp_v0;
        if (temp_v0 >= 0) {
            var_s2 = temp_v0;
            temp_v0_2 = sceMgrDecryptKc(temp_v0, arg0, var_v0);
            var_s0 = temp_v0_2;
            if (temp_v0_2 >= 0) {
                sceMgrFreeKeyReg(var_v0);
                return temp_v0;
            }
        }
        if (var_v0 >= 0) {
            sceMgrFreeKeyReg(var_v0);
        }
        if (var_s2 >= 0) {
            sceMgrFreeKeyReg(var_s2);
        }
        var_v0 = func_00000000(var_s0);
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msaudio", func_000002F8);

INCLUDE_ASM("nonmatchings/msaudio", func_00000478);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
s32 func_00000570(struct Unk_func_00000570_0 *arg0, struct Unk_func_00000570_1 *arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = (arg1->unk15 + (arg1->unk14 << 8)) - 1;
    var_a2 = 0x8050800D;
    if (temp_v1 >= 0) {
        var_a2 = temp_v1;
        arg0->unk0 = arg1->unk28;
        arg0->unk4 = arg1->unk2C;
        if (temp_v1 > 0) {
            arg0->unk8 = arg1->unk30;
            arg0->unkC = arg1->unk34;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msaudio", func_000005C0);

INCLUDE_ASM("nonmatchings/msaudio", func_0000080C);

INCLUDE_ASM("nonmatchings/msaudio", func_00000918);

s32 func_00000B38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;

    temp_v0 = func_000003A4(&D_00006DE0);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = sceMgrAllocKeyReg(2);
        if (temp_v0_2 >= 0) {
            temp_v0_3 = sceMgrGenerateKb(temp_v0_2, &D_00006A60, &D_00006A60, arg3);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                var_s0 = sceMgrGenerateMACWithKbCBC(arg0, arg1, 0, arg2, temp_v0_2);
            }
            sceMgrFreeKeyReg(temp_v0_2);
        }
        if (var_s0 < 0) {
            var_s0 = func_00000000(var_s0);
        }
        func_00000424(&D_00006DE0);
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/msaudio", func_00000C2C);

INCLUDE_ASM("nonmatchings/msaudio", func_00000D98);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A60);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A68);
#endif

#if FW_VERSION >= 340
s32 func_00000570(struct Unk_func_00000570_0 *arg0, struct Unk_func_00000570_1 *arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = (arg1->unk15 + (arg1->unk14 << 8)) - 1;
    var_a2 = 0x8050800D;
    if (temp_v1 >= 0) {
        var_a2 = temp_v1;
        arg0->unk0 = (s32) arg1->unk28;
        arg0->unk4 = (s32) arg1->unk2C;
        if (temp_v1 > 0) {
            arg0->unk8 = (s32) arg1->unk30;
            arg0->unkC = (s32) arg1->unk34;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msaudio", func_000005C0);

INCLUDE_ASM("nonmatchings/msaudio", func_0000080C);

INCLUDE_ASM("nonmatchings/msaudio", func_00000918);

s32 func_00000B38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s0;

    temp_v0 = func_000019D4(&D_00006CC0);
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = sceMgrAllocKeyReg(2);
        if (temp_v0_2 >= 0) {
            temp_v0_3 = sceMgrGenerateKb(temp_v0_2, &D_000069C8, &D_000069C8, arg3);
            var_s0 = temp_v0_3;
            if (temp_v0_3 >= 0) {
                var_s0 = sceMgrGenerateMACWithKbCBC(arg0, arg1, 0, arg2, temp_v0_2);
            }
            sceMgrFreeKeyReg(temp_v0_2);
        }
        if (var_s0 < 0) {
            var_s0 = func_00000000(var_s0);
        }
        func_00001A2C(&D_00006CC0);
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/msaudio", func_00000C2C);

INCLUDE_ASM("nonmatchings/msaudio", func_00000D98);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/msaudio", D_0000678C);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006790);

INCLUDE_RODATA("nonmatchings/msaudio", D_000067A4);

INCLUDE_RODATA("nonmatchings/msaudio", D_000067BC);

INCLUDE_RODATA("nonmatchings/msaudio", D_000067D4);

INCLUDE_RODATA("nonmatchings/msaudio", D_000067EC);

INCLUDE_RODATA("nonmatchings/msaudio", D_000067FC);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006814);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006828);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006910);

INCLUDE_RODATA("nonmatchings/msaudio", D_0000691C);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006930);

INCLUDE_RODATA("nonmatchings/msaudio", D_000069B8);

INCLUDE_RODATA("nonmatchings/msaudio", D_000069BC);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/msaudio", D_000069C8);

INCLUDE_RODATA("nonmatchings/msaudio", D_000069D0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msaudio", func_00000E84);

INCLUDE_ASM("nonmatchings/msaudio", func_00001168);

INCLUDE_ASM("nonmatchings/msaudio", func_000011C8);

INCLUDE_ASM("nonmatchings/msaudio", func_00001240);

INCLUDE_ASM("nonmatchings/msaudio", func_00001360);

INCLUDE_ASM("nonmatchings/msaudio", func_0000145C);

INCLUDE_ASM("nonmatchings/msaudio", func_0000150C);

INCLUDE_ASM("nonmatchings/msaudio", func_00001600);
#else
s32 func_00001820(u8 *buf, s32 kbArg, void *mac)
{
    u32 kb[2];
    s32 ret;
    s32 reg;
    s32 r;

    ret = func_000003A4(&D_00003080.slots[0].unk0);
    if (ret < 0)
        return ret;
    reg = sceMgrAllocKeyReg(2);
    if (reg < 0) {
        ret = func_00000000(reg);
    } else {
        kb[0] = 0;
        kb[1] = 0;
        ret = sceMgrGenerateKb(reg, (M2C_UNK *)kb, (M2C_UNK *)kb, kbArg);
        if (ret >= 0)
            ret = sceMgrGenerateMACWithKbCBC((s32)mac, (s32)(buf + 0x28), (M2C_UNK)kb, 0x28, reg);
        if (ret < 0)
            ret = func_00000000(ret);
    }
    if (reg >= 0) {
        r = sceMgrFreeKeyReg(reg);
        if (r < 0) {
            if (ret >= 0)
                ret = func_00000000(r);
        }
    }
    func_00000424(&D_00003080.slots[0].unk0);
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msaudio", func_00001820);
#endif

#if FW_VERSION < 340
s32 func_000002D8(void *arg0) {
    void *temp_v0;

    temp_v0 = arg0 + 0xFFC;
    return ((u8 *)temp_v0)[3] + (((u8 *)temp_v0)[2] << 8) + (((u8 *)temp_v0)[1] << 0x10) + (((MsaudioCtx *)arg0)->bFFC << 0x18);
}
#else
s32 func_00001908(struct Unk_func_00001908_0 *arg0) {
    struct Unk_func_00001908_temp_v0 *temp_v0;

    temp_v0 = &arg0->unkFFC;
    return temp_v0->unk3 + (temp_v0->unk2 << 8) + (temp_v0->unk1 << 0x10) + (arg0->unkFFC << 0x18);
}
#endif

#if FW_VERSION < 201
s32 func_00001938(const char *name, s32 *sema, s32 init, s32 max)
{
    s32 ret = 0;
    s32 id;

    if (*sema <= 0) {
        id = sceKernelCreateSema(name, 0xFF, init, max, NULL);
        if (id > 0)
            *sema = id;
        else
            ret = id;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", func_00001938);
#endif

#if FW_VERSION < 340
s32 func_0000035C(s32 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelDeleteSema(temp_v0);
        var_v1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            *arg0 = 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/msaudio", func_000003A4);

INCLUDE_ASM("nonmatchings/msaudio", func_00000424);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msaudio", D_00006A88);
#endif

#if FW_VERSION < 250
s32 func_000003A4(s32 *arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0x8050800F;
    temp_v0 = *arg0;
    if (temp_v0 > 0) {
        var_s0 = sceKernelWaitSema(temp_v0, 1, NULL);
        if (var_s0 == 0x800201B5) {
            var_s0 = 0x8050800F;
        } else if (var_s0 != 0) {
            Kprintf("msaudio.c:%s:Error int sceKernelWaitSema (ret=%x))\n", "_msaSemaLock", var_s0);
        }
    }
    return var_s0;
}

s32 func_00000424(s32 *arg0) {
    s32 var_v0;

    var_v0 = sceKernelSignalSema(*arg0, 1);
    if (var_v0 != 0) {
        Kprintf("msaudio.c:%s:Error in sceKernelSignalSema (ret=%x))\n", "_msaSemaUnlock", var_v0);
        var_v0 = 0x80508001;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 340
s32 func_0000198C(s32 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 > 0) {
        temp_v0_2 = sceKernelDeleteSema(temp_v0);
        var_v1 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            *arg0 = 0;
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msaudio", func_000019D4);

INCLUDE_ASM("nonmatchings/msaudio", func_00001A2C);
#endif

#if FW_VERSION < 201
s32 func_00001A58(void)
{
    s32 ret;
    s32 i;

    ret = func_000003A4(&D_00003080.sema);
    if (ret >= 0) {
        for (i = 0; i < 3; i++) {
            if (D_00003080.slots[i].used != 0)
                func_00001B78(i);
        }
        ret = func_00000424(&D_00003080.sema);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", func_00001A58);
#endif

#if FW_VERSION == 100
s32 func_00001ACC(s32 *out)
{
    s32 i;
    s32 slot = -1;
    s32 ret;

    ret = func_000003A4(&D_00003080.sema);
    if (ret < 0) {
        return ret;
    }
    for (i = 0; i < 3; i++) {
        MsaudioState *st = &D_00003080;
        MsaudioSlot *s = &st->slots[i];
        if (s->used == 0) {
            s->used = 1;
            slot = i;
            break;
        }
    }
    ret = func_00000424(&D_00003080.sema);
    if (ret < 0) {
        return ret;
    }
    if (slot < 0) {
        ret = 0x8050800E;
    } else {
        *out = slot;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", func_00001ACC);
#endif

#if FW_VERSION < 201
s32 sceMgrFreeKeyReg(s32 reg);

s32 func_00001B78(s32 i)
{
    MsaudioState *st = &D_00003080;
    MsaudioSlot *s = &st->slots[i];
    s32 ret = 0;

    if (s->keyreg >= 0) {
        ret = sceMgrFreeKeyReg(s->keyreg);
        s->keyreg = -1;
    }
    s->used = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", func_00001B78);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/msaudio", func_00001C18);

INCLUDE_ASM("nonmatchings/msaudio", func_00001C80);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/msaudio", func_000005C4);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/msaudio", func_00001BD4);

INCLUDE_ASM("nonmatchings/msaudio", func_00001C44);

INCLUDE_ASM("nonmatchings/msaudio", func_00001C7C);
#endif

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    sceMSAudioEnd();
    return 0;
}

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/msaudio", D_00006A88);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/msaudio", D_000069F0);
#endif

#if FW_VERSION < 152
s32 sceMgrInit(void);
s32 sceMgrMSInit(void);

s32 sceMSAudioInit(void)
{
    MsaudioState *st = &D_00003080;
    s32 ret = 0;
    s32 i;

    if (st->state == 0) {
        st->sema = 0;
        st->slots[0].unk0 = 0;
        st->slots[0].id = -1;
        st->state = 0;
        *(s32 *)&st->unk118[8] = 0;
        st->flags = -1;
        memset(&st->slots[0].used, 0, 0x108);
        for (i = 0; i < 3; i++)
            D_00003080.slots[i].keyreg = -1;
        ret = sceMgrInit();
        if (ret < 0)
            goto end;
        ret = sceMgrMSInit();
        if (ret < 0)
            goto end;
        ret = func_00001938("SceMSAudio", &D_00003080.sema, 1, 1);
        if (ret < 0)
            goto end;
        ret = func_00001938("SceMSAudioKb", &D_00003080.slots[0].unk0, 2, 2);
        if (ret < 0)
            goto end;
        D_00003080.state = 1;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioInit);
#endif

#if FW_VERSION < 152
M2C_UNK sceMSAudioEnd(void)
{
    s32 ret = 0x8050800F;

    if (D_00003080.state != 0) {
        ret = func_00001A58();
        if (ret >= 0) {
            ret = func_0000035C(&D_00003080.slots[0].unk0);
            if (ret >= 0) {
                ret = func_0000035C(&D_00003080.sema);
                if (ret >= 0) {
                    ret = sceMgrMSEnd();
                    if (ret >= 0)
                        sceMgrEnd();
                }
            }
        }
    }
    D_00003080.state = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioEnd);
#endif

#if FW_VERSION == 100
s32 sceMSAudioAuth(u32 *out) {
    s32 ret;
    u8 *buf;

    if (D_00003080.state == 0) {
        ret = (s32)0x8050800F;
        goto end;
    }
    if (out == NULL) {
        ret = (s32)0x8050800D;
        goto end;
    }
    func_00001A58();
    ret = sceMgrInitSeed(&D_00003080);
    if (ret < 0) {
        ret = func_00000000(ret);
        goto end;
    }
    D_00003080.slots[0].id = sceMgrMSAuth(&D_00003080);
    if (D_00003080.slots[0].id < 0) {
        ret = func_00000000(D_00003080.slots[0].id);
        goto end;
    }
    ret = sceMgrMSGetMediaType(D_00003080.slots[0].id);
    if (ret < 0) {
        ret = func_00000000(ret);
        goto end;
    }
    D_00003080.flags = ret;
    if ((ret >> 2) & 1) {
        ret = (s32)0x80508007;
        goto end;
    }
    buf = D_000041B8;
    ret = sceMgrMSReadPoolPage(D_00003080.slots[0].id, buf, 0);
    if (ret < 0) {
        if ((ret != (s32)0x80504003 && ret != (s32)0x80505003) && ret != (s32)0x80505008) {
            ret = func_00000000(ret);
            goto end;
        }
        ret = sceMgrMSReadPoolPage(D_00003080.slots[0].id, D_000041B8, 1);
        if (ret < 0) {
            if (__builtin_expect((ret != (s32)0x80504003 && ret != (s32)0x80505003) && ret != (s32)0x80505008, 0)) {
                ret = func_00000000(ret);
                goto end;
            }
            {
                u8 *q = D_000041B8;
                *out = 0;
                memcpy(q + 4, out, 4);
                D_000041B8[0] = 0;
                q[1] = 0;
                q[2] = 0;
                q[3] = 0;
                goto done_pool;
            }
        }
    }
    {
        u8 *p = buf + 4;
        *out = p[3] + (p[2] << 8) + (p[1] << 16) + (p[0] << 24);
    }
done_pool:
    if ((D_00003080.flags >> 2) & 1) {
        ret = (s32)0x80508007;
        goto end;
    }
    D_00003080.state = 2;
    ret = D_00003080.flags;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioAuth);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
s32 sceMSAudioGetMediaType(void) {
    s32 var_v1;
    u32 temp_a0;

    temp_a0 = shiftK1();
    var_v1 = 0x80508004;
    if ((u32) M2C_VFIELD(&D_00006CA0, u32, 0x138) >= 2U) {
        var_v1 = M2C_VFIELD(&D_00006CA0, s32, 0x2D4);
    }
    setK1(temp_a0);
    return var_v1;
}
#endif

#if FW_VERSION >= 340
s32 sceMSAudioGetMediaType(void) {
    s32 var_v1;
    u32 temp_a0;

    temp_a0 = shiftK1();
    var_v1 = 0x80508004;
    if ((u32) D_00006B80.unk138 >= 2U) {
        var_v1 = D_00006B80.unk2D4;
    }
    setK1(temp_a0);
    return var_v1;
}
#endif

#if FW_VERSION == 100
s32 sceMSAudioCheckICV(SceMSAudioEkb *param) {
    s32 keyreg = -1;
    s32 ret;
    u32 ekbHdr;

    if (D_00003080.state < 2) {
        ret = (s32)0x80508004;
        goto done;
    }
    if ((D_00003080.flags >> 2) & 1) {
        ret = (s32)0x80508011;
        goto done;
    }
    if (param == NULL || param->ekb == NULL || param->size == 0) {
        ekbHdr = 0;
    } else {
        ekbHdr = *param->ekb;
    }
    D_00003080.unk12C = 0;
    if (ekbHdr != 0) {
        keyreg = sceMgrAllocKeyReg(0);
        if (keyreg < 0) {
            ret = func_00000000(keyreg);
            goto cleanup;
        }
        ret = sceMgrDecryptEKB(keyreg, param->ekb, param->size);
        if (ret < 0) {
            if (ret == (s32)0x80501004 || ret == (s32)0x80501002) {
                ret = (s32)0x80508013;
            } else {
                ret = func_00000000(ret);
            }
            goto cleanup;
        }
    }
    ret = func_00006414(D_00003080.slots[0].id, D_000031B8, D_000031B8 + 0x1000, &D_00003080, keyreg, ekbHdr);
    if (ret < 0) {
        ret = func_00000000(ret);
    } else {
        if (ret == 1) {
            D_00003080.unk12C = ret;
        }
        D_00003080.state = 3;
        ret = 0;
    }
cleanup:
    if (keyreg >= 0) {
        s32 r = sceMgrFreeKeyReg(keyreg);
        if (r < 0) {
            if (ret >= 0) {
                ret = func_00000000(r);
            }
        }
    }
done:
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008) {
        D_00003080.state = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioCheckICV);
#endif

#if FW_VERSION == 100
s32 sceMSAudioCheckICVn(u32 a0, s32 a1, u32 *a2) {
    s32 ret;

    if (D_00003080.state < 2) {
        ret = (s32)0x80508004;
        goto done;
    }
    if (!((D_00003080.flags >> 2) & 1)) {
        ret = (s32)0x80508011;
        goto done;
    }
    if (a0 >= 0x10 || a2 == NULL || a2[0] == 0 || a2[1] == 0) {
        ret = (s32)0x8050800D;
        goto done;
    }
    ret = (s32)0x80508007;
done:
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003080.state = 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioCheckICVn);
#endif

#if FW_VERSION < 152
s32 sceMSAudioDeauth(void)
{
    s32 ret = 0x8050800F;

    if (D_00003080.state != 0) {
        ret = sceMgrMSDeauth(D_00003080.slots[0].id);
        if (ret < 0)
            ret = func_00000000(ret);
        else
            D_00003080.state = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioDeauth);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
s32 func_00002700(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80508016;
    if (!(((MsaudioCtx *)arg0)->flags2D & 0x40) && ((var_v1 = 0, (((MsaudioCtx *)arg0)->unk44 != 0)) || (((MsaudioCtx *)arg0)->unk48 != 0))) {
        var_v1 = 0x80508016;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 340
s32 func_000026B0(struct Unk_func_000026B0_0 *arg0) {
    s32 var_v1;

    var_v1 = 0x80508016;
    if (!(arg0->unk2D & 0x40) && ((var_v1 = 0, (arg0->unk44 != 0)) || (arg0->unk48 != 0))) {
        var_v1 = 0x80508016;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
typedef struct {
    u32 w[20];
} SceMSAudioTrackHdr;

s32 sceMgr_driver_016A843B(s32 id, void *out, void *in);
s32 sceMgrDecryptKcWithKse(s32 keyreg, void *buf);

s32 sceMSAudioInitTrack(s32 *outSlot, u8 *header, SceMSAudioEkb *ekb, void *mac) {
    u64 kseBuf;
    u64 macBuf;
    s32 keyreg1 = -1;
    s32 keyreg0 = -1;
    s32 slot = -1;
    s32 ret;
    u32 ekbId;
    u8 *p;
    void *cmpPtr;

    if (D_00003080.state < 3) {
        ret = (s32)0x80508005;
        goto cleanup_k0;
    }
    if (D_00003080.flags & 0x10) {
        ret = (s32)0x80508014;
        goto cleanup_k0;
    }
    if (outSlot == NULL || header == NULL) {
        ret = (s32)0x8050800D;
        goto cleanup_k0;
    }
    p = header + 4;
    ekbId = p[3] + (p[2] << 8) + (p[1] << 16) + (header[4] << 24);
    if (ekbId != 0) {
        if (ekb == NULL || ekb->ekb == NULL || ekb->size == 0) {
            ret = (s32)0x8050800D;
            goto cleanup_k0;
        }
    }
    ret = func_00001ACC(&slot);
    if (ret < 0) {
        goto cleanup_k0;
    }
    if ((header[0x2D] & 0x3F) >= 2) {
        ret = (s32)0x80508010;
        goto cleanup_k0;
    }
    if ((s8)header[0x2D] < 0) {
        ret = (s32)0x80508010;
        goto cleanup_k0;
    }
    if (header[0x2D] & 0x40) {
        ret = (s32)0x80508010;
        goto cleanup_k0;
    }
    keyreg1 = sceMgrAllocKeyReg(1);
    if (keyreg1 < 0) {
        ret = func_00000000(keyreg1);
        goto cleanup_k0;
    }
    if (ekbId == 0) {
        if ((D_00003080.flags >> 2) & 1) {
            ret = (s32)0x80508010;
            goto cleanup_k0;
        }
        ret = sceMgr_driver_016A843B(D_00003080.slots[0].id, &kseBuf, header + 8);
        if (ret < 0) {
            ret = func_00000000(ret);
            goto cleanup_k0;
        }
        ret = sceMgrDecryptKcWithKse(keyreg1, &kseBuf);
        if (ret < 0) {
            ret = func_00000000(ret);
            goto cleanup_k0;
        }
    } else {
        keyreg0 = sceMgrAllocKeyReg(0);
        if (keyreg0 < 0) {
            ret = func_00000000(keyreg0);
            goto cleanup_k0;
        }
        ret = sceMgrDecryptEKB(keyreg0, ekb->ekb, ekb->size);
        if (ret < 0) {
            if (ret == (s32)0x80501004 || ret == (s32)0x80501002) {
                ret = (s32)0x80508013;
            } else {
                ret = func_00000000(ret);
            }
            goto cleanup_k0;
        }
        ret = sceMgrDecryptKc(keyreg1, (s32)(header + 0x10), keyreg0);
        if (ret < 0) {
            ret = func_00000000(ret);
            goto cleanup_k0;
        }
        ret = sceMgrFreeKeyReg(keyreg0);
        if (ret < 0) {
            ret = func_00000000(ret);
            goto cleanup_k0;
        }
        keyreg0 = -1;
    }
    ret = func_00001820(header, keyreg1, &macBuf);
    if (ret < 0) {
        goto cleanup_k0;
    }
    if (!((D_00003080.flags >> 2) & 1)) {
        s32 idx = header[0x2F] + (header[0x2E] << 8);
        ret = sceMgrMSReadSeqPage(D_00003080.slots[0].id, D_000031B8, D_00003080.unk12C != 0);
        if (ret < 0) {
            ret = func_00000000(ret);
            goto cleanup_k0;
        }
        if (memcmp(&macBuf, header + 0x18, 8) != 0) {
            ret = (s32)0x80508006;
            goto cleanup_k0;
        }
        cmpPtr = (u8 *)(idx * 8);
        cmpPtr += (u32)(D_000031B8 + 0x20);
    } else {
        if (mac == NULL) {
            ret = (s32)0x8050800D;
            goto cleanup_k0;
        }
        cmpPtr = mac;
    }
    if (memcmp(&macBuf, cmpPtr, 8) != 0) {
        ret = (s32)0x80508006;
        goto cleanup_k0;
    }
    D_00003080.slots[slot].keyreg = keyreg1;
    *(SceMSAudioTrackHdr *)D_00003080.slots[slot].unk10 = *(SceMSAudioTrackHdr *)header;
    ret = 0;
cleanup_k0:
    if (keyreg0 >= 0) {
        sceMgrFreeKeyReg(keyreg0);
    }
    if (ret < 0) {
        if (keyreg1 >= 0) {
            sceMgrFreeKeyReg(keyreg1);
        }
        if (slot >= 0) {
            func_00001B78(slot);
        }
    } else {
        *outSlot = slot;
    }
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008) {
        D_00003088 = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioInitTrack);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudio_driver_68EF9696);

INCLUDE_ASM("nonmatchings/msaudio", sceMSAudio_driver_45E1994B);
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioEndTrack);
#else
s32 sceMSAudioEndTrack(u32 arg0) {
    if (D_00003088 != 0) {
        if (arg0 < 3U) {
            func_00001B78((s32) arg0);
        }
    }
    return 0;
}

typedef struct {
    s8 b[8];
} MsaudioB8;

s32 sceMSAudioInitFringe(s32 slot, u8 *out, s32 n, u8 *list)
{
    s32 ret = 0;
    s32 found = -1;
    s32 i;
    u8 *key;
    u8 *p;

    if (D_00003080.state < 3) {
        ret = 0x80508005;
    } else {
        key = (u8 *)&D_00003080 + slot * 0x58 + 0x50;
        for (p = list, i = 0; i < n; i++, p += 0x20) {
            if (memcmp(key, p, 0x14) == 0) {
                *(MsaudioB8 *)out = *(MsaudioB8 *)(p + 0x14);
                found = i;
                break;
            }
        }
        if (found < 0)
            ret = 0x80508001;
    }
    return ret;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioInitFringe);
#endif

#if FW_VERSION == 100
s32 sceMSAudioDecryptFringe(s32 slot, void *a1, void *a2, s32 len, void *a4, void *a5) {
    extern u32 D_00003050[2];
    extern s32 D_00003090;
    u8 mediaId[16];
    u32 tmp[2];
    s32 ret;
    s32 keyreg;

    if (D_00003080.state < 3) {
        ret = (s32)0x80508005;
        goto unlock_sema;
    }
    if (slot < 0 || a1 == NULL || a2 == NULL || len <= 0) {
        ret = (s32)0x8050800D;
        goto unlock_sema;
    }
    ret = func_000003A4(&D_00003080.slots[0]);
    if (ret < 0)
        goto unlock_sema;
    keyreg = sceMgrAllocKeyReg(2);
    if (keyreg < 0) {
        ret = (s32)0x80508001;
        goto free_key;
    }
    sceKernelPowerLock(0);
    ret = sceMgrMSGetMediaID(D_00003080.slots[0].id, mediaId);
    if (ret >= 0) {
        tmp[0] = D_00003050[0];
        tmp[1] = D_00003050[1];
        ret = sceMgrGenerateKb(keyreg, a5, tmp, D_00003080.slots[slot].keyreg);
        if (ret >= 0) {
            ret = sceMgrDecryptWithKbCBC(a1, a2, a4, len, keyreg);
        }
    }
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        ret = func_00000000(ret);
    } else {
        sceKernelPowerUnlock(0);
    }
free_key:
    if (keyreg >= 0) {
        s32 r = sceMgrFreeKeyReg(keyreg);
        if (r < 0) {
            if (ret >= 0)
                ret = func_00000000(r);
        }
    }
unlock_sema:
    func_00000424(&D_00003080.slots[0].unk0);
    if (ret >= 0)
        ret = len;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioDecryptFringe);
#endif

#if FW_VERSION >= 152
s32 sceMSAudioEndFringe(void) {
    u32 temp_v0;

    temp_v0 = shiftK1();
    setK1(temp_v0);
    return 0;
}
#else
s32 sceMSAudioEndFringe(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceMSAudioDecryptTrack(s32 slot, void *a1, void *a2, s32 len, void *a4, void *a5, void *a6) {
    u8 mediaId[16];
    s32 ret;
    s32 keyreg = -1;
    s32 locked = 0;

    if (D_00003080.state < 3) {
        ret = (s32)0x80508005;
        goto cleanup;
    }
    if ((slot < 0) | (a1 == NULL) || (a2 == NULL) | (len <= 0) || (a5 == NULL) | (a4 == NULL)) {
        ret = (s32)0x8050800D;
        goto cleanup;
    }
    ret = func_000003A4(&D_00003080.slots[0].unk0);
    if (ret < 0) {
        goto cleanup;
    }
    locked = 1;
    keyreg = sceMgrAllocKeyReg(2);
    if (keyreg < 0) {
        ret = func_00000000(keyreg);
        goto cleanup;
    }
    sceKernelPowerLock(0);
    ret = sceMgrMSGetMediaID(D_00003080.slots[0].id, mediaId);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        ret = func_00000000(ret);
        goto cleanup;
    }
    ret = sceMgrGenerateKb(keyreg, a5, a6, D_00003080.slots[slot].keyreg);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        ret = func_00000000(ret);
        goto cleanup;
    }
    ret = sceMgrDecryptWithKbCBC(a1, a2, a4, len, keyreg);
    if (ret < 0) {
        sceKernelPowerUnlock(0);
        ret = func_00000000(ret);
        goto cleanup;
    }
    sceKernelPowerUnlock(0);
cleanup:
    if (keyreg > 0) {
        s32 r = sceMgrFreeKeyReg(keyreg);
        if (r < 0) {
            if (ret >= 0) {
                ret = func_00000000(r);
            }
        }
    }
    if (locked > 0) {
        func_00000424(&D_00003080.slots[0].unk0);
    }
    if (ret >= 0) {
        ret = len;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioDecryptTrack);
#endif

#if FW_VERSION == 100
s32 sceMSAudioInvalidateICV(void)
{
    s32 ret = 0x80508005;

    if (D_00003080.state >= 3) {
        ret = sceMgrMSInvalidateICV(D_00003080.slots[0].id);
        if (ret < 0) {
            if (ret != (s32)0x80504003)
                ret = func_00000000(ret);
            else
                ret = 0;
        }
    }
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003080.state = 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioInvalidateICV);
#endif

#if FW_VERSION < 152
typedef struct {
    u8 b[0xC80];
} MsaudioMacList;
s32 sceMgrMSReadSeqPage(s32, void *, s32);

s32 sceMSAudioReadMACList(void *out)
{
    extern u8 D_000031B8[];
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 3)
        ret = 0x80508005;
    else if ((st->flags >> 2) & 1)
        ret = 0x80508011;
    else if (out == NULL)
        ret = 0x8050800D;
    else {
        ret = sceMgrMSReadSeqPage(st->slots[0].id, D_000031B8, *(s32 *)((u8 *)st + 0x12C) != 0);
        if (ret < 0) {
            ret = func_00000000(ret);
        } else {
            *(MsaudioMacList *)out = *(MsaudioMacList *)(D_000031B8 + 0x28);
            ret = 0;
        }
    }
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003080.state = 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioReadMACList);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/msaudio", func_00003BD4);

INCLUDE_ASM("nonmatchings/msaudio", func_00003D94);

INCLUDE_ASM("nonmatchings/msaudio", func_00003F74);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/msaudio", func_00003B60);

INCLUDE_ASM("nonmatchings/msaudio", func_00003D20);

INCLUDE_ASM("nonmatchings/msaudio", func_00003F10);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudio_driver_2685C036);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioClearMACEntry);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 sceMSAudioCalculateICVn(void)
{
    s32 ret = 0x80508004;

    if (D_00003080.state >= 3) {
        ret = -((D_00003080.flags >> 2) & 1) & -10;
        ret = 0x80508011 + ret;
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioCalculateICVn);
#endif

#if FW_VERSION >= 201
s32 sceMSAudioCalculateICVn(void) {
    u32 temp_v0;

    temp_v0 = shiftK1();
    setK1(temp_v0);
    return 0x80508011;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 sceMSAudioUpdateIBD(void)
{
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 3)
        ret = 0x80508004;
    else if (((st->flags >> 2) & 1) == 0)
        ret = 0x80508011;
    else
        ret = 0x80508007;
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003080.state = 1;
    return ret;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioUpdateIBD);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 sceMSAudioGetInitialEKB(void *a, void *b)
{
    if (a == NULL || b == NULL)
        return 0x8050800D;
    return sceMgrGetInitialEKB(a, b);
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioGetInitialEKB);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
extern u8 D_000031B8[];
s32 func_00005780(s32, void *, void *, void *);

s32 sceMSAudioFormatICV(void)
{
    MsaudioState *st = &D_00003080;
    s32 ret;

    if (st->state < 2)
        ret = 0x80508004;
    else if ((st->flags >> 1) & 1)
        ret = 0x8050800A;
    else if (st->flags & 1)
        ret = 0x8050800B;
    else if ((st->flags >> 2) & 1)
        ret = 0x80508007;
    else {
        ret = func_00005780(st->slots[0].id, D_000031B8, D_000031B8 + 0x1000, st);
        if (ret < 0) {
            ret = func_00000000(ret);
        } else {
            st->state = 3;
            ret = 0;
        }
    }
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008)
        D_00003088 = 1;
    return ret;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioFormatICV);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioGetICVInfo);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msaudio", sceMSAudioGetICVEKBVersion);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/msaudio", func_00004AE8);

INCLUDE_ASM("nonmatchings/msaudio", func_00004B24);

INCLUDE_ASM("nonmatchings/msaudio", func_00004C18);

INCLUDE_ASM("nonmatchings/msaudio", func_00004D24);

INCLUDE_ASM("nonmatchings/msaudio", func_00004FF8);

INCLUDE_ASM("nonmatchings/msaudio", func_00005148);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B38);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B3C);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B40);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B48);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B50);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B58);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B64);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B70);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B7C);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B88);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006B94);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006C00);

INCLUDE_ASM("nonmatchings/msaudio", func_00005188);

INCLUDE_ASM("nonmatchings/msaudio", func_000051D0);

INCLUDE_ASM("nonmatchings/msaudio", func_00005284);

INCLUDE_ASM("nonmatchings/msaudio", func_00005344);

INCLUDE_ASM("nonmatchings/msaudio", func_000053E4);

INCLUDE_ASM("nonmatchings/msaudio", func_00005590);

INCLUDE_ASM("nonmatchings/msaudio", func_0000561C);

INCLUDE_ASM("nonmatchings/msaudio", func_00005670);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/msaudio", func_00004A60);

INCLUDE_ASM("nonmatchings/msaudio", func_00004A9C);

INCLUDE_ASM("nonmatchings/msaudio", func_00004B90);

INCLUDE_ASM("nonmatchings/msaudio", func_00004C9C);

INCLUDE_ASM("nonmatchings/msaudio", func_00004F70);

INCLUDE_ASM("nonmatchings/msaudio", func_000050C0);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A18);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A1C);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A20);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A28);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A30);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A38);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A44);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A50);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A5C);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A68);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006A74);

INCLUDE_RODATA("nonmatchings/msaudio", D_00006AE0);

INCLUDE_ASM("nonmatchings/msaudio", func_00005100);

INCLUDE_ASM("nonmatchings/msaudio", func_00005148);

INCLUDE_ASM("nonmatchings/msaudio", func_000051FC);

INCLUDE_ASM("nonmatchings/msaudio", func_000052BC);

INCLUDE_ASM("nonmatchings/msaudio", func_0000535C);

INCLUDE_ASM("nonmatchings/msaudio", func_00005508);

INCLUDE_ASM("nonmatchings/msaudio", func_00005594);

INCLUDE_ASM("nonmatchings/msaudio", func_000055E8);
#endif

#if FW_VERSION >= 102
s32 func_0000570C(u32 buf) {
    s32 ret = 0;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (*(u8 *)(i + buf + 8) != 0) {
            ret = -1;
            goto end;
        }
    }
    for (i = 0; i < 0xFD8; i++) {
        if (*(u8 *)(i + buf + 0x20) != 0) {
            ret = -1;
            goto end;
        }
    }
    for (i = 0; i < 4; i++) {
        if (*(u8 *)(i + buf + 0xFF8) != 0) {
            ret = -1;
            break;
        }
    }
end:
    return ret;
}

INCLUDE_ASM("nonmatchings/msaudio", func_00005780);

INCLUDE_ASM("nonmatchings/msaudio", func_00005A98);

s32 func_00005C18(s32 a0, u8 *a1, u8 *a2, s32 a3, s32 a4, s32 a5)
{
    s32 failed;
    s32 reg;
    s32 ret;
    s32 r;

    reg = sceMgrAllocKeyReg(0);
    /* FAKE: behaviour-preserving temps, steer regalloc */
    r = 0;
    r = reg < r;
    failed = r;
    ret = reg;
    if (failed)
        goto out;
    if (a5 != 0) {
        ret = sceMgrRandom(a2 + 8, a3);
        if (ret < 0)
            goto out;
        ret = sceMgrRandom(a2 + 0x10, a3);
        if (ret < 0)
            goto out;
    }
    ret = sceMgrDecryptKicv(reg, a2 + 8, a4);
    if (ret < 0)
        goto out;
    ret = sceMgrGenerateICV(a0, a1 + 0x20, 0, 0xFE0, reg);
    if (ret > 0)
        ret = 0;
out:
    if (reg >= 0) {
        r = sceMgrFreeKeyReg(reg);
        if (r < 0) {
            if (ret >= 0)
                ret = r;
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/msaudio", func_00005D30);

INCLUDE_ASM("nonmatchings/msaudio", func_00005F4C);

INCLUDE_ASM("nonmatchings/msaudio", func_000061E4);

s32 func_0000637C(s32 a0, u8 *page, u32 *out, s32 a3, s32 kicv, s32 rnd)
{
	u32 tmp[2];
	s32 ret;
	s32 skip;

	skip = (kicv < 0 || rnd == 0);
	ret = 0;
	if (!skip) {
		out[0] = *(u32 *)(page + 0xFFC);
		if (kicv >= 0) {
			ret = func_00005C18((s32)tmp, page, (u8 *)out, a3, kicv, 1);
			if (ret < 0)
				return ret;
			out[6] = tmp[0];
			out[7] = tmp[1];
		}
		out[1] = rnd;
		ret = sceMgrMSWritePoolPage(a0, out);
		if (ret > skip)
			ret = skip;
	}
	return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msaudio", D_00003050);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/msaudio", func_00006414);
#endif
