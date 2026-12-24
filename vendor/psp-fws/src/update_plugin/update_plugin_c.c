/*
 * Source: psp-fws/src/update_plugin/update_plugin_c.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "update_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/update_plugin_c", D_00007C68);

// symbol: func_000058D8
s32 func_000058D8(UpdApp *app) {
    char name[0x100];

    sce_paf_private_memset(name, 0, sizeof(name));
    func_00005F34(app, name);
    UpdStrLocal root(D_00007C68);
    VStr sub(name);
    VStr dir(app->unk50);
    VStr path = VStr(app->unk50) + D_00007C84 + "EBOOT.PBP";
    sce_paf_private_printf(D_00005904, path.buf);
    s32 fd = sceIoDopen(D_00007C88);
    sceIoDclose(fd);
    if (fd < 0) {
        func_00005E1C(app, (dir + D_00007C84).buf);
    } else {
        sceIoRename(D_00007C88, name);
    }
    app->unk4C = sceIoOpen(path.buf, 0x202, 0xF0FFF);
    if (app->unk4C < 0) {
        return 0xE;
    }
    return 0;
}

void func_00003F14(UpdState *arg0) {
    sceIoClose(arg0->fd4C);
}

s32 func_00003F30(UpdState *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->fd4C;
    if (temp_v0 >= 0) {
        var_v1 = sceIoWrite(temp_v0);
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/update_plugin_c", D_00007C84);

INCLUDE_RODATA("nonmatchings/update_plugin_c", D_00005904);

INCLUDE_RODATA("nonmatchings/update_plugin_c", D_00007C88);

void func_00005D10(UpdApp *app) {
    paf::View *v;

    app->unk48 = 0;
    app->unk44 = 0;
    vsh::Infobar_Close();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    paf::View::Unload((paf::View *) paf::View::Find("netconf_plugin"), 0);
    app->unk0->PageCloseAll();
    v = (paf::View *) paf::View::Find("topmenu_plugin");
    if (v != 0) {
        UpdSysIface *iface = (UpdSysIface *) v->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32)) iface->unk14[1])(10);
        }
    }
    v = (paf::View *) paf::View::Find(app->unk0->unk10);
    if (v != 0) {
        v->PageActivate(v->unk1C8);
    }
}

s32 func_00004010(void) {
    s32 var_v1;
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) ((paf::View *) (((s32) paf::View::Find((char const*) ("system_plugin")))))->paf::View::GetInterface(1)));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0->op5C();
    }
    return var_v1;
}

#if FW_VERSION == 100
extern "C" {
s32 func_000061EC(VStr *s, const char *needle, s32 pos, s32 n);
char *sce_paf_private_strncat(char *dst, const char *src, s32 n);
s32 sceIoMkdir(const char *path, s32 mode);
}

extern "C" s32 func_00005E1C(UpdApp *unused, const char *path) {
    sce_paf_private_printf("create Dir in dist = %s\n", path);
    VStr s(path);
    UpdAlloc unused_alloc;
    char buf[0x100];
    sce_paf_private_memset(buf, 0, sizeof(buf));
    const char *base = s.buf;
    s32 pos = func_000061EC(&s, D_00007C84, 0, sce_paf_private_strlen(D_00007C84)) + 1;
    sce_paf_private_strncpy(buf, base, pos);
    for (;;) {
        s32 prev = pos;
        pos = func_000061EC(&s, D_00007C84, prev, sce_paf_private_strlen(D_00007C84));
        if (pos < 0) {
            break;
        }
        sce_paf_private_strncat(buf, base + prev, pos - prev);
        pos++;
        sceIoMkdir(buf, 0xFFF);
        sce_paf_private_strncat(buf, D_00007C84, 1);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/update_plugin_c", func_00005E1C);
#endif

void func_00004184(void) {
    paf::View *view = (paf::View *) paf::View::Find(func_00005364()->unk0->unk10);

    if (view != 0) {
        view->PageActivate(view->unk1C8);
    }
}

// symbol: func_00005F34
void func_00005F34(UpdApp *app, char *name) {
    bool renamed = false;

    sce_paf_private_strcpy(name, "_UPDATE");
    UpdStrLocal base(D_00007C68);
    char num[0x100];
    app->unk50 = base.str + name;
    for (;;) {
        s32 fd = sceIoDopen(app->unk50.buf);
        if (fd < 0) {
            break;
        }
        sceIoDclose(fd);
        struct {
            u32 low;
            u32 hi;
        } clock;
        if (sceKernelGetSystemTime(&clock) != 0) {
            continue;
        }
        sce_paf_private_sprintf(num, "%010d%010d", clock.hi, clock.low);
        renamed = true;
        app->unk50 = base.str + name;
        app->unk50.Append(num, sce_paf_private_strlen(num));
    }
    if (renamed) {
        sce_paf_private_strcat(name, num);
    }
}

VStrArray::VStrArray(const UpdAlloc &a) : data(0), count(0), capacity(0) {
}

// symbol: func_00006170

void VStrArray::Destroy() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~VStr();
            }
            sce_paf_private_free2(data);
        }
    }
}

VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

// symbol: func_000061EC
s32 VStr::Find(const char *s, u32 pos, u32 n) const {
    if (n == 0 && pos <= (u32) len) {
        return pos;
    }
    u32 rem = len - pos;
    if ((pos < (u32) len) & (rem >= n)) {
        const char *p = buf + pos;
        const char *q;
        while (rem != 0 && (q = sce_paf_private_strchr(p, s[0])) != 0) {
            if (sce_paf_private_strncmp(q, s, n) == 0) {
                return q - buf;
            }
            rem = rem + (p - q) - 1;
            p = q + 1;
        }
    }
    return -1;
}

extern "C" {
s32 sceIoGetstat(const char *path, void *st);
void *sce_paf_private_memalign(u32 align, u32 size);
s32 vvvGetVersion(const char *path, void *buf, s32 size, s32 unused);
s32 sce_paf_private_atol(const char *s);
}

struct UpdIoStat {
    s32 st_mode;
    u32 st_attr;
    s64 st_size;
    u8 pad[0x50];
};

extern "C" s32 func_000045D4(const char *path, char *outRel, s32 *outBuild, s32 *outSub) {
    UpdIoStat st;
    char line[0x100];
    char rel[0x100];
    char bld[0x100];
    char sub[0x100];
    s32 dummy;
    s32 r;
    char *buf;
    s32 rlen;
    s32 blen;
    const char *p;

    r = sceIoGetstat(path, &st);
    if (r != 0) {
        sce_paf_private_printf("getstat %x\n", r);
        return -1;
    }
    if (st.st_size == 0) {
        return -1;
    }
    buf = (char *) sce_paf_private_memalign(0x40, (s32) st.st_size);
    if (buf == NULL) {
        sce_paf_private_printf("memaligne failed.\n");
        return -1;
    }
    r = vvvGetVersion(path, buf, (s32) st.st_size, dummy);
    if (r < 0) {
        sce_paf_private_printf("error : vvvGetVersion : %x\n", r);
        return -1;
    }
    rlen = sce_paf_private_strlen("release:");
    blen = sce_paf_private_strlen("build:");
    p = buf;
    while (1) {
        p = func_00004870(p, line);
        if (p == NULL) {
            break;
        }
        s32 llen = sce_paf_private_strlen(line);
        if (sce_paf_private_strncmp(line, "release:", rlen) == 0) {
            char *q = sce_paf_private_strstr(line + rlen, ":");
            if (q == NULL) {
                return -1;
            }
            s32 n = llen - sce_paf_private_strlen(q) - rlen;
            sce_paf_private_strncpy(rel, line + rlen, n);
            rel[n] = 0;
        } else if (sce_paf_private_strncmp(line, "build:", blen) == 0) {
            char *q = sce_paf_private_strstr(line + blen, ",");
            if (q == NULL) {
                return -1;
            }
            s32 n = llen - sce_paf_private_strlen(q) - blen;
            sce_paf_private_strncpy(bld, line + blen, n);
            bld[n] = 0;
            s32 off = blen + n;
            char *q2 = sce_paf_private_strstr(line + off, ":");
            if (q2 == NULL) {
                return -1;
            }
            s32 n2 = llen - sce_paf_private_strlen(q2) - off - 1;
            sce_paf_private_strncpy(sub, line + off + 1, n2);
            sub[n2] = 0;
        }
    }
    sce_paf_private_strcpy(outRel, rel);
    *outBuild = sce_paf_private_atol(bld);
    *outSub = sce_paf_private_atol(sub);
    sce_paf_private_free(buf);
    return 1;
}

const char *func_00004870(const char *src, char *line) {
    s32 len = sce_paf_private_strlen(src);
    char *nl = sce_paf_private_strstr(src, "\n");
    s32 n;

    if (nl == 0) {
        return 0;
    }
    n = len - sce_paf_private_strlen(nl);
    sce_paf_private_strncpy(line, src, n);
    line[n + 1] = 0;
    return nl + 1;
}
#endif
