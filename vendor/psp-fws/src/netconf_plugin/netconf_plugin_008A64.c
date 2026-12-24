/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_008A64.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* cst: unmerged */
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
void func_00008A64(s32 a) {
    if (a == D_00013158) {
        return;
    }
    func_00008B60();
    switch (a) {
    case 1:
        D_00013120[0].value = func_00008E1C;
        D_00013120[0].name = "msgshare_connect";
        D_00013120[1].value = func_00008E74;
        D_00013120[1].name = "msgshare_opt_edit";
        break;
    case 2:
        D_00013120[0].value = func_00008E74;
        D_00013120[0].name = "msgshare_opt_edit";
        D_00013120[1].value = func_00008ECC;
        D_00013120[1].name = "msgshare_opt_connect_test";
        break;
    default:
        return;
    }
    D_00013120[2].value = func_00008F7C;
    D_00013120[2].name = "msgshare_opt_del";
    D_00013120[3].value = func_00008F24;
    D_00013120[3].name = "msgshare_opt_info";
    D_00013150 = 4;
    D_00013158 = a;
}

void func_00008B60(void) {
    func_00008BEC();
    D_00013150 = 0;
    D_00013154 = 0;
    D_0001315C = 0;
    D_00013158 = 0;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008A64", D_0001E458);

void func_00008B9C(void) {
    sceVshCommonGui_7B52F0E6(func_0000D204(), &D_0001E458, (s32 *) "plane_option_apnet", 1, &D_0001E468, 0);
    D_0001315C = 1;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008A64", D_0001E468);

void func_00008BEC(void)
{
    paf::View *view = (paf::View *) func_0000D204();
    paf::PhWidget *menu = (paf::PhWidget *) view->FindWidget((const char *) &D_0001E458);

    if (menu != 0) {
        const char *name = (const char *) &D_0001E468;
        paf::PhMenuList *list = (menu->FindChild(name, 0) != 0 &&
                                 ((paf::PhWidget *) menu->FindChild(name, 0))->vIsInherit(paf::PhMenuList::WidgetType()))
                                    ? (paf::PhMenuList *) menu->FindChild(name, 0) : 0;
        D_00013154 = list->unk6D0;
        vsh::OptionMenu::Close(view, (const char *) &D_0001E458, "page_config_apnet_select");
        D_0001315C = 2;
    }
}

void func_00008CE8(void)
{
    if (D_0001315C == 3) {
        func_00008B9C();
    }
}

s32 func_00008D1C(paf::PhWidget *w, s32 index, s32 a)
{
    if (index >= D_00013150) {
        return 0x80000100;
    }
    if (D_0001315C == 1) {
        func_00008BEC();
        D_0001315C = 3;
    }
    return ((s32 (*)(paf::PhWidget *, s32)) D_00013120[index].value)(w, a);
}

const char *func_00008DBC(s32 index) {
    const char *name;

    name = 0;
    if (index < D_00013150) {
        name = D_00013120[index].name;
    }
    return name;
}

s32 func_00008DEC(void) {
    return D_00013150;
}

s32 func_00008DF8(void) {
    return D_00013154;
}

s32 func_00008E04(void) {
    return D_00013158;
}

s32 func_00008E10(void) {
    return D_0001315C;
}

s32 func_00008E1C(s32 a, s32 v)
{
    ((void (*)(s32))func_00004BD4)(v);
    func_0000DCA0("page_connecting_apnet", 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    return 0;
}

s32 func_00008E74(s32 a, s32 v)
{
    ((void (*)(s32))func_00005E40)(v);
    func_0000DCA0("page_edit_apcnf", 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    return 0;
}

s32 func_00008ECC(s32 a, s32 v)
{
    ((void (*)(s32))func_0000C0F0)(v);
    func_0000DCA0("page_testing_apnet", 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    return 0;
}

s32 func_00008F24(s32 a, s32 v)
{
    ((void (*)(s32))func_0000A090)(v);
    func_0000DCA0("page_status_apcnf", 2, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    return 0;
}

s32 func_00008F7C(s32 a, s32 v)
{
    ((void (*)(s32))func_00008A40)(v);
    func_0000DCA0("page_delete_apcnf", 0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    return 0;
}

void func_00008FD4(void) {

}

void func_00008FDC(s32 arg0, NcEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00008BEC();
    }
}

void func_00009010(paf::PhWidget *w)
{
    paf::WidgetCast<paf::PhMenuList>(w)->SetItemNum(func_00008DEC());
}

void func_00009070(void) {
    func_00002C90(3);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008A64", D_0001E488);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008A64", D_0001E4AC);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008A64", D_0001E4C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin_008A64", D_0001E4E8);

void func_0000908C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    s32 index = e->unkC;

    if (((e->unk8 >> 8) & 0x80) == 0 && index < func_00008DEC()) {
        if (func_00008D1C(w, index, func_00008A58()) < 0) {
            func_0000D9FC(200.0f);
        }
    }
}

void func_00009110_v100(paf::PhWidget *w, NetconfListItem *item)
{
    s32 index = item->index;
    const u16 *text = (const u16 *) func_0000D230(func_00008DBC(index), -1);
    VWStrLocal str;

    str.str.Assign(text);
    w->vfuncB0(&str.str, (index << 16) | 0xC8);
}

void func_00009194(s32 back)
{
    if (back == 0) {
        func_0000DBB0(D_0001E488, 200.0f);
        func_00002C90(0);
    } else {
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

void func_000091FC_v100(NetconfPage *page)
{
    paf::PhWidget *root = page->root;

    {
        const u16 *title = (const u16 *) func_0000D230(D_0001E4AC, -1);
        VWStrLocal msg;

        msg.str.Assign(title);
        sceVshCommonGui_1A6F3382(root, &msg.str, 0, (void (*)(void)) func_00009194, 0, 1, 0);
    }
    func_00002C90(3);
}

// symbol: func_00009280

void func_00009280(s32 a0, s32 a1, s32 a2, s32 a3) {
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (a3 == 0) {
        func_0000DBB0((const char *) &D_0001E4C4, 200.0f);
    } else {
        func_0000D9FC(200.0f);
    }
}

void func_000092D8(NcWidget *arg0) {
    s32 temp_a0;

    func_00000490();
    vsh::BusyIcon_Inc();
    func_00002C90(0);
    temp_a0 = func_00008A58();
    D_00013160 = (s32)arg0->sub1D0;
    func_00000E48(temp_a0, (NcVec *)(&D_00013160), (s32) &func_00009280);
}

void func_00009334(void)
{
    func_0000D9FC(200.0f);
}

void func_00009358(NetconfPage *page)
{
    paf::PhWidget *root = page->root;

    {
        const u16 *title = (const u16 *) func_0000D230(D_0001E4E8, -1);
        VWStrLocal msg;

        msg.str.Assign(title);
        sceVshCommonGui_1A6F3382(root, &msg.str, 2, (void (*)(void)) func_00009334, 0, 0, 0);
    }
    func_00002C90(2);
}

s32 func_000093DC(s32 v)
{
    s32 old = D_0001316C;

    if (v >= 0) {
        D_0001316C = v;
    }
    return old;
}

s32 func_000093F4(void) {
    return D_0001316C;
}

void func_00009400(u8 v)
{
    if (D_00013170 != v) {
        D_00013170 = v;
    }
}

s32 func_0000941C(void) {
    return (s32) D_00013170;
}

void func_00009428(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_00013174 = (s32)arg0->sub1D0;
    func_000014D4(func_000093F4(), (NcVec *)(&D_00013174), (s32) &func_00009490);
}
#endif
