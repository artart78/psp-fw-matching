/*
 * Source: psp-fws/src/update_plugin/update_plugin.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "update_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/update_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00007E90;
extern crt_func_t *D_00007DF4;
extern char D_00007294[];
extern char D_00007E94[];
extern void *D_00007290[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00007E90)
        return;
    while ((f = *D_00007DF4)) {
        D_00007DF4++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_00007294);
    D_00007E90 = 1;
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_00007294, D_00007E94);
    if (D_00007290[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00007290);
    }
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_0000015C(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0000495C();
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000015C(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) (&D_00005DA8));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000015C(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) (&D_00006298));
}
#endif

#if FW_VERSION == 100
void func_0000015C(s32 arg0) {
    sce_paf_private_printf("update_plugin_main\n");
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) (&D_000059F8));
}
#endif

#if FW_VERSION < 103
void func_0000019C(paf::View *view) {
    paf::View *sys;

    func_0000439C(func_00005364(), view);
    view->SetEventHandler(D_00005A04);
    view->SetInterface(1, D_00005A88);
    sys = (paf::View *) paf::View::Find(D_000073F8);
    if (sys != 0) {
        UpdSysIface *iface = (UpdSysIface *) sys->GetInterface(1);

        if (iface != 0) {
            iface->unk1C(view);
            iface->unk20(view);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_0000019C);
#endif

#if FW_VERSION < 201
void func_0000023C(void) {
    func_00003C04(func_00005364());
}

void func_00000260(s32 arg0, s32 arg1, s32 arg2, const char *page) {
    func_00005364()->unk0->PageActivate(page);
}
#endif

#if FW_VERSION == 100
void func_00000290(paf::PhWidget *w) {
    UpdPlane *plane;
    paf::View *sys;

    D_00005AC4 = 0;
    plane = (UpdPlane *) w->FindChild(D_0000741C, 0);
    plane->unk1FE = 0;
    plane->unk1FF = 0;
    plane->UpdateCameras();
    sys = (paf::View *) paf::View::Find(D_000073F8);
    if (sys != 0) {
        UpdSysIface *iface = (UpdSysIface *) sys->GetInterface(1);

        if (iface != 0) {
            iface->unk84();
            iface->unk94();
        }
    }
    func_00001E14(0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00000290);
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    func_00006900();
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000015C(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) (&D_00007DF8));
}
#endif

#if FW_VERSION >= 350
void func_0000015C(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) (&D_0000836C));
}

INCLUDE_RODATA("nonmatchings/update_plugin", D_000073E0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000073E4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000073EC);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007400);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007418);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007424);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000743C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000743C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000743C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007454);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000746C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007480);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007490);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000074A0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000074AC);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/update_plugin", D_000074BC_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/update_plugin", D_000074BC_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_000074BC_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_000074DC);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007510);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007528);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007548);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000754C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007650_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007650_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007650_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007658);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000765C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007668);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000766C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000076A8);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000076C4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000076DC);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000076EC);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/update_plugin", D_000077A4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/update_plugin", D_000077A4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_000077A4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007280);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007814);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007290);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007294);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_000072C8);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000072E0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000072F0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007310);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007328);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007348);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007360);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007380);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007398);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000073B4);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00000180);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00000210(void) {
    if ((D_000076C8 != 0) && (D_000076C9 != 0)) {
        vsh_475ABD41(D_000076CC);
        D_000076C9 = 0;
    }
}
#endif

#if FW_VERSION == 250
void func_00000214_v250(void) {
    if ((D_000076C8 != 0) && (D_000076C9 != 0)) {
        vsh_475ABD41(D_000076CC);
        D_000076C9 = 0;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000025C(void) {
    if ((D_000076C8 != 0) && (D_000076C9 == 0)) {
        vsh_388428D3(D_000076CC);
        D_000076C9 = 1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00000214);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000028C);

INCLUDE_ASM("nonmatchings/update_plugin", func_000002E0);

INCLUDE_ASM("nonmatchings/update_plugin", func_000003C4);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000040C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/update_plugin", func_0000043C);
#endif

#if FW_VERSION >= 350
void func_00000210(void) {
    if ((D_00008448 != 0) && (D_00008449 != 0)) {
        vsh_475ABD41(D_0000844C);
        D_00008449 = 0;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000210(void) {
    if ((D_00007EC8 != 0) && (D_00007EC9 != 0)) {
        vsh_475ABD41(D_00007ECC);
        D_00007EC9 = 0;
    }
}
#endif

#if FW_VERSION >= 350
void func_00000258(void) {
    if ((D_00008448 != 0) && (D_00008449 == 0)) {
        vsh_388428D3(D_0000844C);
        D_00008449 = 1;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000258(void) {
    if ((D_00007EC8 != 0) && (D_00007EC9 == 0)) {
        vsh_388428D3(D_00007ECC);
        D_00007EC9 = 1;
    }
}
#endif

#if FW_VERSION >= 282
void func_000002A4(void) {
    struct UpdApp *temp_v0;

    D_00007ED0 = 1;
    temp_v0 = func_00005364();
    if (temp_v0->unk61 == 0) {

    } else {
        sceUpdateDownloadAbort();
    }
    sceKernelWaitSema(D_00007EC0, 1, NULL);
    func_00005CA0(temp_v0);
    func_00000210();
}

void func_00000314(void) {
    func_00000258();
    sceKernelSignalSema(D_00007EC0, 1);
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00000340);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000039C);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000049C);

INCLUDE_ASM("nonmatchings/update_plugin", func_000004DC);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_000073F8);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00000498);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_0000050C);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000741C);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006D18);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000743C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006D34);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006D48);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000053C8);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006D80);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000076E0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006DB0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006DB8);
#endif

#if FW_VERSION < 150
// symbol: func_00000320

void func_00000320(paf::PhWidget *w) {
    paf::View *sys;
    const wchar_t *cancel;

    func_00000F5C();
    sys = (paf::View *) paf::View::Find(D_000073F8);
    if (sys != 0) {
        cancel = scePaf_BB3CBD19(sys, "msgsystem_cancel", -1);
    }
    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
    vsh::SetButtonNavigationString_Back(cancel);
    vsh::ShowButtonNavigation_Back(true);
    vsh::BusyIcon_Inc();
    w->SetCallBack(0x10001, func_00001DE0, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/update_plugin", func_00000320);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000598C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00000320(paf::PhWidget *arg0) {
    void *sp0;
    void **temp_v0;

    func_00005364()->unk84 = 0;
    func_00000F5C();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Cancel()))));
    ((VWStr *) (&sp0))->~VWStr();
    vsh::ShowButtonNavigation_Back((bool) 1);
    vsh::BusyIcon_Inc();
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, func_00001DE0, (void*) (0));
    temp_v0 = ((void **) arg0->paf::PhWidget::FindChild((char const*) ("update_network_check_version_text"), 0));
    ((UpdWidget *)temp_v0)->vtable->v70(temp_v0, 0xF, 0x20);
}
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000742C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005224);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005248);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/update_plugin", D_000059EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005B18);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000743C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007448);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000745C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007484);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007494);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000074BC);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000074C4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000074CC);
#endif

#if FW_VERSION >= 350
void func_0000086C(s32 arg0) {
    void *sp0;
    void **temp_v0;

    func_00005364()->unk84 = 0;
    func_00001714();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Cancel()))));
    ((VWStr *) (&sp0))->~VWStr();
    vsh::ShowButtonNavigation_Back((bool) 1);
    vsh::BusyIcon_Inc();
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (func_00002FE4), (void*) (0));
    temp_v0 = ((void **) ((paf::PhWidget *) (arg0))->paf::PhWidget::FindChild((char const*) ("update_network_check_version_text"), 0));
    ((UpdWidget *)temp_v0)->vtable->v70(temp_v0, 0xF, 0x20);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000086C(s32 arg0) {
    void *sp0;
    struct Unk_vt_func_0000086C_temp_v0 **temp_v0;

    func_00005364()->unk84 = 0;
    func_00001714();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Cancel()))));
    ((VWStr *) (&sp0))->~VWStr();
    vsh::ShowButtonNavigation_Back((bool) 1);
    vsh::BusyIcon_Inc();
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (func_00002FE4), (void*) (0));
    temp_v0 = ((void **) ((paf::PhWidget *) (arg0))->paf::PhWidget::FindChild((char const*) ("update_network_check_version_text"), 0));
    (*temp_v0)->unk70(temp_v0, 0xF, 0x20);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007500);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007520);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007544);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007560);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000756C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007584);

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005294);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_000075A0);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005BB0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000753C);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_000075BC);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000075DC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000052F0);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_000075F4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000760C);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005A84);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005AA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005BB0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005BD0);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007624);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007648);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005C14);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007650);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007670);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007678);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000768C);

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005758);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005C70);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005398);
#endif

#if FW_VERSION < 103 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_000076AC);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/update_plugin", D_000053C8);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_000076B8);

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_000076E0);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007704);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000771C);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000541C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005430);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006DE4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006E0C);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007744);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005D38);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007760);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007788);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000783C);
#endif

INCLUDE_RODATA("nonmatchings/update_plugin", D_000077A4);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005C10);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005864);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007D48);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_000070AC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006E84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006EC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005D84);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_000077AC);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_000077E8);
#endif

#if FW_VERSION == 100
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000054A8);
#endif
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000077F4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007800);
#endif

#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000054F4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005500);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/update_plugin", D_000058D8);
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 201)
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000551C);
#endif
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007804);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007124);
#endif

#if FW_VERSION < 282
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000555C);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006F10);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006F28);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006F54);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006F80);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006F90);
#endif

#if FW_VERSION == 100
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000556C);
#endif
#endif

#if FW_VERSION < 103
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005584);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005588);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005594);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000055B4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000055D0);
#endif
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007824);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000783C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007850);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007868);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007894);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000078C0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000078D0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000078F0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000790C);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007930);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007954);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007968);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007980);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000079A0);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000079C4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_000079E4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007A0C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005294);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005E6C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005EB0);
#endif

#if FW_VERSION > 100 && FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005710);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005754);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005B78);
#elif FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007A34);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007A50);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007A94);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/update_plugin", D_000079B0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000079F4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007370);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000073B4_v260);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007350);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007394_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007128);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000716C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000071B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005FE0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006024);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006068);
#endif

#if (FW_VERSION > 100 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007AD8);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007ADC);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007AE8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007AF4);
#endif

#if FW_VERSION > 100 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005800);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005828);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005850);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005C14);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005C18);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005C24);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/update_plugin", D_00005C30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00006104);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006108);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00006114);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007248);

INCLUDE_ASM("nonmatchings/update_plugin", func_000005AC);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
// symbol: func_000003D4
void func_000003D4(s32 arg) {
    UpdApp *app = func_00005364();
    paf::PhWidget *w;

    if (arg != 0) {
        const char *page = 0;
        if (app->unk4.count != 0) {
            VStr *top = app->unk4.data + app->unk4.count;
            page = top[-1].buf;
        }
        w = (paf::PhWidget *) app->unk0->PageRoot(page);
        w->SetFocus(0, false);
        D_00005AB0 = vsh::SetButtonNavigationString_Back((const wchar_t *) D_00005AB0.buf);
        vsh::ShowButtonNavigation_Enter(D_00005AAC);
        vsh::ShowButtonNavigation_Back(D_00005AAD);
    } else {
        D_00005AC4 = 1;
        sceUpdateDownloadAbort();
        const char *page = 0;
        if (app->unk4.count != 0) {
            VStr *top = app->unk4.data + app->unk4.count;
            page = top[-1].buf;
        }
        w = (paf::PhWidget *) app->unk0->PageRoot(page);
        func_00004714(app, w);
        w->SetTimeout(0, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000008A4, 0);
    }
    app->unk6C = 0;
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_000003D4);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00000928);
#endif

#if FW_VERSION == 100
void func_00000AB4(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    UpdApp *app;
    paf::View *view;
    const char *page;
    paf::PhWidget *root;

    if ((e->unk8 >> 8) & 0x80) {
        return;
    }
    app = func_00005364();
    D_00005AB0 = UpdSetBackStringL(vsh::GetString_Back((Locale) -1)).str;
    sce_paf_private_printf(D_0000742C, D_00005AB0.buf);
    D_00005AAC = vsh::ShowButtonNavigation_Enter(true);
    D_00005AAD = vsh::ShowButtonNavigation_Back(true);
    view = app->unk0;
    page = 0;
    if (app->unk4.count != 0) {
        VStr *top = app->unk4.data + app->unk4.count;
        page = top[-1].buf;
    }
    root = (paf::PhWidget *) view->PageRoot(page);
    if (sce_paf_private_strcmp(page, (const char *) &D_00005224) == 0) {
        func_00004714(app, root);
        func_00004714(app, (paf::PhWidget *) app->unk0->PageRoot(D_0000743C));
        root->SetTimeout(0, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000008C4, 0);
    } else {
        {
            paf::PhWidget *plane = *(paf::PhWidget **) ((u8 *) root + 0x1D0);
            UpdWStrLocal s((const u16 *) scePaf_BB3CBD19(view, D_00005248, -1));
            sceVshCommonGui_1A6F3382(plane, &s.str, 0, (void (*)(s32, s32 *)) func_000003D4, 0, 1, 0);
        }
        app->unk6C = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00000AB4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/update_plugin", func_0000071C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00000694);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00000748);
#endif

#if FW_VERSION == 100
// symbol: func_000006B8
void func_000006B8(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    UpdMsInfo info;
    s32 inserted;
    UpdMsInfo *pinfo;
    UpdApp *app;
    s32 fd;
    u32 need;

    if ((e->unk8 >> 8) & 0x80) {
        return;
    }
    app = func_00005364();
    if (((s32 (*)(UpdApp *))func_00004010)(app) != 2) {
        func_000019CC(D_0000756C, 0, 1);
        return;
    }
    inserted = 0;
    fd = sceIoOpen(D_00007584, 1, 0);
    if (fd < 0) {
        func_000019CC((const char *) &D_00005294, 0, 1);
        return;
    }
    if (sceIoIoctl(fd, 0x2125008, 0, 0, &inserted, 4) != 0) {
        func_000019CC((const char *) &D_00005294, 0, 1);
        sceIoClose(fd);
        return;
    }
    sceIoClose(fd);
    if (inserted == 0) {
        func_000019CC(D_000075A0, 0, 1);
        return;
    }
    sce_paf_private_memset(&info, 0, sizeof(info));
    pinfo = &info;
    if (sceIoDevctl(&D_000075BC, 0x2425818, &pinfo, 4, 0, 0) < 0) {
        func_000019CC((const char *) &D_00005294, 0, 1);
        return;
    }
    need = (u32) app->unk44 / (info.sectorSize * info.sectorCount) + 1;
    sce_paf_private_printf(D_000075DC, need);
    sce_paf_private_printf(D_000052F0, info.freeClusters);
    if (info.freeClusters < need) {
        func_000019CC(D_000075F4, 0, 1);
        return;
    }
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    func_00004B3C(app, D_0000760C);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00000C8C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/update_plugin", D_000080A0);
#endif

#if FW_VERSION == 100
void func_00000EE8(paf::PhWidget *w) {
    w->SetInterval(2, 10.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000214C, 0);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00000EE8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/update_plugin", func_00000958);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00000984);
#endif

#if FW_VERSION < 103
void func_000008A4(void) {
    func_000028A8((s32) &func_00002870);
}
#endif

#if FW_VERSION < 282
void func_000008C4(void) {
    func_00005D10(func_00005364());
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00000F18);

void func_00000FF4(void) {
    func_00005D10(func_00005364());
}
#endif

#if FW_VERSION == 100
// symbol: func_00001018

void func_00001018(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (!((e->unk8 >> 8) & 0x80)) {
        UpdApp *app = func_00005364();
        paf::PhWidget *main;

        func_00004714(app, w);
        main = (paf::PhWidget *) app->unk0->PageRoot(D_0000743C);
        func_00004714(app, main);
        main->SetTimeout(0, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000008A4, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00001018);
#endif

#if FW_VERSION < 103
// symbol: func_000010B0

void func_000010B0(paf::PhWidget *w) {
    UpdApp *app = func_00005364();
    paf::PhWidget *status;

    status = (paf::PhWidget *) w->FindChild(D_00007624, 0);
    app->unk40 = status;
    {
        UpdWStrLocal text;

        text.str.Assign(D_00007648);
        status->vfuncB0(&text.str, 0);
    }
    Job_Start(0, (void *) func_00001210, w, -1, -1, (void *) func_00001404);
    vsh::ShowButtonNavigation_Back(true);
    w->SetCallBack(0x80004, func_00002F68, 0);
    w->SetCallBack(0x10001, func_00001DE0, 0);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_000010B0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/update_plugin", func_00000A10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00000C40);

INCLUDE_ASM("nonmatchings/update_plugin", func_00000D8C);

INCLUDE_ASM("nonmatchings/update_plugin", func_00000E3C);
#endif

#if FW_VERSION == 100
// symbol: func_00000A78
void func_00000A78(paf::PhWidget *w) {
    u16 buf[8];
    u32 c0, c1, c2, c3;
    UpdApp *app = func_00005364();
    u32 size = app->unk44;
    u32 mb;

    if (((s32 (*)(UpdApp *))func_00004010)(app) == 2) {
        sceVshCommonUtil_B296D591(&c0, &c1, &c2, &c3);
        u32 cluster = c1 * c0;
        u32 n;
        if (size % cluster != 0) {
            n = size / cluster + 1;
        } else {
            n = size / cluster;
        }
        size = n * c0 * c1;
    }
    if (size & 0xFFFFF) {
        mb = (size >> 20) + 1;
    } else {
        mb = size >> 20;
    }
    sce_paf_private_memset(buf, 0, 4);
    sce_paf_private_swprintf(buf, 3, D_00007670, mb);
    VWStr s = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(app->unk0, D_00007678, -1), (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0);
    ((paf::PhWidget *) w->FindChild(D_0000768C, 0))->vfuncB0(&s, 0);
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
    w->SetCallBack(0x10001, func_00001DE0, 0);
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
// symbol: func_00000C3C
void func_00000C3C(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if ((e->unk8 >> 8) & 0x80) {
        return;
    }
    paf::Module m(D_00005398, 0, 0);
    UpdPluginIface *iface = (UpdPluginIface *) m.GetInterface(1);
    paf::View::InitParam param;
    param.name.Assign(D_000076AC);
    param.module.Assign(D_000053C8);
    *(UpdPluginIface *) &param.unk18 = *iface;
    param.rco.Assign(D_000076B8);
    {
        UpdStrLocal key(D_000076E0);
        param.map[key.str] = VMapVal(0, 3);
    }
    {
        UpdStrLocal key(D_00007704);
        param.map[key.str] = VMapVal(0, 3);
    }
    {
        UpdStrLocal key(D_0000771C);
        param.map[key.str] = VMapVal(0, 0);
    }
    param.unk4C = 0xC;
    paf::View::Load(param, 0);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00000C3C);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_000011E0);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001328);

INCLUDE_ASM("nonmatchings/update_plugin", func_000013D8);
#endif

#if FW_VERSION < 150
void func_000015D8(paf::PhWidget *w) {
    VWStr text = paf::FormatString(scePaf_BB3CBD19(func_00005364()->unk0, D_0000541C, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);

    ((paf::PhWidget *) w->FindChild(D_00005430, 0))->vfuncB0(&text, 0);
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_000015D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00000F5C(void) {
    func_00005364()->unk40 = 1;
    Job_Start(0, &func_00001380, 0, -1, -1, &func_00001290);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000F5C(void) {
    func_00005364()->unk40 = 1;
    D_00006364 = Job_Start(0, &func_000011A8, 0, -1, -1, &func_00001290);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001380);
#endif

#if FW_VERSION == 103
void func_00000F5C(void) {
    func_00005364()->unk40 = 1;
    D_000061F4 = Job_Start(0, &func_00000F94, 0, -1, -1, &func_00001164);
}
#endif

#if FW_VERSION < 103
void func_00000F5C(void) {
    Job_Start(0, &func_00000F94, 0, -1, -1, &func_00001040);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_000011A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001290);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
// symbol: func_00000F94
s32 func_00000F94(void) {
    char buf[0x100];
    s32 ver;
    s32 region;
    s32 a;
    s32 b;
    s32 r;

    if (func_000045D4(D_00007744, buf, &ver, &region) > 0) {
        sceUpdateDownloadSetVersion(ver);
        sceUpdateDownloadSetServerRegion(*(u8 *) &region, 0);
    }
    if (D_00005AC4 != 0) {
        return 0x805F0009;
    }
    r = sceUpdateDownloadConnectServer(&a, &b);
    if (r == 0) {
        func_00005364()->unk44 = a;
    } else {
        func_00005364()->unk68 = b;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00000F94);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/update_plugin", func_00001164);
#endif

#if FW_VERSION < 103
#if FW_VERSION == 100
// symbol: func_00001040
void func_00001040(s32 a0, s32 a1, s32 a2, s32 err) {
    UpdApp *app;
    s32 type = 0;

    vsh::BusyIcon_Dec();
    vsh::ShowButtonNavigation_Back(false);
    app = func_00005364();
    switch (err) {
    case 0:
        func_00004B3C(app, (const char *) &D_00007788);
        break;
    case (s32) 0x805F0001:
        type = 1;
        break;
    case (s32) 0x805F0002:
        type = 2;
        break;
    case (s32) 0x805F0003:
        type = 9;
        break;
    case (s32) 0x805F0004:
        type = 0xB;
        break;
    case (s32) 0x805F0005:
        type = 4;
        break;
    case (s32) 0x805F0006:
        type = 5;
        break;
    case (s32) 0x805F0007:
        type = 6;
        break;
    case (s32) 0x805F0008:
        type = 7;
        break;
    case (s32) 0x805F0009:
        type = 8;
        break;
    case (s32) 0x805F000E:
        type = 0xD;
        break;
    case (s32) 0x805F000F:
        type = 0xC;
        break;
    }
    app->unk5C = type;
    app->unk64 = app->unk68;
    app->unk60 = 0;
    func_00002D84();
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00001040);
#endif
#endif

#if FW_VERSION >= 350
void func_00001714(void) {
    func_00005364()->unk40 = 1;
    Job_Start(0, &func_0000175C, 0, -1, -1, &func_00001940);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00001714(void) {
    ((UpdState *)func_00005364())->unk40_s8 = 1;
    Job_Start(0, &func_0000175C, 0, -1, -1, &func_00001940);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_0000175C);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001940);
#endif

#if FW_VERSION < 201
s32 func_00001B1C(void) {
    paf::View *view = func_00005364()->unk0;

    view->PageOpen(D_0000743C, 0, 0);
    view->PageActivate(D_0000743C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00001B1C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/update_plugin", func_00001398);
#endif

#if FW_VERSION < 103
#if FW_VERSION == 100
// symbol: func_00001210
s32 func_00001210(void *arg) {
    u8 buf[0x2800];
    s32 info;
    UpdApp *app = func_00005364();
    s32 remain = app->unk44;
    s32 type = func_000058D8(app);
    s32 total = remain;

    if (type != 0) {
        app->unk5C = type;
        app->unk64 = 0;
        app->unk60 = 0;
        return type;
    }
    while (remain != 0) {
        s32 n;

        if (D_00005AC4 != 0) {
            type = 8;
            app->unk5C = type;
            app->unk64 = 0;
            app->unk60 = 0;
            func_00003F14((UpdState *)app);
            return type;
        }
        n = sceUpdateDownloadReadData(buf, sizeof(buf), &info);
        if (n < 0) {
            s32 err = info;

            switch (n) {
            case (s32) 0x805F0001:
                type = 1;
                break;
            case (s32) 0x805F0002:
                type = 2;
                break;
            case (s32) 0x805F0003:
                type = 9;
                break;
            case (s32) 0x805F0005:
                type = 4;
                break;
            case (s32) 0x805F0006:
                type = 5;
                break;
            case (s32) 0x805F0007:
                type = 6;
                break;
            case (s32) 0x805F0009:
                type = 8;
                break;
            case (s32) 0x805F000E:
                type = 0xD;
                break;
            case (s32) 0x805F000F:
                type = 0xC;
                break;
            }
            app->unk64 = err;
            app->unk5C = type;
            app->unk60 = 0;
            func_00003F14((UpdState *)app);
            return type;
        }
        if (((s32 (*)(UpdApp *, void *, s32))func_00003F30)(app, buf, n) != n) {
            type = 0x10;
            app->unk5C = type;
            app->unk64 = 0;
            app->unk60 = 0;
            func_00003F14((UpdState *)app);
            return type;
        }
        remain -= n;
        app->unk48 = total - remain;
    }
    func_00003F14((UpdState *)app);
    app->unk64 = 0;
    app->unk5C = 0;
    app->unk60 = 0;
    {
        VStr path(app->unk50);
        sce_paf_private_printf(D_000077E8, sceIoRename(path.buf, D_000077A4));
    }
    return 0;
}

/* 1210's jump table, then the unit rodata of the functions that follow it */
INCLUDE_RODATA("nonmatchings/update_plugin", D_000077F4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007800);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000054F4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005500);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000551C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007804);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000555C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_0000556C);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005584);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005588);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005594);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000055B4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000055D0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007824);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007930);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007954);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007968);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007980);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000079A0);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000079C4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000079E4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007A0C);
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00001210);
#endif
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/update_plugin", func_00001BEC);

void func_00001C20(void) {

}

INCLUDE_ASM("nonmatchings/update_plugin", func_00001C28);
#endif

#if FW_VERSION >= 350
void func_00001CA4(void) {
    s32 temp_s0;

    temp_s0 = D_0000843C;
    D_00008564 = 0;
    if (temp_s0 == 0) {
        D_0000843C = 0;
    } else {
        delete (paf::Module *) temp_s0;
        D_0000843C = 0;
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00001CA4(void) {
    s32 temp_s0;

    temp_s0 = D_0000845C;
    D_00008584 = 0;
    if (temp_s0 == 0) {
        D_0000845C = 0;
    } else {
        delete (paf::Module *) temp_s0;
        D_0000845C = 0;
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/update_plugin", func_00001CFC);

void func_00001D54(void) {

}

INCLUDE_ASM("nonmatchings/update_plugin", func_00001D5C);

void func_00001DDC(void) {
    D_00008586 = 0;
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00001DE8);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001E64);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001ED0);
#endif

#if FW_VERSION >= 350
void func_00001FD0(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_00008454, arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00001FD0(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_00008474, arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001B10);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00001784);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_000014C4);
#endif

#if FW_VERSION < 201
void func_00001404(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0) {

    } else {
        func_00002D84();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001404);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001A40);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
// symbol: func_0000142C
void func_0000142C(paf::PhWidget *bar, paf::PhWidget *text) {
    paf::PhProgress *obj = (paf::PhProgress *)bar;
    u16 buf[4];
    UpdApp *app;
    float total;
    float done;
    u32 pct;

    sce_paf_private_memset(buf, 0, sizeof(buf));
    app = func_00005364();
    total = (u32) app->unk44;
    done = (u32) app->unk48;
    if (total == 0.0f) {
        return;
    }
    pct = (u32) (done / total * 100.0f);
    if (pct < 100) {
        obj->ChangeValue((s32) pct, 0.0f, 0);
        sce_paf_private_swprintf(buf, 4, D_000077F4, pct, D_00007800);
        UpdWStrLocal s(buf);
        text->vfuncB0(&s.str, 0);
    } else {
        {
            UpdWStrLocal s(D_000054F4);
            text->vfuncB0(&s.str, 0);
        }
        obj->ChangeValue((s32) pct, 0.0f, 0);
        if (app->unk6C != 0) {
            return;
        }
        bar->KillTimerCB(2);
        vsh::ShowButtonNavigation_Back(false);
        func_00004714(app, (paf::PhWidget *) app->unk0->PageRoot(D_0000760C));
        func_000028A8((s32) func_000017B4);
    }
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_0000142C);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000214C(s32 arg0) {
    sceKernelPowerTick(0);
    func_00001A40(arg0, func_00005364()->unk4C);
}
#endif

#if FW_VERSION == 201
void func_0000214C(s32 arg0) {
    sceKernelPowerTick(0);
    func_00001A40(arg0, ((UpdState *)func_00005364())->fd50);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00002100);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000214C(s32 arg0) {
    sceKernelPowerTick(0);
    func_0000142C(arg0, func_00005364()->unk44);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00001D14);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00001DD8(void) {
    s32 temp_s0;

    temp_s0 = D_000076BC;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
    }
    D_000076BC = 0;
    func_00000180();
    func_00002100();
}
#endif

#if FW_VERSION == 201
void func_00001DD8(void) {
    s32 temp_s0;

    temp_s0 = D_0000751C;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
    }
    D_0000751C = 0;
    func_00005364();
    func_00000180();
    func_00001D14();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001E3C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00001E88);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00001E88(paf::View *arg0) {
    struct UpdApp *temp_s0;
    UpdIface *temp_v0;

    temp_s0 = func_00005364();
    vsh::Infobar_Close((bool) 0);
    vsh::BusyIcon_Dec();
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
    func_00005138(temp_s0);
    InputDevice_PspPad_Unlock();
    temp_v0 = (UpdIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op04(&func_00001E3C, 0);
    }
}

void func_00001F10(void) {
    sceKernelDelayThread(0x4C4B40);
}
#endif

#if FW_VERSION == 201
void func_00001F10(void) {
    sceKernelPowerLock(0);
    sceKernelDelayThread(0x3D0900);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001F38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_000025CC);

INCLUDE_ASM("nonmatchings/update_plugin", func_00002614);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/update_plugin", func_0000217C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000217C(void) {
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, &func_000025CC, 0, -1, -1, &func_00002614);
}
#endif

#if FW_VERSION < 103
void func_0000214C(s32 arg0) {
    sceKernelPowerTick(0);
    func_0000142C(arg0, ((UpdState *)func_00005364())->unk40);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100

// symbol: func_000016A4
void func_000016A4(s32 mode) {
    UpdApp *app;
    const char *page;
    paf::PhWidget *w;

    D_00005AC8 = new paf::Module(D_00005500, 0, 0);
    app = func_00005364();
    if (__builtin_expect(mode != 0, 0)) {
        func_00002128();
        func_00005D10(app);
        return;
    }
    sceHttpInit(0x10000);
    s32 r = sceUpdateDownloadInit();
    if (r == (s32) 0x805F0001) {
        func_000019CC((M2C_UNK *) D_00007804, 0, 0);
        return;
    }
    page = D_0000551C;
    func_0000454C(app, page);
    w = (paf::PhWidget *) app->unk0->PageRoot(page);
    func_000046B4(app, w);
    w->SetTimeout(0, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000260, (void *) page);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_000016A4);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000017B4(s32 arg0) {
    struct UpdApp *temp_a0;
    struct UpdApp *temp_v0;

    temp_v0 = func_00005364();
    temp_a0 = temp_v0;
    if (arg0 == 0) {
        func_00004B3C(temp_a0, (const char *) &D_00005224);
    } else {
        func_00005D10((s32) temp_v0);
    }
}
#endif

#if FW_VERSION < 201
void func_000017B4(s32 arg0) {
    struct UpdApp *temp_a0;
    struct UpdApp *temp_v0;

    func_00002128();
    temp_v0 = func_00005364();
    temp_a0 = temp_v0;
    if (arg0 == 0) {
        func_00004B3C(temp_a0, (const char *) &D_00005224);
    } else {
        func_00005D10((s32) temp_v0);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001B90);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001E54);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/update_plugin", D_000080A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00001EB4);

void func_0000214C(s32 arg0) {
    sceKernelPowerTick(0);
    func_00001EB4(arg0, func_00005364()->unk4C);
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00002188);
#endif

#if FW_VERSION >= 350
void func_000022C0(void) {
    s32 temp_s0;

    temp_s0 = D_0000843C;
    D_00008564 = 1;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
    }
    D_0000843C = 0;
    func_00000180();
    func_00002188();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_000022C0(void) {
    s32 temp_s0;

    temp_s0 = D_0000845C;
    D_00008584 = 1;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
    }
    D_0000845C = 0;
    func_00000180();
    func_00002188();
}
#endif

#if FW_VERSION == 282
void func_000022C0(void) {
    s32 temp_s0;

    temp_s0 = D_00007EBC;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
    }
    D_00007EBC = 0;
    func_00000180();
    func_00002188();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_0000231C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/update_plugin", func_00002360);
#endif

#if FW_VERSION == 282
void func_00002360(paf::View *arg0) {
    s32 temp_s0;
    struct Unk_func_00002360_temp_v0 *temp_v0;

    temp_s0 = func_00005364();
    vsh::Infobar_Close((bool) 0);
    vsh::BusyIcon_Dec();
    scePowerCancelRequest();
    sceKernelPowerUnlock(0);
    func_0000553C((void *) temp_s0);
    InputDevice_PspPad_Unlock();
    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk4(&func_0000231C, 0);
    }
}
#endif

#if FW_VERSION >= 282
void func_000023E8(void) {
    sceKernelDelayThread(0x4C4B40);
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00002408);

s32 func_00002654(void) {
    sceKernelWaitSema(D_00007EC0, 1, NULL);
    sceKernelPowerLock(0);
    sceKernelSignalSema(D_00007EC0, 1);
    return 0;
}

INCLUDE_ASM("nonmatchings/update_plugin", func_0000269C);

void func_00002770(void) {
    InputDevice_PspPad_Lock();
    vsh::BusyIcon_Inc();
    Job_Start(0, (s32 *) func_00002654, 0, -1, -1, &func_0000269C);
}

void func_000027B8(s32 arg0) {
    s32 temp_a0;

    temp_a0 = func_00005364();
    if (arg0 == 0) {
        D_00007ED0 = 0;
        if (D_00007EC4 != 1) {
            func_00002188();
        } else {
            func_00002770();
        }
    } else {
        func_00005D10(temp_a0);
    }
}

void func_00002824(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = func_00005364();
    temp_a0 = temp_v0;
    if (arg0 == 0) {
        func_00004B3C((UpdApp *) temp_a0, (const char *) &D_00007520);
    } else {
        func_00005D10(temp_v0);
    }
}
#endif

#if FW_VERSION == 100
void func_00002870(s32 arg0) {
    struct UpdApp *app;

    func_00002128();
    app = func_00005364();
    if (arg0 == 0) {
        func_00005D10((s32) app);
    } else {
        func_00005D10((s32) app);
    }
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00002870);
#endif

#if FW_VERSION < 201
void func_000028A8(s32 result) {
    paf::View *sys;

    sceHttpEnd();
    sceUpdateDownloadEnd();
    sys = (paf::View *) paf::View::Find(D_0000555C);
    if (sys != 0) {
        UpdSysIface *iface = (UpdSysIface *) sys->GetInterface(1);

        if (iface != 0) {
            iface->unkC(1);
            iface->unk10(result);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_000028A8);
#endif

#if FW_VERSION < 282
void func_000018C0(paf::View *arg0) {
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op10((M2C_UNK *) &func_000016A4);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/update_plugin", func_00001B28);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00001810);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00001C64(paf::View *arg0) {
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op0C(&D_00005BB0, &func_00000D8C, 0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00002440(void) {
    func_00005D10(func_00005364());
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00002464);
#endif

#if FW_VERSION >= 350
void func_0000292C(paf::View *arg0) {
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op10((void *)func_000027B8);
    }
    sceVshCommonUtil_0587F20C(&D_00008454, 4, 0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000292C(paf::View *arg0) {
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op10((void *)func_000027B8);
    }
    sceVshCommonUtil_0587F20C(&D_00008474, 4, 0);
}
#endif

#if FW_VERSION == 282
void func_0000292C(paf::View *arg0) {
    struct Unk_func_0000292C_temp_v0 *temp_v0;

    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk10(func_000027B8);
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/update_plugin", func_00002960);
#endif

#if FW_VERSION == 282
void func_00002960(paf::View *arg0) {
    struct Unk_func_00002960_temp_v0 *temp_v0;

    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unkC(&D_000075BC, &func_00001328, 0);
    }
}
#endif

#if FW_VERSION >= 282
void func_000029A0(void) {
    func_00005D10(func_00005364());
}

INCLUDE_ASM("nonmatchings/update_plugin", func_000029C4);
#endif

#if FW_VERSION == 100
void func_00002B24(s32 arg0, s32 *result) {
    UpdApp *app = func_00005364();
    const char *page = 0;

    switch (*result) {
    case 0:
        if (app->unk4.count != 0) {
            VStr *top = app->unk4.data + app->unk4.count;
            page = top[-1].buf;
        }
        func_00004714(app, (paf::PhWidget *) app->unk0->PageRoot(page));
        func_000028A8((s32) func_00002870);
        D_00005AC5 = 0;
        break;
    case 1:
    case 2:
        sce_paf_private_printf(D_0000556C, D_00005AB0.buf);
        vsh::SetButtonNavigationString_Back((const wchar_t *) D_00005AB0.buf);
        vsh::ShowButtonNavigation_Enter(D_00005AAC);
        vsh::ShowButtonNavigation_Back(D_00005AAD);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00002B24);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
// symbol: func_000019CC
void func_000019CC(const void *msg_v, s32 err, s32 flag) {
    const char *msg = (const char *)msg_v;
    UpdApp *app;
    paf::View *view;
    const char *page;
    paf::PhWidget *w;

    if (D_00005AC5 != 0) {
        return;
    }
    if (flag == 0) {
        D_00005AC5 = 1;
    }
    app = func_00005364();
    view = app->unk0;
    page = 0;
    if (app->unk4.count != 0) {
        VStr *top = app->unk4.data + app->unk4.count;
        page = top[-1].buf;
    }
    if (page == 0) {
        page = D_0000743C;
    }
    w = (paf::PhWidget *) view->PageRoot(page);
    D_00005ACC = flag;
    UpdWStrLocal text((const u16 *) scePaf_BB3CBD19(view, msg, -1));
    if (err != 0) {
        u16 buf[0xC];
        text.str.Append(D_00005584, sce_paf_private_wcslen((s32) D_00005584));
        sce_paf_private_swprintf(buf, 0xC, D_00005588, err);
        VWStr num(buf);
        text.str.Append(num.buf, num.len);
    }
    D_00005AB0 = vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
    D_00005AAC = vsh::ShowButtonNavigation_Enter(false);
    D_00005AAD = vsh::ShowButtonNavigation_Back(true);
    sceVshCommonGui_1A6F3382(w, &text.str, 2, func_00002B24, 0, 0, &D_00005ACC);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_000019CC);
#endif
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00002BFC);
#endif

#if FW_VERSION == 100
// symbol: func_00002D84
void func_00002D84(void) {
    UpdApp *app = func_00005364();
    const char *page = 0;
    s32 type;
    s32 err;

    type = app->unk5C;
    err = app->unk64;
    if (app->unk4.count != 0) {
        VStr *top = app->unk4.data + app->unk4.count;
        page = top[-1].buf;
    }
    if (sce_paf_private_strcmp(page, D_0000551C) == 0) {
        switch (type) {
        case 1:
            func_000019CC((M2C_UNK *) D_00005594, 0, 0);
            break;
        case 2:
        case 9:
        case 10:
            func_000019CC((M2C_UNK *) D_00007824, 0, 0);
            break;
        case 4:
            func_000019CC((M2C_UNK *) D_000055B4, err, 0);
            break;
        case 5:
            func_000019CC((M2C_UNK *) D_000055D0, err, 0);
            break;
        case 6:
            func_000019CC((M2C_UNK *) D_00007824, err, 0);
            break;
        case 7:
            func_000019CC((M2C_UNK *) D_00007930, err, 0);
            break;
        case 11:
            func_000019CC((M2C_UNK *) D_00007954, 0, 0);
            break;
        case 12:
            func_000019CC((M2C_UNK *) D_00007968, 0, 0);
            break;
        case 13:
            func_000019CC((M2C_UNK *) D_00007980, 0, 0);
            break;
        case 16:
            break;
        }
    } else if (sce_paf_private_strcmp(page, D_0000760C) == 0) {
        switch (type) {
        case 1:
            func_000019CC((M2C_UNK *) D_000079A0, 0, 0);
            break;
        case 2:
        case 9:
        case 10:
            func_00003F14((UpdState *)app);
            func_000019CC((M2C_UNK *) D_00007A0C, 0, 0);
            break;
        case 4:
            func_000019CC((M2C_UNK *) D_000079C4, err, 0);
            break;
        case 5:
            func_000019CC((M2C_UNK *) D_000079E4, err, 0);
            break;
        case 6:
            func_00003F14((UpdState *)app);
            func_000019CC((M2C_UNK *) D_00007A0C, err, 0);
            break;
        case 7:
            func_000019CC((M2C_UNK *) D_00007930, err, 0);
            break;
        case 8:
            func_00003F14((UpdState *)app);
            break;
        case 12:
            func_00003F14((UpdState *)app);
            func_000019CC((M2C_UNK *) D_00007968, 0, 0);
            break;
        case 13:
            func_00003F14((UpdState *)app);
            func_000019CC((M2C_UNK *) D_00007980, 0, 0);
            break;
        case 14:
        case 15:
        case 16:
            func_000019CC((M2C_UNK *) &D_00005294, 0, 0);
            break;
        }
    }
}

/* the unit rodata is in function order: what follows 2D84's strings and jump tables */
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007A34);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007AD8);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007ADC);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007AE8);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007AF4);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005800);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005828);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00005850);
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00002D84);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00001FB4);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001FC0);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001FCC);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001FE0);

INCLUDE_ASM("nonmatchings/update_plugin", func_00001FF0);

INCLUDE_ASM("nonmatchings/update_plugin", func_00002004);

INCLUDE_ASM("nonmatchings/update_plugin", func_00002014);

INCLUDE_ASM("nonmatchings/update_plugin", func_00002024);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00002F68(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (*(u16 *)&e->type == 0x401) {
        if (e->unkC == 0) {
            sceUpdateDownloadAbort();
            func_000019CC(&D_00007A34, 0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002F68(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (*(u16 *)&e->type == 0x401) {
        if (e->unkC == 0) {
            sceUpdateDownloadAbort();
            func_000019CC(&D_00005294, 0, 0);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00002F68);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001DE0(paf::PhWidget *arg0, paf::PhEvent *arg1, void *arg2) {
    if ((u32) (*(u8 *)&arg1->unk8 - 5) >= 2U) {

    } else {
        func_00000AB4(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_00001DE0

void func_00001DE0(paf::PhWidget *w, paf::PhEvent *e, void *arg) {
    if (*(u8 *)&e->unk8 == 5) {
        func_00000AB4(w, e, arg);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00002A98);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
void func_00001E14(s32 a, s32 b) {
    paf::View *nc;
    paf::View *top;
    UpdApp *app;
    UpdPlane *plane;

    if (paf::View::Find(D_0000555C) != 0) {
        nc = (paf::View *) paf::View::Find(D_0000555C);
        if (nc != 0) {
            UpdSysIface *iface = (UpdSysIface *) nc->GetInterface(1);
            if (iface != 0) {
                iface->unkC(0);
            }
        }
    } else {
        paf::Module *m = new paf::Module(D_00005800, D_00007AF4, 1);
        UpdPluginIface *iface = (UpdPluginIface *) m->GetInterface(1);
        paf::View::InitParam param;
        param.name.Assign(D_0000555C);
        param.module.Assign(D_000053C8);
        *(UpdPluginIface *) &param.unk18 = *iface;
        param.rco.Assign(D_00005828);
        param.unk34 = 0x62;
        {
            UpdStrLocal key(D_000076E0);
            param.map[key.str] = VMapVal(0, 0);
        }
        {
            UpdStrLocal key(D_00005850);
            param.map[key.str] = VMapVal(0, (s32) func_000016A4);
        }
        param.unk4C = 0xC;
        paf::View::Load(param, (void (*)(paf::View *))func_000018C0);
    }
    app = func_00005364();
    {
        paf::View *view = app->unk0;
        paf::SurfaceRCPtr<paf::Surface> tex = view->GetTexture(D_00007AD8);
        sceVshCommonGui_D4353F96(&tex, scePaf_BB3CBD19(view, D_00007ADC, -1), 0);
    }
    top = (paf::View *) paf::View::Find(D_00007AE8);
    if (top != 0) {
        UpdSysIface *iface = (UpdSysIface *) top->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32)) iface->unk14[1])(0xB);
        }
    }
    plane = (UpdPlane *) ((paf::PhWidget *) app->unk0->PageRoot(D_0000743C))->FindChild(D_0000741C, 0);
    plane->unk1FE = 1;
    plane->unk1FF = 1;
    plane->UpdateCameras();
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00001E14);
#endif
#endif

#if FW_VERSION == 100
void func_00002128(void) {
    paf::View *sys;

    if (D_00005AC8 != 0) {
        delete D_00005AC8;
    }
    D_00005AC8 = 0;
    sys = (paf::View *) paf::View::Find(D_000073F8);
    if (sys != 0) {
        UpdSysIface *iface = (UpdSysIface *) sys->GetInterface(1);

        if (iface != 0) {
            iface->unk98();
            iface->unk88();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00002128);
#endif

#if FW_VERSION >= 282
void func_00002FE4(s32 arg0, struct Unk_func_00002FE4_1 *arg1, void *arg2) {
    if ((u32) (arg1->unk8 - 5) >= 2U) {

    } else {
        func_00000AB4((paf::PhWidget *) arg0, (paf::PhEvent *) arg1, arg2);
    }
}
#endif

#if FW_VERSION < 300
void func_0000301C(paf::View *view) {
    view->PageOpen(D_0000743C, 0, 0);
    view->PageActivate(D_0000743C);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_0000301C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/update_plugin", func_00002154);

s32 func_00002288(void) {
    s32 sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = sceIoDevctl(&D_00005C24, 0x02125802, NULL, 0U, &sp0, 4U);
    var_a1 = temp_v0;
    if (temp_v0 == 0) {
        var_a1 = 1;
        if (sp0 != 0x11) {
            var_a1 = ((s32) sp0 == 0x41) * 2;
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/update_plugin", func_000022E8);

INCLUDE_ASM("nonmatchings/update_plugin", func_00002378);

INCLUDE_ASM("nonmatchings/update_plugin", func_00002404);
#endif

#if FW_VERSION == 102
void func_0000244C(void) {
    sce_paf_private_malloc();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/update_plugin", func_0000244C);
#endif

#if FW_VERSION == 102
void func_00002468(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/update_plugin", func_00002468);

void func_000027C8(paf::PhHandler *arg0) {
    struct UpdApp *temp_v0;

    temp_v0 = func_00005364();
    if (temp_v0->pad50[0x20] != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(1);
        func_00004B3C((s32) temp_v0, (s32) &D_00007788);
    }
}

void func_00002828(paf::PhHandler *arg0) {
    if (func_00005364()->unk40 != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(3);
        func_000028A8((s32) &func_00002870);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00002558);

s32 func_0000268C(void) {
    s32 sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = sceIoDevctl(&D_00006114, 0x02125802, NULL, 0U, &sp0, 4U);
    var_a1 = temp_v0;
    if (temp_v0 == 0) {
        var_a1 = 1;
        if (sp0 != 0x11) {
            var_a1 = ((s32) sp0 == 0x41) * 2;
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/update_plugin", func_000026EC);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000277C);

INCLUDE_ASM("nonmatchings/update_plugin", func_00002808);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00003084);
#endif

#if FW_VERSION == 201
void func_00003084(paf::PhHandler *arg0) {
    struct UpdApp *temp_v0;

    temp_v0 = func_00005364();
    if (((UpdState *)temp_v0)->unk88 != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(1);
        func_00004B3C((s32) temp_v0, (s32) &D_00007788);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000283C(void) {
    sce_paf_private_malloc();
}

void func_00002858(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION == 152
void func_00002870_v152(paf::PhHandler *arg0) {
    struct UpdApp *temp_v0;

    temp_v0 = func_00005364();
    if (temp_v0->pad50[0x20] != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(1);
        func_00004B3C((s32) temp_v0, (s32) &D_00007788);
    }
}
#endif

#if FW_VERSION == 150
void func_00002874_v150(paf::PhHandler *arg0) {
    struct UpdApp *temp_v0;

    temp_v0 = func_00005364();
    if (temp_v0->pad50[0x20] != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(1);
        func_00004B3C((s32) temp_v0, (s32) &D_00007788);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000028D4(paf::PhHandler *arg0) {
    if (func_00005364()->unk40 != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(3);
        func_000028A8((s32) &func_00002870);
    }
}
#endif

#if FW_VERSION == 100
/* D_00005AB0 is constructed and destroyed by this TU's static initialization (func_00002204, called by
   _GLOBAL__I/_D func_0000226C/func_0000228C from .ctors/.dtors) */
VWStr D_00005AB0 = VWStr(UpdAlloc());
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00002204);

void func_0000226C(void) {
    func_00002204(1, 0xFFFF);
}

void func_0000228C(void) {
    func_00002204(0, 0xFFFF);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin", func_00003068);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000319C);

INCLUDE_ASM("nonmatchings/update_plugin", func_000031FC);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000328C);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003318);

void func_00003358(paf::PhHandler *arg0) {
    struct Unk_func_00003358_temp_v0 *temp_v0;

    temp_v0 = (Unk_func_00003358_temp_v0*) (func_00005364());
    if (temp_v0->unk84 != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(1);
        func_00004B3C((s32) temp_v0, (s32) &D_00007788);
    }
}

void func_000033B8(paf::PhHandler *arg0) {
    if (func_00005364()->unk40 != 0) {

    } else {
        arg0->paf::PhHandler::KillTimerCB(3);
        func_000028A8((s32) &func_00002870);
    }
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00003408);

void func_000034B0(void) {
    func_00003408(1, 0xFFFF);
}

void func_000034D0(void) {
    func_00003408(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 102
VStr::~VStr() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000023F8(VMap *m) {
    func_00003838(m);
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00002414);
#endif

#if FW_VERSION >= 282
void func_00003520(void) {
    func_000038C8();
}

INCLUDE_ASM("nonmatchings/update_plugin", func_0000353C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", _ZN4VStr6AssignEPKc);
#endif

#if FW_VERSION >= 282
VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION >= 250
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

#if FW_VERSION >= 102
VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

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

VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00003778);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003838);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003854);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003A58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_000023F8(VMap *m) {
    func_00002730(m);
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00002414);

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen(s);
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

#if (FW_VERSION >= 150 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", _ZN5VWStr6AppendEPKti);
#endif

#if FW_VERSION == 102
VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/update_plugin", func_000028FC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00003B88);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003C64);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003D9C);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003DF0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_00002730(VMap *m) {
    m->Clear();
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_000038C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_000038F4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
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
INCLUDE_ASM("nonmatchings/update_plugin", func_00003C64);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/update_plugin", func_00002920);

INCLUDE_ASM("nonmatchings/update_plugin", func_000029F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
void *func_00002C28(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    UpdRbNode *var_a0;
    void *var_v0;
    UpdRbNode *var_v1;

    var_a0 = (UpdRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (UpdRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (UpdRbNode *)(var_v1);
                var_v1 = (UpdRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/update_plugin", func_00002C60);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00003D38);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000746C_v260);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007470);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/update_plugin", D_0000746C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00004120);
#endif

#if FW_VERSION >= 282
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

INCLUDE_ASM("nonmatchings/update_plugin", func_00003C64);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003D40);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003E78);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003ECC);

INCLUDE_ASM("nonmatchings/update_plugin", func_00003F20);

INCLUDE_ASM("nonmatchings/update_plugin", func_00004308);
#endif

#if FW_VERSION >= 102
void func_0000439C(UpdApp *p, paf::View *a) {
    p->unk0 = a;
    func_00004E0C(&p->unk4, 0x10);
    func_00004E40(&p->unk4);
}

s32 func_000043D4(UpdApp *app, const char *page) {
    if (app->unk0 == 0) {
        return -1;
    }
    {
        UpdStrLocal s;

        s.str.Assign(page);
        app->unk4.PushBack(s.str);
    }
    app->unk0->PageOpen(page, 0, 0);
    if (app->unk0->PageRoot(page) != 0) {
        app->unk0->PageActivate(page);
    } else {
        func_00004F5C(&app->unk4);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00004490);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000454C);
#endif

#if FW_VERSION == 102
s32 func_0000309C(struct UpdApp *app) {
    paf::View *top;

    if (app->unk0 == 0) {
        return -1;
    }
    app->unk0->PageCloseAll();
    top = (paf::View *) paf::View::Find("topmenu_plugin");
    if (top != 0) {
        top->PageActivate(top->unk1C8);
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00003704);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007B94);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007BA8);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007BBC);

INCLUDE_ASM("nonmatchings/update_plugin", func_000046B4);

INCLUDE_ASM("nonmatchings/update_plugin", func_00004714);

INCLUDE_ASM("nonmatchings/update_plugin", func_00004740);

INCLUDE_ASM("nonmatchings/update_plugin", func_0000493C);

s32 func_00004A80(s32 arg0, paf::PhWidget *w) {
    s32 child = 0;

    if (w != 0) {
        child = w->GetChild(1);
    }
    return child;
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00004AB8);

INCLUDE_ASM("nonmatchings/update_plugin", func_00004B3C);

void func_00004BF0(s32 arg0, s32 arg1, s32 arg2, UpdApp *arg3) {
    func_000043D4((UpdApp *) arg3, arg3->unk14.buf);
    func_0000493C((s32) arg3);
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00004C24);

void func_00004C94(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_00004490((UpdApp *) arg3);
    func_0000493C((s32) arg3);
}

void func_00004CC4(UpdApp *p, vec4 v, float f) {
    func_00004740(p, func_00004C94, v, p, f);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00004BFC(s32 arg0) {
    func_00004D40();
    func_00004EC0(arg0 + 4, 0);
}
#endif

#if FW_VERSION >= 282
void func_00004D0C(s32 arg0) {
    func_00004D40();
    func_00004FD0(arg0 + 4, 0);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00004D40);

void func_00004E0C(VStrArray *arg0, s32 arg1) {
    if (arg0->capacity >= arg1) {

    } else {
        func_00005130((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00004E40);

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_00004F5C(VStrArray *a) {
    s32 n;
    s32 cap;

    (a->data + a->count - 1)->~VStr();
    n = a->count - 1;
    cap = a->capacity;
    a->count = n;
    if (n < cap - 20) {
        a->Reserve(cap - 10);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00004EC0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00004FD0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00005130);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00003AB4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00004134);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/update_plugin", _ZN6UpdAppC1Ev);

INCLUDE_ASM("nonmatchings/update_plugin", func_00005364);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00003C04);
#endif

#if FW_VERSION == 102
s32 func_00003C64(void) {
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000042E4(void) {
    return 1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00003C04(UpdApp *app) {
    s32 temp_s0;

    temp_s0 = D_000076DC;
    if (temp_s0 == 0) {
        D_000076DC = 0;
    } else {
        ((VStr *) (temp_s0 + 0x64))->~VStr();
        ((VStr *) (temp_s0 + 0x14))->~VStr();
        func_00006170((VStrArray *) (temp_s0 + 4));
        operator delete((void *) (temp_s0));
        D_000076DC = 0;
    }
}
#endif

#if FW_VERSION == 201
void func_00003C04(UpdApp *app) {
    s32 temp_s0;

    temp_s0 = D_00007538;
    if (temp_s0 == 0) {
        D_00007538 = 0;
    } else {
        ((VStr *) (temp_s0 + 0x68))->~VStr();
        ((VStr *) (temp_s0 + 0x14))->~VStr();
        func_00006170((VStrArray *) (temp_s0 + 4));
        operator delete((void *) (temp_s0));
        D_00007538 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_000050A0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_000053A4);

void func_00005138(void *arg0) {
    ((vsh::MessageDialog *) (((UpdState *)arg0)->dlg58))->vsh::MessageDialog::HideDelete();
}
#endif

#if FW_VERSION == 201
void func_00005138(void *arg0) {
    ((vsh::MessageDialog *) (((UpdState *)arg0)->fd5C))->vsh::MessageDialog::HideDelete();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00005154);
#endif

#if FW_VERSION == 201
s32 func_00005530(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00005538);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007368);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007378);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007394);

INCLUDE_RODATA("nonmatchings/update_plugin", D_000073AC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/update_plugin", D_000073BC);
#endif

#if FW_VERSION >= 350
void func_000053BC(void) {
    s32 temp_s0;

    temp_s0 = D_00008570;
    if (temp_s0 == 0) {
        D_00008570 = 0;
    } else {
        ((VStr *) (temp_s0 + 0x64))->~VStr();
        ((VStr *) (temp_s0 + 0x14))->~VStr();
        func_00006170((VStrArray *) (temp_s0 + 4));
        operator delete((void *) (temp_s0));
        D_00008570 = 0;
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000053BC(void) {
    s32 temp_s0;

    temp_s0 = D_00007EDC;
    if (temp_s0 == 0) {
        D_00007EDC = 0;
    } else {
        ((VStr *) (temp_s0 + 0x64))->~VStr();
        ((VStr *) (temp_s0 + 0x14))->~VStr();
        func_00006170((VStrArray *) (temp_s0 + 4));
        operator delete((void *) (temp_s0));
        D_00007EDC = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_0000541C);

INCLUDE_ASM("nonmatchings/update_plugin", func_000054B4);

void func_0000553C(struct Unk_func_0000553C_0 *arg0) {
    ((vsh::MessageDialog *) (arg0->unk58))->vsh::MessageDialog::HideDelete();
}

INCLUDE_ASM("nonmatchings/update_plugin", func_00005558);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007C14);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007C24);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007C40);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007C58);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007C68);

INCLUDE_ASM("nonmatchings/update_plugin", func_000058D8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00003F14(UpdState *obj) {
    if (obj->flag60 != 0) {
        obj->flag60 = 0U;
        sceIoClose(obj->fd5C);
    }
}
#endif

#if FW_VERSION == 201
void func_00003F14(UpdState *arg0) {
    sceIoClose(arg0->fd60);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00003F14(UpdState *arg0) {
    sceIoClose(arg0->fd50);
}
#endif

#if FW_VERSION == 102
void func_00003F14(UpdState *arg0) {
    sceIoClose(arg0->fd4C);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00003F30(UpdState *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->fd5C;
    if (temp_v0 >= 0) {
        var_v1 = sceIoWrite(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_00003F30(UpdState *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->fd60;
    if (temp_v0 >= 0) {
        var_v1 = sceIoWrite(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00003F30(UpdState *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->fd50;
    if (temp_v0 >= 0) {
        var_v1 = sceIoWrite(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00005920(void) {
    sce_paf_private_malloc();
}

void func_0000593C(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION == 102
s32 func_00003F30(UpdState *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->fd4C;
    if (temp_v0 >= 0) {
        var_v1 = sceIoWrite(temp_v0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
void func_00005B74(struct Unk_func_00005B74_0 *arg0) {
    if (arg0->unk60 != 0) {
        arg0->unk60 = 0U;
        sceIoClose(arg0->unk5C);
    }
}

s32 func_00005BA4(struct Unk_func_00005BA4_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk5C;
    if (temp_v0 >= 0) {
        var_v1 = sceIoWrite(temp_v0);
    }
    return var_v1;
}

void func_00005BD8(void) {
    sce_paf_private_malloc();
}

void func_00005BF4(void) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/update_plugin", D_00007C84);

INCLUDE_RODATA("nonmatchings/update_plugin", D_00007C88);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00005958);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_000059E8(UpdState *arg0) {
    s32 temp_s1;

    if (arg0->flag61 != 0) {
        arg0->flag61 = 0U;
        sceHttpEnd();
        sceUpdateDownloadEnd();
        temp_s1 = arg0->unk80;
        if (temp_s1 == 0) {
            arg0->unk80 = 0;
        } else {
            delete (paf::Module *) temp_s1;
            arg0->unk80 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_000059E8(UpdState *arg0) {
    s32 temp_s1;

    if (arg0->flag64 != 0) {
        arg0->flag64 = 0U;
        sceHttpEnd();
        sceUpdateDownloadEnd();
        temp_s1 = arg0->unk84;
        if (temp_s1 == 0) {
            arg0->unk84 = 0;
        } else {
            delete (paf::Module *) temp_s1;
            arg0->unk84 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/update_plugin", func_00005C10);
#endif

#if FW_VERSION >= 300
s32 func_00005CA0(struct UpdApp *arg0) {
    s32 temp_s1;

    if (arg0->unk61 != 0) {
        arg0->unk61 = 0;
        sceUpdateDownloadEnd();
        temp_s1 = arg0->unk80;
        if (temp_s1 == 0) {
            arg0->unk80 = 0;
        } else {
            delete (paf::Module *) temp_s1;
            arg0->unk80 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00005CA0(struct UpdApp *arg0) {
    s32 temp_s1;

    if (arg0->unk61 != 0) {
        arg0->unk61 = 0U;
        sceHttpEnd();
        sceUpdateDownloadEnd();
        temp_s1 = arg0->unk80;
        if (temp_s1 == 0) {
            arg0->unk80 = 0;
        } else {
            delete (paf::Module *) temp_s1;
            arg0->unk80 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00005D10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00004010(void) {
    s32 var_v1;
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) ((paf::View *) (((s32) paf::View::Find((char const*) ("system_plugin")))))->paf::View::GetInterface(1)));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0->op7C();
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_00004010(void) {
    s32 var_v1;
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) ((paf::View *) (((s32) paf::View::Find((char const*) (D_000073BC)))))->paf::View::GetInterface(1)));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0->op78();
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00004010(void) {
    s32 var_v1;
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) ((paf::View *) (((s32) paf::View::Find((char const*) ("system_plugin")))))->paf::View::GetInterface(1)));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0->op5C();
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 300
s32 func_00005DD4(void) {
    s32 var_v1;
    UpdIface *temp_v0;

    temp_v0 = (UpdIface *)(((void *) ((paf::View *) (((s32) paf::View::Find((char const*) ("system_plugin")))))->paf::View::GetInterface(1)));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0->op7C();
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 func_00005DD4(void) {
    s32 var_v1;
    struct Unk_func_00005DD4_temp_v0 *temp_v0;

    temp_v0 = ((void *) ((paf::View *) (((s32) paf::View::Find((char const*) ("system_plugin")))))->paf::View::GetInterface(1));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0->unk7C();
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00005E1C);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00004184(void) {
    paf::View *view = (paf::View *) paf::View::Find(func_00005364()->unk0->unk10);

    if (view != 0) {
        view->PageActivate(view->unk1C8);
    }
}
#endif

#if FW_VERSION == 103 || FW_VERSION == 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00004184);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00005F34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00005E90(void) {
    s32 temp_s0;

    temp_s0 = func_00005364()->unk44;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000043A0(UpdState *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 282
void func_00006118(void) {
    s32 temp_s0;

    temp_s0 = func_00005364()->unk44;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
}

void func_00006160(struct Unk_func_00006160_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/update_plugin", func_00006170);

INCLUDE_ASM("nonmatchings/update_plugin", func_000061EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/update_plugin", func_00004848);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/update_plugin", func_00004C44);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
const char *func_00004870(const char *src, char *line) {
    s32 len = sce_paf_private_strlen(src);
    char *nl = sce_paf_private_strstr(src, "\n");
    s32 n;

    if (nl == 0) {
        return 0;
    }
    n = len - sce_paf_private_strlen(nl);
    sce_paf_private_strncpy(line, src, n);
    line[n + 1] = 0;
    return nl + 1;
}
#endif
