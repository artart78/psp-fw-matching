/*
 * Source: psp-fws/src/memlmd/memlmd.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[352]: 1.9.2 */
/* cflags[352]: -O2 -mext */
/* cflags[100,102,103,152]: -O2 */
/* cflags: -O2 */
#include "common.h"
#include "memlmd_decls.h"

extern s32 D_00001670;
extern u8 D_00003040[];
s32 sceKernelEnableIntr(s32 intno);
s32 sceKernelDisableIntr(s32 intno);
extern const char D_00002AF0[];
s32 sceKernelRegisterIntrHandler(s32 intno, s32 no, void *handler, void *arg, void *opt);
s32 sceKernelRegisterSysEventHandler(void *handler);
SceUID sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
SceUID sceKernelCreateEventFlag(const char *name, u32 attr, u32 bits, void *opt);
s32 sceKernelDeleteSema(SceUID id);
s32 sceKernelDeleteEventFlag(SceUID id);

extern s32 *D_00002BC0;
s32 sceUtilsBufferCopyWithRange(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd);
s32 sceUtilsBufferCopyByPollingWithRange(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd);

s32 sceKernelSetEventFlag(SceUID evid, u32 bits);

s32 func_00000000(s32 *buf, s32 size, s32 arg2, s32 poll) {
    D_00002BC0 = buf;
    buf[0] = 5;
    buf[3] = arg2;
    buf[1] = 0;
    buf[2] = 0;
    buf[4] = size;
    if (poll != 0)
        return sceUtilsBufferCopyByPollingWithRange(buf, size + 0x14, buf, size + 0x14, 7);
    return sceUtilsBufferCopyWithRange(buf, size + 0x14, buf, size + 0x14, 7);
}

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v340);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v311);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v302);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v282);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v271);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v260);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/memlmd", func_000000A8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C_v152);
#endif

#if FW_VERSION == 100
extern const char D_00001F44[];
extern const char D_00002134[];
extern const u8 D_000012B4[];
extern const u8 D_00002004[];
extern u8 D_00001444[];
extern u8 D_00001594[];

#define MEMLMD_MEMCMP(res, a, b, len) do { \
    const char *_a = (a); \
    const char *_b = (b); \
    s32 _i; \
    (res) = 0; \
    for (_i = 0; _i < (len); _i++, _a++, _b++) { \
        if (*_a != *_b) { \
            (res) = *_a - *_b; \
            break; \
        } \
    } \
} while (0)

s32 func_0000006C(u8 *buf, u32 size, u32 *newsize, s32 poll) {
    s32 ret;
    s32 r;
    u32 i;
    s32 j;
    const u8 *key;
    s32 scramble;
    u32 out_sz;

    if (buf == NULL || newsize == NULL) {
        ret = -201;
    } else if (size < 0x160) {
        ret = -202;
    } else if (((u32)buf & 0x3F) != 0) {
        ret = -203;
    } else if (__builtin_allegrex_ext((u32)buf, 27, 2) != 1 || ((0x35 >> __builtin_allegrex_ext((u32)buf, 29, 3)) & 1) == 0) {
        ret = -204;
    } else {
        MEMLMD_MEMCMP(ret, D_00001F44, (const char *)(buf + 0xD0), 4);
        if (ret == 0) {
            key = D_000012B4;
            scramble = 0x42;
        } else {
            MEMLMD_MEMCMP(ret, D_00002134, (const char *)(buf + 0xD0), 4);
            if (ret == 0) {
                key = D_00002004;
                scramble = 0x43;
            } else {
                ret = -301;
                goto cleanup;
            }
        }

        out_sz = ((u32)buf[0xB3] << 24) | ((u32)buf[0xB2] << 16) | ((u32)buf[0xB1] << 8) | buf[0xB0];
        *newsize = out_sz;
        if (size - 0x150 < out_sz) {
            ret = -206;
            goto cleanup;
        }

        for (i = 0; i < 0x150; i++)
            D_00001444[i] = buf[i];
        for (i = 0; i < 0x90; i++)
            buf[0x14 + i] = key[i];

        do {
            ret = func_00000000((s32 *)buf, 0x90, scramble, poll);
            if (ret != 0) {
                if (ret < 0)
                    ret = -101;
                else if (ret == 12)
                    ret = -107;
                else
                    ret = -104;
                break;
            }

            for (i = 0; i < 0x90; i++)
                D_00001594[i] = buf[i];
            for (i = 0; i < 0x80; i++)
                buf[i] = (D_00001444 + 0xD0)[i];
            for (i = 0; i < 0x50; i++)
                buf[0x80 + i] = (D_00001444 + 0x80)[i];
            for (i = 0; i < 0x80; i++)
                buf[0xD0 + i] = D_00001444[i];

            D_00002BC0 = (s32 *)buf;
            *(u32 *)buf = 0x14C;
            for (i = 0; i < 0x14; i++)
                buf[4 + i] = D_00001594[i];

            if (poll != 0)
                ret = sceUtilsBufferCopyByPollingWithRange(buf, 0x150, buf, 0x150, 0xB);
            else
                ret = sceUtilsBufferCopyWithRange(buf, 0x150, buf, 0x150, 0xB);

            if (ret != 0) {
                if (ret < 0)
                    ret = -102;
                else if (ret == 12)
                    ret = -107;
                else
                    ret = -105;
                break;
            }

            MEMLMD_MEMCMP(ret, (const char *)buf, (const char *)(D_00001444 + 0xD4), 0x14);
            if (ret != 0) {
                ret = -302;
                goto restore;
            }
            {
                for (j = 0; j < 0x70; j++)
                    buf[0x40 + j] ^= D_00001594[0x14 + j];

                ret = func_00000000((s32 *)(buf + 0x2C), 0x70, scramble, poll);
                if (ret != 0) {
                    if (ret < 0)
                        ret = -103;
                    else if (ret == 12)
                        ret = -107;
                    else
                        ret = -106;
                    break;
                }

                for (j = 0x6F; j >= 0; j--)
                    buf[0x40 + j] = buf[0x2C + j] ^ D_00001594[0x20 + j];

                if (poll != 0)
                    r = sceUtilsBufferCopyByPollingWithRange(buf, size, buf + 0x40, size - 0x40, 1);
                else
                    r = sceUtilsBufferCopyWithRange(buf, size, buf + 0x40, size - 0x40, 1);

                if (r != 0) {
                    if (r < 0)
                        ret = -303;
                    else if (r == 12)
                        ret = -107;
                    else
                        ret = -304;
                    break;
                }

                if (*newsize < 0x150) {
                    u32 k;
                    for (k = 0; k < 0x150 - *newsize; k++)
                        (buf + *newsize)[k] = 0;
                }
                ret = 0;
            }
        } while (0);

        if (ret != 0) {
        restore:
            for (i = 0; i < 0x150; i++)
                buf[i] = D_00001444[i];
            *newsize = 0;
        }
    }
cleanup:
    {
        u32 k;
        for (k = 0; k < 0x90; k++)
            D_00001594[k] = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memlmd", func_0000006C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 352
void memlmd_7CF1CD3E(s32 arg0, s32 arg1, s32 arg2) {
    func_0000006C(arg0, arg1, arg2, 0);
}

void memlmd_6A811217(s32 arg0, s32 arg1, s32 arg2) {
    func_0000006C(arg0, arg1, arg2, 1);
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void sceUtilsGetLoadModuleABLength(u8 *buf, u32 size, u32 *newsize) {
    func_0000006C(buf, size, newsize, 0);
}

void sceUtilsGetLoadModuleABLengthByPolling(u8 *buf, u32 size, u32 *newsize) {
    func_0000006C(buf, size, newsize, 1);
}
#else
void sceUtilsGetLoadModuleABLength(s32 arg0, s32 arg1, s32 arg2) {
    func_0000006C(arg0, arg1, arg2, 0);
}

void sceUtilsGetLoadModuleABLengthByPolling(s32 arg0, s32 arg1, s32 arg2) {
    func_0000006C(arg0, arg1, arg2, 1);
}
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/memlmd", func_0000082C);

INCLUDE_ASM("nonmatchings/memlmd", func_00000898);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/memlmd", sceUtilsPrepareGetLoadModuleABLength);

INCLUDE_ASM("nonmatchings/memlmd", sceUtilsPrepareGetLoadModuleABLengthByPolling);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/memlmd", func_000000A8);

INCLUDE_ASM("nonmatchings/memlmd", func_00000134);

void memlmd_7CF1CD3E(s32 arg0, s32 arg1, s32 arg2) {
    func_00000134(arg0, arg1, arg2, 0);
}

void memlmd_6A811217(s32 arg0, s32 arg1, s32 arg2) {
    func_00000134(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("nonmatchings/memlmd", func_00000E5C);

INCLUDE_ASM("nonmatchings/memlmd", func_00000EC8);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/memlmd", memlmd_323366CA);

INCLUDE_ASM("nonmatchings/memlmd", memlmd_30132606);
#endif

#if FW_VERSION >= 302
INCLUDE_ASM("nonmatchings/memlmd", memlmd_1570BAB4);

INCLUDE_ASM("nonmatchings/memlmd", memlmd_3E76F7E7);
#endif

void module_start(void) {
    func_0000145C();
}

void module_reboot_before(void) {
    func_00001414();
}

s32 func_00001198(s32 unused, SceMemlmd *arg) {
    s32 v;

    if (arg->unk0 != 1) {
        *(volatile u32 *)0xBDE00028 = *(volatile u32 *)0xBDE0001C;
        asm volatile("sync");
        return -1;
    }
    arg->status = *(volatile u32 *)0xBDE00014;
    arg->result = *(volatile u32 *)0xBDE0001C;
    arg->unk0 = 0;
    *(volatile u32 *)0xBDE00028 = *(volatile u32 *)0xBDE0001C;
    asm volatile("sync");
    sceKernelSetEventFlag(arg->evf, 1);
    return -1;
}

#if FW_VERSION < 201
void func_00001218(s32 mask, s32 on) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 v = *(volatile u32 *)0xBC100050;
    u32 n;

    n = v & ~mask;
    if (on)
        n = v | mask;
    *(volatile u32 *)0xBC100050 = n;
    sceKernelCpuResumeIntrWithSync(intr);
}
#else
INCLUDE_ASM("nonmatchings/memlmd", func_00001218);
#endif

#if FW_VERSION == 100
s32 func_00001270(void)
{
    D_0000305C.unk14 = 0;
    sceKernelDisableIntr(0x18);
    if (D_0000305C.unk0 == 1) {
        while (!(*(volatile u32 *)0xBDE0001C & 0x33))
            ;
        D_0000305C.status = *(volatile u32 *)0xBDE00014;
        D_0000305C.result = *(volatile u32 *)0xBDE0001C;
        D_0000305C.unk0 = 0;
        *(volatile u32 *)0xBDE00028 = *(volatile u32 *)0xBDE0001C;
        asm volatile("sync");
        sceKernelSetEventFlag(D_0000305C.evf, 1);
        D_0000305C.unk14 = 1;
    }
    func_00001218(0x80, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/memlmd", func_00001270);
#endif

#if FW_VERSION == 100
s32 func_0000133C(void) {
    func_00001218(0x80, 1);
    *(volatile u32 *)0xBDE00008 = 1;
    do {
    } while (1 == *(volatile u32 *)0xBDE00008);
    sceKernelEnableIntr(0x18);
    func_000015E8(D_00003040, 0, D_00003040, 0, 0xF, 1);
    if (D_00001670 != 1)
        func_00001218(0x80, 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/memlmd", func_0000133C);
#endif

s32 func_000013C8(s32 ev_id) {
    switch (ev_id) {
    case 0x4000:
        return func_00001270();
    case 0x10000:
        return func_0000133C();
    }
    return 0;
}

#if FW_VERSION < 201
s32 func_00001414(void) {
    sceKernelUnregisterSysEventHandler(&D_00002B44);
    sceKernelReleaseIntrHandler(0x18);
    func_00001218(0x80, 1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/memlmd", func_00001414);
#endif

s32 func_0000145C(void) {
    u32 i;

    D_0000305C.unk0 = 0;
    if (sceKernelRegisterIntrHandler(0x18, 1, func_00001198, &D_0000305C, NULL) != 0)
        return 1;
    if (sceKernelEnableIntr(0x18) != 0)
        goto release;
    if (sceKernelRegisterSysEventHandler(&D_00002B44) != 0) {
disable:
        sceKernelDisableIntr(0x18);
release:
        sceKernelReleaseIntrHandler(0x18);
        return 1;
    }
    D_0000305C.sema = sceKernelCreateSema(D_00002AF0, 0, 1, 1, NULL);
    if (D_0000305C.sema <= 0) {
        sceKernelUnregisterSysEventHandler(&D_00002B44);
        goto disable;
    }
    D_0000305C.evf = sceKernelCreateEventFlag(D_00002AF0, 0, 0, NULL);
    if (D_0000305C.evf <= 0) {
        sceKernelUnregisterSysEventHandler(&D_00002B44);
        sceKernelDisableIntr(0x18);
        sceKernelReleaseIntrHandler(0x18);
        sceKernelDeleteSema(D_0000305C.sema);
        return 1;
    }
    for (i = 0; i < 0x1C; i++)
        D_00003040[i] = 0;
    if (sceUtilsBufferCopyByPolling(D_00003040, D_00003040, 0xF) == 0)
        return 0;
    sceKernelUnregisterSysEventHandler(&D_00002B44);
    sceKernelDisableIntr(0x18);
    sceKernelReleaseIntrHandler(0x18);
    sceKernelDeleteSema(D_0000305C.sema);
    sceKernelDeleteEventFlag(D_0000305C.evf);
    return 1;
}

#if FW_VERSION == 100
s32 func_000015E8(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd, s32 all) {
    s32 ret;

    D_0000305C.unk0 = 2;
    if (all) {
        sceKernelDcacheWritebackInvalidateAll();
    } else if (inbuf == outbuf) {
        if ((u32)outsize < insize) {
            sceKernelDcacheWritebackInvalidateRange(inbuf, insize);
        } else {
            sceKernelDcacheWritebackInvalidateRange(inbuf, outsize);
        }
    } else {
        sceKernelDcacheWritebackInvalidateRange(inbuf, insize);
        sceKernelDcacheWritebackInvalidateRange(outbuf, outsize);
    }

    *(volatile u32 *)0xBDE00010 = cmd;
    *(volatile u32 *)0xBDE0002C = (u32)outbuf & 0x1FFFFFFF;
    *(volatile u32 *)0xBDE00030 = (u32)inbuf & 0x1FFFFFFF;
    *(volatile u32 *)0xBDE0000C = 1;

    while ((*(volatile u32 *)0xBDE0001C & 0x33) == 0) {
    }

    if ((*(volatile u32 *)0xBDE0001C & 0x22) != 0) {
        *(volatile u32 *)0xBDE00008 = 1;
        ret = -1;
        goto done;
    }
    if ((*(volatile u32 *)0xBDE0001C & 0x10) != 0) {
        *(volatile u32 *)0xBDE0000C = 2;
        while ((*(volatile u32 *)0xBDE0001C & 0x33) == 0) {
        }
        if ((*(volatile u32 *)0xBDE0001C & 2) == 0) {
            *(volatile u32 *)0xBDE00008 = 1;
        }
        ret = -1;
        goto done;
    }
    ret = *(volatile u32 *)0xBDE00014;
done:
    *(volatile u32 *)0xBDE00028 = *(volatile u32 *)0xBDE0001C;
    D_0000305C.unk0 = 0;
    asm volatile("sync");
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/memlmd", func_000015E8);
#endif

#if FW_VERSION < 352
s32 func_00001760(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd, s32 all)
{
  s32 intr;
  s32 one; /* permuter: the constant 1 held in a variable */
  s32 busy;
  if (all)
  {
    sceKernelDcacheWritebackInvalidateAll();
  }
  else
    if (inbuf == outbuf)
  {
    if (outsize < insize)
    {
      sceKernelDcacheWritebackInvalidateRange(inbuf, insize);
    }
    else
    {
      sceKernelDcacheWritebackInvalidateRange(inbuf, outsize);
    }
  }
  else
  {
    sceKernelDcacheWritebackInvalidateRange(inbuf, insize);
    sceKernelDcacheWritebackInvalidateRange(outbuf, outsize);
  }
  one = 1;
  busy = one;
  intr = sceKernelCpuSuspendIntr();
  *((volatile u32 *) 0xBDE00010) = cmd;
  D_0000305C.unk0 = busy;
  *((volatile u32 *) 0xBDE0002C) = ((u32) outbuf) & 0x1FFFFFFF;
  *((volatile u32 *) 0xBDE00030) = ((u32) inbuf) & 0x1FFFFFFF;
  *((volatile u32 *) 0xBDE00020) = 0x33;
  *((volatile u32 *) 0xBDE0000C) = 1;
  sceKernelCpuResumeIntrWithSync(intr);
  if (sceKernelWaitEventFlag(D_0000305C.evf, one, 0x21, (void *) 0, (void *) 0) != 0)
  {
    return -1;
  }
  *((volatile u32 *) 0xBDE00024) = 0x33;
  if (D_0000305C.result & 0x22)
  {
    *((volatile u32 *) 0xBDE00008) = 1;
    asm volatile("sync");
    return -one;
  }
  if (D_0000305C.result & 0x10)
  {
    intr = sceKernelCpuSuspendIntr();
    *((volatile u32 *) 0xBDE00020) = 2;
    D_0000305C.unk0 = 1;
    *((volatile u32 *) 0xBDE0000C) = 2;
    sceKernelCpuResumeIntrWithSync(intr);
    if (sceKernelWaitEventFlag(D_0000305C.evf, 1, 0x21, (void *) 0, (void *) 0) != 0)
    {
      return -one;
    }
    *((volatile u32 *) 0xBDE00024) = 2;
    if (!(D_0000305C.result & 2))
    {
      *((volatile u32 *) 0xBDE00008) = one;
      asm volatile("sync");
    }
    return -one;
  }
  return D_0000305C.status;
}
#else
INCLUDE_ASM("nonmatchings/memlmd", func_00001760);
#endif

s32 sceUtilsBufferCopy(void *inbuf, void *outbuf, s32 cmd) {
    s32 ret = -1;

    if (sceKernelWaitSema(D_0000305C.sema, 1, NULL) != 0)
        goto end;
    func_00001218(0x80, 1);
    ret = func_00001760(inbuf, 0, outbuf, 0, cmd, 1);
    func_00001218(0x80, 0);
    if (sceKernelSignalSema(D_0000305C.sema, 1) != 0)
        ret = -1;
end:
    return ret;
}

#if FW_VERSION < 152
s32 sceUtilsBufferCopyByPolling(void *inbuf, void *outbuf, s32 cmd) {
    s32 ret = -1;

    if (sceKernelWaitSema(D_0000305C.sema, 1, NULL) != 0)
        goto end;
    func_00001218(0x80, 1);
    ret = func_000015E8(inbuf, 0, outbuf, 0, cmd, 1);
    func_00001218(0x80, 0);
    if (sceKernelSignalSema(D_0000305C.sema, 1) != 0)
        ret = -1;
end:
    return ret;
}
#else
s32 sceUtilsBufferCopyByPolling(void *inbuf, void *outbuf, s32 cmd) {
    s32 ret = -1;

    if (sceKernelPollSema(D_0000305C.sema, 1) != 0)
        goto end;
    func_00001218(0x80, 1);
    ret = func_000015E8(inbuf, 0, outbuf, 0, cmd, 1);
    func_00001218(0x80, 0);
    if (sceKernelSignalSema(D_0000305C.sema, 1) != 0)
        ret = -1;
end:
    return ret;
}
#endif

s32 sceUtilsBufferCopyWithRange(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd) {
    s32 ret = -1;

    if (sceKernelWaitSema(D_0000305C.sema, 1, NULL) != 0)
        goto end;
    func_00001218(0x80, 1);
    ret = func_00001760(inbuf, insize, outbuf, outsize, cmd, 0);
    func_00001218(0x80, 0);
    if (sceKernelSignalSema(D_0000305C.sema, 1) != 0)
        ret = -1;
end:
    return ret;
}

#if FW_VERSION < 152
s32 sceUtilsBufferCopyByPollingWithRange(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd) {
    s32 ret = -1;

    if (sceKernelWaitSema(D_0000305C.sema, 1, NULL) != 0)
        goto end;
    func_00001218(0x80, 1);
    ret = func_000015E8(inbuf, insize, outbuf, outsize, cmd, 0);
    func_00001218(0x80, 0);
    if (sceKernelSignalSema(D_0000305C.sema, 1) != 0)
        ret = -1;
end:
    return ret;
}
#else
s32 sceUtilsBufferCopyByPollingWithRange(void *inbuf, SceSize insize, void *outbuf, s32 outsize, s32 cmd) {
    s32 ret = -1;

    if (sceKernelPollSema(D_0000305C.sema, 1) != 0)
        goto end;
    func_00001218(0x80, 1);
    ret = func_000015E8(inbuf, insize, outbuf, outsize, cmd, 0);
    func_00001218(0x80, 0);
    if (sceKernelSignalSema(D_0000305C.sema, 1) != 0)
        ret = -1;
end:
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/memlmd", memlmd_D1732BE4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D10);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001D14);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001D18);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 311
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D6C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D1C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D20);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D74);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 311
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D78);
#endif

#if FW_VERSION >= 302 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001E9C);
#endif

#if FW_VERSION >= 302 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/memlmd", D_00001EA0);
#endif

#if FW_VERSION >= 303 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001ECC);
#endif

#if FW_VERSION >= 311 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F18);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_000017C8);

INCLUDE_RODATA("nonmatchings/memlmd", D_000017D8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D9C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/memlmd", D_00001CD0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/memlmd", D_00001D44);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/memlmd", D_000012B4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F28);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F2C);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F30);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F34);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F38);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F3C);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F40);
#endif

#if FW_VERSION < 260 || FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F44);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F48);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F54);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F64);

INCLUDE_RODATA("nonmatchings/memlmd", D_00001F74);
#endif

INCLUDE_RODATA("nonmatchings/memlmd", D_00002004);

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00002094);

INCLUDE_RODATA("nonmatchings/memlmd", D_00002124);
#endif

#if FW_VERSION < 260 || FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00002134);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001910);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 311
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F4C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/memlmd", D_00001EF4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F04);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/memlmd", D_0000212C);

INCLUDE_RODATA("nonmatchings/memlmd", D_0000213C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F6C);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/memlmd", D_0000210C);
#endif

#if FW_VERSION >= 302 && FW_VERSION < 311
INCLUDE_RODATA("nonmatchings/memlmd", D_000020A4);
#endif

#if FW_VERSION >= 302 && FW_VERSION < 340
INCLUDE_RODATA("nonmatchings/memlmd", D_000020B4);
#endif

#if FW_VERSION >= 302 && FW_VERSION < 311
INCLUDE_RODATA("nonmatchings/memlmd", D_000020C4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/memlmd", D_00001F7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/memlmd", D_000019A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 352
INCLUDE_RODATA("nonmatchings/memlmd", D_000019A4);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/memlmd", D_0000159C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/memlmd", D_00002144);

INCLUDE_RODATA("nonmatchings/memlmd", D_00002154);
#endif

INCLUDE_RODATA("nonmatchings/memlmd", D_00002AF0);
