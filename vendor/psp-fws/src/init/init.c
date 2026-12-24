/*
 * Source: psp-fws/src/init/init.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[201,250,260]: -O2 -frename-registers -mno-split-addresses */
/* compiler[280,281]: 1.9.2 */
/* cflags[280,281]: -O2 -frename-registers -mno-split-addresses -mext */
/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -O2 -frename-registers -mno-split-addresses -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mno-split-addresses -mext */
/* cflags[152]: -O2 -frename-registers -mno-split-addresses */
/* cflags[151]: -O2 -frename-registers -mno-split-addresses */
/* cflags[150]: -O2 -frename-registers -mno-split-addresses */
/* cflags[102,103]: -O2 -mno-split-addresses */
/* cflags[100]: -O2 -mno-split-addresses -fno-builtin-printf */
#include "common.h"
#include "init_decls.h"

void func_00000000(void) {
    s32 i;

    for (i = 0; i < 16; i++)
        D_00002248[i] = -1;
}

#if FW_VERSION >= 260 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/init", D_00001EB8);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/init", D_00001DC8);

s32 sceKernelGetChunk(s32 arg0) {
    s32 var_v0;

    if ((u32) arg0 < 0x10U) {
        var_v0 = D_00002248[arg0];
    } else {
        Kprintf(D_00001DC8, "sceKernelGetChunk");
        var_v0 = 0x800200DE;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 271
s32 sceKernelGetChunk(s32 arg0) {
    s32 var_v0;

    if ((u32) arg0 < 0x10U) {
        var_v0 = D_00002248[arg0];
    } else {
        Kprintf(D_00001EB8, "sceKernelGetChunk");
        var_v0 = 0x800200DE;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 250 || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/init", sceKernelGetChunk);
#endif

#if FW_VERSION < 250
s32 sceKernelRegisterChunk(u32 chunkId, s32 blockId) {
    if (chunkId < 16) {
        D_00002248[chunkId] = blockId;
        return blockId;
    }
    Kprintf(D_00001DC8, "sceKernelRegisterChunk");
    return 0x800200DE;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 271
s32 sceKernelRegisterChunk(u32 chunkId, s32 blockId) {
    if (chunkId < 16) {
        D_00002248[chunkId] = blockId;
        return blockId;
    }
    Kprintf(D_00001EB8, "sceKernelRegisterChunk");
    return 0x800200DE;
}
#endif

#if FW_VERSION == 250 || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/init", sceKernelRegisterChunk);
#endif

#if FW_VERSION < 250
s32 sceKernelReleaseChunk(u32 chunkId) {
    if (chunkId < 16) {
        D_00002248[chunkId] = -1;
        return -1;
    }
    Kprintf(D_00001DC8, "sceKernelReleaseChunk");
    return 0x800200DE;
}
#else
INCLUDE_ASM("nonmatchings/init", sceKernelReleaseChunk);
#endif

#if (FW_VERSION >= 152 && FW_VERSION < 250) || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/init", func_0000013C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/init", D_00001B10);

INCLUDE_RODATA("nonmatchings/init", D_00001B14);

INCLUDE_RODATA("nonmatchings/init", D_00001B28);

INCLUDE_RODATA("nonmatchings/init", D_00001B3C);

INCLUDE_RODATA("nonmatchings/init", D_00001B54);

INCLUDE_RODATA("nonmatchings/init", D_00001B6C);

INCLUDE_RODATA("nonmatchings/init", D_00001B8C);

INCLUDE_RODATA("nonmatchings/init", D_00001BA4);

INCLUDE_RODATA("nonmatchings/init", D_00001BB8);

INCLUDE_RODATA("nonmatchings/init", D_00001BD0);

INCLUDE_RODATA("nonmatchings/init", D_00001BE8);

INCLUDE_RODATA("nonmatchings/init", D_00001BFC);

INCLUDE_RODATA("nonmatchings/init", D_00001C14);

INCLUDE_RODATA("nonmatchings/init", D_00001C24);

INCLUDE_RODATA("nonmatchings/init", D_00001C84);

INCLUDE_RODATA("nonmatchings/init", D_00001C8C);

INCLUDE_RODATA("nonmatchings/init", D_00001CA0);

INCLUDE_RODATA("nonmatchings/init", D_00001CA4);

INCLUDE_RODATA("nonmatchings/init", D_00001CA8);

INCLUDE_RODATA("nonmatchings/init", D_00001CF4);

INCLUDE_RODATA("nonmatchings/init", D_00001CF8);

INCLUDE_RODATA("nonmatchings/init", D_00001D2C);

INCLUDE_RODATA("nonmatchings/init", D_00001D40);

INCLUDE_RODATA("nonmatchings/init", D_00001D54);
#endif

#if FW_VERSION == 250 || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/init", func_000000A8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/init", func_000004B8);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/init", D_00001E44);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/init", func_00000208);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/init", func_0000053C);

s32 sceKernelApplicationType(void) {
    return D_00002450;
}
#endif

#if FW_VERSION < 150
s32 func_0000013C(u32 arg)
{
    SceInitVshArgs *p;
    s32 id;
    g_vshParam.size = 0x24;
    id = sceKernelGetChunk(0);
    if (id > 0) {
        p = (SceInitVshArgs *)sceKernelGetBlockHeadAddr(id);
    } else {
        p = &g_vshParam.defArgs;
        p->size = p->unk4 = 0x20;
        p->unk8 = 0;
        p->unkC = 0;
    }
    p->unk14 = arg;
    g_vshParam.args = p->size;
    g_vshParam.argp = p;
    g_vshParam.key = NULL;
    g_vshParam.vshmainArgsSize = p->size;
    g_vshParam.vshmainArgs = p;
    g_vshParam.configFile = "/kd/pspbtcnf.txt";
    g_vshParam.unk4 = 0;
    sceKernelExitVSHVSH(&g_vshParam);
    return 0;
}

s32 func_000001F0(void)
{
    s32 id = sceKernelGetChunk(0);
    SceInitVshArgs *blk;

    if (id > 0) {
        blk = (SceInitVshArgs *)sceKernelGetBlockHeadAddr(id);
        if (blk->unk10 != 0) {
            Kprintf("init.c:%s:ExitCheck failed 0x%08x\n", "ExitCheck", blk->unk10);
            func_0000013C(blk->unk10);
        }
    }
    return 0;
}

#if FW_VERSION == 100
s32 func_00000260(const char *str, u32 *out)
{
    s32 found = 0;
    s32 len = 0;
    s32 base = 10;
    u32 val = 0;
    char c;
    s32 ret;

    while (1) {
        c = *str;
        if (((c == ' ') | (c == '\t')) == 0)
            break;
        str++;
        len++;
    }
    if (c == '0' && ((str[1] == 'x') | (str[1] == 'X'))) {
        base = 16;
        str += 2;
        len += 2;
    }
    while (1) {
        s32 digit;

        c = *str;
        if ((u8)(c - '0') < 10) {
            digit = c - '0';
            found = 1;
        } else if (base == 16) {
            if ((u32)(c - 'A') < 6) {
                digit = c - 0x37;
                found = 1;
            } else if (c == 'a') {
                digit = 10;
                found = 1;
            } else {
                break;
            }
        } else {
            break;
        }
        val = val * base + digit;
        str++;
        len++;
    }
    ret = len;
    *out = val;
    if (found != 1)
        ret = -1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/init", func_00000260);
#endif

s32 func_00000358(char *dst, const char *src, s32 len)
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
#endif

#if FW_VERSION < 152
s64 sceIoLseek(SceUID fd, s64 offset, s32 whence);
s32 func_00000488(const char *path, u8 *buf, s32 max) {
    s32 fd;
    s32 total = 0;
    s32 n;
    s32 chunk;

    fd = sceIoOpen(path, 1, 0xABCD);
    if (fd < 0) {
        Kprintf("init.c:%s:open error(%d), filename %s\n", "read_file", fd, path);
        return 0x80020001;
    }
    chunk = 0x200;
    sceIoLseek(fd, 0, 2);
    sceIoLseek(fd, 0, 0);
    do {
        n = sceIoRead(fd, buf, chunk);
        if (n < 0) {
            Kprintf("init.c:%s:size[error] = 0x%x\n", "read_file", n);
            break;
        }
        total += n;
        buf += n;
        if (total > max)
            break;
    } while (n == chunk);
    sceIoClose(fd);
    return total;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/init", D_00002008);

INCLUDE_RODATA("nonmatchings/init", D_00002038);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/init", func_00000248);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/init", D_00002010);
#endif

#if FW_VERSION == 100
extern char D_00002010[];
extern u32 D_00002634;
s32 func_00000598(SceKernelBootParam *bi) {
    SceKernelBootProtect *m = &bi->protects[bi->modProtId];
    s32 ret;
    s32 modid;
    s32 status;

    if (m->attr & 2) {
        D_00002634 |= 4;
        /* permuter: *& keeps the load after the store */
        ret = sceKernelLoadModuleWithApitype((const char *)*&m->addr, 0, D_00002620, NULL);
    } else
        ret = sceKernelLoadModuleBufferWithApitype((void *)m->addr, 0, D_00002620, NULL);
    if (ret < 0) {
        modid = ret;
        Kprintf("init.c:%s:sceKernelLoadModuleXXX failed: 0x%08x\n", "load_start_anchor", ret);
        if (m->attr & 2)
            Kprintf("init.c:%s:anchor filename [%s]\n", "load_start_anchor", m->addr);
        func_0000013C(modid);
        return 0;
    }
    modid = ret;
    if (bi->modArgProtId != -1)
        m = &bi->protects[bi->modArgProtId];
    if (m->partId != 0 && m->size != 0)
        ret = sceKernelStartModule(modid, m->size, sceKernelGetBlockHeadAddr(m->partId), &status, NULL);
    else
        ret = sceKernelStartModule(modid, 0, NULL, &status, NULL);
    if (ret < 0) {
        Kprintf(D_00002010, "load_start_anchor", ret);
        func_0000013C(ret);
    }
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/init", func_00000598);
#endif

#if FW_VERSION == 100
s32 sceIoOpen(const char *file, s32 flags, s32 mode);
s32 sceIoClose(s32 fd);
s32 sceKernelLoadModule(const char *path, s32 flags, void *opt);
s32 sceKernelLoadModuleByID(s32 fid, s32 flags, SceKernelLMOption *opt);
s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, void *opt);
s32 sceKernelStopModule(s32 modid, s32 argsize, void *argp, s32 *status, void *opt);
s32 sceKernelUnloadModule(s32 modid);

s32 func_00000720(s32 *arg0, const char *path, s32 type, s32 flag, s32 unload, u32 argsize, void *argp) {
    SceKernelLMOption lmopt;
    s32 status;
    s32 modid = 0;
    s32 ret = 0;
    s32 fd;

    if (argsize == 0) {
        argp = NULL;
    }
    lmopt.position = 0;
    lmopt.access = 1;
    if (type == 2 && arg0[9] != -1) {
        ret = func_00000598(arg0);
    } else {
        if (flag == 0) {
            fd = sceIoOpen(path, 1, 0xABCD);
            if (fd < 0) {
                Kprintf("init.c:%s:Cannot open file [%s]: 0x%x\n", "load_start", path, fd);
                return fd;
            }
            lmopt.size = sizeof(lmopt);
            lmopt.position = 0;
            lmopt.access = 1;
            if (type > 0) {
                lmopt.mpidText = 2;
                lmopt.mpidData = 2;
            } else {
                lmopt.mpidText = 1;
                lmopt.mpidData = 1;
            }
            modid = sceKernelLoadModuleByID(fd, 0, &lmopt);
            sceIoClose(fd);
            if (__builtin_expect(modid < 0, 0)) {
                Kprintf("init.c:%s:error result=0x%08x [%s]\n", "load_start", modid, path);
                return 0;
            }
            modid = sceKernelStartModule(modid, argsize, argp, &status, NULL);
        } else {
            modid = sceKernelLoadModule(path, 0, NULL);
            if (__builtin_expect(modid < 0, 0)) {
                Kprintf("init.c:%s:sceKernelLoadStartModuleByFileName failed 0x%08x\n", "load_start", modid);
                return modid;
            }
            modid = sceKernelStartModule(modid, argsize, argp, &status, NULL);
        }
    }
    if (unload != 0) {
        if (modid > 0) {
            ret = sceKernelStopModule(modid, 0, NULL, &status, NULL);
            if (ret >= 0) {
                ret = sceKernelUnloadModule(modid);
            }
        }
    }
    return ret;
}
#elif FW_VERSION < 150

INCLUDE_ASM("nonmatchings/init", func_00000720);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/init", D_0000213C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/init", func_000006CC);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/init", func_00001070);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/init", func_00001078);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/init", func_00001088);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern s32 D_000024B0;
extern char D_00002184[];
extern char D_0000213C[];
s32 func_00000908(SceKernelBootParam *bi) {
    u32 i;
    s32 ret;
    s32 pid;
    s32 blk;
    SceKernelBootProtect *m;

    if (D_000024B0 > 0)
        return 0;
    D_000024B0++;
    for (i = 0; i < bi->numProtects; i++) {
        m = &bi->protects[i];
        if ((m->attr & 0xFFFF) == 0x200) {
            if (m->attr & 0x10000) {
                sceKernelFreePartitionMemory(m->partId);
                m->attr &= ~0x10000;
            }
        }

    }
    if (bi->modules != NULL) {
        ret = sceKernelQueryMemoryInfo(bi->modules, &pid, &blk);
        if (ret < 0) {
            Kprintf(D_00002184, "CleanupPhase1", ret);
            return ret;
        }
        ret = sceKernelFreePartitionMemory(blk);
        if (ret < 0)
            Kprintf(D_0000213C, "CleanupPhase1", ret);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/init", func_00000908);
#endif

INCLUDE_RODATA("nonmatchings/init", D_00002184);

#if FW_VERSION == 100
extern char D_0000213C[];
extern char D_00002184[];
s32 sceKernelQueryMemoryInfo(void *addr, SceUID *partId, SceUID *blkId);
s32 sceKernelFreePartitionMemory(SceUID id);

s32 func_00000A5C(SceKernelBootParam *info) {
    SceUID partId;
    SceUID blkId;
    s32 ret;
    u32 i;

    for (i = 0; i < info->numProtects; i++) {
        SceKernelBootProtect *prot = &info->protects[i];
        switch (prot->attr & 0xFFFF) {
        case 2:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 0x100:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 0x200:
            if (prot->attr & 0x10000) {
                sceKernelFreePartitionMemory(prot->partId);
                prot->attr &= ~0x10000;
            }
            break;
        case 4:
            break;
        }
    }
    if (info->protects != NULL) {
        ret = sceKernelQueryMemoryInfo(info->protects, &partId, &blkId);
        if (ret < 0) {
            Kprintf(D_00002184, "CleanupPhase2", ret);
            return ret;
        }
        ret = sceKernelFreePartitionMemory(blkId);
        if (ret < 0) {
            Kprintf(D_0000213C, "CleanupPhase2", ret);
        }
    }
    sceKernelQueryMemoryInfo(info, &partId, &blkId);
    ret = sceKernelFreePartitionMemory(blkId);
    if (ret < 0) {
        Kprintf("init.c:%s:clear pBoot failed: 0x%x\n", "CleanupPhase2", ret);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/init", func_00000A5C);
#endif

#if FW_VERSION == 100
extern char D_0000264C[];
extern char D_000024F8[0x100];
extern u32 D_000024B4;
extern u32 D_000025F8;
SceUID sceKernelAllocPartitionMemory(s32 pid, const char *name, s32 type, u32 size, void *addr);
void *sceKernelGetBlockHeadAddr(SceUID id);
s32 sceKernelCheckPspConfig(void *buf, s32 size);

s32 func_00000C18(SceKernelBootParam *bootInfo) {
    u32 argVal;
    s32 blockId;
    char *buf;
    char *p;
    char *end;
    s32 len;
    s32 skip = 0;

    blockId = sceKernelAllocPartitionMemory(1, "SceInitUserConfigArea", 1, 0x2000, NULL);
    if (blockId < 0) {
        goto alloc_failed;
    }
    buf = (char *)sceKernelGetBlockHeadAddr(blockId);
    len = func_00000488(D_0000264C, (u8 *)buf, 0x1F00);
    len = sceKernelCheckPspConfig(buf, len);
    end = buf + len;
    p = buf;
    while (p < end) {
        while (p < end && *p >= 0x20) {
            p++;
        }
        while (p < end && *p < 0x20) {
            p++;
        }
    }
    p = buf;
    while (p < end) {
        if (*p == '@') {
            p++;
            goto next_line;
        }
        if (*p == '!') {
            p++;
            goto next_line;
        }
        if (*p == '#') {
            goto next_line;
        }
        {
            s32 type = 0;
            s32 flag = 0;
            s32 unload = 0;
            s32 dollar = 0;

            dollar = 0;
            while (1) {
                switch (*p) {
                case '%':
                    type++;
                    p++;
                    continue;
                case '$':
                    dollar++;
                    p++;
                    continue;
                case '+':
                    flag++;
                    p++;
                    continue;
                case '-':
                    unload = 1;
                    p++;
                    continue;
                default:
                    goto end_prefix;
                }
            }
        end_prefix:
            switch (flag) {
            case 0:
            case 1:
            case 2:
                break;
            case 3:
                skip = 1;
                break;
            case 4:
                skip = 0;
                break;
            case 5:
            default:
                goto done;
            }
            if (skip == 0 && flag < 3) {
                s32 doLoad = 0;
                switch (bootInfo->bootMode) {
                case 0:
                    if (dollar != 2)
                        doLoad = 1;
                    break;
                case 1:
                    if (dollar != 2)
                        doLoad = 1;
                    break;
                case 2:
                    if (dollar != 1)
                        doLoad = 1;
                    break;
                default:
                    doLoad = 1;
                    break;
                }
                if (doLoad == 1) {
                    p += func_00000358(D_000024F8, p, 0x100);
                    D_000024B4 = 0;
                    if (func_00000260(p, &argVal) > 0) {
                        D_000024B4 = 4;
                        D_000025F8 = argVal;
                    }
                    if (D_000024F8[0] != 0) {
                        s32 res = func_00000720((s32 *)bootInfo, D_000024F8, type, flag, unload, D_000024B4, &D_000025F8);
                        if (res < 0) {
                            Kprintf("init.c:%s:load_start failed, [%s] res=0x%x, continue\n", "InitConfig", D_000024F8, res);
                        }
                    }
                    if (type == 2) {
                        goto done;
                    }
                }
            }
        }
    next_line:
        while (p < end && *p >= 0x20) {
            p++;
        }
        while (p < end && *p < 0x20) {
            p++;
        }
    }
done:
    if (blockId > 0) {
        sceKernelFreePartitionMemory(blockId);
    }
    return 0;

alloc_failed:
    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "InitConfig", blockId);
    return blockId;
}
#else
INCLUDE_ASM("nonmatchings/init", func_00000C18);

INCLUDE_RODATA("nonmatchings/init", D_00002248_v100);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/init", D_0000226C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/init", D_00002260);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
SceUID sceKernelAllocPartitionMemory(s32 pid, const char *name, s32 type, u32 size, void *addr);
void *sceKernelGetBlockHeadAddr(SceUID id);
s32 sceKernelQueryBlockSize(void *addr);
void *memmove(void *dst, const void *src, u32 n);

void func_00001008(SceKernelBootParam *info) {
    u32 i;
    SceUID id;
    SceVshChunk *addr;

    for (i = 0; i < info->numProtects; i++) {
        SceKernelBootProtect *prot = &info->protects[i];
        switch (prot->attr & 0xFFFF) {
        case 1:
            break;
        case 2:
            if (prot->size != 0) {
                SceUID id = sceKernelAllocPartitionMemory(1, "SceInitFileName", 1, prot->size, NULL);
                if (id > 0) {
                    addr = sceKernelGetBlockHeadAddr(id);
                    memmove(addr, (void *)prot->addr, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                } else {
                    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            if (i == (u32)info->modProtId) {
                *(void **)&D_00002644 = (void *)prot->addr;
            }
            break;
        case 4:
            if (prot->size != 0) {
                id = sceKernelAllocPartitionMemory(1, "SceInitVSHParam", 1, prot->size, NULL);
                if (id > 0) {
                    addr = sceKernelGetBlockHeadAddr(id);
                    memmove(addr, (void *)prot->addr, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                    addr->blockSize = sceKernelQueryBlockSize(addr);
                    addr->headerSize = 0x20;
                    addr->unk10 = 0;
                    addr->unk14 = 0;
                    sceKernelRegisterChunk(0, id);
                } else {
                    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            break;
        case 0x100:
            if (prot->size != 0) {
                SceUID id = sceKernelAllocPartitionMemory(1, "SceInitUserParam", 1, prot->size, NULL);
                if (id > 0) {
                    addr = sceKernelGetBlockHeadAddr(id);
                    memmove(addr, (void *)prot->addr, prot->size);
                    prot->addr = (u32)addr;
                    prot->partId = id;
                    prot->attr |= 0x10000;
                } else {
                    Kprintf("init.c:%s:sceKernelAllocPartitionMemory failed 0x%08x\n", "ProtectHandling", id);
                }
            }
            break;
        }
    }
    if (sceKernelGetChunk(0) < 0) {
        id = sceKernelAllocPartitionMemory(1, "SceInitVSHParam", 1, 0x20, NULL);
        if (__builtin_expect(id > 0, 0)) {
            addr = sceKernelGetBlockHeadAddr(id);
            addr->blockSize = sceKernelQueryBlockSize(addr);
            addr->headerSize = 0x20;
            addr->unk8 = 0;
            addr->unkC = 0;
            addr->unk10 = 0;
            addr->unk14 = 0;
            sceKernelRegisterChunk(0, id);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/init", func_00001008);
#endif

s32 func_000012D0(InitModInfo *mod) {
    SceSysmemPartitionInfo info;

    info.size = sizeof(info);
    sceKernelQueryMemoryPartitionInfo(6, &info);
    return ((mod->unk4 + mod->unk8) & 0x1FFFFFFF) >= info.startAddr;
}

s32 func_00001328(void)
{
    s32 ret;
    ret = sceKernelFillFreeBlock(1, 0);
    if (ret < 0)
        Kprintf("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 1, ret);
    ret = sceKernelFillFreeBlock(5, 0);
    if (ret < 0)
        Kprintf("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 5, ret);
    ret = sceKernelFillFreeBlock(2, 0);
    if (ret < 0)
        Kprintf("init.c:%s:sceKernelFillFreeBlock(0x%x) failed 0x%08x\n", "ClearFreeBlock", 2, ret);
    memset((void *)0x80010000, 0, 0x4000);
    return ret;
}

#if FW_VERSION == 100
extern char D_00002010[];
extern s32 D_00002648;

extern SceInitBootMod D_00002624;

void func_00001404(SceSize args, void *argp) {
    SceSysmemPartitionInfo partInfo;
    s32 modStatus;
    SceKernelBootParam *bootInfo;
    SceUID threadId;
    s32 foundMod = 0;
    s32 curMod;
    s32 i;
    void *buf;
    SceInitBootMod *mod;
    SceKernelBootProtect *prot;
    SceUID modId;
    s32 res;

    if (args < 8) {
        return;
    }
    threadId = ((SceInitThreadArgs *)argp)->initThreadId;
    bootInfo = ((SceInitThreadArgs *)argp)->bootInfo;
    sceKernelWaitThreadEnd(threadId, NULL);
    printf("devkit version 0x%08x\n", 0x00100000);
    if (bootInfo->buildVersion != 0) {
        printf("build version 0x%08x\n", bootInfo->buildVersion);
    }
    if (args >= 4 && bootInfo->loadedModules < bootInfo->numModules) {
        curMod = bootInfo->numModules;
        partInfo.size = sizeof(SceSysmemPartitionInfo);
        sceKernelQueryMemoryPartitionInfo(5, &partInfo);
        func_00001008(bootInfo);
        if (bootInfo->bootMode == 1 || bootInfo->bootMode == 2) {
            mod = &bootInfo->modules[bootInfo->numModules - 1];
            D_00002620 = mod->bootData;
        } else {
            D_00002620 = 0;
        }
        for (i = bootInfo->loadedModules; i < bootInfo->numModules; i++) {
            if (bootInfo->modules[i].attr & 1) {
                curMod = i;
                break;
            }
        }
        buf = (void *)__builtin_allegrex_ext(partInfo.startAddr, 0, 29);
        for (i = curMod; i < bootInfo->numModules; i++) {
            mod = &bootInfo->modules[i];
            if (func_000012D0((InitModInfo *)mod)) {
                memmove(buf, mod->buf, mod->size);
                mod->buf = buf;
                buf = (void *)((u32)buf + mod->size);
                buf = (void *)((((u32)buf + 0x3F) >> 6) << 6);
            }
        }
        for (i = bootInfo->numModules - 1; i >= curMod; i--) {
            mod = &bootInfo->modules[i];
            if (mod->attr & 2) {
                s32 protId = bootInfo->modProtId;
                foundMod = 1;
                if (protId != -1) {
                    void *paddr;
                    prot = &bootInfo->protects[protId];
                    paddr = (void *)prot->addr;
                    mod->size = prot->size;
                    mod->buf = paddr;
                    if (prot->attr & 2) {
                        mod->attr |= 4;
                        D_00002644 = (s32)mod->buf;
                    }
                }
                protId = bootInfo->modArgProtId;
                if (protId != -1) {
                    prot = &bootInfo->protects[protId];
                    mod->argPartId = prot->partId;
                    mod->argSize = prot->size;
                }
            }
            if (func_000012D0((InitModInfo *)mod)) {
                SceUID blockId = sceKernelAllocPartitionMemory(2, "backup area", 1, mod->size, NULL);
                void *addr = (void *)sceKernelGetBlockHeadAddr(blockId);
                memmove(addr, mod->buf, mod->size);
                mod->buf = addr;
                mod->bootData = blockId;
            } else {
                mod->bootData = 0;
            }
        }
        while (bootInfo->loadedModules < bootInfo->numModules) {
            mod = &bootInfo->modules[bootInfo->loadedModules];
            if (mod->bootData != 0) {
                sceKernelFreePartitionMemory(mod->bootData);
            }
            if (mod->attr & 2) {
                memmove(&D_00002624, mod, sizeof(SceInitBootMod));
                func_00000908(bootInfo);
                func_000001F0();
                mod = &D_00002624;
                if (D_00002624.attr & 4) {
                    modId = sceKernelLoadModuleWithApitype(D_00002624.buf, 0, D_00002620, NULL);
                } else {
                    modId = sceKernelLoadModuleBufferWithApitype(D_00002624.buf, 0, D_00002620, NULL);
                }
                if (modId < 0) {
                    Kprintf("init.c:%s:LoadModule anchor failed 0x%08x\n", "InitThreadEntry", modId);
                    func_0000013C(modId);
                }
            } else if (mod->attr & 4) {
                modId = sceKernelLoadModule(mod->buf, 0, NULL);
            } else {
                modId = sceKernelLoadModuleBuffer(mod->buf, 0, NULL);
            }
            if (mod->attr & 2) {
                res = func_00001328();
                if (res < 0) {
                    Kprintf("init.c:%s:ClearFreeBlock failed 0x%08x\n", "InitThreadEntry", res);
                }
            }
            if (modId < 0) {
                Kprintf(D_00002010, "InitThreadEntry", modId);
            } else {
                if (mod->argPartId != 0 && mod->argSize != 0) {
                    modId = sceKernelStartModule(modId, mod->argSize, (void *)sceKernelGetBlockHeadAddr(mod->argPartId), &modStatus, NULL);
                } else {
                    modId = sceKernelStartModule(modId, 0, NULL, &modStatus, NULL);
                }
                if (modId < 0) {
                    Kprintf("init.c:%s:sceKernelStartModule failed: 0x%08x\n", "InitThreadEntry", modId);
                    if (mod->attr & 2) {
                        func_0000013C(modId);
                    }
                }
            }
            if (mod->argPartId != 0) {
                sceKernelFreePartitionMemory(mod->argPartId);
            }
            bootInfo->loadedModules++;
            if (mod->attr & 2) {
                goto done_modules;
            }
        }
        if (!foundMod) {
            goto check_cfg;
        }
        goto done_modules;
    }
check_cfg:
    if (D_00002648 != 0) {
        func_00000C18(bootInfo);
    }
done_modules:
    func_00000908(bootInfo);
    func_00000A5C(bootInfo);
    if (!foundMod) {
        res = func_00001328();
        if (res < 0) {
            Kprintf("init.c:%s:ClearFreeBlock failed 0x%08x\n", "InitThreadEntry", res);
        }
    }
    printf("Loading all modules ... Ready\n");
    {
        void (**ops)(s32) = (void (**)(s32))sceKernelDeci2pReferOperations();
        if (ops != NULL) {
            ops[2](2);
        }
    }
    sceKernelExitDeleteThread(0);
    return;
}
#else
INCLUDE_ASM("nonmatchings/init", func_00001404);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/init", func_00001968);
#endif

#if FW_VERSION == 100
void func_00001404(SceSize args, void *argp);

s32 module_bootstart(SceSize args, void *argp) {
    SceInitGlobal *g = (SceInitGlobal *)&D_00002620;
    s32 thid;
    s32 ret;
    void *thArgs[2];

    g->fileName = NULL;
    g->apitype = 0;
    if (((char **)argp)[14] != NULL) {
        strncpy(g->file, ((char **)argp)[14], 0x100);
        g->hasFile = 1;
    } else
        g->hasFile = 0;
    thid = sceKernelGetThreadId();
    if (thid < 0) {
        Kprintf("init.c:%s:sceKernelGetThreadId failed 0x%08x\n", "InitInit", thid);
        return thid;
    }
    ret = sceKernelCreateThread("SceKernelInitThread", func_00001404, 0x20, 0x4000, 0, NULL);
    thArgs[0] = (void *)thid;
    thArgs[1] = argp;
    ret = sceKernelStartThread(ret, 8, thArgs);
    if (ret != 0)
        Kprintf("init.c:%s:sceKernelStartThread failed 0x%08x\n", "InitInit", ret);
    return 0;
}
#elif (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/init", module_bootstart);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", sceKernelApplicationType);
#endif

#if FW_VERSION < 201
s32 module_reboot_before(void) {
    return 0;
}

s32 sceKernelInitApitype(void) {
    return D_00002620;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", sceKernelBootFrom);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/init", func_00001AC4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/init", func_00001284);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00001284(void) {
    return 0x40;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", sceKernelInitFileName);
#endif

#if FW_VERSION < 201
s32 sceKernelInitFileName(void) {
    return D_00002644;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/init", sceKernelSetInitCallback);

INCLUDE_ASM("nonmatchings/init", func_00001330);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/init", D_0000297C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/init", func_00001474);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/init", D_000029C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/init", func_000015C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/init", func_00001784);

INCLUDE_RODATA("nonmatchings/init", D_00002A88);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/init", D_00002AB0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/init", D_00002AC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/init", func_00001BB4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/init", func_00001650);

INCLUDE_ASM("nonmatchings/init", func_00001764);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/init", func_00001E80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/init", func_00000584);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
s32 sceKernelApplicationType(void) {
    return D_00002520;
}
#endif

#if FW_VERSION >= 250
s32 sceKernelStartIntrLogging(void) {
    return 0;
}

s32 sceKernelShowIntrHandlerInfo(void) {
    return 0;
}

s32 sceKernelShowIntrMaskTime(void) {
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/init", func_00000E1C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/init", func_00000E40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/init", module_bootstart);
#endif

#if FW_VERSION == 201
s32 module_reboot_before(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 sceKernelInitApitype(void) {
    return D_000023B0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", InitForKernel_48348387);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/init", sceKernelBootFrom);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/init", func_00000FCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
s32 sceKernelInitFileName(void) {
    return D_000023D4;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/init", sceKernelSetInitCallback);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/init", func_000003F0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/init", func_00000388);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/init", func_0000061C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/init", func_000002C8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/init", func_00001078);

INCLUDE_ASM("nonmatchings/init", func_000011D0);

INCLUDE_ASM("nonmatchings/init", func_000012E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/init", func_00001430);
#endif

#if FW_VERSION >= 280
s32 func_00001208(void) {
    s32 temp_s0;

    sceKernelFillFreeBlock(1, 0);
    sceKernelFillFreeBlock(5, 0);
    sceKernelVolatileMemUnlock(0);
    temp_s0 = sceKernelFillFreeBlock(2, 0);
    sceKernelFillFreeBlock(8, 0);
    sceKernelFillFreeBlock(0xA, 0);
    memset(0x80010000, 0, 0x4000);
    return temp_s0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/init", func_000013A8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/init", func_00001750);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/init", func_00001678);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/init", func_000016C4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/init", func_000017D8);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/init", func_00001614);
#endif
