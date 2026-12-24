/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_002BD0.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_00002BD0(void) {
    Locale locale = (Locale) paf::Framework::Instance()->locale;

    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter(locale));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back(locale));
    vsh::SetButtonNavigationString_Option(vsh::GetString_Option(locale));
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    vsh::ShowButtonNavigation_Option(false);
    func_00002C90(0);
}

void func_00002C68(void) {
    func_00002C90(0);
}

s32 func_00002C84(void) {
    return D_0001307C;
}

void func_00002C90(s32 mode)
{
    if (D_0001307C == mode) {
        return;
    }
    if (mode & 2) {
        vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) paf::Framework::Instance()->locale));
    } else if (mode & 4) {
        paf::View *v = func_0000D210();
        if (v != 0) {
            vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(v, "msgsystem_cancel", -1));
        }
    }
    vsh::ShowButtonNavigation_Enter(mode & 1);
    vsh::ShowButtonNavigation_Back((mode & 6) != 0);
    vsh::ShowButtonNavigation_Option(((u32) mode >> 3) & 1);
    D_0001307C = mode;
}

void func_00005798(void)
{
    if (D_0002065C.ptr != 0) {
        return;
    }
    if (vsh::Infobar_IsOpened()) {
        paf::View *sys = paf::View::Find("system_plugin");

        if (sys != 0) {
            NetconfPluginIface *iface = (NetconfPluginIface *) sys->GetInterface(1);

            if (iface != 0) {
                D_0002065C = iface->unk44();
                D_00020660 = iface->unk48();
                D_0002066C = iface->unk4C();
            }
        }
        D_00013080 = 0;
    } else {
        paf::View *view = (paf::View *) func_0000D204();

        if (view != 0) {
            D_0002065C = view->GetTexture("tex_netconf_icon");
            D_00020660.Assign((const u16 *) scePaf_BB3CBD19(view, "msgnetconf_title", -1));
            D_0002066C.Assign((const u16 *) &D_0001CF8C);
            D_00013080 = 1;
        }
        func_00005A9C();
    }
}

void func_00002F20(void) {
    if (D_0002065C.ptr != 0) {
        if (D_00013080 != 0) {
            vsh::Infobar_Close();
        } else {
            func_00005A9C();
        }
        D_0002065C = (paf::Surface *) 0;
        ((VWStr *) (s32) &D_00020660)->Assign((const u16 *) (s32) &D_0001CF8C);
        ((VWStr *) (s32) &D_0002066C)->Assign((const u16 *) (s32) &D_0001CF8C);
    }
}

void func_00005A9C(void)
{
    if (vsh::Infobar_IsOpened() == 0) {
        sceVshCommonGui_D4353F96(D_0002065C, D_00020660.c_str(), D_0002066C.c_str());
    }
}

s32 func_0000302C(s32 arg0) {
    s32 var_v0;

    var_v0 = vsh::Infobar_IsOpened();
    if (var_v0 == 0) {

    } else {
        var_v0 = vsh::Infobar_Close();
    }
    return var_v0;
}

void func_00003060(void) {
    paf::View *view = (paf::View *) func_0000D204();

    func_00005798();
    func_00002BD0();
    view->sound9C = 0;
    view->PageOpen(D_0001D098, 0, 0);
    func_00002C90(0);
    func_00005C24(0);
}

void func_00005BBC(void)
{
    paf::View *view = (paf::View *) func_0000D204();

    func_00005C24(0);
    func_00002C90(0);
    view->PageClose(D_0001D098);
    D_000130A0 = 0;
    D_000130A4 = 0;
    D_000130A8 = 0;
    D_000130AC = 0;
    func_00002C68();
    func_00002F20();
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001CF8C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001CFAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001CFC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001CFE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D000);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D020);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D03C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D058);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D078);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D084);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D098);

INCLUDE_RODATA("nonmatchings/netconf_plugin_002BD0", D_0001D0A8);

void func_00005C24(u32 mode)
{
    if (D_000130A0 == 0 || D_000130A4 == 0) {
        return;
    }
    if (mode & 1) {
        D_000130A0->ShowFade(200.0f, true, 0);
    } else {
        D_000130A0->HideFade(200.0f, true, 0);
    }
    if (mode & 2) {
        D_000130A4->ShowFade(200.0f, true, 0);
    } else {
        D_000130A4->HideFade(200.0f, true, 0);
    }
    if (D_000130B0 == 0 || D_000130B4 == 0 || D_000130B8 == 0) {
        return;
    }
    switch (mode) {
    case 1:
        D_000130B0->ShowFade(200.0f, true, 0);
        D_000130B4->HideFade(200.0f, true, 0);
        D_000130B8->HideFade(200.0f, true, 0);
        break;
    case 2:
        D_000130B0->HideFade(200.0f, true, 0);
        D_000130B4->ShowFade(200.0f, true, 0);
        D_000130B8->HideFade(200.0f, true, 0);
        break;
    case 3:
        D_000130B0->HideFade(200.0f, true, 0);
        D_000130B4->HideFade(200.0f, true, 0);
        D_000130B8->ShowFade(200.0f, true, 0);
        break;
    default:
        D_000130B0->HideFade(200.0f, true, 0);
        D_000130B4->HideFade(200.0f, true, 0);
        D_000130B8->HideFade(200.0f, true, 0);
        break;
    }
}

static inline void netconf_hide_cam(paf::PhWidget *w) {
    NetconfRootWidget *obj = (NetconfRootWidget *)w;
    obj->unk1FE = 0;
    obj->unk1FF = 0;
    w->UpdateCameras();
}

void func_00005E94(paf::PhWidget *w) {
    D_000130A0 = w->FindChild(D_0001CFAC, 0);
    if (D_000130A0 != 0) {
        netconf_hide_cam(D_000130A0);
    }
    D_000130A4 = w->FindChild(D_0001CFC4, 0);
    if (D_000130A4 != 0) {
        netconf_hide_cam(D_000130A4);
    }
    D_000130A8 = w->FindChild(D_0001CFE0, 0);
    if (D_000130A8 != 0) {
        D_000130A8->HideFade(0.0f, true, 0);
        D_000130A8->vfunc6C(6, 9);
    }
    D_000130AC = w->FindChild(D_0001D000, 0);
    if (D_000130AC != 0) {
        D_000130AC->HideFade(0.0f, true, 0);
        D_000130AC->vfunc6C(6, 9);
    }
    D_000130B0 = w->FindChild(D_0001D020, 0);
    if (D_000130B0 != 0) {
        netconf_hide_cam(D_000130B0);
    }
    D_000130B4 = w->FindChild(D_0001D03C, 0);
    if (D_000130B4 != 0) {
        netconf_hide_cam(D_000130B4);
    }
    D_000130B8 = w->FindChild(D_0001D058, 0);
    if (D_000130B8 != 0) {
        netconf_hide_cam(D_000130B8);
    }
}

void func_0000608C(void)
{
    paf::View *view = (paf::View *) func_0000D204();

    func_00002BD0();
    view->sound9C = 0;
    view->PageOpen(D_0001D0A8, 0, 0);
    func_00002C90(0);
}

void func_000060D4(void) {
    paf::View *view = (paf::View *) func_0000D204();

    func_00002C90(0);
    view->PageClose(D_0001D0A8);
    func_00002C68();
}

void func_0000359C(void) {

}

void func_000061B4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001D078);
        func_0000DDA8(vec4(440.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

void func_00003610(paf::PhWidget *w, s32 index, const u16 **text)
{
    u8 work;
    s32 page;
    s32 node;
    s32 child;
    s32 len;
    s32 res = ((paf::View *)(func_0000D204()))->resource;

    PAF_Resource_GetPageNodeByID(res, (w->unk1D0)->pageId, &page);
    PAF_Resource_DOMGetNodeChildByID(res, page, w->name, &node);
    PAF_Resource_DOMGetNodeChildByPos(res, node, index, &child);
    s32 data = PAF_Resource_DOMGetNodeData(child);
    PAF_Resource_ResolveRefString(res, data, paf::Framework::Instance()->locale, &work, text, &len);
}

void func_00006220(paf::PhWidget *w, NetconfListItem *item)
{
    s32 index = item->index;
    const u16 *text;

    func_00003610(w, index, &text);
    VWStrLocal str;
    str.str.Assign(text);
    w->vfuncB0(&str.str, (index << 16) | 0xC8);
}

void func_0000629C(paf::PhWidget *w, NetconfListItem *item)
{
    s32 index = item->index;
    const u16 *text;

    func_00003610(w, index, &text);
    VWStrLocal str;
    str.str.Assign(text);
    w->vfuncB0(&str.str, (index << 16) | 0xC8);
}

void func_00006318(void **arg0) {
    ((s32 (*)(void *, s32, s32))((NcVt *)(*arg0))->fn6C)(arg0, 6, 9);
}

s32 func_000037E0(paf::PhWidget *w, const char *s, s32 n, s32 a)
{
    u16 buf[0x80];

    sceCccUTF8toUTF16(buf, 0x100, (void *) s);
    VWStrLocal str;
    str.str.Assign(buf);
    return w->vfuncB0(&str.str, a);
}

s32 func_0000386C(paf::PhWidget *w, s32 a)
{
    char mac[0x20];

    ((s32 (*)(char *, s32))func_0000ED7C)(mac, 0x13);
    return func_000037E0(w, mac, 0x13, a);
}

s32 func_000064AC(paf::PhWidget *w, s32 v, s32 a)
{
    u16 buf[0x10];

    func_0000E2A8(v, buf, 0x20);
    VWStrLocal str;
    str.str.Assign(buf);
    return w->vfuncB0(&str.str, a);
}

s32 func_00006538(paf::PhWidget *w, s32 v, s32 a)
{
    const wchar_t *fmt = (const wchar_t *) func_0000D230(D_0001D084, -1);
    u16 num[0x10];

    func_0000E2A8(v, num, 0x20);
    VWStr text = paf::FormatString(fmt, (const wchar_t *) num, 0, 0, 0, 0, 0, 0, 0, 0);
    return w->vfuncB0(&text, a);
}

/* static-init globals (the module's icon and title; func_00006668/3B24/3B44 are their init/destroy and end
   this object; the string methods and SurfaceRCPtr instances that follow are netconf_plugin_003B64.c) */
paf::SurfaceRCPtr<paf::Surface> D_0002065C;
VWStr D_00020660((const u16 *) &D_0001CF8C);
VWStr D_0002066C((const u16 *) &D_0001CF8C);
#endif
