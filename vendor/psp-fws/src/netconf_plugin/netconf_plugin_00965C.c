/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_00965C.c (commit 7ab628dd)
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
void func_0000965C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001D28();
    if (r == 0) {
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230("msgnetconf_searching", -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 3, 0, 0, 0, 0);
        }
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00009750, 0);
    } else {
        D_00013180 = r;
        func_0000DBB0(D_0001E53C, 200.0f);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_0001E53C);

extern "C" const char D_00011CBC[] = "page_scanned_apnet";

void func_00009750(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 st = func_00004484(9);
    if (st == 0) {
        return;
    }
    w->KillTimerCB(1);
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (st == 1) {
        s32 r = func_00001DC0();
        if (r >= 0) {
            if (func_00001EAC() != 0) {
                func_0000DBB0(D_00011CBC, 200.0f);
            } else {
                D_00013180 = 0;
                func_0000DBB0(D_0001E53C, 200.0f);
            }
        } else {
            D_00013180 = r;
            func_0000DBB0(D_0001E53C, 200.0f);
        }
    } else {
        D_00013180 = func_00001DB0();
        func_0000DBB0(D_0001E53C, 200.0f);
    }
}

void func_000104E4(void) {
    func_00005C24(0);
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CD0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011CF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D08);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D38);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00965C", D_00011D5C);




void func_00009868(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        func_000060D4();
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

void func_000098D0(paf::PhWidget *w)
{
    s32 n = func_00001EAC();
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);

    l->SetItemNum(n);
    w->SetStyle(0x65, 0xE, 0x30);
    w->vfunc84(0x65, 0x10, vec4(93.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x65, 0x24, 0);
    w->SetStyle(0x66, 0xE, 0x32);
    w->vfunc84(0x66, 0x10, vec4(190.0f, 0.0f, 0.0f, 1.0f));
    w->SetStyle(0x66, 0x24, 2);
    ((paf::PhWidget *) w->unk1D0->FindChild(D_00011CD0, 0))->vfunc6C(0xF, 0x20);
}

void func_00009A48(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;
    s32 h = func_00004760(index);
    s32 base = index << 16;
    s32 id = base | 0xC8;

    w->vfunc80(id, 0x1B, 6.435f);
    w->vfunc84(id, 0x10, vec4(-186.0f, 0.0f, 0.0f, 1.0f));
    w->vfunc84(id, 0x12, vec4(248.0f, 16.0f, 1.0f, 1.0f));
    w->SetStyle(id, 0xE, 0x31);
    w->SetStyle(id, 0xF, 0);
    func_00009CE8((s32) w, h, id);
    w->SetStyle(id, 0x24, 1);
    w->SetStyle(id, 0x22, 1);
    func_00009D48(w, h, base | 0xC9);
    func_00009E30((s32) w, h, base | 0xCA);
}

void func_00009BE0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 entry[0xC];
    char ssid[0x80];
    s32 h = func_00004760(l->unk6D0);

    if (((e->unk8 >> 8) & 0x80) == 0) {
        sceNetApctlGetBSSDescEntry(h, 1, entry);
        sce_paf_private_memcpy(ssid, entry, 0x21);
        func_00001088(1, ssid);
        sceNetApctlGetBSSDescEntry(h, 5, entry);
        if (entry[0] == 1) {
            func_000018AC(1);
        } else {
            func_000018AC(0);
        }
        func_00009868(w, e, arg);
    }
}

s32 func_00009CE8(s32 w, s32 entry, s32 a) {
    char ssid[0x30];
    s32 ret;

    ret = sceNetApctlGetBSSDescEntry(entry, 1, (s32) ssid);
    if (ret == 0) {
        ret = func_000037E0(w, ssid, 0x21, a);
    }
    return ret;
}

s32 func_00009D48(paf::PhWidget *w, s32 index, s32 a)
{
    u32 info[0xC];
    s32 r;

    r = sceNetApctlGetBSSDescEntry(index, 5, info);
    if (r == 0) {
        if (info[0] == 1) {
            const u16 *t = (const u16 *) func_0000D230(D_00011CE8, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011CF8, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

void func_00009E30(s32 w, s32 index, s32 a)
{
    u8 entry[0x30];

    if (sceNetApctlGetBSSDescEntry(index, 4, entry) == 0) {
        func_00006538(w, entry[0], a);
    }
}

void func_00009E88(paf::PhWidget *w) {
    VWStrLocal msg;

    switch (D_00013180) {
    case 0:
    case (s32) 0x80410106:
    case (s32) 0x80410107:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D38, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 0, (void *) func_00009FE0, 0, 1, 0);
        func_00002C90(3);
        break;
    case (s32) 0x80410D0C:
    case (s32) 0x80410D11:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D08, -1));
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 1, 1, 0);
        func_00002C90(2);
        break;
    default:
        msg.str.Assign((const u16 *) func_0000D230(D_00011D20, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, D_00013180);
        sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void *) func_0000A048, 1, 1, 0);
        func_00002C90(2);
        break;
    }
}

void func_00009FE0(s32 back)
{
    if (back == 0) {
        func_0000DBB0(D_00011D5C, 200.0f);
    } else {
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
        func_000060D4();
    }
}

void func_0000A048(void)
{
    func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    func_000060D4();
}

s32 func_0000A090(s32 v)
{
    s32 old = D_00013184;

    if (v >= 0) {
        D_00013184 = v;
    }
    return old;
}

s32 func_0000A0A8(void) {
    return D_00013184;
}

void func_0000A0B4(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_00013188 = (s32)arg0->sub1D0;
    func_000011F0(D_00013184, (NcVec *)(&D_00013188), (s32) &func_0000A118);
}
#endif
