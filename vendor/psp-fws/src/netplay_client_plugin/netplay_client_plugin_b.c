/*
 * Source: psp-fws/src/netplay_client_plugin/netplay_client_plugin_b.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

#if FW_VERSION == 100
Str_00000480::~Str_00000480() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Arr_00006CF4::~Arr_00006CF4() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~Str_00000480();
            }
            sce_paf_private_free2(data);
        }
    }
}

void func_0000052C(const char *close, const char *open) {
    paf::View *view = D_0000E8CC.unk4;

    view->PageClose(close);
    view->PageOpen(open, 0, 0);
    view->PageActivate(open);
}

// symbol: func_00005874

s32 func_00005874(void) {
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (D_00006D94 != 0) {
        vsh::FixedAlloc::Instance()->Unlock(D_0000E028);
    }
    vsh::Infobar_Close();
    if (D_00006CD0 == 1) {
        vsh::BusyIcon_Dec();
    }
    func_000040C4();
    func_00004D5C(1);
    return func_00005150(&D_0000E8CC);
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E028);

void func_00000680(void) {
    paf::Module m("flash0:/vsh/module/game_plugin.prx", 0, 0);
    NcpPluginIface *iface = (NcpPluginIface *) m.GetInterface(1);
    paf::View::InitParam param;
    param.name.Assign("game_plugin");
    param.module.Assign(D_0000E028);
    *(NcpPluginIface *) &param.unk18 = *iface;
    param.rco.Assign("flash0:/vsh/resource/game_plugin.rco");
    {
        NcpStrLocal key("action");
        param.map[key.str] = VMapVal(0, 5);
    }
    {
        NcpStrLocal key("pbp_size");
        param.map[key.str] = VMapVal(0, D_00006D98);
    }
    {
        NcpStrLocal key("pbp_buffer");
        param.map[key.str] = VMapVal(0, D_00006D94);
    }
    {
        NcpStrLocal key("sfo_size");
        param.map[key.str] = VMapVal(0, 0);
    }
    {
        NcpStrLocal key("sfo_buffer");
        param.map[key.str] = VMapVal(0, 0);
    }
    {
        NcpStrLocal key("callback");
        param.map[key.str] = VMapVal(0, (s32) func_000009D4);
    }
    param.unk34 = 0x31;
    param.unk4C = 0xC;
    paf::View::Load(param, 0);
}

void func_000009D4(void) {

}

void func_000009DC(void) {
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    func_00005874();
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E140);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E158);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E170);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E188);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E1E0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000063DC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006404);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E200);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000643C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006454);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E214);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006488);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000064AC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000064C0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E234);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E240);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E250);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006508);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E25C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006560);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000657C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006588);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000065BC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000065DC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_000065F0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E274);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E28C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E2AC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E2C0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E300);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E314);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E338);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E378);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E39C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E3B0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_0000E3C8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006718);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006730);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_b", D_00006748);

// symbol: func_00000A2C

void func_00000A2C(s32 arg0, paf::PhWidget *w) {
    w->ShowFade(200.0f, true, 0);
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    if (arg0 == 0) {
        func_00005874();
    }
}

// symbol: func_00000AB0

void func_00000AB0(s32 arg0, paf::PhWidget *w) {
    vsh::ShowButtonNavigation_Enter(true);
    w->ShowFade(200.0f, true, 0);
}

void func_00000C78(paf::PhScene *scene, s32 err, paf::PhWidget *w) {
    if (w != 0) {
        w->HideFade(200.0f, true, 0);
    }
    switch (err) {
    case (s32) 0x80410C09: {
        NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E1E0, -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000009DC, 7, 1, 0);
        break;
    }
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C: {
        NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E188, -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000009DC, 7, 1, 0);
        break;
    }
    default: {
        NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E170, -1));
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000009DC, 7, 1, 0);
        break;
    }
    }
}

extern "C" {
extern char D_000063DC[];
extern char D_00006404[];
extern char D_00006488[];
extern char D_0000E200[];
extern char D_0000E214[];
}

void func_00000C18(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 ubuf[0x80];
    s32 count = 0;
    const char *name;
    const char *title;
    s32 level;
    NcpServerEntry *entry;
    s32 r;

    if (D_00006CD0 == 0) {
        return;
    }
    vsh::BusyIcon_Dec();
    D_00006CD0 = 2;
    w->KillTimerCB(3);
    if (D_00006CD0 == 3) {
        r = D_0000E910;
        goto err;
    }
    r = func_00003C60();
    if (r != 0) {
        sce_paf_private_printf(D_000063DC);
        goto err;
    }
    r = func_00003CC0(&count);
    if (r != 0) {
        sce_paf_private_printf(D_00006404);
        goto err;
    }
    if (count > 0) {
        for (s32 i = 0; i < count; i++) {
            level = 0;
            r = func_00003D9C(i, &name, &title, &level, &entry);
            if (r != 0) {
                sce_paf_private_printf(D_00006488);
                goto err;
            }
            if (sce_paf_private_strlen(name) == 0) {
                NcpWStrLocal s((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E200, -1));
                func_00003F24(&D_00006CEC, s.str);
            } else {
                func_00004C84(name, sce_paf_private_strlen(name), ubuf, 0x100);
                NcpWStrLocal s(ubuf);
                func_00003F24(&D_00006CEC, s.str);
            }
            if (D_00006D8C == 0 || level == 0 || D_00006D8C >= level) {
                D_00006D4C[i] = 1;
                if (sce_paf_private_strlen(title) == 0) {
                    NcpWStrLocal s((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E200, -1));
                    func_00003F24(&D_00006CFC, s.str);
                } else {
                    func_00004C84(title, sce_paf_private_strlen(title), ubuf, 0x100);
                    NcpWStrLocal s(ubuf);
                    func_00003F24(&D_00006CFC, s.str);
                }
            } else {
                D_00006D4C[i] = 0;
                NcpWStrLocal s((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E214, -1));
                func_00003F24(&D_00006CFC, s.str);
            }
            D_00006D0C[i] = (NcpSession *) entry;
        }
        D_00006CC8 = count;
        func_0000052C(D_0000643C, D_00006454);
    } else {
        func_0000052C(D_0000643C, D_000064AC);
    }
    return;
err:
    func_00000C78(paf::WidgetCast<paf::PhScene>(w), r, (paf::PhWidget *) arg);
}

// symbol: func_00000F40
extern "C" void func_00000F40(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg) {
    NcpVersion st;
    u16 buf[5];
    s32 r;

    r = func_00004080(&st);
    if (r != 0) {
        sce_paf_private_printf(D_00006508, r);
        w->KillTimerCB(4);
        func_00000C78(paf::WidgetCast<paf::PhScene>(w), r, (paf::PhWidget *) arg);
        return;
    }
    switch ((s32) st.unk0[0]) {
    case 2:
        sce_paf_private_printf(D_000064C0, st.unk0[2], st.unk0[3]);
        D_00006CDC = st.unk0[3] * 100 / st.unk0[2];
        D_00006CE0->ChangeValue(D_00006CDC, 0.0f, 0);
        sce_paf_private_swprintf(buf, 5, D_0000E234, D_00006CDC);
        {
            NcpWStrLocal s(buf);
            D_00006CE4->vfuncB0(&s.str, 0);
        }
        break;
    case 3:
        w->KillTimerCB(4);
        sce_paf_private_printf(D_000064C0, st.unk0[2], st.unk0[3]);
        D_00006CDC = 100;
        D_00006CE0->ChangeValue(D_00006CDC, 0.0f, 0);
        sce_paf_private_swprintf(buf, 5, D_0000E234, D_00006CDC);
        {
            NcpWStrLocal s(buf);
            D_00006CE4->vfuncB0(&s.str, 0);
        }
        func_0000052C(D_0000E240, D_0000E250);
        break;
    case 4:
        w->KillTimerCB(4);
        func_00000C78(paf::WidgetCast<paf::PhScene>(w), st.unk0[1], (paf::PhWidget *) arg);
        break;
    case 5:
        w->KillTimerCB(4);
        if (st.unk0[1] == 0x80410C0A) {
            func_00005874();
        } else {
            func_00000C78(paf::WidgetCast<paf::PhScene>(w), st.unk0[1], (paf::PhWidget *) arg);
        }
        break;
    }
}

void func_000023B0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        if ((u32) ((ev & 0xFF) - 5) < 2U) {
            func_00005874();
        }
    }
}

void func_00001260(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        if ((u32) ((ev & 0xFF) - 5) < 2U) {
            if (D_00006CD0 == 1) {
                func_00005874();
            }
        }
    }
}

void func_000012BC(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        if ((u32) ((ev & 0xFF) - 5) < 2U) {
            if (func_00003ECC() != 0) {
                sce_paf_private_printf(D_0000E25C);
            }
        }
    }
}

void func_00001318(s32 arg0, NcpEvent *arg1) {
    u32 temp_v0;

    temp_v0 = arg1->flags;
    if (((temp_v0 >> 8) & 0x80) || ((u32) ((temp_v0 & 0xFF) - 5) >= 2U)) {

    } else if (func_00004008() != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
}


// symbol: func_00001374
void func_00001374(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        if ((u32) ((ev & 0xFF) - 5) < 2U) {
            NcpSetBackString(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(true);
            vsh::ShowButtonNavigation_Back(true);
            NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_00006560, -1));
            paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
            paf::PhWidget *x = (paf::PhWidget *) D_0000E900->FindWidget(D_0000657C);
            x->HideFade(200.0f, true, 0);
            sceVshCommonGui_1A6F3382(scene, &msg.str, 0, (void (*)(void)) func_00000A2C, 4, 1, (s32) x);
        }
    }
}

s32 func_000014B4(void) {
    s32 ret = 0;

    if (D_00006CD0 == 0) {
        ret = func_00003B78();
        if (ret != 0) {
            sce_paf_private_printf(D_00006588);
        } else {
            ret = func_00003C0C();
            if (ret != 0) {
                sce_paf_private_printf(D_000065BC);
            }
        }
    }
    return ret;
}

void func_00001524(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::ShowButtonNavigation_Back((bool) 1);
    if (arg3 == 0) {
        D_00006CD0 = 1;
    } else {
        D_00006CD0 = 3;
        D_0000E910 = arg3;
    }
}

s32 func_00002528(void) {
    s32 ret;

    ret = func_00003E94(D_00006D0C[D_00006C48]);
    if (ret != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
    return ret;
}

void func_000015D4(s32 a0, s32 a1, s32 a2, s32 err) {
    if (err == (s32) 0x80410C0A) {
        func_00005874();
        return;
    }
    if (err != 0) {
        sce_paf_private_printf(D_0000E25C);
        D_0000E910 = err;
        func_0000052C(D_000065DC, D_000065F0);
    } else {
        func_0000052C(D_000065DC, D_0000E240);
    }
}

// symbol: func_00001658

void func_00001658(paf::PhWidget *w) {
    paf::View *sys = (paf::View *) paf::View::Find(D_0000E140);

    vsh::SetButtonNavigationString_Enter((const wchar_t *) vsh::GetString_Enter((Locale) -1));
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19(sys, D_0000E158, -1));
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    w->ShowFade(200.0f, true, 0);
    D_00006CD0 = 0;
    D_00006D8C = 0;
    D_0000E910 = 0;
    sceVshCommonUtil_5A3449D5(&D_00006D8C);
    func_00003954();
    {
        paf::SurfaceRCPtr<paf::Surface> tex = D_0000E900->GetTexture(D_0000E274);
        sceVshCommonGui_D4353F96(&tex, scePaf_BB3CBD19(D_0000E900, D_0000E28C, -1), 0);
    }
    w->SetCallBack(0x10001, func_000023B0, 0);
    D_00006D94 = vsh::FixedAlloc::Instance()->Lock(D_0000E028);
    if (D_00006D94 == 0) {
        sce_paf_private_printf(D_0000E2AC);
        func_00005874();
    }
}

void func_00001814(void) {

}

void func_0000181C(void) {

}

void func_00001824(paf::PhHandler *arg0) {
    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter((bool) 1);
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000023B0), (void*) (0));
}

void func_00001884(void) {

}

void func_0000188C(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}

void func_000018C0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (!((e->unk8 >> 8) & 0x80)) {
        if (paf::WidgetCast<paf::PhMenuList>(w)->unk6D0 == 0) {
            func_0000052C(D_000064AC, D_0000643C);
        } else {
            func_00005874();
        }
    }
}

void func_00001950(paf::PhWidget *list, NcpListItem *item, s32 node) {
    u8 work[0x10];
    s32 res = D_0000E900->resource;
    s32 pos = item->unkC;
    s32 child;
    const u16 *str;
    s32 len;

    PAF_Resource_DOMGetNodeChildByPos(res, node, pos, &child);
    s32 data = PAF_Resource_DOMGetNodeData(child);
    s32 lang = paf::Framework::Instance()->unk90;
    PAF_Resource_ResolveRefWString(res, data, lang, work, &str, &len);
    NcpWStrLocal text(str);
    list->vfuncB0(&text.str, (pos << 16) | 0xC8);
}

// symbol: func_00001A28

void func_00001A28(paf::PhWidget *w) {
    void *bar;

    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    vsh::ShowButtonNavigation_Enter(false);
    bar = D_0000E900->FindWidget(D_0000E2C0);
    func_00002CC4(&D_00006CEC);
    func_00002CC4(&D_00006CFC);
    Job_Start(0, (void *) func_000014B4, w, -1, -1, (void *) func_00001524);
    D_00006CCC = 0;
    D_00006CC8 = 0;
    vsh::BusyIcon_Inc();
    w->SetInterval(3, 7000.0f, func_00000C18, bar);
    w->SetCallBack(0x10001, func_00001260, 0);
}

void func_00001B30(void) {

}

void func_00001B38(s32 arg0, NcpEvent *arg1) {
    if ((((u32) arg1->flags >> 8) & 0x80) || (D_00006CD0 != 1)) {

    } else {
        func_00005874();
    }
}

// symbol: func_00002CE8

void func_00002CE8(paf::PhWidget *w) {
    paf::PhMenuList *list;

    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    D_00006CE8 = w;
    w->SetCallBack(0x10001, func_000023B0, 0);
    D_00006D90 = (w->FindChild(D_0000E300, 0) != 0
                  && ((paf::PhWidget *) w->FindChild(D_0000E300, 0))->vIsInherit(paf::PhMenuList::WidgetType()))
                     ? (paf::PhMenuList *) w->FindChild(D_0000E300, 0) : 0;
    D_00006D90->PushBackItem(D_00006CC8);
    D_00006D90->vfunc84(100, 16, vec4(-206.0f, 0.0f, 0.0f, 1.0f));
    D_00006D90->SetStyle(100, 14, 0x31);
    D_00006D90->vfunc84(101, 16, vec4(45.0f, 0.0f, 0.0f, 1.0f));
    D_00006D90->SetStyle(101, 14, 0x31);
}

void func_00001D44(void) {

}

void func_00001D4C(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}

// symbol: func_00002F9C

void func_00002F9C(paf::PhWidget *list, paf::PhEvent *e) {
    s32 i = e->unkC;
    s32 title = (i << 16) | 0xC8;
    s32 name = (i << 16) | 0xC9;

    list->SetStyle(title, 0x22, 1);
    list->SetStyle(name, 0x22, 1);
    list->vfunc84(title, 0x12, vec4(241.0f, 16.0f, 1.0f, 1.0f));
    list->vfunc84(name, 0x12, vec4(175.0f, 16.0f, 1.0f, 1.0f));
    list->SetStyle(title, 0x24, 1);
    list->SetStyle(name, 0x24, 1);
    list->SetStyle(title, 0xF, 0);
    list->SetStyle(name, 0xF, 0);
    list->vfuncB0(&D_00006CFC.data[i], title);
    list->vfuncB0(&D_00006CEC.data[i], name);
}

extern "C" void func_00001F48(paf::PhWidget *w, paf::PhEvent *ev) {
    if (!((ev->unk8 >> 8) & 0x80)) {
        D_00006C48 = ev->unkC;
        if (D_00006D4C[ev->unkC] == 0) {
            vsh::ShowButtonNavigation_Enter(false);
            NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E314, -1));
            paf::PhScene *scene = (D_00006CE8 != 0 && D_00006CE8->vIsInherit(paf::PhScene::WidgetType()))
                                      ? (paf::PhScene *) D_00006CE8 : 0;
            paf::PhWidget *menu = (paf::PhWidget *) D_0000E900->FindWidget(D_0000E338);
            menu->HideFade(200.0f, true, 0);
            sceVshCommonGui_1A6F3382(scene, &msg.str, 2, (void (*)(void)) func_00000AB0, 7, 1, (s32) menu);
        } else {
            func_0000052C(D_00006454, D_000065DC);
        }
    }
}

void func_0000209C(paf::PhHandler *arg0) {
    vsh::SetButtonNavigationString_Back(scePaf_BB3CBD19((paf::View *) paf::View::Find(D_0000E140), D_0000E158, -1));
    vsh::ShowButtonNavigation_Enter((bool) 0);
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000012BC), (void*) (0));
    Job_Start(0, (void *) func_00002528, arg0, -1, -1, &func_000015D4);
}

void func_00002138(void) {

}

void func_00002140(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else if (func_00003ECC() != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
}

void func_0000365C(paf::PhWidget *w) {
    void *target = D_0000E900->FindWidget(D_0000E378);

    func_00000C78(paf::WidgetCast<paf::PhScene>(w), D_0000E910, target);
}

void func_00002204(void) {

}

void func_0000220C(void) {

}

// symbol: func_000036E8
extern "C" void func_000036E8(paf::PhWidget *w) {
    u16 buf[5];
    paf::PhWidget *x;
    s32 r;

    D_00006CE0 = (__builtin_expect(w->FindChild(D_0000E39C, 0) != 0, 0)
                  && ((paf::PhWidget *) w->FindChild(D_0000E39C, 0))->vIsInherit(paf::PhProgress::WidgetType()))
                     ? (paf::PhProgress *) w->FindChild(D_0000E39C, 0) : 0;
    D_00006CDC = 0;
    D_00006CE0->SetValue(0.0f);
    D_00006CE4 = (__builtin_expect(w->FindChild(D_0000E3B0, 0) != 0, 0)
                  && ((paf::PhWidget *) w->FindChild(D_0000E3B0, 0))->vIsInherit(paf::PhText::WidgetType()))
                     ? (paf::PhText *) w->FindChild(D_0000E3B0, 0) : 0;
    D_00006CD8 = 0;
    x = (paf::PhWidget *) D_0000E900->FindWidget(D_0000E3C8);
    sce_paf_private_swprintf(buf, 5, D_0000E234, D_00006CDC);
    {
        NcpWStrLocal s(buf);
        D_00006CE4->vfuncB0(&s.str, 0);
    }
    r = func_00003F00((u8 *) D_00006D94, 0x800000);
    if (r != 0) {
        sce_paf_private_printf((const char *) &D_00006718);
        func_00000C78(paf::WidgetCast<paf::PhScene>(w), r, x);
    }
    w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00001318, 0);
    w->SetInterval(4, 100.0f, func_00000F40, x);
}

void func_00002478(void) {

}

void func_00002480(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else if (func_00004008() != 0) {
        sce_paf_private_printf(D_0000E25C);
    }
}

void func_000024C8(s32 arg0) {
    void **temp_v0;

    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) (-1)));
    vsh::ShowButtonNavigation_Enter((bool) 1);
    Str_00003E08 sp10 = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_0000E900, (const char *) &D_00006730, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_v0 = ((void **) ((paf::PhWidget *) (arg0))->paf::PhWidget::FindChild((char const*) (&D_00006748), 0));
    if (temp_v0 != NULL) {
        ((NcpWidget *)temp_v0)->vtable->vB0(temp_v0, &sp10, 0);
    }
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00001374), (void*) (0));
}

void func_000025AC(void) {

}

extern "C" void func_000025B4(paf::PhWidget *w, paf::PhEvent *e, void *arg);

// symbol: func_000025B4
extern "C" void func_000025B4(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    u32 ev = e->unk8;

    if (!((ev >> 8) & 0x80)) {
        NcpSetBackString(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(true);
        vsh::ShowButtonNavigation_Back(true);
        NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_00006560, -1));
        paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
        paf::PhWidget *x = (paf::PhWidget *) D_0000E900->FindWidget(D_0000657C);
        x->HideFade(200.0f, true, 0);
        sceVshCommonGui_1A6F3382(scene, &msg.str, 0, (void (*)(void)) func_00000A2C, 4, 1, (s32) x);
    }
}

// symbol: func_000026E4

void func_000026E4(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (!((e->unk8 >> 8) & 0x80)) {
        func_00000680();
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        vsh::Infobar_Close();
        D_0000E900->PageClose(D_0000E250);
    }
}

void func_00002748(paf::PhWidget *w) {
    NcpSetBackString(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(true);
    paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
    NcpWStrLocal msg((const u16 *) scePaf_BB3CBD19(D_0000E8CC.unk4, D_0000E1E0, -1));
    sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000009DC, 7, 0, 0);
}

void func_0000282C(void) {

}

void func_00002834(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}

void func_00002868(paf::PhWidget *w) {
    w->SetColor(vec4(1.0f, 1.0f, 0.0f, 1.0f));
}

void func_000028C0(paf::PhWidget *w) {
    w->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

StrArr_00003E08 D_00006CEC;
StrArr_00003E08 D_00006CFC;
#endif
