/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_003E0C.c (commit 7ab628dd)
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
void func_00003E0C(NetconfPage *page)
{
    /* a function-local copy: the original does not share this literal with the other users in the file */

    func_00003060();
    if (func_00001D54() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        D_000130BC.root = page->root;
        func_000193A8(&D_000130BC, func_0000691C);
    } else {
        func_00008860("msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}

void func_0000691C(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_00005E64(1);
        func_00008A64(2);
        func_0000DCA0("page_config_apnet_select", 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    } else {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}

s32 func_00006A50(void)
{
    s32 n = func_00019610();
    s32 i;

    if (D_0001FFE4 > 0) {
        for (i = 0; i < n; i++) {
            if (func_00019488(i) == D_0001FFE4) {
                return i;
            }
        }
    }
    D_0001FFE4 = -1;
    return 0;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_003E0C", D_0001D11C);

void func_00006BA4(paf::PhWidget *root)
{
    paf::PhMenuList *list = (root->FindChild(D_0001D11C, 0) != 0 &&
                             ((paf::PhWidget *) root->FindChild(D_0001D11C, 0))->vIsInherit(paf::PhMenuList::WidgetType()))
                                ? (paf::PhMenuList *) root->FindChild(D_0001D11C, 0) : 0;
    paf::PhWidget *text = (paf::PhWidget *) root->FindChild("text_config_apnet_msg", 0);

    if (list != 0 && text != 0) {
        s32 n = func_00019610();
        s32 mode = func_00008E04();
        const u16 *t;

        list->SetItemNum(n + 1);
        if (n > 0) {
            list->SetSelected(func_00006A50() + 1);
        }
        if (mode == 1) {
            if (n > 0) {
                t = (const u16 *) func_0000D230("msgnetconf_cmn_choose_connect", -1);
            } else {
                t = (const u16 *) func_0000D230("msgnetconf_cmn_go_netconf", -1);
            }
        } else if (mode == 2) {
            if (n > 0) {
                t = (const u16 *) func_0000D230("msgnetconf_start_edit", -1);
            } else {
                t = (const u16 *) func_0000D230("msgnetconf_start_new", -1);
            }
        } else {
            return;
        }
        VWStrLocal s;
        s.str.Assign(t);
        text->vfuncB0(&s.str, 0);
    }
}

void func_00007258(void) {
    func_00005C24(0);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_003E0C", D_0001102C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_003E0C", D_0001103C);



void func_00004168(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00001C4C(1);
        func_00005BBC();
        func_0000D92C(200.0f);
    }
}

void func_000041B4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhWidget *c = (paf::PhWidget *) w->FindChild(D_0001D11C, 0);

    if (((e->unk8 >> 8) & 0x80) != 0) {
        return;
    }
    if (c == 0) {
        return;
    }
    if (((c->unk10 >> 4) & 1) == 0) {
        return;
    }
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(c);
    if (l->unk6D0 != 0) {
        s32 id = func_00019488(l->unk6D0 - 1);
        D_0001FFE4 = id;
        if (id > 0) {
            func_00008A40(id);
            func_00008B9C();
        }
    }
}

void func_00004284(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::PhMenuList *l = paf::WidgetCast<paf::PhMenuList>(w);
    s32 sel = l->unk6D0;
    s32 n = func_00019610();

    if (((e->unk8 >> 8) & 0x80) == 0) {
        if (sel == 0) {
            if (n < 10) {
                D_0001FFE4 = 0;
                ((void (*)(s32))func_00005E40)(0);
                func_0000DCA0(D_0001102C, 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
            }
        } else {
            s32 r = func_00019488(sel - 1);

            D_0001FFE4 = r;
            if (r > 0) {
                func_00008D1C(w, 0, r);
            }
        }
    }
}

void func_00004390(paf::PhWidget *w)
{
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 mode;

    mode = 2;
    if (list->unk6D0 != 0) {
        mode = 0xB;
    } else if (func_00019610() < 10) {
        mode = 3;
    }
    func_00002C90(mode);
}

extern "C" void func_00004410(paf::PhWidget *w, paf::PhEvent *ev) {
    u16 buf[0x10];
    s32 idx = ev->unkC;
    s32 id = (idx << 16) | 0xC8;
    paf::PhMenuList *list = paf::WidgetCast<paf::PhMenuList>(w);
    s32 count = func_00019610();
    if (idx == 0) {
        if (count < 10) {
            list->SetShowState(id, 2);
        } else {
            list->SetShowState(id, 1);
        }
        VWStr s((const u16 *) func_0000D230(D_0001103C, -1));
        w->vfuncB0(&s, id);
    } else {
        s32 ok = func_0000E884(buf, 0x20, idx - 1);
        list->SetShowState(id, 2);
        if (ok != 0) {
            VWStr s(buf);
            w->vfuncB0(&s, id);
        }
    }
}
#endif
