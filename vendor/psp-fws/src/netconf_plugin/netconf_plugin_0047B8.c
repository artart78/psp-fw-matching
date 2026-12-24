/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_0047B8.c (commit 7ab628dd)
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
void func_000047B8(void) {
    func_00003060();
    if (func_00003980() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        func_00018ED0((Unk_func_00018F10_0 *) &D_000130C8, (s32) &func_0000757C);
    } else {
        func_00008860("msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D294);

void func_0000757C(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_0000DBB0(D_0001D294, 200.0f);
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk4, 0);
    }
}

void func_000048A0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00002C90(0);
    r = func_00000C60();
    if (r == 0) {
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230("msgnetconf_connecting", -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 3, 0, 0, 0, 0);
        }
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00004984, 0);
    } else {
        D_000130D0 = r;
        func_0000CF24(D_0001D390);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D390);

void func_00004984(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 flags = func_00000CE4(10);

    if (flags != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        if (flags & 2) {
            func_0000CF24("page_connected_adhoc");
        } else {
            D_000130D0 = ((s32 (*)(void))func_00000D08)();
            func_0000CF24(D_0001D390);
        }
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_0047B8", D_0001D3BC);


void func_0000777C(void) {
    func_00005BBC();
    func_00001C4C(0);
    func_0000D92C(200.0f);
}

void func_00004A44(paf::PhWidget *w)
{
    NcWidget *obj = (NcWidget *)w;
    switch (D_000130D0) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C:
        {
            paf::PhWidget *root = ((paf::PhWidget *)obj->sub1D0);
            const u16 *text = (const u16 *) func_0000D230(D_0001D3A4, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 2, func_00007D58, 1, 1, 0);
        }
        func_00002C90(2);
        break;
    default:
        {
            paf::PhWidget *root = ((paf::PhWidget *)obj->sub1D0);
            const u16 *text = (const u16 *) func_0000D230(D_0001D3BC, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 0, (void (*)(void)) func_000078A4, 1, 1, 0);
        }
        func_00002C90(3);
        break;
    }
}

void func_000078A4(s32 arg0) {
    if (arg0 == 0) {
        func_0000DBB0((const char *) &D_0001D294, 200.0f);
    } else {
        func_00005BBC();
        func_00001C4C(1);
        func_0000D92C(200.0f);
    }
}

void func_00007D58(void) {
    func_00005BBC();
    func_00001C4C(1);
    func_0000D92C(200.0f);
}

s32 func_00004BD4(s32 v)
{
    s32 old = D_000130D4;

    if (v >= 0) {
        D_000130D4 = v;
    }
    return old;
}

s32 func_00004BEC(void) {
    return D_000130D4;
}
#endif
