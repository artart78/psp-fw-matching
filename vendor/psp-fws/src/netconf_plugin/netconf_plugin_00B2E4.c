/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_00B2E4.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_0000B2E4(void)
{
    func_00003060();
    func_00002C90(0);
    if (func_00001D54() > 0) {
        func_0000DBB0("page_status_apnet_list", 200.0f);
    } else {
        func_00008860("msgnetconf_cmn_error_no_status", 0x80110406, 0, 0);
    }
}

void func_0000B34C(void) {
    func_00005C24(0);
    func_00002C90(2);
}

void func_0000B370(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        paf::PhInfoList *l = (w->FindChild("ilist_status_apnet", 0) != 0 &&
                              ((paf::PhWidget *) w->FindChild("ilist_status_apnet", 0))->vIsInherit(paf::PhInfoList::WidgetType()))
                                 ? (paf::PhInfoList *) w->FindChild("ilist_status_apnet", 0) : 0;
        if (l != 0) {
            l->KillTimerCB(1);
        }
        func_0000B2CC(0);
        func_00005BBC();
        func_00001C4C(0);
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_00012030);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_00012048);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_00012060);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_00012070);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_00012084);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_00012098);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_000120B0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_000120CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_000120E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_000120F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_00012114);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F174);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F18C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F1A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F1BC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F1D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F1F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F208);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F248);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F258);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F2A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00B2E4", D_0001F2C0);



void func_0000B478(paf::PhHandler *arg0) {
    s32 temp_v0;

    temp_v0 = func_00016E6C(arg0, 0x500C9);
    if (temp_v0 >= 0) {

    } else if (D_00013198 == 0) {
        arg0->KillTimerCB(1);
        func_0000B2CC(0);
        D_00013198 = temp_v0;
        func_0000DBB0((const char *) &D_00012030, 200.0f);
    }
}

void func_0000B500(paf::PhWidget *w)
{
    paf::PhInfoList *list = paf::WidgetCast<paf::PhInfoList>(w);
    s32 info[0x20];
    s32 n = 0xD;
    s32 r = sceNetApctlGetInfo(0xD, (s32) info);
    s32 ok;
    s32 i;

    if (r == 0) {
        if (info[0] == 1) {
            D_00012B54[13].name = 0;
            D_00012B54[13].func = func_000171C0;
            D_00012B54[14].name = 0;
            D_00012B54[14].func = func_000172A8;
            n = 0xF;
        }
        if (func_0000B2D8() != 0) {
            D_00012B54[n].name = D_0001F1D8;
            D_00012B54[n].func = func_000174C0;
            n++;
        }
        list->vfunc80(1, 0x1B, 7.6049995f);
        list->vfunc84(0x65, 0x12, vec4(200.0f, 0.0f, 0.0f, 1.0f));
        list->SetStyle(0x65, 0x21, true);
        list->SetItemNum(n);
    }
    ok = r == 0;
    for (i = 0; i < n && ok; i++) {
        NetconfStatusEntry *e = &D_00012B54[i];

        if (e->name != 0) {
            VWStr s((const u16 *) func_0000D230(e->name, -1));
            w->vfuncB0(&s, (i << 16) | 0xC8);
        }
        if (e->func != 0) {
            r = e->func(w, (i << 16) | 0xC9);
            ok = r == 0;
        }
    }
    if (r < 0) {
        D_00013198 = r;
        func_0000DBB0((const char *) &D_00012030, 200.0f);
    }
    w->SetStyle(0x500C9, 0x21, false);
    w->SetInterval(1, 3000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000B478, 0);
}

s32 func_00016B70(paf::PhWidget *w, s32 a)
{
    char info[0x80];
    u16 text[0x10];
    s32 r;

    r = sceNetApctlGetInfo(0, (s32) info);
    if (r == 0) {
        sceCccUTF8toUTF16(text, sizeof(text), info);
        VWStrLocal s;
        s.str.Assign(text);
        r = w->vfuncB0(&s.str, a);
    }
    return r;
}

s32 func_00016C30(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(2, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x20, a);
    }
    return ret;
}

s32 func_0000B8DC(s32 w, s32 a) {
    u8 info[0x80];
    char str[0x20];
    s32 ret;

    ret = sceNetApctlGetInfo(1, (s32) info);
    if (ret == 0) {
        sceNetEtherNtostr(info, (s32) str);
        ret = func_000037E0(w, str, 0x20, a);
    }
    return ret;
}

s32 func_0000B950(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = sceNetApctlGetInfo(4, (s32) info);
    if (r == 0) {
        if (info[0] == 1) {
            const u16 *t = (const u16 *) func_0000D230(D_0001F1F8, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_0001F208, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_00016E6C(s32 w, s32 a) {
    u8 info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(5, (s32) info);
    if (ret == 0) {
        ret = func_00006538(w, info[0], a);
    }
    return ret;
}

s32 func_00016EC0(s32 w, s32 a) {
    u8 info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(6, (s32) info);
    if (ret == 0) {
        ret = func_000064AC(w, info[0], a);
    }
    return ret;
}

s32 func_00016F14(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(8, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00016F70(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(9, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00016FCC(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(10, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00017028(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(11, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_00017084(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(12, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}

s32 func_000170E0(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = sceNetApctlGetInfo(0xD, (s32) info);
    if (r == 0) {
        if (info[0] == 1) {
            const u16 *t = (const u16 *) func_0000D230(D_0001F248, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_0001F258, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_000171C0(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = sceNetApctlGetInfo(0xD, (s32) info);
    if (r == 0) {
        if (info[0] == 1) {
            r = sceNetApctlGetInfo(0xE, (s32) info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x80, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_0001F258, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_000172A8(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = sceNetApctlGetInfo(0xD, (s32) info);
    if (r == 0) {
        if (info[0] == 1) {
            r = sceNetApctlGetInfo(0xF, (s32) info);
            if (r == 0) {
                r = func_000064AC(w, *(u16 *) info, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_0001F258, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_000174C0(paf::PhWidget *w, s32 a)
{
    s32 r;

    switch (func_0000B2D8()) {
    case 1: {
        const u16 *t = (const u16 *) func_0000D230(D_0001F2A8, -1);
        VWStrLocal s;
        s.str.Assign(t);
        r = w->vfuncB0(&s.str, a);
        break;
    }
    case 2: {
        const u16 *t = (const u16 *) func_0000D230(D_0001F2C0, -1);
        VWStrLocal s;
        s.str.Assign(t);
        r = w->vfuncB0(&s.str, a);
        break;
    }
    default:
        r = 0;
        break;
    }
    return r;
}

void func_0000C02C(NetconfPage *page)
{
    VWStrLocal msg;

    func_00004BF8(&msg.str, D_00013198);
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00017788, 1, 1, 0);
    func_00002C90(2);
}

void func_00017788(void)
{
    func_00005BBC();
    func_00001C4C(1);
    func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
}

s32 func_0000C0F0(s32 v)
{
    s32 old = D_00020958;

    if (v >= 0) {
        D_00020958 = v;
    }
    return old;
}

s32 func_00017828(void)
{
    return D_00020958;
}
#endif
