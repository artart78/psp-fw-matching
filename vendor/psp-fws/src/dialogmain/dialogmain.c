/*
 * Source: psp-fws/src/dialogmain/dialogmain.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p);

/* the module's instance of the paf smart pointer for Rc_00005B74 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef();

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/dialogmain", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_000099C0;
extern crt_func_t *D_00009884;
extern char D_0000849C[];
extern char D_000099C4[];
extern void *D_00008498[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_000099C0)
        return;
    while ((f = *D_00009884)) {
        D_00009884++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0000849C);
    D_000099C0 = 1;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0000849C, D_000099C4);
    if (D_00008498[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00008498);
    }
}
#else
INCLUDE_ASM("nonmatchings/dialogmain", func_000000AC);
#endif

#if FW_VERSION < 250
u32 func_0000010C(void) {
    DmCtrlData data;

    sceCtrlPeekBufferPositive(&data, 1);
    return data.buttons;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain", func_0000010C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_000063CC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000063D0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000063E8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006400);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000640C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000641C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006428);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006438);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006450);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006464);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000648C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006494);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000064B4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000064B8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000064C0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006604);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006610);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006650);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006684);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000669C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/dialogmain", D_000066A4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/dialogmain", D_000066A4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_000066A4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_000066D4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006714);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006784);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008488);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000067C4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008498);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000849C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000130(void) {
    void *sp0;
    s32 sp4;

    if (D_00008918 == 0) {
        D_00008918 = File_AllocLoad("flash0:/vsh/etc/jis2ucs.cbin", 0, 0, (M2C_UNK*) &sp0, 0);
    }
    if (D_0000891C == 0) {
        D_0000891C = File_AllocLoad("flash0:/vsh/etc/ucs2jis.cbin", 0, 0, &sp4, 0);
    }
    if ((D_00008918 != 0) || (D_0000891C != 0)) {
        sceCccSetCTable(D_00008918, D_0000891C);
    }
}
#endif

#if FW_VERSION < 150
void func_00000130(void) {
    void *sp0;
    M2C_UNK sp4;

    if (D_00008918 == 0) {
        D_00008918 = File_AllocLoad("flash0:/vsh/etc/jis2ucs.cbin", 0, 0, (M2C_UNK*) &sp0, 0);
    }
    if (D_0000891C == 0) {
        D_0000891C = File_AllocLoad("flash0:/vsh/etc/ucs2jis.cbin", 0, 0, &sp4, 0);
    }
    if ((D_00008918 != 0) || (D_0000891C != 0)) {
        sceCccSetCTable(D_00008918, D_0000891C);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain", D_00007E0C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007E24);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007E38);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007E48);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007E5C);
#endif

#if FW_VERSION < 201
void func_000001DC(void) {
    if (D_00008918 != 0) {
        sce_paf_private_free(D_00008918);
        D_00008918 = 0;
    }
    if (D_0000891C != 0) {
        sce_paf_private_free(D_0000891C);
        D_0000891C = 0;
    }
    sceCccSetCTable(0, 0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain", func_0000024C_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00007F2C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007F44);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007F58);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007F68);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007F7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00007D70);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007D7C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/dialogmain", D_000081B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00000130);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/dialogmain", func_0000024C_v152);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/dialogmain", func_0000024C_v150);
#endif

#if FW_VERSION == 100
void func_0000024C(void) {
    DmRegDir reg;
    s32 dateFmt;
    s32 timeFmt;
    s32 ret;

    sceVshCommonUtil_2ACAD845(&reg, "/CONFIG/DATE");
    dateFmt = 0;
    timeFmt = 0;
    ret = sceVshCommonUtil_63FFE887(&reg, "date_format", &dateFmt);
    if (ret != 0) {
        sce_paf_private_printf("registry_access returned %d\n", ret);
    }
    ret = sceVshCommonUtil_63FFE887(&reg, "time_format", &timeFmt);
    if (ret != 0) {
        sce_paf_private_printf("registry_access returned %d\n", ret);
    }
    vsh::SetDateTimeDisplayType(dateFmt, timeFmt);
    sceVshCommonUtil_98E57F6D(&reg);

    paf::Framework::InitParam param;
    param.unk0 = 1;
    param.unk18 = 0;
    param.unk14 = D_00008904->fontThread;
    param.unk1C = 0;
    param.unk34 = 5;
    param.unk38 = 5;
    param.unk40 = D_00008904->accessThread;

    switch (D_00008900) {
        case 2:
            param.unk8 = 0x40000;
            param.unkC = 0x10000;
            break;
        case 1:
            param.unk8 = 0xA0000;
            param.unkC = 0x40000;
            break;
        case 3:
            param.unk8 = 0x40000;
            param.unkC = 0x20000;
            break;
        case 4:
            param.unk8 = 0x59C00;
            param.unkC = 0x40000;
            break;
        case 5:
            param.unk8 = 0x40000;
            param.unkC = 0x40000;
            break;
        case 6:
            param.unk8 = 0x57800;
            param.unkC = 0x20000;
            break;
    }

    param.unk10 = 1;
    D_000080C0 = new paf::Framework(param);
    scePaf_78219D10((void *)sceUtilityDialogLoadModule);
    InputDevice_PspPad_SetKeyAssign(D_00008904->buttonSwap != 0);
    InputDevice_PspPad_SetDigitalHandler(func_0000010C);
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_0000024C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000004B4);
#endif

#if FW_VERSION < 150
void func_00000414(void) {
    delete D_000080C0;
    delete D_00008920;
    D_00008920 = 0;
    delete D_00008924;
    D_00008924 = 0;
    delete D_00008928_v100;
    D_00008928_v100 = 0;
    delete D_0000892C;
    D_0000892C = 0;
    delete D_00008934;
    D_00008934 = 0;
    delete D_00008930;
    D_00008930 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00000414);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/dialogmain", D_000084A0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000084B8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000084CC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000084DC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000084F0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000084FC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008508);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008514);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008528);

INCLUDE_ASM("nonmatchings/dialogmain", func_00000134);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000001F0);

INCLUDE_ASM("nonmatchings/dialogmain", func_000004C8);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_00006574);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006588);
#endif

#if FW_VERSION < 103
void func_0000050C(void) {
    s32 one = 1;

    func_00006A6C(D_00008900 == 1, 0, 0, 0);
    paf::View::InitParam param;
    param.name = "system_plugin";
    param.module = D_00008604;
    param.unk18 = (void (*)(void)) func_000049C4;
    param.unk20 = func_00004C64;
    param.rco = D_00008610;
    param.unk38 = 0x20000;
    {
        StrLocal key(D_00008638);
        param.map[key.str] = VMapVal(0, one);
    }
    param.unk4C = 4;
    paf::View::Load(param, func_000006D4);
}
#else
INCLUDE_ASM("nonmatchings/dialogmain", func_0000050C);
#endif

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008604);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008610);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008638);

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/dialogmain", D_00007CD8);
#endif

#if FW_VERSION >= 350
void func_000005A8(s32 arg0) {
    if (((DialogState *)D_00008204)->unk0 == 0x64) {
        if (((DialogState *)D_00008204)->unk54 == 2) {
            func_000011EC(arg0 + 0x50, (s32) "netplay_server_plus_utility");
        }
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_000005A8(s32 arg0) {
    if (((DialogState *)D_00007EC4)->unk0 == 0x64) {
        if (((DialogState *)D_00007EC4)->unk54 == 2) {
            func_000011EC(arg0 + 0x50, (s32) "netplay_server_plus_utility");
        }
    }
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/dialogmain", func_000005F8);

INCLUDE_ASM("nonmatchings/dialogmain", func_00000788);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00000674);
#endif

#if FW_VERSION == 100
void func_000006D4(paf::View *view) {
    switch (D_00008900) {
    case 3: {
        D_00008934 = new paf::Module("netplay_server_utility", "netplay_utility_main", 1);
        DmPluginIface *iface = (DmPluginIface *) D_00008934->GetInterface(1);
        paf::View::InitParam param;
        param.name = "netplay_server_utility";
        param.module = D_00008604;
        *(DmPluginIface *) &param.unk18 = *iface;
        param.rco = "flash0:/vsh/resource/netplay_plugin.rco";
        {
            StrLocal key("common_dialog_param");
            param.map[key.str] = VMapVal(0, (s32) D_00008904);
        }
        param.unk4C = 0xC;
        paf::View::Load(param, func_00000D68);
        break;
    }
    case 1: {
        paf::View::InitParam param;
        param.module = D_00008604;
        {
            StrLocal key("common_dialog_param");
            param.map[key.str] = VMapVal(0, (s32) D_00008904);
        }
        param.unk4C = 0xC;
        if (((s32 *) D_00008904)[0xC] >= 2) {
            param.name = "savedata_utility";
            D_00008920 = new paf::Module("savedata_utility", "savedata_utility_main", 1);
            DmPluginIface *iface = (DmPluginIface *) D_00008920->GetInterface(1);
            *(DmPluginIface *) &param.unk18 = *iface;
            param.rco = "flash0:/vsh/resource/savedata_utility.rco";
        } else {
            param.name = "savedata_utility";
            D_00008924 = new paf::Module("savedata_auto_dialog", "savedata_auto_main", 1);
            DmPluginIface *iface = (DmPluginIface *) D_00008924->GetInterface(1);
            *(DmPluginIface *) &param.unk18 = *iface;
        }
        paf::View::Load(param, func_00000D68);
        break;
    }
    case 4: {
        D_00008928_v100 = new paf::Module("netconf_plugin", "netconf_plugin_main", 1);
        DmPluginIface *iface = (DmPluginIface *) D_00008928_v100->GetInterface(1);
        D_0000892C = new paf::Module("osk_plugin", "osk_plugin_main", 1);
        paf::View::InitParam param;
        param.name = "netconf_plugin";
        param.module = D_00008604;
        *(DmPluginIface *) &param.unk18 = *iface;
        param.rco = "flash0:/vsh/resource/netconf_dialog.rco";
        {
            StrLocal key("common_dialog_param");
            param.map[key.str] = VMapVal(0, (s32) D_00008904);
        }
        param.unk4C = 0xC;
        paf::View::Load(param, func_00000D68);
        break;
    }
    case 5: {
        D_00008930 = new paf::Module("msgdialog_plugin", "msgdialog_plugin_main", 1);
        DmPluginIface *iface = (DmPluginIface *) D_00008930->GetInterface(1);
        paf::View::InitParam param;
        param.name = "msgdialog_plugin";
        param.module = D_00008604;
        *(DmPluginIface *) &param.unk18 = *iface;
        param.rco = "flash0:/vsh/resource/msgdialog_plugin.rco";
        {
            StrLocal key("common_dialog_param");
            param.map[key.str] = VMapVal(0, (s32) D_00008904);
        }
        param.unk4C = 0xC;
        paf::View::Load(param, func_00000D68);
        break;
    }
    case 6: {
        D_0000892C = new paf::Module("osk_plugin", "osk_plugin_main", 1);
        DmPluginIface *iface = (DmPluginIface *) D_0000892C->GetInterface(1);
        paf::View::InitParam param;
        param.name = "osk_plugin";
        param.module = D_00008604;
        *(DmPluginIface *) &param.unk18 = *iface;
        param.rco = "flash0:/vsh/resource/osk_utility.rco";
        {
            StrLocal key("common_dialog_param");
            param.map[key.str] = VMapVal(0, (s32) D_00008904);
        }
        param.unk34 = 0x28;
        param.unk4C = 0xC;
        paf::View::Load(param, func_00000D68);
        break;
    }
    }
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain", func_000006D4);
#endif

#if FW_VERSION > 100 && FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/dialogmain", D_00006FF0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007004);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000701C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007048);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007060);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007074);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007084);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007098);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000070A8);
#endif

#if (FW_VERSION > 100 && FW_VERSION < 103) || FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain", D_000070B4);
#endif

#if FW_VERSION > 100 && FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/dialogmain", D_000070DC);
#endif

#if (FW_VERSION > 100 && FW_VERSION < 103) || FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain", D_000070F0);
#endif

#if (FW_VERSION > 100 && FW_VERSION < 103) || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/dialogmain", D_00007108);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007134);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/dialogmain", D_00007EB0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain", D_000081B4);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain", D_000081F4);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
static inline void BindPlugin(const char *name) {
    paf::View *view = (paf::View *) paf::View::Find(name);

    if (view != 0) {
        DmPluginIface *iface = (DmPluginIface *) view->GetInterface(1);
        if (iface != 0) {
            void (*a)(void) = iface->unk0;
            void (*b)(void) = iface->unk4;
            s32 (*c)(void) = iface->unk8;
            D_0000890C = a;
            D_00008910 = b;
            D_00008914 = c;
        }
    }
}

void func_00000D68(void) {
    D_00008908_v100 = 1;
    switch (D_00008900) {
    case 3:
        BindPlugin("netplay_client_plugin");
        break;
    case 1:
        BindPlugin("savedata_utility");
        break;
    case 4:
        BindPlugin("netconf_plugin");
        func_00000130();
        break;
    case 5:
        BindPlugin("msgdialog_plugin");
        break;
    case 6:
        BindPlugin("osk_plugin");
        func_00000130();
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/dialogmain", func_00000D68);
#endif

void func_00000E78(void) {
    func_00006BC4();
}

void func_00000E94(void) {
    func_0000024C();
    func_0000050C();
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00000694);

INCLUDE_ASM("nonmatchings/dialogmain", func_00000CC8);
#endif

#if FW_VERSION >= 282
void func_00000DC4(void) {
    func_00006BC4();
}

void func_00000DE0(void) {
    func_000001F0();
    func_0000050C();
}
#endif

#if FW_VERSION == 100
void func_00000E04(s32 speed) {
    sceGeSaveContext(D_00008100);
    if (D_00008908_v100 != 0) {
        D_00008908_v100 = 0;
        if (D_0000890C != 0) {
            D_0000890C();
        }
    }
    sce_paf_private_mtrim();
    sce_paf_private_mtrim2();
    D_000080C0->Run(speed);
    sceKernelCheckCallback();
    sceGeRestoreContext(D_00008100);
}
#else
INCLUDE_ASM("nonmatchings/dialogmain", func_00000E04);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00000F4C(void) {
    vsh::DeallocateCccBuffer();
    func_00000E78();
    func_000004B4();
}
#endif

#if FW_VERSION < 201
void func_00000F4C(void) {
    func_000001DC();
    func_00000E78();
    func_00000414();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain", func_00000FEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000010D0);
#endif

#if FW_VERSION == 100
s32 func_00000F78(u32 args, void *argp) {
    D_00008908_v100 = 0;
    D_00008909 = 0;
    sceUtility_private_71269BEF();
    func_00000E94();
    sceUtility_private_B96C67EC();
    sceUtilityDialogSetStatus(2);
    for (;;) {
        if (D_00008914 != 0 && D_00008914() == 0) {
            break;
        }
        sceUtility_private_71269BEF();
        if (sceUtility_private_19461966() != 0 && D_00008909 == 0) {
            D_00008909 = 1;
            if (D_00008910 != 0) {
                D_00008910();
            }
        }
        func_00000E04(sceUtilityDialogGetSpeed());
        sceUtility_private_B96C67EC();
    }
    sceUtilityDialogSetStatus(3);
    sceUtility_private_71269BEF();
    func_00000F4C();
    sceUtility_private_B96C67EC();
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 282
void func_00000E6C(void) {
    vsh::DeallocateCccBuffer();
    func_00000DC4();
    func_000004C8();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00000E98);
#endif

#if FW_VERSION == 100
s32 func_00001024(s32 a, s32 b) {
    DmDialogCommon *param;
    DmThreadOpt opt;
    s32 id;

    D_00008900 = sceUtilityDialogGetType();
    param = sceUtilityDialogGetParam();
    opt.size = 8;
    opt.stackMpid = 5;
    D_00008904 = param;
    id = sceKernelCreateThread("SceDialogmainGraphics", func_00000F78, param->graphicsThread, 0x10000, 8, &opt);
    D_000080C4 = id;
    if (id <= 0) {
        return -1;
    }
    sceUtilityDialogSetThreadId(id);
    if (sceKernelStartThread(D_000080C4, 0, 0) != 0) {
        sceKernelDeleteThread(D_000080C4);
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain", func_00001024);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain", func_0000113C);
#endif

#if FW_VERSION == 100
void func_0000113C(void) {
    sce_paf_private_sinf();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00001314);
#endif

#if FW_VERSION < 201
void func_00001158(void) {
    sce_paf_private_cosf();
}

void func_00001174(void) {
    sce_paf_private_sqrtf();
}

void func_00001190(void) {
    sce_paf_private_malloc();
}

void func_000011AC(void) {
    sce_paf_private_memalign();
}

void func_000011C8(s32 arg0) {
    sce_paf_private_free(arg0);
}

void func_000011E4(void) {
    sce_paf_private_memcpy();
}

void func_00001200(void) {
    sce_paf_private_memset();
}

void func_0000121C(void) {
    sce_paf_private_floorf();
}

void func_00001238(void) {
    sce_paf_private_acosf();
}

s32 func_00001254(s32 a, ...) {
    return 0;
}

void func_00001280(void) {
    sce_paf_private_strcpy();
}

void func_0000129C(void) {
    sce_paf_private_memcmp();
}

void func_000012B8(void) {
    sce_paf_private_strlen();
}

void func_000012D4(const char *a, const char *b) {
    sce_paf_private_strcmp(a, b);
}

void func_000012F0(void) {
    sce_paf_private_qsort();
}

void func_0000130C(void) {
    sce_paf_private_bsearch();
}
#else
Str_000010D4::~Str_000010D4() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000138C(VMap *m) {
    func_00001544(m);
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000013A8);
#endif

#if FW_VERSION >= 282
void func_00001104(void) {
    func_000012D0();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00001120);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_000011EC);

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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00001544);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00001234);
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000012D0);
#endif

#if FW_VERSION == 201
VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000012FC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_0000150C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00001500);

INCLUDE_ASM("nonmatchings/dialogmain", func_000015DC);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001714);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001768);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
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
INCLUDE_ASM("nonmatchings/dialogmain", func_00001590);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00001734);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001804);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void *func_00001A3C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    DialogRbNode *var_a0;
    void *var_v0;
    DialogRbNode *var_v1;

    var_a0 = (DialogRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (DialogRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (DialogRbNode *)(var_v1);
                var_v1 = (DialogRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00001A74);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000015B8);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001694);

INCLUDE_ASM("nonmatchings/dialogmain", func_000017CC);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001820);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", module_start);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 module_stop(void) {
    func_000073DC();
    vsh::RebootLock::Exit();
    return 0;
}
#endif

#if FW_VERSION >= 350
s32 module_stop(void) {
    func_00005EC0();
    vsh::RebootLock::Exit();
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 module_stop(void) {
    func_00007940();
    vsh::RebootLock::Exit();
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 module_reboot_before(void) {
    vsh::RebootLock::Reboot();
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000018F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00001888(void) {
    void **temp_v0;
    void **temp_v0_2;

    temp_v0 = ((void **) ((paf::View *) (D_00008944))->paf::View::FindWidget((char const*) (&D_000088A8)));
    if (temp_v0 != NULL) {
        ((DialogWidget *)temp_v0)->vtable->v70(temp_v0, 0x19, 3);
        ((DialogWidget *)temp_v0)->vtable->v70(temp_v0, 7, 0x10);
    }
    temp_v0_2 = ((void **) ((paf::View *) (D_00008944))->paf::View::FindWidget((char const*) (&D_00008034)));
    if (temp_v0_2 != NULL) {
        ((DialogWidget *)temp_v0_2)->vtable->v70(temp_v0_2, 0x19, 9);
        ((DialogWidget *)temp_v0_2)->unk1FD = 0;
        ((DialogWidget *)temp_v0_2)->unk1FE = 0;
        ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 350
void func_00001950(void) {
    void **temp_v0;
    void **temp_v0_2;

    temp_v0 = ((void **) ((paf::View *) (D_00008244))->paf::View::FindWidget((char const*) (&D_00008858)));
    if (temp_v0 != NULL) {
        ((DialogWidget *)temp_v0)->vtable->v70(temp_v0, 0x19, 3);
        ((DialogWidget *)temp_v0)->vtable->v70(temp_v0, 7, 0x10);
    }
    temp_v0_2 = ((void **) ((paf::View *) (D_00008244))->paf::View::FindWidget((char const*) (&D_00008870)));
    if (temp_v0_2 != NULL) {
        ((DialogWidget *)temp_v0_2)->vtable->v70(temp_v0_2, 0x19, 9);
        ((DialogWidget *)temp_v0_2)->unk1FD = 0;
        ((DialogWidget *)temp_v0_2)->unk1FE = 0;
        ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00001950(void) {
    struct Unk_vt_func_00001950_temp_v0 **temp_v0;
    void **temp_v0_2;

    temp_v0 = ((void **) ((paf::View *) (D_0000A284))->paf::View::FindWidget((char const*) (&D_00008858)));
    if (temp_v0 != NULL) {
        (*temp_v0)->unk70(temp_v0, 0x19, 3);
        (*temp_v0)->unk70(temp_v0, 7, 0x10);
    }
    temp_v0_2 = ((void **) ((paf::View *) (D_0000A284))->paf::View::FindWidget((char const*) (&D_00008870)));
    if (temp_v0_2 != NULL) {
        ((DialogWidget *)temp_v0_2)->vtable->v70(temp_v0_2, 0x19, 9);
        ((DialogWidget *)temp_v0_2)->unk1FD = 0;
        ((DialogWidget *)temp_v0_2)->unk1FE = 0;
        ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00001A08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00001EC4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00001A30);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000662C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006644);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000666C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000667C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000066A4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000066B8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000066E4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000066F8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006724);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006730);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006758);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006764);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000678C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006798);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000067C0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000067D4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006804);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006810);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00006834);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008858);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008870);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008888);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_000088A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008034);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000804C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000806C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_000088C4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088D4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088EC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088F0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008908);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008928);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008940);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008960);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008970);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008980);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008998);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_00006E54);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_000089B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008198);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_000089D4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_000089FC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A14);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A28);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000734C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007374);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00007394);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000073A8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000073B4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A54);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000740C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A94);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008AB0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008AC0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008AE0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008B7C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008C18);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008C30);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008C4C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008C70);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008C8C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008CA4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008CC4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008CE0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008CFC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008D20);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008D3C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008D60);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008D6C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008D78);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008D84);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008D98);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008DAC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008DBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_000076E8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008DC8);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008DD4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008DE0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008DE8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000878C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008DFC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E1C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008954);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E30);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008314);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008324);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008338);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E3C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E48);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E58);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E68);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E78);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008E8C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008EA0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008EB0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008EC4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008ED8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000886C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000077F4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008EE8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000889C);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088AC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088BC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088CC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088DC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008720);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008BD4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008BE4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008BF8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008C0C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008730);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008EF8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F08);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F18);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F28);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F38);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F48);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F58);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F68);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F78);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F88);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F9C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_000071E0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008FB0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008FE0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008FF4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009004);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009014);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009028);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008550);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008560);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000856C);
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00009040);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_000087C0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008958);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000904C);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/dialogmain", D_0000859C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/dialogmain", D_00009060);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009070);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009080);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_000089DC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000089E4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00009090);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009098);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_000090A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_000089BC);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000089C4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A10);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008A18);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_000090B0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000090B8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000090C4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000090CC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_000090D8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000090E4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000090F4);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009108);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009134);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_000088C0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088D0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000088E4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00009140);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009150);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009164);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00001BF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000021A0);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002274);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002354);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002400);

void func_00002440(void) {
    func_00002400();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_0000245C);

INCLUDE_ASM("nonmatchings/dialogmain", func_000026F0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00001D08);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001DDC);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001EBC);

INCLUDE_ASM("nonmatchings/dialogmain", func_00001F68);

void func_00001FA8(void) {
    func_00001F68();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00001FC4);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002258);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_0000230C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/dialogmain", func_00001DA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00002270);

void func_0000243C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_0000991C = arg0;
    D_00009920 = arg1;
    D_00009924 = arg2;
    D_00009928 = arg3;
    D_0000992C = arg4;
}

void func_00002468(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    if (arg0 != NULL) {
        *arg0 = D_0000991C;
    }
    if (arg1 != NULL) {
        *arg1 = D_00009920;
    }
    if (arg2 != NULL) {
        *arg2 = D_00009924;
    }
    if (arg3 != NULL) {
        *arg3 = D_00009928;
    }
    if (arg4 != NULL) {
        *arg4 = D_0000992C;
    }
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000024C0);

void func_000026E8(void) {
    D_00008950.mode = 0;
    func_0000230C();
    func_000024C0(1);
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00002710);

void func_00002744(void) {
    s32 temp_v0;

    if (D_00009924 == 0) {

    } else if (((s32 (*)()) D_0000992C)() != 0) {
        if (D_00009934 == 0) {
            D_00009934 = ((s32 (*)(s32)) D_00009924)(D_00009930);
        }
        if (D_00009938 == 0) {
            temp_v0 = ((s32) operator new((unsigned int) (0x1C)));
            new ((void *) (temp_v0)) paf::SurfacePool((void*) (D_00009934), 0x81400, (char const*) (0));
            D_00009938 = temp_v0;
        }
    }
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000027F4);

void func_00002910(void) {
    func_000027F4();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_0000292C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00002970);
#endif

#if FW_VERSION == 201
void func_00002970(void) {
    if ((D_0000991C != 0) && (D_00009930 == 0)) {
        D_00009930 = ((s32 (*)(M2C_UNK, void (*)(), M2C_UNK *)) D_0000991C)(0x81400, func_00002910, &func_0000292C);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000029CC(void) {
    if (D_00009920 != 0) {
        ((M2C_UNK (*)(s32)) D_00009920)(D_00009930);
        D_00009930 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/dialogmain", func_00002A08);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00002AF8);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002DE0);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002EE4);

s32 func_00002D78(void) {
    return D_00008950.mode;
}

u8 func_00003004(void) {
    return D_00009918;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/dialogmain", func_0000300C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/dialogmain", func_00003010);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_0000303C);

INCLUDE_ASM("nonmatchings/dialogmain", func_00003108);

INCLUDE_ASM("nonmatchings/dialogmain", func_000031D4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/dialogmain", func_00002334);
#endif

#if FW_VERSION >= 282
void func_00002500(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_0000A29C = arg0;
    D_0000A2A0 = arg1;
    D_0000A2A4 = arg2;
    D_0000A2A8 = arg3;
    D_0000A2AC = arg4;
}

void func_0000252C(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    if (arg0 != NULL) {
        *arg0 = D_0000A29C;
    }
    if (arg1 != NULL) {
        *arg1 = D_0000A2A0;
    }
    if (arg2 != NULL) {
        *arg2 = D_0000A2A4;
    }
    if (arg3 != NULL) {
        *arg3 = D_0000A2A8;
    }
    if (arg4 != NULL) {
        *arg4 = D_0000A2AC;
    }
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00002584);

void func_000027AC(void) {
    D_0000A290 = 0;
    func_0000230C();
    func_00002584(1);
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000027D4);
#endif

#if FW_VERSION >= 350
void func_00002808(void) {
    s32 temp_v0;

    if (D_0000A2A4 == 0) {

    } else if (((s32 (*)()) D_0000A2AC)() != 0) {
        if (D_00008278 == 0) {
            D_00008278 = ((s32 (*)(s32)) D_0000A2A4)(D_0000A2B0);
        }
        if (D_0000827C == 0) {
            temp_v0 = ((s32) operator new((unsigned int) (0x1C)));
            new ((void *) (temp_v0)) paf::SurfacePool((void*) (D_00008278), 0x84800, (char const*) (0));
            D_0000827C = temp_v0;
        }
    }
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
void func_00002808(void) {
    s32 temp_v0;

    if (D_0000A2A4 == 0) {

    } else if (((s32 (*)()) D_0000A2AC)() != 0) {
        if (D_0000A2B8 == 0) {
            D_0000A2B8 = ((s32 (*)(s32)) D_0000A2A4)(D_0000A2B0);
        }
        if (D_0000A2BC == 0) {
            temp_v0 = ((s32) operator new((unsigned int) (0x1C)));
            new ((void *) (temp_v0)) paf::SurfacePool((void*) (D_0000A2B8), 0x84800, (char const*) (0));
            D_0000A2BC = temp_v0;
        }
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00002808(void) {
    s32 temp_v0;

    if (D_0000A2A4 == 0) {

    } else if (((s32 (*)()) D_0000A2AC)() != 0) {
        if (D_0000A2B8 == 0) {
            D_0000A2B8 = ((s32 (*)(s32)) D_0000A2A4)(D_0000A2B0);
        }
        if (D_0000A2BC == 0) {
            temp_v0 = ((s32) operator new((unsigned int) (0x1C)));
            new ((void *) (temp_v0)) paf::SurfacePool((void*) (D_0000A2B8), 0x81400, (char const*) (0));
            D_0000A2BC = temp_v0;
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000028B8);

void func_000029D4(void) {
    func_000028B8();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000029F0);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002A34);

void func_00002A98(void) {
    if (D_0000A2A0 != 0) {
        ((M2C_UNK (*)(s32)) D_0000A2A0)(D_0000A2B0);
        D_0000A2B0 = 0;
    }
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00002AD4);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002E88);

INCLUDE_ASM("nonmatchings/dialogmain", func_00002F8C);

s32 func_0000304C(void) {
    return D_0000A290;
}

u8 func_00003058(void) {
    return D_0000A298;
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00003064);

INCLUDE_ASM("nonmatchings/dialogmain", func_000030C0);

INCLUDE_ASM("nonmatchings/dialogmain", func_0000318C);

INCLUDE_ASM("nonmatchings/dialogmain", func_00003258);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00003294);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00003150);
#endif

#if FW_VERSION >= 350
void func_00003660(struct Unk_func_00003660_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk98 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unk9C = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkA0 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkA4 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkA8 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->unkAC = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkB0 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkB4 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkB8 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkBC = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkC0 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkC4 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkC8 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkCC = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkD0 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkD4 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkD8 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkDC = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkE0 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkE4 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkE8 = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkEC = ((s32) D_00008240->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00003660(struct Unk_func_00003660_0 *arg0) {
    if (arg0 != NULL) {
        arg0->unk98 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unk9C = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkA0 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkA4 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkA8 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->unkAC = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkB0 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkB4 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkB8 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkBC = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkC0 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkC4 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkC8 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkCC = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkD0 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkD4 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkD8 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkDC = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkE0 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->unkE4 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->unkE8 = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->unkEC = ((s32) D_0000A280->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00003824);

INCLUDE_ASM("nonmatchings/dialogmain", func_000038C4);

INCLUDE_ASM("nonmatchings/dialogmain", func_00003998);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00003934);

INCLUDE_ASM("nonmatchings/dialogmain", func_000039BC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000039D8);

INCLUDE_ASM("nonmatchings/dialogmain", func_00003A60);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00003AFC);

INCLUDE_ASM("nonmatchings/dialogmain", func_00003B68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00003D30);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00003C30);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00003D00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_0000402C);

u8 func_00003850(void) {
    return D_00009BA0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/dialogmain", func_0000385C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 *func_0000385C(s32 *arg0) {
    void **temp_v0;

    func_0000585C(arg0, 0);
    temp_v0 = ((void **) D_0000A288->paf::View::FindWidget((char const*) (&D_000076E8)));
    if (temp_v0 != NULL) {
        ((DialogWidget *)temp_v0)->vtable->vB0(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00003F24);

u8 func_00003FC8(void) {
    return D_0000A2C8;
}
#endif

#if FW_VERSION >= 350
s32 *func_00003FD4(s32 *arg0) {
    void **temp_v0;

    func_000059A0(arg0, 0);
    temp_v0 = ((void **) ((paf::View *) (D_00008248))->paf::View::FindWidget((char const*) (&D_00008DC8)));
    if (temp_v0 != NULL) {
        ((DialogWidget *)temp_v0)->vtable->vB0(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 *func_00003FD4(s32 *arg0) {
    struct Unk_vt_func_00003FD4_temp_v0 **temp_v0;

    func_000059A0(arg0, 0);
    temp_v0 = ((void **) D_0000A288->paf::View::FindWidget((char const*) (&D_00008DC8)));
    if (temp_v0 != NULL) {
        (*temp_v0)->unkB0(temp_v0, arg0, 0);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00004034);

INCLUDE_ASM("nonmatchings/dialogmain", func_0000409C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_0000420C);

INCLUDE_ASM("nonmatchings/dialogmain", func_000042CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004144);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004104);

INCLUDE_ASM("nonmatchings/dialogmain", func_000041C4);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004250);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/dialogmain", func_00004300);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_000042B4);

INCLUDE_ASM("nonmatchings/dialogmain", func_000043A8);

INCLUDE_ASM("nonmatchings/dialogmain", func_0000449C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/dialogmain", func_00004084);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00004080);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004218);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004264);

INCLUDE_ASM("nonmatchings/dialogmain", func_000042E8);

INCLUDE_ASM("nonmatchings/dialogmain", func_0000436C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/dialogmain", func_0000472C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00004610);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_0000452C);

INCLUDE_ASM("nonmatchings/dialogmain", func_0000475C);

INCLUDE_ASM("nonmatchings/dialogmain", func_0000498C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004B98);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/dialogmain", func_00004A48);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004A58);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004A68);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004A78);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004A88);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004A98);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004AA8);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004AB8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/dialogmain", func_00004ACC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00004BFC);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004C98);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004CE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004EAC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004E04);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_000050B4);

u8 func_00005204(void) {
    return D_000094FC;
}
#endif

#if FW_VERSION >= 300
s32 func_00004E7C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004E90);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004ED4);

void func_00004F1C(void) {
    func_000028B8();
    func_00002A98();
}

void func_00004F40(void) {
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_00004F48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004D90);

void func_00004DD8(void) {
    func_000027F4();
    func_000029CC();
}

void func_00004650(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain", func_00004658);

INCLUDE_ASM("nonmatchings/dialogmain", func_0000512C);

INCLUDE_ASM("nonmatchings/dialogmain", func_000051AC);

void func_000049BC(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain", func_0000539C);

void func_00004C64(void) {

}

INCLUDE_ASM("nonmatchings/dialogmain", func_00004C6C);

void func_00004D14(void) {
    func_00004C6C(1, 0xFFFF);
}

void func_00004D34(void) {
    func_00004C6C(0, 0xFFFF);
}

void func_0000585C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00005B74> *) arg0)->AddRef();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004F70);

INCLUDE_ASM("nonmatchings/dialogmain", func_00004FF0);

void func_000054D8(void) {
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000054E0);

void func_000057C8(void) {
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000057D0);

void func_00005960(void) {
    func_000057D0(1, 0xFFFF);
}

void func_00005980(void) {
    func_000057D0(0, 0xFFFF);
}

void func_000059A0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00005B74> *) arg0)->AddRef();
}
#endif

#if FW_VERSION >= 310
void func_00005A40(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00005B74> *) arg0)->AddRef();
}
#endif

#if FW_VERSION >= 201
Str_000059C0::~Str_000059C0() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/dialogmain", func_000059F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00004DD4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_00005A40(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00005B74> *) arg0)->AddRef();
}
#endif

#if FW_VERSION >= 201
template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00005AD8);

template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00005B94);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/dialogmain", func_00005C48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00005C38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00005D70(void) {
    return D_00009DDC != 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00005D80);

s32 func_00005EA0(void) {
    return D_0000A35C != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/dialogmain", func_00005EB0);
#endif

#if FW_VERSION == 271
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009DE0 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009F88;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009F94;
        D_00009F88 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009F90;
        D_00009F94 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009F8C;
        D_00009F90 = 0;
        if (temp_s0_4 == 0) {
            D_00009F8C = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009F8C = 0;
        }
    }
    D_00009DE0 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009DE0 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009E08;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009E14;
        D_00009E08 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009E10;
        D_00009E14 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009E0C;
        D_00009E10 = 0;
        if (temp_s0_4 == 0) {
            D_00009E0C = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009E0C = 0;
        }
    }
    D_00009DE0 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 201
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_000099DC == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009A04;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009A10;
        D_00009A04 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009A0C;
        D_00009A10 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009A08;
        D_00009A0C = 0;
        if (temp_s0_4 == 0) {
            D_00009A08 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009A08 = 0;
        }
    }
    D_000099DC -= 1;
    return var_s2;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00006034(void) {
    return D_00009DE0 != 0;
}
#endif

#if FW_VERSION == 282
s32 func_0000602C(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_0000A360 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_0000A388;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_0000A394;
        D_0000A388 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_0000A390;
        D_0000A394 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_0000A38C;
        D_0000A390 = 0;
        if (temp_s0_4 == 0) {
            D_0000A38C = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_0000A38C = 0;
        }
    }
    D_0000A360 -= 1;
    return var_s2;
}

s32 func_00006164(void) {
    return D_0000A360 != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/dialogmain", func_00006174);

INCLUDE_ASM("nonmatchings/dialogmain", func_000062D8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_000062FC(void) {
    return D_00009DE4 != 0;
}
#endif

#if FW_VERSION == 250
s32 func_00006300_v250(void) {
    return D_00009DE4 != 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00006310);

INCLUDE_ASM("nonmatchings/dialogmain", func_00006474);

s32 func_000065CC(void) {
    return D_00009DE8 != 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/dialogmain", func_000066B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/dialogmain", func_00005838);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00005874);
#endif

#if FW_VERSION == 282
s32 func_00006430(void) {
    return D_0000A364 != 0;
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00006440);

INCLUDE_ASM("nonmatchings/dialogmain", func_000065A4);

s32 func_000066FC(void) {
    return D_0000A368 != 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_0000670C);

INCLUDE_ASM("nonmatchings/dialogmain", func_00006744);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/dialogmain", func_000069E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00005B4C);
#endif

#if FW_VERSION == 201
void func_00005B4C(s32 arg0) {
    func_00005874(arg0, 0x200, 0x110, 0x04000000);
}
#endif

#if FW_VERSION >= 282
void func_00006A44(s32 arg0) {
    func_00006744(arg0, 0x200, 0x1E0, 0x110, 0x04000000);
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/dialogmain", func_000058EC);

s32 func_00006BC4(void) {
    if ((D_00007FEC & 1) == 0) {

    } else {
        func_00005A14();
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00005970);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00006A6C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/dialogmain", D_000095A0);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00005A14);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00006BC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00005DD8(void) {
    return D_00008A04;
}

s32 func_00005DE4(void) {
    return D_00008A00;
}

s32 func_00005DF0(void) {
    return D_00008A08;
}

s32 func_00005DFC(void) {
    return D_00008A0C;
}

s32 func_00005E08(s32 arg0) {
    if (arg0 != D_00008A00) {
        PhiPostSystemEvent(0x401, arg0, D_00008A00);
        D_00008A00 = arg0;
        D_00008A08 += 1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00006AA4);

s32 func_00006B38(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00006B40);

s32 func_00006B78(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 func_00006CCC(void) {
    return D_0000A3D0;
}

s32 func_00006CD8(void) {
    return D_0000A3CC;
}
#endif

#if FW_VERSION >= 282
s32 func_00006CE4(void) {
    return D_0000A3D4;
}

s32 func_00006CF0(void) {
    return D_0000A3D8;
}
#endif

#if FW_VERSION >= 330
s32 func_00006CFC(s32 arg0) {
    if (arg0 != D_0000A3D4) {
        PhiPostSystemEvent(0x409, arg0, D_0000A3D4);
        D_0000A3D4 = arg0;
        D_0000A3D8 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 func_00006CFC(s32 arg0) {
    if (arg0 != D_0000A3CC) {
        PhiPostSystemEvent(0x409, arg0, D_0000A3CC);
        D_0000A3CC = arg0;
        D_0000A3D4 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
s32 func_00006CFC(s32 arg0) {
    if (arg0 != D_0000A3CC) {
        PhiPostSystemEvent(0x401, arg0, D_0000A3CC);
        D_0000A3CC = arg0;
        D_0000A3D4 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00006D5C);

s32 func_00006DF0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00006DF8(void) {
    func_00006AA4(0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00006DF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00005F14(void) {
    func_00006E40();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00006BB8);

void func_00005F40(void) {
    func_00006E40();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00006C48);

INCLUDE_ASM("nonmatchings/dialogmain", func_00006C94);

INCLUDE_ASM("nonmatchings/dialogmain", func_00006D40);

void func_00006E24(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008F28);

INCLUDE_ASM("nonmatchings/dialogmain", func_00006E40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/dialogmain", func_00007044);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000062E4(void) {
    sceSystemFileFree();
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 func_00006E30(void) {
    return 0;
}

void func_00006E38(void) {
    func_00006D5C(0);
}

void func_00006E54(void) {
    func_000070F8();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00006E70);

void func_00006EE4(void) {
    func_000070F8();
}

INCLUDE_ASM("nonmatchings/dialogmain", func_00006F00);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dialogmain", func_00006F4C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/dialogmain", func_00006FF8);

void func_000070DC(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/dialogmain", D_000095E8);

INCLUDE_ASM("nonmatchings/dialogmain", func_000070F8);

void func_00007468(void) {
    sceSystemFileFree();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/dialogmain", D_00009674);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00009690);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/dialogmain", D_00008FF0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_00008FE8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000904C);

INCLUDE_ASM("nonmatchings/dialogmain", func_00006300);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/dialogmain", D_000096B0);

INCLUDE_RODATA("nonmatchings/dialogmain", D_000096E8);

INCLUDE_RODATA("nonmatchings/dialogmain", D_0000970C);

INCLUDE_ASM("nonmatchings/dialogmain", func_00007484);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/dialogmain", func_000076E8);

INCLUDE_ASM("nonmatchings/dialogmain", func_00007798);
#endif
