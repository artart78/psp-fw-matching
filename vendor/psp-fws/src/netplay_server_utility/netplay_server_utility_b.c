/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_b.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections -fno-thread-jumps */
/* cst: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
Str_000005CC::~Str_000005CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

Arr_00003514::~Arr_00003514() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~VArrElem();
            }
            sce_paf_private_free2(data);
        }
    }
}

void func_00000678(const char *close, const char *open) {
    paf::View *v = D_00003CE0;

    v->PageClose(close);
    v->PageOpen(open, 0, 0);
    v->PageActivate(open);
}

void func_000005F4(s32 arg0) {
    vsh::ShowButtonNavigation_Enter(0);
    vsh::ShowButtonNavigation_Back(0);
    if (func_00001E4C() != 0) {
        sce_paf_private_printf("Error : vshGameNetplayExitServer\n");
    }
    D_00003D18 = 4;
    vsh::Infobar_Close();
    D_00003D0C->unk4C = arg0;
    D_00003D10->PageCloseAll();
    D_00003D14 = 0;
}

void func_00000678_v100(s32 accept, paf::PhScene *scene) {
    s32 err;

    if (accept != 0) {
        vsh::SetButtonNavigationString_Back(
            (const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
        vsh::ShowButtonNavigation_Enter(0);
        err = func_00001CC4(2);
        if (err != 0) {
            sce_paf_private_printf(D_000037F8);
            func_00000C28(scene, err, 0);
            return;
        }
        func_00000678(D_000041CC, D_0000381C);
        return;
    }
    func_00000678(D_000041CC, D_000037D0);
}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037C0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037D0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037E4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000037F8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_0000381C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_b", D_000041CC);

void func_0000073C(s32 arg0, paf::PhWidget *w) {
    s32 err;
    paf::PhScene *scene;

    w->KillTimerCB(2);
    err = func_00001EDC();
    if (err == 0) {
        func_000005F4(2);
        return;
    }
    scene = NSU_WIDGET_CAST(paf::PhScene, w);
    sce_paf_private_printf("vshGameNetplayAbortUpload error\n");
    func_00000C28(scene, err, 0);
}

void func_000007E8(void) {
    func_000005F4(1);
}

void func_00000804(void) {
    func_000005F4(-1);
}

void func_00000820(paf::PhWidget *w) {
    if (D_00003D18 != 0) {
        w->KillTimerCB(1);
        if (D_00003D18 != 3) {
            Job_Start(0, (M2C_UNK *) func_00000B70, (s32) w, -1, -1, (M2C_UNK *) func_00000B90);
        }
    }
}

void func_0000089C(paf::PhWidget *w) {
    NsuInfo16 st;
    s32 ret;

    ret = func_00001E08(&st);
    if (ret != 0) {
        sce_paf_private_printf("failed to get status. (ret=0x%x)\n", ret);
        w->KillTimerCB(2);
        D_00003D20->HideDelete();
        D_00003D20 = 0;
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), ret, 0);
        return;
    }
    switch (st.unk0) {
    case 2:
        D_00003D1C = (u32) (st.unkC * 100) / (u32) st.unk8;
        sceVshCommonGui_9F196654(D_00003D20, D_00003D1C);
        break;
    case 3:
        w->KillTimerCB(2);
        func_00000678(D_000037D0, "page_game_send_complete");
        break;
    case 4:
        D_00003D20->HideDelete();
        D_00003D20 = 0;
        w->KillTimerCB(2);
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    case 5:
        D_00003D20->HideDelete();
        D_00003D20 = 0;
        w->KillTimerCB(2);
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), st.unk4, 0);
        break;
    }
}

s32 func_00000A38(void) {
    s32 ret = 0;

    if (D_00003D18 == 0) {
        ret = func_00001B50();
        if (ret != 0) {
            sce_paf_private_printf("Error: failed initializing netplay client library\n");
        } else {
            ret = func_00002534(D_00003D0C->unk30, D_00003D0C->unk34, (s32) D_00003D0C->unk38);
            if (ret != 0) {
                sce_paf_private_printf("Error: failed to start client\n");
            }
        }
    }
    return ret;
}

void func_00000AB8(s32 arg0, paf::PhWidget *w, s32 arg2, s32 err) {
    vsh::ShowButtonNavigation_Back(1);
    if (err == 0) {
        D_00003D18 = 1;
        return;
    }
    if (D_00003D20 != 0) {
        D_00003D20->HideDelete();
        D_00003D20 = 0;
    }
    D_00003D18 = 3;
    func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

void func_00000B70(void) {
    func_000025AC(&D_00003D24);
}

void func_00000B90(s32 arg0, paf::PhWidget *w, s32 arg2, s32 err) {
    if (err == (s32) 0x80410C0A) {
        return;
    }
    if (err == 0) {
        func_00000678(D_0000381C, D_000041CC);
        return;
    }
    func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
}

void func_00000C28(paf::PhScene *scene, s32 err, s32 unused) {
    switch (err) {
    case (s32) 0x80410B03:
    case (s32) 0x80410D0C: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgshare_error_lan_off", -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_00000804, 1, 1, 0);
        break;
    }
    case (s32) 0x80410C08: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_error_rejected_send", -1));
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_00000804, 1, 1, 0);
        break;
    }
    default: {
        NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgshare_error_connect", -1));
        sceVshCommonUtil_7EEFA381(&msg.str, err);
        sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_00000804, 1, 1, 0);
        break;
    }
    }
}

void func_00000D3C(paf::PhWidget *w) {
    paf::View *sys;

    if (D_00003D18 == 4) {
        D_00003D18 = 0;
    }
    D_00003D1C = 0;
    D_00003D20 = 0;
    if (D_00003D18 == 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = D_00003D10->GetTexture("tex_gameSharing_icon");
        sceVshCommonGui_D4353F96(&tex, scePaf_BB3CBD19(D_00003D10, "msgnetplay_cmn_title", -1), 0);
    }
    Job_Start(0, (M2C_UNK *) func_00000A38, (s32) w, -1, -1, (M2C_UNK *) func_00000AB8);
    sys = (paf::View *) paf::View::Find(D_000037C0);
    NsuSetEnterString((const wchar_t *) vsh::GetString_Enter((Locale) -1));
    NsuSetBackString((const wchar_t *) scePaf_BB3CBD19(sys, D_000037E4, -1));
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_waiting", -1));
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 3, 0, 1, 0, scene);
    w->SetInterval(1, 2000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000820, 0);
}

void func_00000F3C(void) {

}

void func_00000F44(paf::PhWidget *w, NsuEvent *e) {
    if (!((e->unk8 >> 8) & 0x80) && D_00003D18 == 1) {
        if (D_00003D20 != 0) {
            D_00003D20->HideDelete();
            D_00003D20 = 0;
        }
        w->KillTimerCB(1);
        func_000005F4(2);
    }
}

void func_00000FC8(paf::PhWidget *w) {
    vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(1);
    Str_000017D0 msg;
    u16 name[0x90];

    if (sce_paf_private_strlen((const char *) D_00003D24) == 0) {
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_0000459C.unk4, "msgnetplay_cmn_send_req_ask", -1),
                                (const wchar_t *) scePaf_BB3CBD19(D_0000459C.unk4, "msgshare_info_none", -1), 0, 0, 0, 0,
                                0, 0, 0, 0);
    } else {
        func_000019A0((const char *) D_00003D24, sce_paf_private_strlen((const char *) D_00003D24), name, 0x102);
        msg = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_send_req_ask", -1),
                                (const wchar_t *) name, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    sceVshCommonGui_1A6F3382(scene, &msg, 0, (void (*)(void)) func_00000678_v100, 1, 0, scene);
}

void func_0000116C(void) {

}

void func_00001174(void) {

}

void func_0000117C(void) {

}

void func_00001184(paf::PhWidget *w) {
    s32 err;

    err = func_00001CC4(1);
    if (err != 0) {
        sce_paf_private_printf(D_000037F8);
        func_00000C28(NSU_WIDGET_CAST(paf::PhScene, w), err, 0);
        return;
    }
    err = func_00001D30(D_00003D0C->unk40, D_00003D0C->unk44, D_00003D0C->unk48);
    if (err != 0) {
        paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
        sce_paf_private_printf("vshGameNetplayStartUpload error\n");
        func_00000C28(scene, err, 0);
        return;
    }
    NsuSetBackString((const wchar_t *) scePaf_BB3CBD19((paf::View *) paf::View::Find(D_000037C0), D_000037E4, -1));
    vsh::ShowButtonNavigation_Enter(0);
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_sending", -1));
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    D_00003D20 = (vsh::MessageDialog *) sceVshCommonGui_1A6F3382(scene, &msg.str, 4, (void (*)(void)) func_0000073C, 1, 0, scene);
    w->SetInterval(2, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000089C, 0);
}

void func_00001360(void) {

}

void func_00001368(paf::PhWidget *w) {
    NsuSetBackString((const wchar_t *) vsh::GetString_Back((Locale) -1));
    NsuWStrLocal msg(scePaf_BB3CBD19(D_00003CE0, "msgnetplay_cmn_send", -1));
    paf::PhScene *scene = NSU_WIDGET_CAST(paf::PhScene, w);
    sceVshCommonGui_1A6F3382(scene, &msg.str, 2, func_000007E8, 1, 0, scene);
}

void func_00001430(void) {

}

void func_00001438(void) {

}

void func_00001440(paf::PhWidget *w) {
    w->vfunc50(vec4(1.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}

void func_0000149C(paf::PhWidget *w) {
    w->vfunc50(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->KillTimerCB(0x1000002);
}

Str_000017D0::~Str_000017D0() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */
#endif
