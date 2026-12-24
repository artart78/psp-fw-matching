/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_009490.c (commit 7ab628dd)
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
void func_00009490(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        if (func_0000941C()) {
            ((void (*)(s32))func_0000C0F0)(res->unk4);
            func_0000DBB0("page_saved_apnet", 200.0f);
        } else {
            func_0000D9FC(200.0f);
        }
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}

void func_0000952C(void) {
    func_00005C24(0);
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_009490", D_0001E534);

void func_00009550(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        func_0000D9FC(200.0f);
    }
}

void func_00009594(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;

    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00002C90(0);
        if (sel == 0) {
            func_0000DBB0(D_0001E534, 200.0f);
        } else {
            func_0000D9FC(200.0f);
        }
    }
}

void func_00009640(void) {
    func_0000608C();
}
#endif
