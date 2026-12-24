/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000000);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000024);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_000004DC(*arg1);
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 module_stop(void) {
    func_00003520();
    return 0;
}
#endif

#if FW_VERSION < 150
s32 module_stop(void) {
    func_00002F64();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000015C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001C4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001F0);

s32 func_000001FC(void) {
    func_0000015C();
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000021C);
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_00003A58();
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000015C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001C4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000001F0);

s32 func_000001FC(void) {
    func_0000015C();
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DDC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DE0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DF0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E04);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E1C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E28);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E38);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E50);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E68);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E7C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E9C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003EAC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003ED4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003EDC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003F78);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003F7C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FBC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FCC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FD0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003FE0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004018);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004068);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004078);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000407C);
#endif

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004080);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004094);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000040AC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000040C4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000040E4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004108);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000412C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000414C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004170);

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004194);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000036C8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000036F0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003718);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003730);
#endif

#if FW_VERSION == 100
void func_0000015C(void) {
    D_00003D10->PageOpen("page_netplay_dialog", 0, 0);
    D_00003D10->PageActivate("page_netplay_dialog");
}

void func_000001AC(void) {
    D_00003D10->PageCloseAll();
    D_00003D0C->unk1C = 2;
    D_00003D14 = 0;
}

u8 func_000001E4(void) {
    return D_00003D14;
}

s32 func_000001F0(void) {
    ((paf::View *) (D_00003D10))->paf::View::PageOpen((char const*) ((s32) &D_0000375C), 0, 0);
    ((paf::View *) ((void *) D_00003D10))->paf::View::PageActivate((char const*) (&D_0000375C));
    ((paf::View *) (D_00003D10))->paf::View::PageOpen((char const*) ((s32) &D_00003770), 0, 0);
    ((paf::View *) ((void *) D_00003D10))->paf::View::PageActivate((char const*) (&D_00003770));
    return 0;
}

void func_0000021C(paf::View *view) {
    NsuViewHooks *hooks;

    D_00003D10 = view;
    D_0000459C.Init(view);
    hooks = (NsuViewHooks *) D_0000459C.unk10;
    if (hooks != 0) {
        hooks->unk1C(view);
        hooks->unk20(view);
    }
    view->SetEventHandler((const paf::EventFunctionEntry *) &D_00003BD8);
    view->SetInterface(1, &D_00003C8C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000021C);
#else
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000375C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000021C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000002B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00000430(void) {
    D_00004154 = 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003770);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
void func_000002F8(paf::View *view) {
    s32 param = NsuViewGetArg(view, "common_dialog_param");

    D_00003D0C = (struct Unk_D_00003D0C *) param;
    if (param == 0) {
        D_00003D14 = 0;
        D_00003D10->PageOpen(D_0000375C, 0, 0);
        D_00003D10->PageActivate(D_0000375C);
        D_00003D10->PageOpen(D_00003770, 0, 0);
        D_00003D10->PageActivate(D_00003770);
    } else {
        D_00003D14 = 1;
        func_0000015C();
    }
}
#else
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000002F8);
#endif
#endif

#if FW_VERSION == 103
void func_00000388(void) {
    D_00003D14 = 0;
}
#endif

#if FW_VERSION == 100
void func_000003CC(void) {
    D_0000459C.Term();
    D_00003D0C = 0;
    D_00003D14 = 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000003CC);
#endif

#if FW_VERSION >= 282
void func_000004D0(void) {
    D_000045D4 = 0;
}
#endif

#if FW_VERSION < 350
void func_000004DC(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00004570));
}
#else
void func_000004DC(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00004588));
}
#endif

#if FW_VERSION == 100
/* D_0000459C is constructed and destroyed by this TU's static initialization (func_00000500, called by
   _GLOBAL__I/_D func_000004AC/func_000004CC from .ctors/.dtors); the derived dtor is inline here (out of line with
   the vtable in another unit) */
inline Class_00004490::~Class_00004490() {}

Class_00004490 D_0000459C(8);
#else
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000500);
#endif

#if FW_VERSION == 100
/* _GLOBAL__I/_D: emitted by the compiler */
#elif FW_VERSION < 282
void func_000004AC(void) {
    func_00000500(1, 0xFFFF);
}

void func_000004CC(void) {
    func_00000500(0, 0xFFFF);
}
#else
void func_0000058C(void) {
    func_00000500(1, 0xFFFF);
}

void func_000005AC(void) {
    func_00000500(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 102
Str_000005CC::~Str_000005CC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", _ZN12Arr_00003514D1Ev);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000678);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000005A4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000610);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000684);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000740);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000007FC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000818);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000834);
#endif

#if FW_VERSION >= 350
void func_00000678(s32 arg0, s32 arg1) {
    ((paf::View *) (D_000045F0))->paf::View::PageClose((char const*) (arg0));
    ((paf::View *) (D_000045F0))->paf::View::PageOpen((char const*) (arg1), 0, 0);
    ((paf::View *) (D_000045F0))->paf::View::PageActivate((char const*) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000634);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000072C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003CC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000007A0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000898);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000008EC(void) {
    func_00000634(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00000908(void) {
    func_00000634(3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000914);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000AD0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B68);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000C98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000924);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037C0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003AEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003CC4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000381C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000008D4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000A94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000009C4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B80);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000C18);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000C90);

void func_00000D4C(void) {
    D_00004174 = 0;
    func_000025AC((s32) &D_0000416C);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000D74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003AE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003D30);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000006D4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000784);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000041CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003D70);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003D88);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DAC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000423C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003DE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E00);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000037C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E18);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E24);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003E54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000FD8);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000804);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001054);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000106C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010D4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010E4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010F4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001104);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000012A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000AB8);
#endif

#if FW_VERSION == 103
void func_00000B70(void) {
    D_0000409C = 0;
    func_000025AC((s32) &D_00004094_v103);
}
#endif

#if FW_VERSION == 102
void func_00000B70(void) {
    func_000025AC((s32) &D_00003D24);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000BC4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000CBC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C38);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003B58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003B7C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003B94);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003BAC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003BD0);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003BE8);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C00);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003CFC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C18);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C34);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003C48);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000DFC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E44);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E78);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E90);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000EF8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F08);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F18_h);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000D3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00000F3C(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000014F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F44);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000FC8);

void func_0000116C(void) {

}

void func_00001174(void) {

}

void func_0000117C(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000014C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000015BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00001790(s32 arg0) {
    void *sp0;
    D_00004160 = 4;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Cancel()))));
    ((Str_000017D0 *) (&sp0))->~Str_000017D0();
    vsh::ShowButtonNavigation_Enter((bool) 0);
    Job_Start(0, &func_00000E6C, arg0, -1, -1, &func_00000FD8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00001790(s32 arg0) {
    void *sp0;
    D_00004160 = 4;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (scePaf_BB3CBD19(((s32) paf::View::Find((char const*) (&D_000037C0))), &D_000037E4, -1))));
    ((Str_000017D0 *) (&sp0))->~Str_000017D0();
    vsh::ShowButtonNavigation_Enter((bool) 0);
    Job_Start(0, &func_00000E6C, arg0, -1, -1, &func_00000FD8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000181C);
#endif

#if FW_VERSION == 102
void func_00001360(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001368);

void func_00001430(void) {

}

void func_00001438(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000007F8);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000008D4);

void func_00000928(void) {
    func_000006D4(3);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000944);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B00);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000B98);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000D34);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000041F4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000E38);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000421C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004244);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000425C);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004274);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004298);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000042BC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000042D4);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000042EC);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004304);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004314);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004320);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000433C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001440);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000149C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00000F58);
#endif

#if FW_VERSION >= 350
s32 func_00001048(void) {
    paf::Sleep(0xC8);
    ((paf::View *) (D_000045F0))->paf::View::PageCloseAll();
    func_00002A38();
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00001048(void) {
    paf::Sleep(0xC8);
    ((paf::View *) (D_000045D0))->paf::View::PageCloseAll();
    func_00002A38();
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000107C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001094);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000010FC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000110C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000111C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000112C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000012F0);

void func_0000149C(void) {
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000014A4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001550);

void func_00001714(void) {
}

void func_0000171C(void) {
}

void func_00001724(void) {
}

void func_0000172C(s32 arg0) {
    void *sp0;
    D_000045E4 = 4;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Cancel()))));
    ((Str_000017D0 *) (&sp0))->~Str_000017D0();
    vsh::ShowButtonNavigation_Enter((bool) 0);
    Job_Start(0, &func_00000E38, arg0, -1, -1, &func_00000F58);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000179C);
#endif

#if FW_VERSION >= 102
Str_000017D0::~Str_000017D0() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001528(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_000018EC(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 282
void func_00001800(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    func_000018EC(arg0, arg1, var_v0);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001850);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000018EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_000016C8(void) {
    D_00003D28 = 0;
}

void func_000016D4(void) {
    func_000016C8();
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000019A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001770);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000019D0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001A44_v250);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000186C);

void func_000018CC(void) {
    ((void (*)(s32))func_0000186C)(0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001A20);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001A78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001B30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E28);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_0000435C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001AFC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001D78);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00004358);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001AD8);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001D4C);
#endif

#if FW_VERSION >= 102
Class_00004490::Class_00004490(int n) : Class_00004490_2(n) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000019A8(Class_00004490_2 *p, paf::View *view) {
    func_0000320C(p, view);
}

void func_000019C4(Class_00004490_2 *p) {
    func_000032A0(p);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003A24);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_00003A3C);
#endif

#if FW_VERSION >= 282
void func_00001E34(Class_00004490_2 *p, paf::View *view) {
    func_0000320C(p, view);
}

void func_00001E50(Class_00004490_2 *p) {
    func_000032A0(p);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00001A3C(NsuPageMgr *arg0) {
    return arg0->view;
}

s32 func_00001A44(NsuPageMgr *arg0) {
    return arg0->unk8;
}

s32 func_00001A4C(NsuPageMgr *arg0) {
    return arg0->unkC;
}

s32 func_00001A54(NsuPageMgr *arg0) {
    return arg0->unk10;
}

s32 func_00001A5C(NsuPageMgr *arg0) {
    return arg0->unk14;
}

s32 func_00001A64(NsuPageMgr *arg0) {
    return arg0->unk18;
}

s32 func_00001A6C(NsuPageMgr *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION >= 282
s32 func_00001EC8(struct Unk_func_00001EC8_0 *arg0) {
    return arg0->unk4;
}

s32 func_00001ED0(struct Unk_func_00001ED0_0 *arg0) {
    return arg0->unk8;
}

s32 func_00001ED8(struct Unk_func_00001ED8_0 *arg0) {
    return arg0->unkC;
}

s32 func_00001EE0(struct Unk_func_00001EE0_0 *arg0) {
    return arg0->unk10;
}

s32 func_00001EE8(struct Unk_func_00001EE8_0 *arg0) {
    return arg0->unk14;
}

s32 func_00001EF0(struct Unk_func_00001EF0_0 *arg0) {
    return arg0->unk18;
}

s32 func_00001EF8(struct Unk_func_00001EF8_0 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION >= 102
void func_00001F00(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001A98(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageActivate((char const*) (arg1));
}

void func_00001AB4(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageClose((char const*) (arg1));
}

void func_00001AD0(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION >= 282
void func_00001F24(struct Unk_func_00001F24_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (arg1));
}

void func_00001F40(struct Unk_func_00001F40_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageClose((char const*) (arg1));
}

void func_00001F5C(struct Unk_func_00001F5C_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION >= 102
Class_00004490::~Class_00004490() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000204C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002060);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000020A4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000021E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001B50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000021D4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FDC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FF0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002078);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000021C0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002448);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00002534(s32 a, s32 b, s32 c) {
    s32 ret;

    if (D_00004600 < 0) {
        return D_00004600;
    }
    ret = sceNetAdhocDownloadCreateServer(b, a, c, func_00002C18, 0);
    if (ret >= 0) {
        ret = sceNetAdhocDownloadStartServer(0x40, 0x1000, 0x40, 0x1000);
        ret = (ret < 0) ? ret : 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002534);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000025AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001F28(void) {
    D_00003E2C = 2;
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001F3C);
#endif

#if FW_VERSION == 102
s32 func_00001FB4(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortReplySession(), 0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FB4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001FD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000023A8(void) {
    D_00003E2C = 2;
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000023BC);

s32 func_00002468(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortReplySession(), 0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002740);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002254);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000239C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000248C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E08);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001E4C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00001EDC);
#endif

#if FW_VERSION >= 282
s32 func_00002638(void) {
    D_00004608 = 2;
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000264C);

s32 func_000026F8(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortReplySession(), 0);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000271C);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002874);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000029CC);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002A38);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002B78);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002C18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00002C18(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        sce_paf_private_memcpy((s32) &D_00003E30, arg1, 6);
        sce_paf_private_memcpy((s32) &D_00003E38, arg2, 0x80);
        D_00003E2C = 1;
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002C88);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002DB4);

void func_00002E64(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        sce_paf_private_free(arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000028AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002960);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002E88);

INCLUDE_RODATA("nonmatchings/netplay_server_utility", D_000043B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002110);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002248);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000022D4);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000022E8);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002370);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000023E0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003028);
#endif

#if FW_VERSION >= 102
Class_00004490_2::Class_00004490_2(int n)
    : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    arr.Reserve(n);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000320C);

void func_000032A0(Class_00004490_2 *p) {
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000025E4(void *arg0) {
    ((paf::View *) (((NsuPageMgr *)arg0)->view))->paf::View::PageCloseAll();
    ((NsuPageMgr *)arg0)->unk1C = 0;
    func_00003558(arg0 + 0x20);
}
#endif

#if FW_VERSION >= 282
void func_000032C0(struct Unk_func_000032C0_0 *arg0) {
    ((paf::View *) (arg0->unk4))->paf::View::PageCloseAll();
    arg0->unk1C = 0;
    func_00003558((u8 *)arg0 + 0x20);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000032F8);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003344);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003450);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00002838);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000297C);
#endif

#if FW_VERSION >= 102
Arr_00003514::Arr_00003514(const VAlloc &a) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003524);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003558);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_000035E0);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003674);

void func_000036E8(VStr *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_strlen(arg1);
    }
    arg0->Assign((const char *) arg1, var_v0);
}

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_00003738);

INCLUDE_ASM("nonmatchings/netplay_server_utility", func_0000385C);

/* Class_00004490's vtable is data (INCLUDE_RODATA D_000043B8 above) */
#endif
