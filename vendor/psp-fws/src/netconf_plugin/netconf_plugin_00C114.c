/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_00C114.c (commit 7ab628dd)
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
void func_0000C114(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_00001CD0(func_00017828());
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
        D_000131A4 = 30;
        w->SetInterval(1, 1000.0f, func_0000C21C, 0);
    } else {
        D_000131A0 = r;
        func_0000DBB0(D_0001F338, 200.0f);
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F338);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F368);

void func_0000C21C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 st = func_00004484(10);

    if (st != 0) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        if (st == 2) {
            func_0000D024("page_testing_http", 0);
        } else {
            D_000131A0 = func_00001DB0();
            func_0000DBB0(D_0001F338, 200.0f);
        }
    } else if (D_000131A4 != 0) {
        D_000131A4 = D_000131A4 - 1;
        if (D_000131A4 == 0) {
            w->KillTimerCB(1);
            vsh::BusyIcon_Dec();
            func_000004B4();
            D_000131A0 = 0x80110482;
            func_0000D024(D_0001F368, 0);
        }
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F42C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F438);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F454);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F468);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F484);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00C114", D_0001F564);




void func_00017D6C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_0000D284(D_0001F42C);
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000DBB0(D_0001F438, 200.0f);
    }
}

void func_00017DEC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        {
            paf::PhWidget *root = w->unk1D0;
            const u16 *text = (const u16 *) func_0000D230(D_0001F454, -1);
            VWStrLocal msg;
            msg.str.Assign(text);
            sceVshCommonGui_1A6F3382(root, &msg.str, 3, 0, 0, 0, 0);
        }
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00017EDC, 0);
    } else {
        D_000131A0 = r;
        func_0000DBB0(D_0001F338, 200.0f);
    }
}

void func_00017EDC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (func_00004484(0xC) & 4) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        func_0000D9FC(200.0f);
    }
}

void func_00017F68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 r;

    func_00005C24(0);
    func_00002C90(0);
    r = func_00001CFC();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00018030, 0);
    } else {
        D_000131A0 = r;
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001F338, 200.0f);
    }
}

void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (func_00004484(0xC) & 4) {
        w->KillTimerCB(1);
        vsh::BusyIcon_Dec();
        func_000004B4();
        ((void (*)(void))func_0000CC04)();
        func_0000DBB0(D_0001F338, 200.0f);
    }
}

void func_0000C604(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 r;

    func_00005C24(0);
    func_00002C90(2);
    r = func_0000E9C4();
    if (r == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000131B4 = 1;
        D_00012BD4 = func_0000EAC8(D_00012BDC);
        s32 h = func_0000EB5C(D_00012BD4, D_00012BDC);
        D_000131A8[1] = h;
        D_00012BD8 = h;
        func_0000EBFC(D_000131A8, (s32) func_0000C6C0);
    } else {
        D_000131A0 = r;
        func_0000DBB0(D_0001F368, 200.0f);
    }
}

void func_0000C6C0(s32 job, s32 a, s32 b, s32 err)
{
    func_0000EB9C(D_00012BD8);
    D_00012BD8 = -1;
    func_0000EB2C(D_00012BD4);
    D_00012BD4 = -1;
    func_0000EA18();
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (D_000131B4 == 1) {
        if (err == 0) {
            func_0000B2CC(1);
        } else if (err == 2) {
            func_0000B2CC(2);
        }
        func_0000CC04();
        func_0000DBB0(D_0001F484, 200.0f);
    } else {
        func_0000CC04();
        func_0000DBB0(D_0001F438, 200.0f);
    }
    D_000131B4 = 0;
}

void func_000183E4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && D_000131B4 == 1) {
        func_0000D284(D_0001F42C);
        if (func_0000EBCC(D_00012BD8) == 0) {
            D_000131B4 = 0;
        }
    }
}

void func_00018A7C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        paf::PhInfoList *l = (w->FindChild(D_0001F550, 0) != 0 &&
                              ((paf::PhWidget *) w->FindChild(D_0001F550, 0))->vIsInherit(paf::PhInfoList::WidgetType()))
                                 ? (paf::PhInfoList *) w->FindChild(D_0001F550, 0) : 0;
        if (l != 0) {
            l->KillTimerCB(1);
        }
        func_0000DBB0(D_0001F564, 200.0f);
    }
}

void func_00018BBC(paf::PhWidget *w)
{
    s32 err;

    func_00005C24(0);
    func_00002C90(0);
    err = func_00001CFC();
    if (err == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        w->SetInterval(1, 1000.0f, func_00017EDC, 0);
    } else {
        D_000131A0 = err;
        func_0000DBB0(D_0001F338, 200.0f);
    }
}

void func_0000C97C(NetconfPage *page)
{
    VWStrLocal msg;

    func_00004BF8(&msg.str, D_000131A0);
    sceVshCommonGui_1A6F3382(page->root, &msg.str, 2, func_00018DA8, 1, 1, 0);
    func_00002C90(2);
}

void func_00018DA8(void)
{
    func_00002C90(0);
    func_0000D9FC(200.0f);
}
#endif
