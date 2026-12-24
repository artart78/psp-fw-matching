/*
 * Source: psp-fws/src/impose_plugin/impose_plugin_main.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100]: -O2 -fno-merge-constants */
/* cflags[152]: -Os */
/* cflags[150]: -Os */
/* cflags[100,102,103]: -Os */
#include "common.h"
#include "impose_plugin_decls.h"

#if FW_VERSION == 100
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00001054(*arg1);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 module_stop(void) {
    func_00000DE8();
    return 0;
}
#else
s32 module_stop(void) {
    func_000010D0();
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0000015C(ImposeWidget *w) {
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 282) || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_0000015C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000015C(struct Unk_func_0000015C_0 *arg0) {
    arg0->unk1FD = 0;
    arg0->unk1FE = 0;
    ((paf::PhWidget *) arg0)->UpdateCameras();
}
#endif

#if FW_VERSION < 201
void func_00000180(ImposeWidget *w) {
    w->unk1FE = 0;
    w->unk1FF = 0;
    w->UpdateCameras();
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 282) || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000180);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000180(struct Unk_func_00000180_0 *arg0) {
    arg0->unk1FD = 0;
    arg0->unk1FE = 0;
    ((paf::PhWidget *) arg0)->UpdateCameras();
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001610);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001614);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_0000161C);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001628);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001634);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001644);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001654);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001674);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001678);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000016E0);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000016E4);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000016EC);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001364);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000016FC);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001370);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001374);
#endif

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001378);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001380);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_0000138C);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001398);

#if FW_VERSION >= 102 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013A4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001734);
#endif

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013B4);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013C0);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001758);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_0000168C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013A4);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013C8);
#endif

#if FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013DC);
#endif

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013EC);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001404);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001414);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001234);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000016F4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000017C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001290);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_000013A4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001420);
#endif

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001434);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001444);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_00001450);

INCLUDE_RODATA("nonmatchings/impose_plugin_main", D_0000145C);

#if FW_VERSION == 100
// symbol: func_000001A4

void func_000001A4(void) {
    s32 vol;
    s32 rest;
    ImposeWidget *w1378;
    ImposeWidget *w1380;
    ImposeWidget *w138C;
    ImposeWidget *w1398;

    vol = vshImposeGetParam(1);
    w1378 = (ImposeWidget *) D_000014CC->FindWidget(D_00001378);
    w1380 = (ImposeWidget *) D_000014CC->FindWidget(D_00001380);
    w138C = (ImposeWidget *) D_000014CC->FindWidget(D_0000138C);
    w1398 = (ImposeWidget *) D_000014CC->FindWidget(D_00001398);
    w1380->vfunc58(vec4(vol * 12, 20.0f, 0.0f, 1.0f));
    ((paf::PhHandler *) w1380)->KillTimerCB(0x1000004);
    w1380->vfunc74(0x17, vec4(0.0f, 0.0f, vol, 1.0f));
    rest = 30 - vol;
    w138C->vfunc58(vec4(rest * 12, 20.0f, 0.0f, 1.0f));
    ((paf::PhHandler *) w138C)->KillTimerCB(0x1000004);
    w138C->vfunc74(0x17, vec4(0.0f, 0.0f, rest, 1.0f));
    w1378->unk1FE = 1;
    w1378->unk1FF = 1;
    w1378->UpdateCameras();
    w1378->SetTimeout(100, 2000.0f, (ImposeTimerCB) func_0000015C, NULL);
    w1398->unk1FE = 0;
    w1398->unk1FF = 0;
    w1398->UpdateCameras();
    ((paf::PhHandler *) w1398)->KillTimerCB(100);
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000001A4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000003BC_v102);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000003CC_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000003CC_v330);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000003CC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000420);
#endif

#if FW_VERSION == 152
void func_000003BC_v152(s32 arg0) {
    s32 temp_v0;
    ImpSysIface *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000013A4)));
    if (temp_v0 != 0) {
        temp_v0_2 = (ImpSysIface *)(((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1)));
        if (temp_v0_2 != NULL) {
            temp_v0_2->opA4(arg0 != 0);
        }
    }
}
#endif

#if FW_VERSION == 150
void func_000003BC_v150(s32 arg0) {
    s32 temp_v0;
    ImpSysIface *temp_v0_2;

    temp_v0 = ((s32) paf::View::Find((char const*) (&D_000013A4)));
    if (temp_v0 != 0) {
        temp_v0_2 = (ImpSysIface *)(((void *) ((paf::View *) (temp_v0))->paf::View::GetInterface(1)));
        if (temp_v0_2 != NULL) {
            temp_v0_2->opA4(arg0 != 0);
        }
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_000003BC

void func_000003BC(void) {
    s32 p8;
    s32 p10;
    ImposeWidget *w1378;
    ImposeWidget *w13B4;
    ImposeWidget *w1380;
    ImposeWidget *w138C;
    ImposeWidget *w13C0;
    ImposeWidget *w1398;

    p8 = vshImposeGetParam(8);
    p10 = vshImposeGetParam(0x10);
    w1378 = (ImposeWidget *) D_000014CC->FindWidget(D_00001378);
    w13B4 = (ImposeWidget *) D_000014CC->FindWidget(D_000013B4);
    w1380 = (ImposeWidget *) D_000014CC->FindWidget(D_00001380);
    w138C = (ImposeWidget *) D_000014CC->FindWidget(D_0000138C);
    w13C0 = (ImposeWidget *) D_000014CC->FindWidget(D_000013C0);
    w1398 = (ImposeWidget *) D_000014CC->FindWidget(D_00001398);
    if (p8 != 0) {
        w13B4->SetTexture(D_000014CC->GetTexture(D_000013C8), 0);
        w1380->unk1FE = 0;
        w1380->unk1FF = 0;
        w1380->UpdateCameras();
        w138C->unk1FE = 0;
        w138C->unk1FF = 0;
        w138C->UpdateCameras();
        w13C0->unk1FE = 0;
        w13C0->unk1FF = 0;
        w13C0->UpdateCameras();
    } else {
        w13B4->SetTexture(D_000014CC->GetTexture(D_000013DC), 0);
        w1380->unk1FE = 1;
        w1380->unk1FF = 1;
        w1380->UpdateCameras();
        w138C->unk1FE = 1;
        w138C->unk1FF = 1;
        w138C->UpdateCameras();
        if (p10 != 0) {
            w13C0->unk1FE = 1;
            w13C0->unk1FF = 1;
            w13C0->UpdateCameras();
        }
    }
    w1378->unk1FE = 1;
    w1378->unk1FF = 1;
    w1378->UpdateCameras();
    w1378->SetTimeout(100, 2000.0f, (ImposeTimerCB) func_0000015C, NULL);
    w1398->unk1FE = 0;
    w1398->unk1FF = 0;
    w1398->UpdateCameras();
    ((paf::PhHandler *) w1398)->KillTimerCB(100);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000003BC);
#endif

#if FW_VERSION == 100
void func_000006B8(void) {
    s32 a = vshImposeGetParam(0x10);
    s32 b = vshImposeGetParam(0x8);
    paf::PhWidget *w = D_000014CC->FindWidget(D_000013C0);

    if (a != 0 && b == 0) {
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
    } else {
        w->unk1FE = 0;
        w->unk1FF = 0;
        w->UpdateCameras();
    }
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000006B8);
#endif

#if FW_VERSION < 350
// symbol: func_0000073C

void func_0000073C(paf::PhWidget *w) {
    D_000014D0 = 0;
    D_000014CC->PlayAnimSequence(w, D_000013EC);
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_0000073C);
#endif

#if FW_VERSION == 100
// symbol: func_00000770

void func_00000770(void) {
    paf::PhWidget *w;

    if (D_000014D0 == 0) {
        D_000014D0 = 1;
        w = (paf::PhWidget *) D_000014CC->FindWidget(D_000013C0);
        D_000014CC->PlayAnimSequence(w, D_00001404);
        w->SetTimeout(100, 2000.0f, (ImposeTimerCB) func_0000073C, NULL);
    }
    ((paf::PhWidget *) D_000014CC->FindWidget(D_00001378))->SetTimeout(100, 4000.0f, (ImposeTimerCB) func_0000015C, NULL);
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000770);
#endif

#if FW_VERSION == 100
// symbol: func_0000082C

void func_0000082C(void) {
    s32 n;
    ImposeWidget *off;
    ImposeWidget *on;
    char name[0x20];

    n = vshImposeGetParam(4);
    off = (ImposeWidget *) D_000014CC->FindWidget(D_00001378);
    on = (ImposeWidget *) D_000014CC->FindWidget(D_00001398);
    sce_paf_private_snprintf(name, sizeof(name), D_00001414, n);
    on->SetTexture(D_000014CC->GetTexture(name), 0);
    on->unk1FE = 1;
    on->unk1FF = 1;
    on->UpdateCameras();
    on->SetTimeout(100, 2000.0f, (ImposeTimerCB) func_00000180, NULL);
    off->unk1FE = 0;
    off->unk1FF = 0;
    off->UpdateCameras();
    ((paf::PhHandler *) off)->KillTimerCB(100);
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_0000082C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 201 && FW_VERSION < 271)
/* the flags word is an import resolved by the loader (relocation to address 0, like PRX_ZERO) */

void func_000008DC(void) {
    if (vshImposeGetParam(0x40000000) == 0) {
        *(u32 *) &PRX_ZERO &= ~0x1000;
    } else {
        *(u32 *) &PRX_ZERO |= 0x1000;
    }
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION == 271
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_000008DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000980);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000AC0);
#endif

#if FW_VERSION == 100
void func_00000924(void) {
    u32 ch;

    ch = vshImposeChanges();
    if (ch == 0) {
        return;
    }
    if (ch & 0x1) {
        func_000001A4();
    }
    if (ch & 0x8) {
        func_000003BC();
    }
    if (ch & 0x10) {
        func_000006B8();
    }
    if (ch & 0x4) {
        func_0000082C();
    }
    if (ch & 0x80000000) {
        func_00000770();
    }
    if (ch & 0x40000000) {
        func_000008DC();
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000964);
#endif

#if FW_VERSION >= 350
void func_00000964(void) {
    s32 temp_s1;
    ImpSysIface *temp_v0;

    temp_s1 = vshImposeGetParam(0x40000000);
    temp_v0 = (ImpSysIface *)(((void *) ((paf::View *) (((s32) paf::View::Find((char const*) (&D_00001734)))))->paf::View::GetInterface(1)));
    if (temp_s1 == 0) {
        if (temp_v0 != NULL) {
            temp_v0->op10C(0x1F, 1);
        }
        PhiPostSystemEvent(0x40D, 0, 0);
        scePaf_3DEE8DB4();
    } else {
        scePaf_499FF48D();
        PhiPostSystemEvent(0x40D, temp_s1, temp_s1);
        if (temp_v0 != NULL) {
            temp_v0->op10C(0x1F, 0);
        }
    }
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
void func_00000964(void) {
    s32 temp_s1;
    ImpSysIface *temp_v0;

    temp_s1 = vshImposeGetParam(0x40000000);
    temp_v0 = (ImpSysIface *)(((void *) ((paf::View *) (((s32) paf::View::Find((char const*) (&D_000013A4)))))->paf::View::GetInterface(1)));
    if (temp_s1 == 0) {
        if (temp_v0 != NULL) {
            temp_v0->op10C(0x1F, 1);
        }
        PhiPostSystemEvent(0x40D, 0, 0);
        scePaf_3DEE8DB4();
    } else {
        scePaf_499FF48D();
        PhiPostSystemEvent(0x40D, temp_s1, temp_s1);
        if (temp_v0 != NULL) {
            temp_v0->op10C(0x1F, 0);
        }
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000BAC);
#endif

#if FW_VERSION >= 350
void func_00000BAC(s32 arg0) {
    InputDevice_PspPad_Unlock();
    InputDevice_PspHprm_Unlock();
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x64);
    ((paf::View *) (D_0000189C))->paf::View::PageClose((char const*) (&D_000016F4));
    vsh_6D4C06F7(1);
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000BE4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000B20);

INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000D1C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000A2C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000B5C);
#endif

#if FW_VERSION == 100
// symbol: func_00000C04

void func_00000C04(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    u32 pad[4];

    sceCtrlReadBufferPositive(pad, 1);
    if (!(pad[1] & 0x2000)) {
        w->SetInterval(100, 33.3333f, func_00000C70, arg);
    }
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000C04);
#endif

#if FW_VERSION == 100
// symbol: func_00000C70

void func_00000C70(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    u32 pad[4];
    void (*fn)(paf::View *) = (void (*)(paf::View *)) arg;

    sceCtrlReadBufferPositive(pad, 1);
    if (pad[1] & 0x2000) {
        ((paf::PhHandler *) w)->KillTimerCB(100);
        if (fn != NULL) {
            fn(D_000014CC);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000C70);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000CDC);
#else
void func_00000CDC(void) {
    paf::View *view;

    view = (paf::View *) paf::View::Find((char const *) &D_000013A4);
    if (view != NULL) {
        view->PlaySound((char const *) &D_00001434);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_00000D14

void func_00000D14(s32 mode, void *arg) {
    switch (mode) {
    case 0:
        D_000014CC->PageClose(D_00001444);
        D_000014CC->PageOpen(D_00001450, 0, 0);
        ((paf::PhWidget *) D_000014CC->PageRoot(D_00001450))->SetInterval(100, 33.3333f, func_00000C04, arg);
        break;
    case 1:
        D_000014CC->PageClose(D_00001450);
        D_000014CC->PageOpen(D_00001444, 0, 0);
        break;
    default:
        return;
    }
    func_00000CDC();
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000D14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000CE0);
#endif

#if FW_VERSION == 100
void func_00000E6C(paf::View *view) {
    D_000014CC = view;
    D_000014D0 = 0;
    view->SetEventHandler(D_00001144);
    view->SetInterface(1, D_00001108);
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000E6C);
#endif

#if FW_VERSION == 100
// symbol: func_00000ED0
void func_00000ED0(void) {
    paf::PhWidget *w1378;
    paf::PhWidget *w1398;
    paf::PhWidget *w1380;
    paf::PhWidget *w138C;

    vshImposeChanges();
    D_000014CC->PageOpen(D_0000145C, 0, 0);
    ((paf::PhWidget *) D_000014CC->PageRoot(D_0000145C))->SetInterval(100, 33.3333f, (ImposeTimerCB) func_00000924, NULL);
    w1378 = (paf::PhWidget *) D_000014CC->FindWidget(D_00001378);
    w1398 = (paf::PhWidget *) D_000014CC->FindWidget(D_00001398);
    w1380 = (paf::PhWidget *) D_000014CC->FindWidget(D_00001380);
    w138C = (paf::PhWidget *) D_000014CC->FindWidget(D_0000138C);
    w1380->vfunc6C(8, 0x20);
    w138C->vfunc6C(8, 0x20);
    ((ImposeTimerCB) func_0000015C)(w1378, NULL, 0, NULL);
    ((ImposeTimerCB) func_00000180)(w1398, NULL, 0, NULL);
    func_000006B8();
}
#else
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00000ED0);
#endif

#if FW_VERSION < 282
void func_00000D64(void) {

}
#else
void func_0000104C(void) {
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/impose_plugin_main", func_00001054);
#else
void func_00001054(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_000014A0));
}
#endif
