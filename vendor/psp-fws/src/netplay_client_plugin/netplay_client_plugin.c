/*
 * Source: psp-fws/src/netplay_client_plugin/netplay_client_plugin.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100]: -O2 -fno-merge-constants -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_0000E8B0;
extern crt_func_t *D_0000E754;
extern char D_0000DD80[];
extern char D_0000E8B4[];
extern void *D_0000DD7C[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_0000E8B0)
        return;
    while ((f = *D_0000E754)) {
        D_0000E754++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0000DD80);
    D_0000E8B0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0000DD80, D_0000E8B4);
    if (D_0000DD7C[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_0000DD7C);
    }
}
#else
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00000390(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_00005568();
    return 0;
}
#else
s32 module_stop(void) {
    func_0000D368();
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DAD0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DAD4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DAE4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DAEC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB00);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB18);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB24);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB30);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB40);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB54);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB6C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB84);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DB9C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DBB0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DBC8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DBE0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DBF8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC0C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC2C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC38);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC44);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC58);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC64);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC6C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DC74);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DCA0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DCA8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DCC0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDB0);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDB4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDB4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDB4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDBC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDC0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDF8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDFC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE1C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE2C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE8C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DD68);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DF50);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DD7C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DD80);
#endif

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DD88);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DD9C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDB4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00005E7C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00005E9C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00005EC0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00005EE4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00005F04);
#endif

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDCC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DDE8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE08);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE28);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE48);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE6C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DE90);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DEA0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DEAC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DECC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DEF0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DF10);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DF30);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DF54);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DF78);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DF9C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000DFC4);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000613C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006158);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006178);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006194);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000061B0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000061D4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000061FC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006220);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006238);
#endif

#if FW_VERSION < 350
void func_0000015C(void) {
    s8 *temp_s0;

    temp_s0 = "page_netplay_dialog";
    ((paf::View *) (D_0000E900))->paf::View::PageOpen((char const*) ((s32) temp_s0), 0, 0);
    ((paf::View *) ((void *) D_0000E900))->paf::View::PageActivate((char const*) (temp_s0));
}
#else
void func_0000015C(void) {
    M2C_UNK *temp_s0;

    temp_s0 = (M2C_UNK*) "page_netplay_dialog";
    ((paf::View *) (D_0000EAF0))->paf::View::PageOpen((char const*) (temp_s0), 0, 0);
    ((paf::View *) (D_0000EAF0))->paf::View::PageActivate((char const*) ((char*) temp_s0));
}
#endif

#if FW_VERSION < 350
void func_000001AC(void) {
    D_0000E900->PageCloseAll();
    D_0000E904 = 0;
}
#else
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000001AC);
#endif

u8 func_000001D4(void) {
    return D_0000E904;
}

#if FW_VERSION < 260
s32 func_000001E0(void) {
    ((paf::View *) (D_0000E900))->paf::View::PageOpen((char const*) ((s32) &D_0000E000), 0, 0);
    ((paf::View *) ((void *) D_0000E900))->paf::View::PageActivate((char const*) ((s8 *) &D_0000E000));
    ((paf::View *) (D_0000E900))->paf::View::PageOpen((char const*) ((s32) &D_00006278), 0, 0);
    ((paf::View *) ((void *) D_0000E900))->paf::View::PageActivate((char const*) (&D_00006278));
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000001E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000025C);
#endif

#if FW_VERSION >= 350
s32 func_000001E0(void) {
    ((paf::View *) (D_0000EAF0))->paf::View::PageOpen((char const*) (&D_0000E000), 0, 0);
    ((paf::View *) (D_0000EAF0))->paf::View::PageActivate((char const*) ((char*) &D_0000E000));
    return 0;
}
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v352);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v350);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v330);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v310);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234_v300);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000234);
#endif

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E000);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006278);
#endif

#if FW_VERSION == 100
void func_0000025C(paf::View *view) {
    Class_0000E6C0_2::NcpListener *l;

    sce_paf_private_printf("netplay_init\n");
    D_0000E900 = view;
    func_000039D0(&D_0000E8CC, view);
    l = D_0000E8CC.unk10;
    if (l != 0) {
        l->unk1C(view);
        l->unk20(view);
    }
    view->SetEventHandler(D_00006A88);
    view->SetInterface(1, D_00006C2C);
}
#endif

#if FW_VERSION < 260
void func_000002C0(paf::View *view) {
    s32 param = NcpViewGetArg(view, "common_dialog_param");

    D_0000E8FC = param;
    if (param == 0) {
        D_0000E904 = 0;
        D_0000E900->PageOpen(D_0000E000, 0, 0);
        D_0000E900->PageActivate(D_0000E000);
        D_0000E900->PageOpen(D_00006278, 0, 0);
        D_0000E900->PageActivate(D_00006278);
    } else {
        D_0000E904 = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000002C0);
#endif

#if FW_VERSION == 100
void func_00000368(void) {
    func_00005134(&D_0000E8CC);
    D_0000E8FC = 0;
}
#else
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000368);
#endif

#if FW_VERSION < 350
void func_00000390(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0000E864));
}
#else
void func_00000390(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0000EA4C));
}
#endif

#if FW_VERSION == 100
/* D_0000E8CC is constructed and destroyed by this TU's static initialization (func_000003B4, called by
   _GLOBAL__I/_D func_0000049C/func_000004BC from .ctors/.dtors); the derived dtor is inline here (out of line in
   netplay_client_plugin_b.c, with the vtable) */
inline Class_0000E6C0::~Class_0000E6C0() {}

Class_0000E6C0 D_0000E8CC(8);
#else
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000003B4);
#endif

#if FW_VERSION == 100
/* _GLOBAL__I/_D: emitted by the compiler */
#elif FW_VERSION < 282
void func_0000049C(void) {
    func_000003B4(1, 0xFFFF);
}

void func_000004BC(void) {
    func_000003B4(0, 0xFFFF);
}
#else
void func_00000440(void) {
    func_000003B4(1, 0xFFFF);
}

void func_00000460(void) {
    func_000003B4(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 102
Str_00000480::~Str_00000480() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000004B0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000052C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005874);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000005D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000006D8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000588);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000688);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E028);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000006A4);

void func_0000082C(s32 arg0) {
    if (arg0 == 0) {

    } else {
        func_00005874();
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000854);

void func_000009DC(void) {
    func_00005874();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000076D8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E140);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000006C4);

void func_0000084C(s32 arg0) {
    if (arg0 == 0) {

    } else {
        func_000005D8();
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000874);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000009DC(void) {
    func_0000052C((const char *) &D_00007748, (const char *) &D_0000E158);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000009DC(void) {
    func_000005D8();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00007748);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E040);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E050);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000006D0);

void func_0000083C(s32 arg0) {
    if (arg0 == 0) {

    } else {
        func_00000588();
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000864);

void func_000008D0(void) {
    func_0000052C((const char *) &D_0000E0B0, (const char *) &D_0000E0C4);
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E0B0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E0C4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E0D8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E0E8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E0F4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E11C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E140);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E158);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000634C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E25C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00007780);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00007794);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000077A4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000077B0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000077D8);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000077FC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00007814);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000066DC);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E170);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E188);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E0E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006714);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1A0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1BC);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000078A0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E200);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000643C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006454);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000063D0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000063E4);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006784_v152);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006798_v152);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006784_v150);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006798_v150);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E214);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E234);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E240);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E250);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006588);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000066A0);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 260
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E25C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006804);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006560);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000657C);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006588);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000065BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000648C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00007904);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000065DC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000065F0);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E274);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E28C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1A4);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1AC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1C0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1E0_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E1FC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E210);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E2A4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E2AC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E2C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000068E8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E2DC);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E2F0);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E300);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E314);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00007974);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00007994);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E338);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E358);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E378);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006944);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E38C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E39C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E3B0);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E3C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000940);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000AA0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000AF4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000B3C);

void func_00000C10(void) {
    func_000005D8();
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000C2C);

void func_00000CCC(void) {
    func_0000052C((const char *) &D_000077FC, (const char *) &D_00007814);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006718);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006730);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000008FC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_00006748);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000008DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000AB0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000008F8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000A38);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000A90);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000AD8);

void func_00000BAC(void) {
    func_00000588();
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000BC8);

void func_00000C50(void) {
    func_0000052C((const char *) &D_0000E140, (const char *) &D_0000E158);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000C78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000AB0_v102);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000DD4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000E9C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000013AC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001D08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000AFC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000E20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000F40);
#endif

#if FW_VERSION == 102
void func_00001144(void) {
    sceKernelPowerTick(0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001144);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000023B0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001260);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000012BC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000012B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00001190(void) {
    sceKernelPowerTick(0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002114);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000011AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001210);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001290);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00000E68);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001368);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001D18);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001E24);

void func_00002210(void) {
    sceKernelPowerTick(0);
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000222C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000022CC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000234C);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000023B0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001260);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000012BC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001318);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001374);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000013E4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001430);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000014F4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001540);
#endif

#if FW_VERSION >= 282
void func_000023F8(void) {
    if ((D_0000E90C != 0) || (func_0000535C() == 0)) {
        func_0000544C();
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002434);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002528);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000156C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000015E8);

void func_00001608(void) {
    func_00005150((s32) &D_0000E8CC);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002460);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001684);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00001700(void) {
    func_00004428();
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00002530(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00002530(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000025D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000256C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001720(void) {
    func_00005150((s32) &D_0000E8CC);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001658);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001814(void) {

}

void func_0000181C(void) {

}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002914);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002998_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002858);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000018EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001824);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001884(void) {

}
#endif

#if FW_VERSION == 102
void func_0000188C(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000188C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002998);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000018C0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001950);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001B7C(paf::PhHandler *arg0) {
    void **temp_v0;

    temp_v0 = ((void **) ((paf::View *) (D_0000E900))->paf::View::FindWidget((char const*) (&D_000065BC)));
    ((NcpWidget *)temp_v0)->vtable->v6C(temp_v0, 0xF, 0x20);
    func_00002CC4((s32) &D_00006CEC);
    func_00002CC4((s32) &D_00006CFC);
    Job_Start(0, &func_000014F4, arg0, -1, -1, &func_00001540);
    D_00006F3C = 0;
    D_00006F38 = 0;
    vsh::BusyIcon_Inc();
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00001210), (void*) (0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001A28);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001B30(void) {

}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001BB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001C3C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002C4C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002E74);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000031C8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001B38);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000255C);

s32 func_0000260C(void) {
    func_0000594C();
    return 0;
}
#endif

#if FW_VERSION >= 350
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC = 1;
}
#endif

#if FW_VERSION == 340
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v340 = 1;
}
#endif

#if FW_VERSION == 330
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v330 = 1;
}
#endif

#if FW_VERSION == 311
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v311 = 1;
}
#endif

#if FW_VERSION == 310
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v310 = 1;
}
#endif

#if FW_VERSION == 303
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v303 = 1;
}
#endif

#if FW_VERSION == 302
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v302 = 1;
}
#endif

#if FW_VERSION == 301
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v301 = 1;
}
#endif

#if FW_VERSION == 300
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
    D_0000EAFC_v300 = 1;
}
#endif

#if FW_VERSION == 282
void func_0000262C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00003E08 *) (&sp0))->~Str_00003E08();
    func_00005150((s32) &D_0000E8CC);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002668);

void func_00002998(void) {
}

void func_000029A0(void) {
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000029A8);

void func_00002C70(void) {
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002C78);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002CE8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001D44(void) {

}
#endif

#if FW_VERSION == 102
void func_00001D4C(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001D4C);
#endif

#if FW_VERSION >= 282
void func_00002F04(void) {
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002F0C);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002F9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00001F48);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000209C);

void func_00002138(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000232C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002140);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000031C4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003514);

void func_000035E8(void) {
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000035F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
void func_0000365C(paf::PhWidget *w) {
    void *target = D_0000E900->FindWidget(D_0000E378);

    func_00000C78(paf::WidgetCast<paf::PhScene>(w), D_0000E910, target);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000365C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00002204(void) {

}

void func_0000220C(void) {

}
#endif

#if FW_VERSION >= 282
void func_000036D8(void) {
}

void func_000036E0(void) {
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000036E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00002478(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000026C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002480);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000024C8(s32 arg0) {
    void **temp_v0;
    void **temp_v0_2;

    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) (-1)));
    vsh::ShowButtonNavigation_Enter((bool) 1);
    temp_v0 = ((void **) ((paf::View *) (D_0000E900))->paf::View::FindWidget((char const*) (&D_00006718)));
    ((NcpWidget *)temp_v0)->vtable->v6C(temp_v0, 0xF, 0x20);
    Str_00003E08 sp10 = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(D_0000E900, &D_00006730, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_v0_2 = ((void **) ((paf::PhWidget *) (arg0))->paf::PhWidget::FindChild((char const*) (&D_00006718), 0));
    if (temp_v0_2 != NULL) {
        ((NcpWidget *)temp_v0_2)->vtable->vB0(temp_v0_2, &sp10, 0);
    }
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00001374), (void*) (0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000025AC(void) {

}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000025B4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000026E4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002748);

void func_0000282C(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002834(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005874();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002834(s32 arg0, NcpEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_000005D8();
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002868);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000028C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002918);

void func_000029B8(void) {
    func_00002918(1, 0xFFFF);
}

void func_000029D8(void) {
    func_00002918(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Str_00003E08::~Str_00003E08() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000037E0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003868);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000029F8(VMap *m) {
    func_00002D4C(m);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003C20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002A14);
#endif

#if FW_VERSION >= 282
void func_000039C0(void) {
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000039C8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003A28);

void func_00003B20(void) {
    func_00003A28(1, 0xFFFF);
}

void func_00003B40(void) {
    func_00003A28(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003B60);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003BE8);

void func_00003C3C(void) {
    func_00004338();
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003C58);
#endif

#if FW_VERSION >= 102
VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
    }
    return Assign(s, n);
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}
#endif

#if FW_VERSION >= 201
Str_00003E08::~Str_00003E08() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 102
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003AF4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003E88);
#endif

#if FW_VERSION >= 102
void func_00003F24(StrArr_00003E08 *a, const VWStr &s) {
    Str_00003E08 *e;

    if (a->capacity < a->count + 1) {
        func_000047C8(a, a->capacity + 10);
    }
    e = a->data + a->count;
    if (e != 0) {
        new (e) Str_00003E08(s);
    }
    a->count++;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003C24);

VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003E50);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002CC4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
void func_00002D4C(VMap *m) {
    m->Clear();
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00002D4C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000431C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
VMapIter func_00002D68(VMap *m, const VStr &key) {
    return VMapIter(func_000031B0(m, key));
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003FB8);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000041E4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004338);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004364);

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION >= 102
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000419C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000046D4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000047C8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004824);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004900);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004A38);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004A8C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004944);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000031B0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003280);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
void *func_000034B8(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    NcpRbNode *var_a0;
    void *var_v0;
    NcpRbNode *var_v1;

    var_a0 = (NcpRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (NcpRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (NcpRbNode *)(var_v1);
                var_v1 = (NcpRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000034F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00003664(NcpPageMgr *arg0) {
    arg0->unk0 = 0;
    arg0->view = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00004924(NcpPageMgr *arg0) {
    arg0->unk0 = 0;
    arg0->view = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004934);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000048EC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000049C8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004B00);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004B54);

void func_00004BA8(struct Unk_func_00004BA8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00004BB8(struct Unk_func_00004BB8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004BC8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004C08);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_000036F0(void) {
    D_00006D9C = 0;
}

void func_000036FC(void) {
    func_000036F0();
}
#endif

#if FW_VERSION >= 102
u32 func_00004C84(const char *src, s32 unused, u16 *dst, u32 max) {
    u32 n = 0;
    u32 c;

    if (src == 0) {
        return 0;
    }
    while ((c = sceCccDecodeUTF8(&src)) != 0 && n < max - 1) {
        sceCccEncodeUTF16(&dst, c);
        n++;
    }
    *dst = 0;
    return n + 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003798);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004C4C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003894);

void func_000038F4(float f) {
    func_00003894(0, f);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004D04);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004D5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00003954(void) {
    func_00004D5C(0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E350);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004D04);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004F80);
#endif

#if FW_VERSION >= 282
void func_00004DA0(void) {
    func_00004D5C(0);
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E430);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004DBC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005030);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000050B8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000050E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000039D0(void) {
    func_000069EC();
}

void func_00005134(Class_0000E6C0_2 *p) {
    func_00006A80(p);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000679C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_000067B4);
#endif

#if FW_VERSION >= 282
void func_00005118(void) {
    func_000069EC();
}

void func_00005134(Class_0000E6C0_2 *p) {
    func_00006A80(p);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00003A64(NcpPageMgr *arg0) {
    return arg0->view;
}

s32 func_00003A6C(NcpPageMgr *arg0) {
    return arg0->unk8;
}

s32 func_00003A74(NcpPageMgr *arg0) {
    return arg0->unkC;
}

s32 func_00003A7C(NcpPageMgr *arg0) {
    return arg0->unk10;
}

s32 func_00003A84(NcpPageMgr *arg0) {
    return arg0->unk14;
}

s32 func_00003A8C(NcpPageMgr *arg0) {
    return arg0->unk18;
}

s32 func_00003A94(NcpPageMgr *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION >= 282
s32 func_000051AC(struct Unk_func_000051AC_0 *arg0) {
    return arg0->unk4;
}

s32 func_000051B4(struct Unk_func_000051B4_0 *arg0) {
    return arg0->unk8;
}

s32 func_000051BC(struct Unk_func_000051BC_0 *arg0) {
    return arg0->unkC;
}

s32 func_000051C4(struct Unk_func_000051C4_0 *arg0) {
    return arg0->unk10;
}

s32 func_000051CC(struct Unk_func_000051CC_0 *arg0) {
    return arg0->unk14;
}

s32 func_000051D4(struct Unk_func_000051D4_0 *arg0) {
    return arg0->unk18;
}

s32 func_000051DC(struct Unk_func_000051DC_0 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 350
void func_000051E4(NcpPageMgr *arg0, s32 * arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageOpen((char const*) ((s32) arg1), 0, 0);
}
#endif

#if FW_VERSION >= 350
void func_000051E4(NcpPageMgr *arg0, s32 * arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00003AC0(NcpPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageActivate((char const*) (arg1));
}

void func_00003ADC(NcpPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageClose((char const*) (arg1));
}

void func_00003AF8(NcpPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION >= 282
void func_00005208(struct Unk_func_00005208_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (arg1));
}

void func_00005224(struct Unk_func_00005224_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageClose((char const*) (arg1));
}

void func_00005240(struct Unk_func_00005240_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION >= 102
Class_0000E6C0::~Class_0000E6C0() {
#if FW_VERSION != 100
    func_000004B0((s32) ((u8 *) this + 0x20));
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00003E44(void) {
    return __builtin_allegrex_min(D_0000EAD0, 0);
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003E58);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004F14);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003B78);

s32 func_00003C0C(void) {
    s32 ret;

    ret = sceNetAdhocDownloadCreateClient(func_000043E0, 0);
    if (ret >= 0) {
        ret = sceNetAdhocDownloadStartClient(0x40, 0x1000, 0x40, 0x1000);
        ret = (ret < 0) ? ret : 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00003C0C(void) {
    s32 var_v0;

    var_v0 = sceNetAdhocDownloadStartClient(0x40, 0x1000, 0x40, 0x1000);
    if (var_v0 >= 0) {
        D_000081B0 = 5;
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00003C60(void) {
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    if (D_00006EA0 != 0) {
        sce_paf_private_free(D_00006EA0);
    }
    D_00006EA0 = 0;
    D_00006EA4 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003CC0(s32 *count) {
    s32 size;
    s32 n = 0;
    NcpServerEntry *buf = 0;
    NcpServerEntry *e;
    s32 ret;

    size = 0;
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadGetServerList(&size, 0);
    if (ret < 0) {
        goto err;
    }
    if (__builtin_expect(size != 0, 1)) {
        buf = (NcpServerEntry *) sce_paf_private_malloc(size);
        if (buf == 0) {
            ret = 0x80108501;
            goto fail;
        }
        ret = sceNetAdhocDownloadGetServerList(&size, buf);
        if (ret < 0) {
            goto fail;
        }
        for (e = buf; e != 0; e = e->next) {
            n++;
        }
        D_00006EA0 = buf;
        D_00006EA4 = n;
    }
    *count = n;
    return 0;

fail:
    if (buf != 0) {
        sce_paf_private_free(buf);
    }
err:
    *count = 0;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003CC0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000517C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003D9C(s32 index, const char **name, const char **title, s32 *level, NcpServerEntry **entry) {
    NcpServerEntry *e;
    s32 i;
    s32 ret;
    const char *t;
    s32 l;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    if (index >= D_00006EA4) {
        ret = 0x80108502;
        goto fail;
    }
    for (e = D_00006EA0, i = 0; e != 0; e = e->next, i++) {
        if (i == index) {
            break;
        }
    }
    if (e == 0) {
        ret = 0x8010850B;
        goto fail;
    }
    ret = func_000042AC(e->sfo, &t, &l);
    if (ret != 0) {
        goto fail;
    }
    *name = e->unkC;
    *level = l;
    *title = t;
    *entry = e;
    return 0;

fail:
    *name = 0;
    *level = -1;
    *entry = 0;
    *title = 0;
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003D9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00003E94(NcpSession *s) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadRequestSession(s->macaddr);
    ret = (ret < 0) ? ret : 0;
    return ret;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 282)
s32 func_00003ECC(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortRequestSession(), 0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003ECC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00003F00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00005874(void) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = sceNetAdhocDownloadAbortRecv();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        if (D_0000EAD0 < 0) {
            var_s0 = D_0000EAD0;
        }
        if (Job_Cancel(0, D_00007128) != 0) {
            M2C_VFIELD(&D_00006EAC, s32, 0) = 4;
            M2C_VFIELD(&D_00006EAC, s32, 4) = var_s0;
            var_s0 = 0;
        } else {
            var_s0 = 0x80108604;
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004008);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00004080(NcpVersion *out) {
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    *out = D_00006EAC;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000040F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000054E4(void) {
    sceNetAdhocDownloadStopClient();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004428);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E490);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004344);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000041D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000042B4(void) {
    return __builtin_allegrex_min(D_0000EAD0, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004504);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005B68);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E41C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000057CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000042AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000043E0(void) {

}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000043E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_00004470(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        if (arg1[0] != 0) {
            sce_paf_private_free((void *) arg1[0]);
        }
        if (arg3 == 0) {
            s32 a = D_00006EAC.unk0[2];
            s32 b = arg1[2];
            D_00006EC0 = a;
            D_00006EBC = b;
        }
        sce_paf_private_free(arg1);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004470);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000044E8(NcpRecvCtx *ctx, u32 total, const void *src, u32 len) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        ret = D_0000EAD0;
    } else if (ctx->size < total) {
        ret = 0x80108508;
    } else {
        if (D_00006EAC.unk0[0] != 2) {
            D_00006EAC.unk0[0] = 2;
            D_00006EAC.unk0[2] = total;
        }
        sce_paf_private_memcpy(ctx->buf + D_00006EAC.unk0[3], src, len);
        D_00006EAC.unk0[3] += len;
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000044E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004580);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000046B8(void) {
    if (D_0000714C != 0) {
        D_0000EAD4 = 0;
        sceNetAdhocctlDisconnect();
        func_000064A8();
        D_0000714C = 0;
    }
    sceNetAdhocMatchingTerm();
    if (D_00007148 >= 0) {
        sceNetAdhocctlDelHandler(D_00007148);
        D_00007148 = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_000046B8(void) {
    if (D_00006D48 != 0) {
        D_0000EAD4 = 0;
        sceNetAdhocctlDisconnect();
        func_000064A8();
        D_00006D48 = 0;
    }
    sceNetAdhocMatchingTerm();
    if (D_00006D40 >= 0) {
        sceNetAdhocctlDelHandler(D_00006D40);
        D_00006D40 = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000046B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00004744(void) {
    D_0000EAD4 = 0;
    D_0000EAD0 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004B40);
#endif

#if FW_VERSION >= 282
s32 func_000052C0(void) {
    return __builtin_allegrex_min(D_0000EAD0, 0);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
void func_000052D4(s32 event, s32 value) {
    if (event == 0) {
        D_0000EAD0 = value;
        D_0000EAD4 |= 1;
    } else if (event == 1) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 2;
    } else if (event == 2) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 4;
    } else if (event == 3) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 8;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000047E0(void) {
    s32 flags;

    for (;;) {
        flags = D_0000EAD4;
        if (flags & 2) {
            break;
        }
        if (flags & 1) {
            D_0000EAD4 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_0000EAD4 &= ~2;
    return D_0000EAD0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000535C);

s32 func_0000544C(void) {
    s32 var_v0;

    var_v0 = sceNetAdhocDownloadStartClient(0x40, 0x1000, 0x40, 0x1000);
    if (var_v0 >= 0) {
        D_0000EB00 = 5;
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005488);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000054E8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000055C4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005710);

s32 func_00005748(void) {
    return __builtin_allegrex_min(sceNetAdhocDownloadAbortRequestSession(), 0);
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000576C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00005874(void) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = sceNetAdhocDownloadAbortRecv();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        if (D_0000EAD0 < 0) {
            var_s0 = D_0000EAD0;
        }
        if (Job_Cancel(0, D_0000EAE0) != 0) {
            M2C_VFIELD(&D_0000EAE4, s32, 0) = 4;
            M2C_VFIELD(&D_0000EAE4, s32, 4) = var_s0;
            var_s0 = 0;
        } else {
            var_s0 = 0x80108604;
        }
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005874);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000058EC);

void func_00005930(void) {
    sceNetAdhocDownloadStopClient();
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000594C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E490);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005A8C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005C18);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E4FC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005D7C);

void func_00006060(void) {
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006068);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006110);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006158);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000061F0);

s32 func_0000638C(void) {
    if (D_0000EB08 != 0) {
        D_0000EAD4 = 0;
        sceNetAdhocctlDisconnect();
        func_000064A8();
        D_0000EB08 = 0;
    }
    sceNetAdhocMatchingTerm();
    if (D_0000EB04 >= 0) {
        sceNetAdhocctlDelHandler(D_0000EB04);
        D_0000EB04 = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
    return 0;
}

void func_0000641C(void) {
    D_0000EAD4 = 0;
    D_0000EAD0 = 0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006430);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 func_000064A8(void) {
    s32 flags;

    for (;;) {
        flags = D_0000EAD4;
        if (flags & 4) {
            break;
        }
        if (flags & 1) {
            D_0000EAD4 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_0000EAD4 &= ~4;
    return D_0000EAD0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000064A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00006514(void) {
    s32 id;
    s32 ret;

    if ((ret = func_000067F4("flash0:/kd/ifhandle.prx", 1, &id)) != 0) goto out;
    D_00006ED0 = id;
    if ((ret = func_000067F4("flash0:/kd/memab.prx", 1, &id)) != 0) goto out;
    D_00006ED4 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_auth.prx", 1, &id)) != 0) goto out;
    D_00006ED8 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet.prx", 2, &id)) != 0) goto out;
    D_00006EDC = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc.prx", 2, &id)) != 0) goto out;
    D_00006EE0 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhocctl.prx", 2, &id)) != 0) goto out;
    D_00006EE4 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_matching.prx", 2, &id)) != 0) goto out;
    D_00006EE8 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_download.prx", 2, &id)) != 0) goto out;
    D_00006EEC = id;
out:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006514);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000060DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00004A18(void) {
    s32 ret;

    if ((ret = func_00004B8C(D_00006EEC)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE8)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE4)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE0)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EDC)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006ED8)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006ED4)) != 0) goto out;
    ret = func_00004B8C(D_00006ED0);
out:
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000066D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000067F4(const char *path, s32 mpid, s32 *out) {
    NcpLMOption opt;
    s32 status;
    s32 id = 0;
    s32 ret;

    sce_paf_private_memset(&opt, 0, sizeof(opt));
    opt.size = sizeof(opt);
    opt.mpIdText = mpid;
    opt.mpIdData = mpid;
    opt.position = 0;
    opt.access = 1;
    ret = vshKernelLoadModuleVSH(path, 0, &opt);
    if (ret >= 0) {
        id = ret;
        ret = sceKernelStartModule(id, 0, 0, &status, 0);
        if (ret >= 0) {
            *out = id;
            return 0;
        }
    }
    if (out != 0) {
        ret = sceKernelUnloadModule(id);
    }
    *out = -1;
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000067F4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00004B8C(s32 arg0) {
    s32 ret;

    ret = sceKernelStopModule(arg0, 0, 0, 0, 0);
    if (__builtin_expect(ret == 0, 1)) {
        ret = sceKernelUnloadModule(arg0);
        if (ret > 0) {
            ret = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00004B8C(s32 arg0) {
    if (arg0 != -1) {
        sceKernelStopModule(arg0, 0U, NULL, NULL, NULL);
        sceKernelUnloadModule(arg0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_000068C0(s32 arg0) {
    if (arg0 != -1) {
        sceKernelStopModule(arg0, 0U, NULL, NULL, NULL);
        sceKernelUnloadModule(arg0);
    }
    return 0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000690C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000697C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000069EC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006A80);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00004D78(NcpPageMgr *arg0) {
    ((paf::View *) (arg0->view))->paf::View::PageCloseAll();
    arg0->unk1C = 0;
    func_00006D38(((u8 *)arg0) + 0x20);
}
#endif

#if FW_VERSION >= 282
void func_00006AA0(struct Unk_func_00006AA0_0 *arg0) {
    ((paf::View *) (arg0->unk4))->paf::View::PageCloseAll();
    arg0->unk1C = 0;
    func_00006D38((u8 *)arg0 + 0x20);
}
#endif

#if FW_VERSION >= 102
int PageManager::ReturnTopmenu(int a) {
    vfunc4();
    this->callbacks->onReturnTop(a);
    return 0;
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006B24);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006C30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00004FCC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00005110);
#endif

#if FW_VERSION >= 102
Arr_00006CF4::Arr_00006CF4() : data(NULL), count(0), capacity(0) {
}

void func_00006D04(Arr_00006CF4 *a, s32 n) {
    if (a->capacity < n) {
        func_00006EC8(a, n);
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006D38);

void func_00006DC0(Arr_00006CF4 *a, const VStr &s) {
    Str_00000480 *e;

    if (a->capacity < a->count + 1) {
        func_00006EC8(a, a->capacity + 10);
    }
    e = a->data + a->count;
    if (e != 0) {
        new (e) Str_00000480(s);
    }
    a->count++;
}

void func_00006E54(Arr_00006CF4 *a) {
    s32 n;
    s32 cap;

    a->data[a->count - 1].~Str_00000480();
    n = a->count - 1;
    cap = a->capacity;
    a->count = n;
    if (n < cap - 20) {
        func_00006EC8(a, cap - 10);
    }
}

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006EC8);

Class_0000E6C0_2::~Class_0000E6C0_2() {
    func_000004B0((s32) ((u8 *) this + 0x20));
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006F68);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00006FAC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007434);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007614);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000076C0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007874);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000079FC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007B6C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007DE8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000085DC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00008C5C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00008F3C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000090A8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000093EC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009684);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009B28);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009C30);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009FA0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A08C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A20C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A2A4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A46C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A4C4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A53C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A5AC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A638);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A7C0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A954);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000AAD4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000ACCC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000ADE4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000AEF8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000B3BC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000B780);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000B854);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000BBF8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000BCC0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000BE18);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000BF1C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E6C0);



INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E628);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E630);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C0E4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C39C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C46C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C548);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C750);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C7C4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C818);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C854);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C910);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C9A4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CA38);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CAB0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CB80);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CBF4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CC54);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CCF0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CDE0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CEE4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000D054);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007050);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007094);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000751C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000076FC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000077A8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000795C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007AE4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007C54);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00007ED0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000086C4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00008D44);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009024);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009190);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_000094D4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000976C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009C10);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_00009D18);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A088);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A174);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A2F4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A38C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A554);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A5AC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A624);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A694);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A720);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000A8A8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000AA3C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000ABBC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000ADB4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000AECC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000AFE0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000B4A4);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000B868);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000B93C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000BCE0);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000BDA8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000BF00);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C004);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E6C0);



INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E710);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin", D_0000E718);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C1CC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C484);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C554);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C630);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C838);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C8AC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C900);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C93C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000C9F8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CA8C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CB20);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CB98);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CC68);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CCDC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CD3C);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CDD8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CEC8);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000CFCC);

INCLUDE_ASM("nonmatchings/netplay_client_plugin", func_0000D13C);
#endif
