/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_004540.c (commit 7ab628dd)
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
void func_00004540(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    temp_s1->unk1FE = 0;
    temp_s1->unk1FF = 0;
    temp_s1->UpdateCameras();
    temp_s0->unk1FE = 0;
    temp_s0->unk1FF = 0;
    temp_s0->UpdateCameras();
}

void func_000045B8(void) {
    func_00005C24(0);
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D20C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D228);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D288);

INCLUDE_RODATA("nonmatchings/netconf_plugin_004540", D_0001D28C);

void func_000045DC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00001C4C(1);
        func_00005BBC();
        func_0000D92C(200.0f);
    }
}

void func_00004628(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if (sel != 0) {
            func_0000DBB0(D_0001D288, 200.0f);
        } else {
            func_0000DBB0(D_0001D28C, 200.0f);
        }
    }
}

void func_000073F0(paf::PhWidget *w)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    paf::PhWidget *root = w->unk1D0;
    s32 sel = l->unk6D0;
    paf::PhWidget *a = (paf::PhWidget *) root->FindChild((const char *) &D_0001D20C, 0);
    paf::PhWidget *b = (paf::PhWidget *) root->FindChild((const char *) &D_0001D228, 0);

    if (sel != 0) {
        a->HideFade(200.0f, true, 0);
        b->ShowFade(200.0f, true, 0);
    } else {
        a->ShowFade(200.0f, true, 0);
        b->HideFade(200.0f, true, 0);
    }
}
#endif
