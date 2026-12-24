/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_0057F8.c (commit 7ab628dd)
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
void func_000091FC(void) {
    func_00003060();
    if (func_00003980() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        func_00018ED0((Unk_func_00018F10_0 *) &D_000130EC, (s32) &func_00009270);
    } else {
        func_00008860("msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}

void func_00009270(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_0000DBB0("page_edit_adhoccnf_channel", 200.0f);
    } else {
        func_00008860(D_0001D920, 0x80110404, res->unk4, 0);
    }
}

void func_000092E8(void) {
    func_00005C24(2);
    func_00002C90(4);
}

void func_00009324(paf::PhWidget *w)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 ch;
    s32 i;

    func_00019130(1, &ch);
    for (i = 0; i < 4; i++) {
        if (ch == D_0001D9C4[i]) {
            l->SetSelected(i);
        }
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_0057F8", D_0001D920);

void func_000093E8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 param[2];
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    u32 flags = e->unk8;
    s32 sel = l->unk6D0;

    if ((flags >> 8) & 0x80) {
        return;
    }
    if ((flags & 0xFF) == 4) {
        func_0000D284("snd_decide");
    }
    param[0] = D_0001D9C4[sel];
    func_00019090(1, param);
    func_0000DCA0("page_edit_adhoccnf_save", 2, vec4(-440.0f, 0.0f, 0.0f, 1.0f), 200.0f);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_0057F8", D_00011530);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0057F8", D_00011538);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0057F8", D_00011540);

void func_00005A98(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;
    s32 a = (index << 16) | 0xC8;

    if (index != 0) {
        VWStrLocal s;
        s.str.Assign(D_00012B40[index - 1]);
        w->vfuncB0(&s.str, a);
    } else {
        const u16 *t = (const u16 *) func_0000D230("msgshare_auto", -1);
        VWStrLocal s;
        s.str.Assign(t);
        w->vfuncB0(&s.str, a);
    }
}

void func_000095D4(paf::PhWidget *w)
{
    VWStr text = paf::FormatString((const wchar_t *) func_0000D230("msgnetconf_set", -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    paf::PhWidget *label = (paf::PhWidget *) w->FindChild("text_edit_adhoccnf_save_msg", 0);

    if (label != 0) {
        label->vfuncB0(&text, 0);
    }
}

void func_00009688(void) {
    func_00005C24(1);
    func_00002C90(5);
}

void func_000096C4(s32 arg0, NcEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005C24(0);
        func_00002C90(0);
        func_00000490();
        vsh::BusyIcon_Inc();
        func_0000E5F0(&D_000130EC, (s32) &func_00009730);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_0057F8", D_00011588);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0057F8", D_0001D9A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0057F8", D_0001D9C4);




void func_00009730(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_00005BBC();
        func_00001C4C(0);
        func_0000D92C(200.0f);
    } else {
        func_00008860(D_0001D920, 0x80110404, res->unk4, 0);
    }
}

void func_00005D08(s32 arg0, void *arg1) {
    if (((u32) ((NcEvent *)arg1)->flags >> 8) & 0x80) {

    } else {
        func_0000D024((const char *) &D_00011588, 0);
    }
}

void func_000097B8(NetconfPage *page)
{
    paf::PhWidget *root = page->root;

    {
        const u16 *title = (const u16 *) func_0000D230(D_0001D9A8, -1);
        VWStrLocal msg;

        msg.str.Assign(title);
        sceVshCommonGui_1A6F3382(root, &msg.str, 0, (void (*)(void)) func_00009838, 0, 1, 0);
    }
    func_00002C90(3);
}

void func_00009838(s32 back)
{
    if (back == 0) {
        func_00005C24(0);
        func_00002C90(0);
        func_00005BBC();
        func_00001C4C(1);
        func_0000D92C(200.0f);
    } else {
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

s32 func_00005E40(s32 v)
{
    s32 old = D_000206E4;

    if (v >= 0) {
        D_000206E4 = v;
    }
    return old;
}

s32 func_00005E58(void) {
    return D_000206E4;
}

void func_00005E64(s32 arg0) {
    func_00009400(arg0 & 0xFF);
}

void func_00005E80(void) {
    func_0000941C();
}

void func_00005E9C(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_000130F8 = (s32)arg0->sub1D0;
    func_000011F0(D_000206E4, (NcVec *)(&D_000130F8), (s32) &func_00005F00);
}
#endif
