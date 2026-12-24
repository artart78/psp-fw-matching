/*
 * Source: psp-fws/src/loadexec/loadexec.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[280,281]: 1.9.2 */
/* cflags[280,281]: -O2 -frename-registers -mno-split-addresses -mext */
/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mno-split-addresses -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mno-split-addresses -mext */
/* cflags[102,103]: -O2 -mno-split-addresses */
/* cflags[100]: -O2 -mno-split-addresses -fno-builtin */
/* cflags: -O2 -frename-registers -mno-split-addresses */
#include "common.h"
#include "loadexec_decls.h"
#include "loadexec_hand.h"
#include "k1.h"

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/loadexec", D_00002B4C);
#endif

#if FW_VERSION < 201 || (FW_VERSION >= 280 && FW_VERSION < 300)
#if FW_VERSION < 150
s32 func_00000000(char *dst, const char *src, s32 len)
{
    s32 i;

    for (i = 0; i < len; i++, src++) {
        if (*src == ' ' || *src == '\t')
            continue;
        break;
    }
    for (; i < len; i++) {
        if ((look_ctype_table(*src) & 7) || *src == '.' || *src == '/' || *src == ':' || *src == '-' || *src == '_') {
            *dst++ = *src++;
            continue;
        }
        break;
    }
    *dst = '\0';
    return i;
}
#else
INCLUDE_ASM("nonmatchings/loadexec", func_00000000);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/loadexec", func_000001A8);

INCLUDE_ASM("nonmatchings/loadexec", func_00000578);

u32 func_00000924(char **pp) {
    char *p = *pp;
    u32 v = 0;
    s32 c;

    while (*p == ' ' || *p == '\t') {
        p++;
    }
    if (*p == '0' && (p[1] == 'x' || p[1] == 'X')) {
        p += 2;
    }
    for (;;) {
        c = *p++;
        if ((u32)(c - '0') < 10) {
            c -= '0';
        } else if ((u32)(c - 'a') < 6) {
            c -= 'a' - 10;
        } else if ((u32)(c - 'A') < 6) {
            c -= 'A' - 10;
        } else {
            break;
        }
        v = v * 16 + c;
    }
    p--;
    *pp = p;
    return v;
}
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/loadexec", D_00002B5C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002B70);
#endif

#if FW_VERSION < 150
u32 func_00000130(char **pp) {
    char *p = *pp;
    u32 v = 0;
    s32 c;

    while (*p == ' ' || *p == '\t') {
        p++;
    }
    if (*p == '0' && (p[1] == 'x' || p[1] == 'X')) {
        p += 2;
    }
    for (;;) {
        c = *p++;
        if ((u32)(c - '0') < 10) {
            c -= '0';
        } else if ((u32)(c - 'a') < 6) {
            c -= 'a' - 10;
        } else if ((u32)(c - 'A') < 6) {
            c -= 'A' - 10;
        } else {
            break;
        }
        v = v * 16 + c;
    }
    p--;
    *pp = p;
    return v;
}

s32 func_00000214(char **path)
{
    char *s = *path;
    s32 found = 0;

    while (*s != '\0') {
        if (*s++ == ':') {
            found = 1;
            break;
        }
    }
    if (found == 1)
        return func_00000AD0(path);
    return func_00000C18(path);
}

#if FW_VERSION == 100
typedef struct {
    void *path;
    void *buf;
    u32 size;
} SceBtcnfEntry100;

typedef struct {
    void *path;   /* 0x00 */
    void *buf;    /* 0x04 */
    u32 size;     /* 0x08 */
    u32 unkC;     /* 0x0C */
    u32 flags;    /* 0x10 */
    void *unk14;  /* 0x14 */
    u32 unk18;    /* 0x18 */
    u32 unk1C;    /* 0x1C */
} SceLoadExecMod100;

typedef struct {
    u32 unk0[3];
    s32 num_modules;             /* 0x0C */
    SceLoadExecMod100 *modules;  /* 0x10 */
    u32 unk14;                   /* 0x14 */
    s32 unk18;                   /* 0x18 */
} SceLoadExecBoot100;

extern char D_00003164[];
extern SceBtcnfEntry100 D_00003364;
extern u32 D_00003050;

s32 func_00000280(SceLoadExecBoot100 *param, SceBtcnfEntry100 *info) {
    u32 next_addr = 0;
    char *p;
    char *end;
    SceLoadExecMod100 *mod;

    p = (char *)info->buf;
    info->size = sceKernelCheckPspConfig(p, info->size);
    end = p + info->size;
    while (p < end) {
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }

    p = (char *)info->buf;
    param->num_modules = 0;
    mod = param->modules;
    while (p < end) {
        if (*p == '@') {
            p++;
        } else if (*p == '!') {
            p++;
            if (*p == 'd') {
                p++;
                D_00003050 = func_00000130(&p);
            }
        } else if (*p != '#') {
            s32 pct;
            D_00003164[0] = '\0';
            pct = 0;
            for (;;) {
                if (*p == '%') {
                    p++;
                    pct++;
                    continue;
                }
                break;
            }
            p += func_00000000(D_00003164, p, 0x100);
            if (pct == 2 && param->unk18 == 2) {
                mod->path = D_00003164;
                mod->buf = (u32 *)next_addr;
                mod->size = 0;
                mod->flags |= 2;
                param->num_modules++;
                mod++;
            } else {
                D_00003364.path = D_00003164;
                D_00003364.size = 0;
                if (func_00000214((char **)&D_00003364) == 0) {
                    mod->path = D_00003364.path;
                    mod->size = D_00003364.size;
                    mod->flags = 0;
                    next_addr = (u32)D_00003364.buf + mod->size * 4;
                    next_addr = ((next_addr + 0x3F) >> 6) << 6;
                    mod->buf = D_00003364.buf;
                    mod->unk14 = 0;
                    mod->unk18 = 0;
                    mod->unk1C = 0;
                    switch (pct) {
                    case 0:
                        mod->flags = 0;
                        break;
                    case 2:
                        mod->flags = 2;
                        /* fallthrough */
                    case 1:
                        mod->flags |= 1;
                        break;
                    default:
                        mod->flags = 0;
                        break;
                    }
                    param->num_modules++;
                    mod++;
                }
            }
        }
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }
    return 0;
}

s32 func_000005F0(SceBtcnfEntry100 *info, const char *key, char *out1, char *out2) {
    s32 found1 = 0;
    s32 found2 = 0;
    char *p;
    char *end;

    p = (char *)info->buf;
    info->size = sceKernelCheckPspConfig(p, info->size);
    end = p + info->size;
    while (p < end) {
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }

    p = (char *)info->buf;
    while (p < end) {
        if (*p != '#') {
            s32 pct = 0;
            for (;;) {
                if (*p == '%') {
                    p++;
                    pct++;
                    continue;
                }
                break;
            }
            p += func_00000000(D_00003264, p, 0x100);
            if (strcmp(D_00003264, key) == 0) {
                if (pct != 0) {
                    if (found2 == 0) {
                        p += func_00000000(out2, p, 0x100);
                        found2 = 1;
                    }
                } else {
                    if (found1 == 0) {
                        p += func_00000000(out1, p, 0x100);
                        found1 = 1;
                    }
                }
                if (found1 && found2)
                    break;
            }
        }
        while (p < end && *p >= 0x20)
            p++;
        while (p < end && *p < 0x20)
            p++;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadexec", func_00000280);

INCLUDE_ASM("nonmatchings/loadexec", func_000005F0);
#endif
#endif

#if FW_VERSION == 100
extern char D_00003370[];
extern char D_00003064[];
s32 func_00000280(SceLoadExecBoot100 *ctx, SceBtcnfEntry100 *file);
s32 func_000005F0(SceBtcnfEntry100 *file, const char *name, char *conf, char *path);

s32 func_0000083C(u8 *ctx, const char *name, char *conf, s32 arg3)
{
    char *file[4];
    s32 ret;
    s32 r;

    if (name != NULL) {
        file[0] = "/kd/pspcnf_tbl.txt";
        if (func_00000214(file) >= 0 && file[2] != NULL) {
            file[0] = (char *)name;
            D_00003370[0] = '\0';
            D_00003064[0] = '\0';
            if (func_000005F0(file, name, D_00003370, D_00003064) >= 0) {
                conf = D_00003370;
                *(char **)(ctx + 0x38) = D_00003064;
                goto load;
            }
        }
    }
    if (conf == NULL)
        conf = "/kd/pspbtcnf_game.txt";
    *(s32 *)(ctx + 0x38) = arg3;
load:
    file[0] = conf;
    ret = func_00000214(file);
    if (ret >= 0) {
        func_00000280(ctx, file);
        return 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/loadexec", func_0000083C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/loadexec", D_00002D04);

INCLUDE_ASM("nonmatchings/loadexec", func_00000000);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/loadexec", D_00002F94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/loadexec", func_000001C4);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/loadexec", D_00002FC4);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002FE4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/loadexec", func_00000640);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadexec", func_000005F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/loadexec", func_000009E8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/loadexec", func_00000B0C);

INCLUDE_ASM("nonmatchings/loadexec", func_00000BD8);
#endif

#if FW_VERSION == 100
extern u32 D_00003040;
typedef struct {
    char *path;
    u32 buf;
    s32 size;
} LoadExecFile;
s32 func_00000AD0(LoadExecFile *f)
{
    s32 fd;
    s32 total = 0;
    s32 n;
    s32 ret;
    s32 limit = 0x8000;

    fd = sceIoOpen(f->path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf("host.c:%s:sceIoOpen failed 0x%08x [%s]\n", "sceKernelBootLoadFile", fd, f->path);
        return fd;
    }
    D_00003040 = ((D_00003040 + 0x3F) >> 6) << 6;
    f->buf = D_00003040;
    do {
        n = sceIoRead(fd, (void *)D_00003040, 0x8000);
        if (n < 0) {
            Kprintf("host.c:%s:sceIoRead failed: 0x%08x\n", "sceKernelBootLoadFile", n);
            goto close;
        }
        total += n;
        D_00003040 += n;
    } while (n >= limit);
    f->size = total;
close:
    ret = sceIoClose(fd);
    if (ret < 0) {
        Kprintf("host.c:%s:sceIoClose failed 0x%08x\n", "sceKernelBootLoadFile", ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/loadexec", func_00000AD0);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/loadexec", D_00002974);

extern const char D_00002974[];

s32 func_00000A68(void)
{
    s32 ret = sceIoAssign(D_00002974, "lflash0:0,0", "flashfat0:", 0, NULL, 0);

    if (ret < 0) {
        if (ret != (s32)0x80020326) {
            Kprintf("flash.c:%s:sceIoAssign failed: 0x%08x\n", "FlashInitialize", ret);
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern s32 D_0000305C;
extern u32 D_00003044;
extern char D_00003470[];
s32 func_00000C18(LoadExecFile *f)
{
    s32 fd;
    s32 total = 0;
    s32 n;
    s32 ret;
    s32 chunk = 0x8000;

    Kprintf("flash.c:%s:(pInfo 0x%08p), name[%s], base 0x%08x\n", "sceKernelBootLoadFileFlash", f, f->path, f->buf);
    if (D_0000305C == 0) {
        D_0000305C = 1;
        ret = func_00000A68();
        if (ret < 0) {
            Kprintf("flash.c:%s:flash initialize failed: 0x%08x\n", "sceKernelBootLoadFileFlash", ret);
            return ret;
        }
    }
    if (f->size != 0)
        chunk = f->size;
    strcpy(D_00003470, D_00002974);
    strcat(D_00003470, f->path);
    fd = sceIoOpen(D_00003470, 1, 0);
    if (fd < 0) {
        Kprintf("flash.c:%s:sceIoOpen failed 0x%08x [%s]\n", "sceKernelBootLoadFileFlash", fd, D_00003470);
        return fd;
    }
    D_00003044 = ((D_00003044 + 0x3F) >> 6) << 6;
    D_00003044 = f->buf;
    do {
        n = sceIoRead(fd, (void *)D_00003044, chunk);
        if (n < 0) {
            Kprintf("flash.c:%s:sceIoRead failed: 0x%08x\n", "sceKernelBootLoadFileFlash", n);
            goto close;
        }
        total += n;
        D_00003044 += n;
    } while (n >= chunk);
    f->size = total;
close:
    ret = sceIoClose(fd);
    if (ret < 0) {
        Kprintf("flash.c:%s:sceIoClose failed 0x%08x\n", "sceKernelBootLoadFileFlash", ret);
        return ret;
    }
    return 0;
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/loadexec", func_00000C18);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/loadexec", D_00002C50);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002C58);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002C80);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CA8);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CD4);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CE0);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CEC);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002D18);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002D40);

INCLUDE_ASM("nonmatchings/loadexec", func_00000D28);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/loadexec", D_00002C60);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002C68);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002C90);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CB8);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CE4);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CF0);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002CFC);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002D28);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002D50);

INCLUDE_ASM("nonmatchings/loadexec", func_00000D38);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/loadexec", D_00002F98);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002FA0);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002FC8);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002FF0);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000301C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003028);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003034);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003060);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003088);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/loadexec", D_00002E08);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E10);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E38);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E60);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E8C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E98);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002EA4);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002ED0);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002EF8);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/loadexec", D_000030DC);

INCLUDE_RODATA("nonmatchings/loadexec", D_000030E4);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000310C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003134);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003160);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000316C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003178);

INCLUDE_RODATA("nonmatchings/loadexec", D_000031A4);

INCLUDE_RODATA("nonmatchings/loadexec", D_000031CC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002998);

INCLUDE_RODATA("nonmatchings/loadexec", D_000029A0);

INCLUDE_RODATA("nonmatchings/loadexec", D_000029C8);

INCLUDE_RODATA("nonmatchings/loadexec", D_000029F0);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002A1C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002A28);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002A34);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002A60);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002A88);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/loadexec", D_00003000);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003008);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003030);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003058);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003084);

INCLUDE_RODATA("nonmatchings/loadexec", D_00003090);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000309C);

INCLUDE_RODATA("nonmatchings/loadexec", D_000030C8);

INCLUDE_RODATA("nonmatchings/loadexec", D_000030F0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/loadexec", func_00000D80);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 150
u32 *func_00000CA4(void)
{
    s32 base, startAddr, args, endAddr;
    u32 *opt;

    base = 0x88400000;
    opt = (u32 *)UPALIGN64(base + 0x10);
    startAddr = UPALIGN64((s32)opt + 0x800);
    args = UPALIGN64(startAddr + 0x1C000);
    endAddr = UPALIGN64(args + 0x380);
    memset((void *)base, 0, endAddr - base);
    opt[4] = startAddr;
    opt[8] = args;
    opt[5] = endAddr;
    opt[7] = 0;
    opt[12] = 0;
    opt[11] = sceKernelDipswAll();
    if (sceKernelDipsw(30) == 1) {
        opt[11] |= 0x5000;
    } else {
        opt[11] &= ~0x4000;
        opt[11] &= ~0x1000;
    }
    if (sceKernelDipsw(10) == 1) {
        opt[0] = 0x88000000;
        opt[1] = 0x3800000;
    } else {
        opt[0] = 0x88000000;
        opt[1] = 0x2000000;
    }
    opt[9] = -1;
    opt[10] = -1;
    return opt;
}
#else
INCLUDE_ASM("nonmatchings/loadexec", func_00000CA4);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/loadexec", func_00000EC4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/loadexec", func_00001014);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", func_00000FCC);
#endif

#if FW_VERSION < 150
extern char D_00002AF4[];
extern char D_00002B00[];
extern char D_00002B18[];
extern char D_00002B48[];
extern char D_00002B54[];
extern char D_00002B88[];

s32 func_00000DAC(void)
{
    struct {
        SceSize size;
        s32 mpidtext;
        s32 mpiddata;
        u32 flags;
        u8 position;
        u8 access;
        u8 creserved[2];
    } opt;
    s32 st;
    s32 mod;
    const char *path = "flash0:/kd/reboot.prx";

    if (sceKernelSearchModuleByName("sceLoaderCoreInternal") > 0)
        path = D_00002B00;
    if (sceKernelSearchModuleByName(D_00002AF4) > 0) {
        Kprintf(D_00002B18, D_00002B48, D_00002AF4);
        return 0;
    }
    opt.size = 0x14;
    opt.mpidtext = 1;
    opt.mpiddata = 1;
    opt.position = 1;
    opt.access = 1;
    mod = sceKernelLoadModule(path, 0, NULL);
    if (mod < 0) {
        Kprintf(D_00002B88, D_00002B48, mod);
        return 0;
    }
    st = sceKernelStartModule(mod, 0, NULL, &st, NULL);
    if (st < 0)
        Kprintf(D_00002B54, D_00002B48, st);
    return st;
}

INCLUDE_RODATA("nonmatchings/loadexec", D_00002AF4);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002B00);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002B18);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002B48);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002B54);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002B88);
#endif

#if FW_VERSION == 100
typedef struct {
    u32 size;
    u32 unk4;
    u32 unk8;
    u32 addr;
    u32 memsize;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} SceMemBlockInfo100;

typedef struct {
    u8 unk0[0x34];
    s32 text_mbid;
} SceModInfo100;

typedef struct {
    u32 addr;
    u32 size;
    u32 type;
    u8 unkC[0x10];
} LoadExecSeg100;

typedef struct {
    u32 unk0[3];
    s32 num_modules;
    SceLoadExecMod100 *modules;
    u32 unk14;
    s32 unk18;
    u32 nsegs;
    LoadExecSeg100 *segs;
} LoadExecParam100;

extern char D_00002AF4[];

s32 func_00000EB0(void *arg0, LoadExecParam100 *param, LoadExecOpt *opt) {
    SceMemBlockInfo100 info;
    s32 mpid;
    s32 mbid;
    s32 ret;
    SceModInfo100 *mod;
    u32 sp_val;
    u32 sr;
    LoadExecSeg100 *seg;
    SceLoadExecMod100 *m;

    if (opt != NULL && (opt->key != NULL || opt->path != NULL)) {
        ret = sceKernelRebootBeforeForUser(opt);
        if (ret < 0) {
            Kprintf("loadexec.c:%s:sceKernelRebootBeforeForUser failed 0x%08x\n", "LoadExecAction", ret);
            return ret;
        }

        ret = func_00000DAC();
        if (ret < 0)
            return ret;

        Kprintf("loadexec.c:%s:Does not call --- sceIoCloseAll\n", "LoadExecAction");

        ret = sceKernelSuspendAllUserThreads();
        if (ret < 0) {
            Kprintf("loadexec.c:%s:sceKernelSuspendAllUserThreads failed 0x%08x\n", "LoadExecAction", ret);
        }

        if ((opt->unk20 & 0x10000) == 0) {
            func_0000083C((u8 *)param, opt->key, opt->path, opt->unk1C);
        }

        ret = sceKernelRebootBeforeForKernel(opt);
        if (ret < 0) {
            Kprintf("loadexec.c:%s:sceKernelRebootBefore failed 0x%08x\n", "LoadExecAction", ret);
            return ret;
        }

        if (opt->unk20 & 0x10000) {
            m = &param->modules[param->num_modules - 1];
            m->unk14 = arg0;
        }

        mod = (SceModInfo100 *)sceKernelFindModuleByName(D_00002AF4);
        if (mod != NULL) {
            info.size = 0x14;
            ret = sceKernelQueryMemoryBlockInfo(mod->text_mbid, &info);
            if (ret < 0) {
                Kprintf("loadexec.c:%s:sceKernelQueryMemoryBlockInfo failed 0x%08x\n", "LoadExecAction", ret);
                return ret;
            }
        } else {
            Kprintf("loadexec.c:%s:Cannot find reboot\n", "LoadExecAction");
            return 0x80020001;
        }

        {
            seg = &param->segs[param->nsegs];
            seg->addr = info.addr;
            seg->size = info.memsize;
            seg->type = 0x200;
            param->nsegs++;
        }

        __asm__ volatile ("move %0, $sp" : "=r"(sp_val));
        Kprintf("loadexec.c:%s:sp=0x%08x\n", "LoadExecAction", sp_val);
        if (sceKernelQueryMemoryInfo(sp_val, &mpid, &mbid) >= 0) {
            if (sceKernelQueryMemoryBlockInfo(mbid, &info) >= 0) {
                seg = &param->segs[param->nsegs];
                seg->addr = info.addr;
                seg->size = info.memsize;
                seg->type = 0x200;
                param->nsegs++;
            }
        }

        __asm__ volatile ("mfc0 %0, $12" : "=r"(sr));
        sr &= ~0x1F;
        __asm__ volatile ("mtc0 %0, $12" :: "r"(sr));

        func_00001250(param, opt);
        return ((s32 (*)(void *, void *, void *))sceKernelReboot)(param, opt, arg0);
    }
    Kprintf("loadexec.c:%s:illegal situation\n", "LoadExecAction");
    return 0x80020001;
}
#elif FW_VERSION < 150 || (FW_VERSION >= 201 && FW_VERSION < 280)
INCLUDE_ASM("nonmatchings/loadexec", func_00000EB0);
#endif

#if FW_VERSION < 150
typedef struct {
    u32 addr;
    u32 size;
    u32 type;
    u8 unkC[0x10];
} LoadExecSegW;
typedef struct {
    u8 unk0[0x1C];
    u32 nsegs;
    LoadExecSegW *segs;
    u8 unk24[4];
    u32 argSeg;
} LoadExecCtx;
typedef struct {
    s32 unk0;
    u32 argSize;
    void *argp;
    s32 unkC;
    u32 bufSize;
    void *buf;
} LoadExecArgs;

void func_00001148(LoadExecCtx *ctx, LoadExecArgs *a)
{
    LoadExecSegW *seg;
    s32 chunk;
    u32 n;
    void *addr;
    u32 size;

    if (a->argSize != 0) {
        seg = &ctx->segs[ctx->nsegs];
        seg->addr = (u32)a->argp;
        seg->size = a->argSize;
        seg->type = 0x100;
        n = ctx->nsegs;
        ctx->nsegs = n + 1;
        ctx->argSeg = n;
    }
    if (a->bufSize != 0) {
        seg = &ctx->segs[ctx->nsegs];
        seg->addr = (u32)a->buf;
        seg->size = a->bufSize;
        seg->type = 4;
    } else {
        chunk = sceKernelGetChunk(0);
        if (chunk <= 0)
            return;
        seg = &ctx->segs[ctx->nsegs];
        addr = sceKernelGetBlockHeadAddr(chunk);
        seg->addr = (u32)addr;
        size = sceKernelQueryBlockSize(addr);
        seg->size = size;
        seg->type = 4;
    }
    ctx->nsegs++;
}

void func_00001250(u32 *opt)
{
    u32 addr;
    u32 i;
    LoadExecArg *a;
    u32 size;
    s32 base;

    base = (sceKernelDipsw(10) == 1) ? 0x0B800000 : 0x0A000000;
    addr = base;
    for (i = 0; i < opt[7]; i++) {
        a = &((LoadExecArg *)opt[8])[i];
        size = a->size;
        switch ((u32)a->type) {
        case 1:
        case 2:
        case 4:
        case 0x100:
            size = ((size + 0xFF) >> 8) << 8;
            addr -= size;
            memmove((void *)addr, a->argp, a->size);
            a->argp = (void *)addr;
            break;
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/loadexec", func_00001568);
#endif

#if FW_VERSION == 100
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u32 unk10;
    u32 unk14;
} SceVshExitParam100;

typedef struct {
    u32 apiType;
    u32 bufSize;
    void *bufOrPath;
    LoadExecOpt *opt;
    u32 unk10;
} SceLoadExecBodyArg100;

typedef struct {
    u32 unk0[3];
    s32 num_modules;
    void *modules;
    u32 unk14;
    s32 unk18;
    u32 nsegs;
    LoadExecSegW *segs;
    u32 unk24;
    u32 argSeg;
} LoadExecParamBody100;

s32 func_00001350(SceSize args, void *argp) {
    SceLoadExecBodyArg100 *arg = (SceLoadExecBodyArg100 *)argp;
    LoadExecOpt local_opt;
    u32 apiType;
    u32 bufSize;
    void *bufOrPath;
    u32 unk10;
    LoadExecParamBody100 *param;
    LoadExecSegW *seg;
    SceVshExitParam100 *vsh;
    SceVshExitParam100 *vsh2;
    s32 chunk;

    if (arg == NULL) {
        Kprintf("loadexec.c:%s:something wrong\n", "LoadExecBody");
        return 0x80020001;
    }

    apiType = arg->apiType;
    bufSize = arg->bufSize;
    bufOrPath = arg->bufOrPath;
    unk10 = arg->unk10;
    memcpy(&local_opt, arg->opt, sizeof(LoadExecOpt));

    if (local_opt.key == NULL && local_opt.path == NULL) {
        Kprintf("loadexec.c:%s:something wrong\n", "LoadExecBody");
        return 0x80020001;
    }

    param = (LoadExecParamBody100 *)func_00000CA4();

    switch (apiType) {
    case 0x100:
    case 0x110:
    case 0x120:
    case 0x130:
    case 0x131:
    case 0x140:
    case 0x141:
    case 0x142:
        param->unk18 = 2;
        break;
    case 0x200:
    case 0x210:
    case 0x220:
        param->unk18 = 1;
        break;
    default:
        Kprintf("loadexec.c:%s:Unknown apitype: 0x%08x\n", "LoadExecBody", apiType);
        return 0x80020001;
    }

    if (bufSize != 0) {
        seg = param->segs;
        seg->addr = (u32)bufOrPath;
        seg->size = bufSize;
        seg->type = 1;
        param->nsegs = 1;
        param->unk24 = 0;
        func_00001148((LoadExecCtx *)param, (LoadExecArgs *)&local_opt);
        goto do_exec;
    }
    if (bufOrPath != NULL) {
        seg = param->segs;
        seg->addr = (u32)bufOrPath;
        seg->size = strlen(bufOrPath) + 1;
        seg->type = 2;
        param->nsegs = 1;
        param->unk24 = 0;
        func_00001148((LoadExecCtx *)param, (LoadExecArgs *)&local_opt);
        goto do_exec;
    }
    if (local_opt.unk10 != 0) {
        u32 n;
        vsh = (SceVshExitParam100 *)local_opt.unk14;
        seg = &param->segs[param->nsegs];
        seg->addr = (u32)vsh;
        vsh2 = (SceVshExitParam100 *)seg->addr;
        seg->size = local_opt.unk10;
        seg->type = 0x100;
        n = param->nsegs;
        param->nsegs = n + 1;
        param->argSeg = n;
        vsh->unk4 = 0x20;
        if (unk10 == 0)
            goto use_vsh_key;
        vsh->unk8 = unk10;
    clear_vsh:
        vsh->unkC = 0;
        vsh->unk10 = 0;
        vsh->unk14 = 0;
        goto do_exec;
    use_vsh_key:
        if (vsh->unk14 != 0) {
            vsh2->unk8 = vsh->unk14;
        } else if (vsh->unk10 != 0) {
            vsh2->unk8 = vsh->unk10;
        } else if (vsh->unkC != 0) {
            vsh2->unk8 = vsh->unkC;
        }
        goto clear_vsh;
    } else {
        chunk = sceKernelGetChunk(0);
        if (chunk != 0) {
            u32 n;
            seg = &param->segs[param->nsegs];
            seg->addr = (u32)sceKernelGetBlockHeadAddr(chunk);
            seg->size = sceKernelQueryBlockSize((void *)seg->addr);
            seg->type = 0x100;
            n = param->nsegs;
            param->nsegs = n + 1;
            param->argSeg = n;
            vsh2 = (SceVshExitParam100 *)seg->addr;
            vsh2->unk4 = 0x20;
            vsh2->unk8 = unk10;
            vsh2->unkC = 0;
            vsh2->unk10 = 0;
            vsh2->unk14 = 0;
        }
    }
do_exec:
    return func_00000EB0((void *)apiType, (LoadExecParam100 *)param, &local_opt);
}

s32 func_0000162C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 args[5];
    s32 thid;
    s32 ret;

    args[0] = a0;
    args[1] = a1;
    args[2] = a2;
    args[3] = a3;
    args[4] = a4;
    thid = sceKernelCreateThread("SceKernelLoadExecThread", func_00001350, 0x20, 0x8000, 0, NULL);
    if (thid < 0) {
        Kprintf("loadexec.c:%s:sceKernelCreateThread failed: res=0x%08x\n", "LoadExec", thid);
        return thid;
    }
    ret = sceKernelStartThread(thid, sizeof(args), args);
    if (ret < 0)
        Kprintf("loadexec.c:%s:sceKernelCreateThread failed: res=0x%08x\n", "LoadExec", ret);
    ret = sceKernelWaitThreadEnd(thid, NULL);
    if (ret < 0)
        Kprintf("loadexec.c:%s:sceKernelWaitThreadEnd failed: res=0x%08x\n", "LoadExec", ret);
    sceKernelExitThread(0);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/loadexec", func_0000162C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/loadexec", func_00000FC0);

INCLUDE_ASM("nonmatchings/loadexec", func_00001110);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/loadexec", D_00002108);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000210C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002120);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002138);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000214C);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000216C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002184);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000219C);

INCLUDE_RODATA("nonmatchings/loadexec", D_000021B4);

INCLUDE_RODATA("nonmatchings/loadexec", D_000021CC);

INCLUDE_RODATA("nonmatchings/loadexec", D_000021E0);

INCLUDE_RODATA("nonmatchings/loadexec", D_000021EC);

INCLUDE_RODATA("nonmatchings/loadexec", D_000021FC);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002214);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002224);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000224C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002260);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002310);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002318);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002320);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002334);

INCLUDE_RODATA("nonmatchings/loadexec", D_0000234C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002358);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002390);

INCLUDE_RODATA("nonmatchings/loadexec", D_000023A8);

INCLUDE_RODATA("nonmatchings/loadexec", D_000023C8);

INCLUDE_RODATA("nonmatchings/loadexec", D_000023D4);

INCLUDE_RODATA("nonmatchings/loadexec", D_000023E0);
#endif

#if FW_VERSION >= 270
INCLUDE_RODATA("nonmatchings/loadexec", D_000031DC);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/loadexec", D_00001F7C);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/loadexec", D_00003098);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/loadexec", D_00003204);
#endif

#if FW_VERSION < 150
s32 sceKernelLoadExec(const char *file, LoadExecParam *param)
{
    LoadExecOpt opt;
    s32 ret;
    s32 apiType;
    u32 k1 = shiftK1();

    apiType = k1IsUserMode() ? 0x110 : 0x100;
    if (param != NULL) {
        if (k1IsUserMode() && (s32)((u32)param | ((u32)param + 0x10)) < 0)
            goto inval;
        if (param->key != NULL && k1IsUserMode() && (s32)param->key < 0)
            goto inval;
    }
    if (sceKernelIsIntrContext()) {
        setK1(k1);
        return 0x80020064;
    }
    opt.size = sizeof(opt);
    opt.unk20 = 0x10000;
    opt.key = NULL;
    opt.unk10 = 0;
    opt.unk14 = 0;
    opt.path = NULL;
    opt.unk1C = 0;
    if (param != NULL) {
        opt.args = param->args;
        opt.argp = param->argp;
    } else {
        opt.args = 0;
        opt.argp = NULL;
    }
    if (opt.key == NULL && opt.path == NULL)
        opt.key = D_00002E40;
    if (opt.path == NULL)
        opt.path = D_00002E48;
    ret = func_0000162C(apiType, 0, (s32)file, (s32)&opt, 0);
    setK1(k1);
    return ret;
inval:
    setK1(k1);
    return 0x800200D3;
}
#else
INCLUDE_ASM("nonmatchings/loadexec", sceKernelLoadExec);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/loadexec", LoadExecForUser_D1FB50DC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/loadexec", LoadExecForUser_2AC9954B);
#endif

#if FW_VERSION < 150
extern u8 D_00002E60[];
extern u8 D_00002E74[];

s32 LoadExecForKernel_2AC9954B(s32 unused)
{
    struct {
        s32 size;
        s32 args;
        void *argp;
        void *key;
        s32 unk10;
        s32 unk14;
        void *path;
        s32 unk1C;
        s32 unk20;
        u8 unk24[0xC];
    } opt;
    s32 ret;
    u32 k1 = shiftK1();

    opt.size = 0x24;
    opt.unk20 = 0x10000;
    opt.key = D_00002E74;
    opt.path = D_00002E60;
    opt.args = 0;
    opt.argp = 0;
    opt.unk10 = 0;
    opt.unk14 = 0;
    opt.unk1C = 0;
    ret = func_0000162C(0x210, 0, 0, &opt, 0);
    setK1(k1);
    return ret;
}

s32 sceKernelExitGame(void) {
    return LoadExecForKernel_2AC9954B(0);
}
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002E40);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/loadexec", D_00002E48);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E60);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E74);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002E78);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002EA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002DC4);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002DC8);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002ED4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/loadexec", sceKernelExitVSHVSH);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/loadexec", sceKernelExitVSHKernel);

s32 func_000017D8(void) {
    return (sceKernelIsToolMode() != 0) ? 0 : 0x80020149;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", sceKernelLoadExecFromHost);

INCLUDE_ASM("nonmatchings/loadexec", LoadExecForKernel_2AC9954B);

INCLUDE_ASM("nonmatchings/loadexec", sceKernelExitGame);
#endif

#if FW_VERSION == 152
s32 sceKernelExitGame(void) {
    return LoadExecForUser_2AC9954B(0);
}
#endif

#if FW_VERSION < 150
s32 func_00001934(s32 apiType, const char *file, void *param, s32 flags)
{
    LoadExecOpt *opt = param;
    LoadExecOpt local;
    s32 ret;
    u32 k1 = shiftK1();

    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00002F50, "LoadExecVSHByFileName", apiType);
        setK1(k1);
        return 0x80020149;
    }
    if (opt != NULL) {
        if (k1IsUserMode() && (s32)((u32)opt | ((u32)opt + 0x10)) < 0) {
            setK1(k1);
            Kprintf(D_00002F20, "LoadExecVSHByFileName", opt);
            return 0x800200D3;
        }
        if (opt->key != NULL && k1IsUserMode() && (s32)opt->key < 0) {
            Kprintf(D_00002E78, "LoadExecVSHByFileName", opt->key);
            return 0x800200D3;
        }
        if (opt->path != NULL && k1IsUserMode() && (s32)opt->path < 0) {
            Kprintf(D_00002EA4, "LoadExecVSHByFileName", opt->path);
            return 0x800200D3;
        }
        if (opt->unk1C != 0 && k1IsUserMode() && opt->unk1C < 0) {
            Kprintf(D_00002ED4, "LoadExecVSHByFileName", opt->unk1C);
            return 0x800200D3;
        }
    }
    if (sceKernelIsIntrContext()) {
        setK1(k1);
        return 0x80020064;
    }
    local.size = sizeof(local);
    local.unk20 = flags;
    if (opt != NULL) {
        local.args = opt->args;
        local.argp = opt->argp;
        local.key = opt->key;
        local.unk10 = opt->unk10;
        local.unk14 = opt->unk14;
        local.path = opt->path;
        local.unk1C = opt->unk1C;
    } else {
        local.args = 0;
        local.argp = NULL;
        local.key = NULL;
        local.unk10 = 0;
        local.unk14 = 0;
        local.path = NULL;
        local.unk1C = 0;
    }
    if (local.key == NULL && local.path == NULL)
        local.key = D_00002E40;
    if (local.path == NULL)
        local.path = D_00002E48;
    ret = func_0000162C(apiType, 0, (s32)file, (s32)&local, 0);
    setK1(k1);
    return ret;
}

INCLUDE_RODATA("nonmatchings/loadexec", D_00002F20);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002F50);

#if FW_VERSION < 103
s32 func_00001B64(s32 apiType, s32 size, void *buf, void *param, s32 flags)
{
    LoadExecOpt *opt = param;
    LoadExecOpt local;
    s32 ret;
    u32 k1 = shiftK1();

    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00002F50, "LoadExecBufferVSH", apiType);
        setK1(k1);
        return 0x80020149;
    }
    if (size == 0 && buf != NULL) {
        setK1(k1);
        return 0x8002014B;
    }
    if (buf != NULL && k1IsUserMode() && (s32)((u32)buf | size | ((u32)buf + size)) < 0) {
        setK1(k1);
        return 0x800200D3;
    }
    if (opt != NULL) {
        if (k1IsUserMode() && (s32)((u32)opt | ((u32)opt + 0x10)) < 0) {
            setK1(k1);
            Kprintf(D_00002F20, "LoadExecBufferVSH", opt);
            return 0x800200D3;
        }
        if (opt->key != NULL && k1IsUserMode() && (s32)opt->key < 0) {
            Kprintf(D_00002E78, "LoadExecBufferVSH", opt->key);
            return 0x800200D3;
        }
        if (opt->path != NULL && k1IsUserMode() && (s32)opt->path < 0) {
            Kprintf(D_00002EA4, "LoadExecBufferVSH", opt->path);
            return 0x800200D3;
        }
        if (opt->unk1C != 0 && k1IsUserMode() && opt->unk1C < 0) {
            Kprintf(D_00002ED4, "LoadExecBufferVSH", opt->unk1C);
            return 0x800200D3;
        }
    }
    if (sceKernelIsIntrContext()) {
        setK1(k1);
        return 0x80020064;
    }
    local.size = sizeof(local);
    local.unk20 = flags;
    if (opt != NULL) {
        local.args = opt->args;
        local.argp = opt->argp;
        local.key = opt->key;
        local.unk10 = opt->unk10;
        local.unk14 = opt->unk14;
        local.path = opt->path;
        local.unk1C = opt->unk1C;
    } else {
        local.args = 0;
        local.argp = NULL;
        local.key = NULL;
        local.unk10 = 0;
        local.unk14 = 0;
        local.unk1C = 0; /* SCE bug: local.path stays uninitialised */
    }
    if (local.key == NULL && local.path == NULL)
        local.key = D_00002E40;
    if (local.path == NULL)
        local.path = D_00002E48;
    ret = func_0000162C(apiType, size, (s32)buf, (s32)&local, 0);
    setK1(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/loadexec", func_00001B64);
#endif
#endif

#if FW_VERSION < 152
void sceKernelLoadExecVSHFromHost(s32 arg0, s32 arg1, s32 arg2) {
    func_00001934(arg0, arg1, arg2, 0);
}
#endif

#if FW_VERSION < 201
void sceKernelLoadExecVSHDisc(s32 arg0, s32 arg1) {
    func_00001934(0x120, arg0, arg1, 0x10000);
}

void sceKernelLoadExecVSHDiscUpdater(s32 arg0, s32 arg1) {
    func_00001934(0x121, arg0, arg1, 0x10000);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", sceKernelLoadExecVSHDiscDebug);
#endif

#if FW_VERSION == 152
s32 sceKernelLoadExecVSHDiscDebug(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80020002;
    if (sceKernelIsToolMode() != 0) {
        var_v1 = func_00001934(0x122, arg0, arg1, 0x10000);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
void sceKernelLoadExecBufferVSHUsbWlan(s32 arg0, s32 arg1, s32 arg2) {
    func_00001B64(0x130, arg0, arg1, arg2, 0x10000);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceKernelLoadExecBufferVSHUsbWlan(s32 arg0, s32 arg1, s32 arg2) {
    func_00001D6C(0x130, arg0, arg1, arg2, 0x10000);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", sceKernelLoadExecBufferVSHUsbWlanDebug);
#endif

#if FW_VERSION < 103
s32 sceKernelLoadExecBufferVSHUsbWlanDebug(s32 arg0, s32 arg1, s32 arg2) {
    return func_00001B64(0x131, arg0, arg1, arg2, 0x10000);
}
#endif

#if FW_VERSION == 152
s32 sceKernelLoadExecBufferVSHUsbWlanDebug(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80020002;
    if (sceKernelIsToolMode() != 0) {
        var_v1 = func_00001D6C(0x131, arg0, arg1, arg2, 0x10000);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
void sceKernelLoadExecVSHMs1(s32 arg0, s32 arg1) {
    func_00001934(0x140, arg0, arg1, 0x10000);
}

void sceKernelLoadExecVSHMs2(s32 arg0, s32 arg1) {
    func_00001934(0x141, arg0, arg1, 0x10000);
}

void sceKernelLoadExecVSHMs3(s32 arg0, s32 arg1) {
    func_00001934(0x142, arg0, arg1, 0x10000);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/loadexec", func_00001F74);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 201
#if FW_VERSION == 100
s32 sceKernelExitVSHVSH(LoadExecOpt *opt)
{
    LoadExecOpt local;
    s32 ret;
    u32 k1 = shiftK1();

    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf("loadexec.c:%s:This API for for VSH only\n", "sceKernelExitVSHVSH");
        setK1(k1);
        return 0x80020149;
    }
    if (opt != NULL) {
        if (k1IsUserMode() && (s32)((u32)opt | ((u32)opt + 0x10)) < 0) {
            setK1(k1);
            Kprintf(D_00002F20, "sceKernelExitVSHVSH", opt);
            return 0x800200D3;
        }
        if (opt->key != NULL && k1IsUserMode() && (s32)opt->key < 0) {
            Kprintf(D_00002E78, "sceKernelExitVSHVSH", opt->key);
            return 0x800200D3;
        }
        if (opt->path != NULL && k1IsUserMode() && (s32)opt->path < 0) {
            Kprintf(D_00002EA4, "sceKernelExitVSHVSH", opt->path);
            return 0x800200D3;
        }
        if (opt->unk1C != 0 && k1IsUserMode() && opt->unk1C < 0) {
            Kprintf(D_00002ED4, "sceKernelExitVSHVSH", opt->unk1C);
            return 0x800200D3;
        }
    }
    if (sceKernelIsIntrContext()) {
        setK1(k1);
        return 0x80020064;
    }
    local.size = sizeof(local);
    if (opt == NULL) {
        local.unk20 = 0x10000;
        opt = &local;
        local.args = 0;
        local.argp = NULL;
        local.key = NULL;
        local.unk10 = 0;
        local.unk14 = 0;
        local.unk1C = 0;
    }
    if (opt->key == NULL && opt->path == NULL)
        opt->key = D_00002E74;
    if (opt->path == NULL)
        opt->path = D_00002E60;
    opt->unk20 |= 0x10000;
    ret = func_0000162C(0x220, 0, 0, (s32)opt, 0);
    setK1(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/loadexec", sceKernelExitVSHVSH);
#endif
#endif

#if FW_VERSION < 150
void sceKernelLoadExecBufferVSHPlain(s32 arg0, s32 arg1, s32 arg2) {
    func_00001B64(0x100, arg0, arg1, arg2, 0x10000);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void sceKernelLoadExecBufferVSHPlain(s32 arg0, s32 arg1, s32 arg2) {
    func_00001D6C(0x100, arg0, arg1, arg2, 0x10000);
}
#endif

#if FW_VERSION < 103
s32 sceKernelLoadExecBufferVSHFromHost(s32 size, void *buf, LoadExecOpt *opt)
{
    LoadExecOpt def;

    def.size = sizeof(def);
    if (opt == NULL) {
        def.key = NULL;
        opt = &def;
        def.args = 0;
        def.argp = NULL;
        def.unk10 = 0;
        def.unk14 = 0;
        def.unk20 = 0;
        def.unk1C = 0;
    }
    if (opt->key == NULL && opt->path == NULL)
        opt->key = D_00002E40;
    if (opt->path == NULL)
        opt->path = D_00002FD4;
    opt->unk20 = 0;
    return func_00001B64(0x100, size, (s32)buf, (s32)opt, 0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", sceKernelLoadExecBufferVSHFromHost);
#endif

#if FW_VERSION < 150
extern u8 D_00002E48[];

void sceKernelLoadExecBufferPlain0(s32 size, void *buf, s32 argsize, void *argp)
{
    struct {
        s32 size;
        s32 args;
        void *argp;
        u8 unkC[0xC];
        void *key;
        u8 unk1C[0x14];
    } opt;

    opt.args = argsize;
    opt.argp = argp;
    opt.key = D_00002E48;
    func_00001B64(0x100, size, (s32)buf, (s32)&opt, 0x10000);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", sceKernelLoadExecBufferPlain0);
#endif

#if FW_VERSION < 150
s32 sceKernelLoadExecBufferPlain(s32 size, void *buf, LoadExecParam *param)
{
    LoadExecOpt opt;

    opt.size = sizeof(opt);
    opt.path = NULL;
    opt.key = NULL;
    opt.unk10 = 0;
    opt.unk14 = 0;
    opt.unk1C = 0;
    if (param != NULL) {
        opt.args = param->args;
        opt.argp = param->argp;
    } else {
        opt.args = 0;
        opt.argp = NULL;
    }
    if (opt.key == NULL && opt.path == NULL)
        opt.key = D_00002E40;
    if (opt.path == NULL)
        opt.path = D_00002E48;
    return func_00001B64(0x100, size, (s32)buf, (s32)&opt, 0x10000);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", sceKernelLoadExecBufferPlain);
#endif

#if FW_VERSION < 150
s32 sceKernelLoadExecFromHost(const char *file, s32 unk1, s32 unk2, s32 unk3, LoadExecOpt *param)
{
    LoadExecOpt opt;

    opt.size = sizeof(opt);
    opt.key = NULL;
    opt.path = NULL;
    opt.unk10 = 0;
    opt.unk14 = 0;
    opt.unk1C = 0;
    if (param != NULL) {
        opt.args = param->args;
        opt.argp = param->argp;
        opt.key = param->key;
    } else {
        opt.args = 0;
        opt.argp = NULL;
    }
    if (opt.key == NULL && opt.path == NULL)
        opt.key = D_00002E40;
    if (opt.path == NULL)
        opt.path = D_00002FD4;
    return func_00001B64(0x100, (s32)file, unk1, (s32)&opt, 0);
}
#endif

#if FW_VERSION < 201
s32 sceKernelRegisterExitCallback(s32 arg0) {
    D_00003060 = arg0;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 sceKernelUnregisterExitCallback(void) {
    return sceKernelRegisterExitCallback(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/loadexec", sceKernelUnregisterExitCallback);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/loadexec", sceKernelCheckExitCallback);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002E24);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002E54);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002FD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000023C0(void)
{
    s32 ret = 0x8002014D;

    if (D_00003060 != 0) {
        ret = sceKernelNotifyCallback(D_00003060, 0);
        if (ret < 0)
            Kprintf("loadexec.c:%s:sceKernelNotifyCallback: 0x%08x [0x%08x]\n", "sceKernelInvokeExitCallback", ret, D_00003060);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002E94);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/loadexec", sceKernelExitVSHKernel);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/loadexec", sceKernelCheckExitCallback);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/loadexec", sceKernelInvokeExitCallback);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/loadexec", LoadExecForUser_2AC9954B);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00001A98(void) {
    return (sceKernelIsToolMode() != 0) ? 0 : 0x80020149;
}
#endif

#if FW_VERSION >= 350
s32 sceKernelExitGame(void) {
    return LoadExecForUser_D1FB50DC(0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
s32 sceKernelExitGame(void) {
    return LoadExecForUser_2AC9954B(0);
}
#endif

#if FW_VERSION >= 201
void sceKernelLoadExecVSHDisc(s32 arg0, s32 arg1) {
    func_00001FA8(0x120, arg0, arg1, 0x10000);
}

void sceKernelLoadExecVSHDiscUpdater(s32 arg0, s32 arg1) {
    func_00001FA8(0x121, arg0, arg1, 0x10000);
}

s32 sceKernelLoadExecVSHDiscDebug(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80020002;
    if (sceKernelIsToolMode() != 0) {
        var_v1 = func_00001FA8(0x122, arg0, arg1, 0x10000);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 350
void LoadExecForKernel_6D8D3A3A(s32 arg0, s32 arg1) {
    func_00001FA8(0x123, arg0, arg1, 0x10000);
}
#endif

#if FW_VERSION >= 201
void sceKernelLoadExecBufferVSHUsbWlan(s32 arg0, s32 arg1, s32 arg2) {
    func_00002190(0x130, arg0, arg1, arg2, 0x10000);
}

s32 sceKernelLoadExecBufferVSHUsbWlanDebug(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80020002;
    if (sceKernelIsToolMode() != 0) {
        var_v1 = func_00002190(0x131, arg0, arg1, arg2, 0x10000);
    }
    return var_v1;
}

void sceKernelLoadExecVSHMs1(s32 arg0, s32 arg1) {
    func_00001FA8(0x140, arg0, arg1, 0x10000);
}

void sceKernelLoadExecVSHMs2(s32 arg0, s32 arg1) {
    func_00001FA8(0x141, arg0, arg1, 0x10000);
}

void sceKernelLoadExecVSHMs3(s32 arg0, s32 arg1) {
    func_00001FA8(0x142, arg0, arg1, 0x10000);
}
#endif

#if FW_VERSION >= 300
void sceKernelLoadExecVSHMs4(s32 arg0, s32 arg1) {
    func_00001FA8(0x143, arg0, arg1, 0x10000);
}

void sceKernelLoadExecVSHMs5(s32 arg0, s32 arg1) {
    func_00001FA8(0x144, arg0, arg1, 0x10000);
}
#endif

#if FW_VERSION >= 250
void sceKernelExitVSHKernel(s32 arg0) {
    func_00002288(0x200, arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/loadexec", sceKernelRegisterExitCallback);

INCLUDE_ASM("nonmatchings/loadexec", sceKernelUnregisterExitCallback);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 152)
s32 sceKernelInvokeExitCallback(void)
{
    s32 ret = 0x8002014D;

    if (D_00003060 != 0) {
        ret = sceKernelNotifyCallback(D_00003060, 0);
        if (ret < 0)
            Kprintf("loadexec.c:%s:sceKernelNotifyCallback: 0x%08x [0x%08x]\n", "sceKernelInvokeExitCallback", ret, D_00003060);
    }
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadexec", sceKernelInvokeExitCallback);
#endif

#if FW_VERSION >= 201
s32 LoadExecForKernel_11412288(s32 arg0) {
    D_000101E4 = arg0;
    return 0;
}
#else
s32 module_bootstart(void) {
    D_00003060 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 module_bootstart(void) {
    D_000101E0[0] = 0;
    D_000101E0[1] = 0;
#if FW_VERSION >= 250
    D_000101E0[2] = 0;
    sceKernelSetRebootKernel(func_00001C70);
#endif
    return 0;
}
#endif

#if FW_VERSION == 280 || FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/loadexec", D_00001F7C);
#endif

#if FW_VERSION == 260 || FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/loadexec", D_00003098);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/loadexec", D_0000309C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/loadexec", D_000030A4);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/loadexec", func_00001BD0);

INCLUDE_ASM("nonmatchings/loadexec", func_00001C94);

INCLUDE_ASM("nonmatchings/loadexec", func_00001DB0);

INCLUDE_ASM("nonmatchings/loadexec", func_00001FA8);

INCLUDE_ASM("nonmatchings/loadexec", func_00002190);

INCLUDE_ASM("nonmatchings/loadexec", func_00002288);
#endif

#if FW_VERSION >= 250
void func_00001C70(s32 arg0) {
    func_00002288(0x300, arg0);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/loadexec", func_00001A68);

INCLUDE_ASM("nonmatchings/loadexec", func_00001B7C);

INCLUDE_ASM("nonmatchings/loadexec", func_00001934);

INCLUDE_ASM("nonmatchings/loadexec", func_00001D6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", func_00001A1C);

INCLUDE_ASM("nonmatchings/loadexec", func_00001934);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/loadexec", D_00002FB0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/loadexec", D_00002A9C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002AA4);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002ABC);

INCLUDE_ASM("nonmatchings/loadexec", func_00001E90);

INCLUDE_ASM("nonmatchings/loadexec", func_00002284);

INCLUDE_ASM("nonmatchings/loadexec", func_000022D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/loadexec", func_00001D6C);

INCLUDE_ASM("nonmatchings/loadexec", func_00001FF0);

INCLUDE_ASM("nonmatchings/loadexec", func_00002138);
#endif

#if FW_VERSION < 150
void sceKernelReboot(void) {

}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/loadexec", func_00001DF4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/loadexec", func_00001DA4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadexec", func_00001F08);

INCLUDE_ASM("nonmatchings/loadexec", func_00001FA8);

INCLUDE_ASM("nonmatchings/loadexec", func_00002190);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/loadexec", func_00002288);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/loadexec", D_00002F08);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002F0C);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002F14);

INCLUDE_RODATA("nonmatchings/loadexec", D_00002F2C);

INCLUDE_ASM("nonmatchings/loadexec", func_00002304);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/loadexec", func_00002700);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/loadexec", func_00002304);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadexec", func_0000193C);
#endif
