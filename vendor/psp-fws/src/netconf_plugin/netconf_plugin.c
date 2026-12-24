/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin.c (commit 7ab628dd)
 * Changes: replaced D_00012CAC with (u32)D_00012C48.unk64 in func_000010E8 to match C struct data definition in fw100/netconf_plugin/data.c.
 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,102,103,150,151,152]: -O2 -fno-merge-constants -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000000);
#endif

#if FW_VERSION < 201
extern "C" {
typedef void (*crt_func_t)(void);
extern unsigned char D_00020000;
extern crt_func_t *D_0001F644;
extern char D_0001B0EC[];
extern char D_00020004[];
extern void *D_0001B0E8[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);
}

void func_00000024(void)
{
    crt_func_t f;

    if (D_00020000)
        return;
    while ((f = *D_0001F644)) {
        D_0001F644++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0001B0EC);
    D_00020000 = 1;
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000024);
#endif

#if FW_VERSION < 201
void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0001B0EC, D_00020004);
    if (D_0001B0E8[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_0001B0E8);
    }
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000000AC);
#endif

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00001C10(*arg1);
    return 0;
}

#if FW_VERSION < 282
s32 module_stop(void) {
    func_0000EE28();
    return 0;
}
#else
s32 module_stop(void) {
    func_0001A060();
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F45C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F460);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F478);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F490);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4B4);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4C4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4C4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4C4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4D8);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4F0_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4F0_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4F0_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4FC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F514);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F52C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F52C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F52C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F538);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F544_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F544_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F544_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F554);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F568);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F57C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F594);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F5A0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F5C0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F5D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F608);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F628);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F66C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F674);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F690);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F698);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F6A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F6BC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F6CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F838);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F840);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F850);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F868);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F8C8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F900);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F918);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F92C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F93C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F9C0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B0D4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FDAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B0E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B0EC);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FB98);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FBA0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FBAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FBF0);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v350);
#endif

#if FW_VERSION == 340
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v340);
#endif

#if FW_VERSION == 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v330);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v310);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v271);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v260);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000015C_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00000164(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000016C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000022C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000E2C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000E48);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000035C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000035C_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A750);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000394);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000004BC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000624);

void func_000011F0(s32 arg0, NcVec *arg1, s32 arg2) {
    if (arg1 != NULL) {
        arg1->unk4 = arg0;
        arg1->unk8 = 0;
        Job_Start(0, func_000007CC, arg1, -1, -1, arg2);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000007CC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000820_v271);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000820_v260);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000820_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000097C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000C8C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000014D4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000EE0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000F18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001088);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001298);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000012C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000012E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001304);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000029D0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000131C);

void func_00001338(void) {
    sceUtilitySetNetParamLatestID();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002A50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000018E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000013A4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002ACC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001954);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000019B0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001C08);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002C44);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000158C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000015CC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000016F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z18netconf_init_apcnfv);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z23netconf_set_apcnf_entryiP23SceUtilityNetParamEntry);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z19netconf_write_apcnfi);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z28netconf_init_temporary_apcnfv);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z33netconf_set_temporary_apcnf_entryiP23SceUtilityNetParamEntry);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z29netconf_write_temporary_apcnfv);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z29netconf_clear_temporary_apcnfv);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001AB0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001B0C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E2A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001B90);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00001C10(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0001F69C));
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001C34);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001C10_v250);
#endif

#if FW_VERSION == 201
void func_0000015C_v201(s32 arg0) {
    D_0001DBC0 = arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00000168(void) {
    return D_0001DBC0;
}
#endif

#if FW_VERSION < 150
s32 func_0000015C(void) {
    return D_00012C18 != 0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000015C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00001C4C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00012C1C;
    D_00012C1C = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION == 100
s32 func_00001C4C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = D_00012C1C;
    D_00012C1C = arg0;
    if (func_0000015C() != 0) {
        D_00012C18->base.result = arg0;
    }
    return temp_s1;
}
#endif

#if FW_VERSION < 282
s32 func_000001BC(void) {
    return D_00012C1C;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000254);
#endif

#if FW_VERSION == 100
s32 func_000001C8(SceUtilityDialogBase *out)
{
    if (func_0000015C()) {
        *out = D_00012C18->base;
    } else {
        out->size = 0x40;
        out->language = 0;
        out->buttonSwap = 0;
        out->graphicsThread = 0;
        out->accessThread = 0;
        out->fontThread = 0;
        out->soundThread = 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000001C8);
#endif

#if FW_VERSION == 100
s32 func_00000254(NetconfName8 *out)
{
    SceUtilityNetconfAdhoc *adhoc;

    if (!func_0000015C()) {
        return 0;
    }
    adhoc = D_00012C18->adhoc;
    if (adhoc == 0) {
        return 0;
    }
    *out = adhoc->name;
    return 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000254);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00000290(s32 arg0) {
    D_0001DBD4 = arg0;
}

s32 func_0000029C(void) {
    return D_0001DBD4;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001D54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000002A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000002EC);

s32 func_00000338(void) {
    return D_0001DBE0;
}

s32 func_00000344(void) {
    return D_0001DBE4;
}

s32 func_00000350(void) {
    return D_0001DBE8;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001E44);

s32 func_00000398(void) {
    return D_0001EC18;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000035C);

u8 func_00000368(void) {
    return D_0001DBEC;
}

void func_00000374(s8 arg0) {
    D_0001DC10 = arg0;
}

u8 func_00000380(void) {
    return (u8) D_0001DC10;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000038C);
#endif

#if FW_VERSION == 201
void func_0000038C(s32 arg0) {
    D_0001D1D8 = arg0;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001E98);
#endif

#if FW_VERSION == 201
s32 func_00000398(void) {
    return D_0001D1D8;
}
#endif

#if FW_VERSION == 100
NetconfCallback func_000002DC(void)
{
    NetconfCallback cb = D_00020404;

    if (cb != 0) {
        cb(func_000001BC());
        D_00020404 = 0;
    }
    return cb;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000002DC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000164);
#endif

#if FW_VERSION == 282
s32 func_00000164(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000016C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000022C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000002B4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000314);
#endif

#if FW_VERSION == 282
void func_00000314(s32 arg0, struct Unk_func_00000314_1 *arg1, s32 arg2) {
    if (arg1 != NULL) {
        arg1->unk4 = arg0;
        arg1->unk8 = 0;
        Job_Start(0, func_0000035C, arg1, -1, -1, arg2);
    }
}
#endif

#if FW_VERSION >= 282
s32 func_0000035C(struct Unk_func_0000035C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_000002B4(arg0->unk4);
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B0F0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000394);
#endif

#if FW_VERSION >= 300
s32 func_000004BC(s32 arg0) {
    s32 temp_v0;

    func_00000394();
    temp_v0 = sceUtilityCheckNetParam(arg0);
    if (temp_v0 != 0) {

    } else {
        func_00000624(arg0, 0);
        func_00000624(arg0, 1);
        func_00000624(arg0, 2);
        func_00000624(arg0, 3);
        func_00000624(arg0, 4);
        func_00000624(arg0, 5);
        func_00000624(arg0, 6);
        func_00000624(arg0, 7);
        func_00000624(arg0, 8);
        func_00000624(arg0, 9);
        func_00000624(arg0, 0xA);
        func_00000624(arg0, 0xB);
        func_00000624(arg0, 0xC);
        func_00000624(arg0, 0xD);
        func_00000624(arg0, 0xE);
        func_00000624(arg0, 0xF);
        if (func_00001354(arg0) >= 2) {
            func_00000624(arg0, 0x12);
            func_00000624(arg0, 0x13);
            func_00000624(arg0, 0x14);
            func_00000624(arg0, 0x15);
            func_00000624(arg0, 0x16);
            func_00000624(arg0, 0x17);
        }
        if (func_00001354(arg0) >= 3) {
            func_00000624(arg0, 0x18);
            func_00000624(arg0, 0x19);
            func_00000624(arg0, 0x1A);
            func_00000624(arg0, 0x1B);
        }
    }
    return temp_v0;
}
#endif

#if FW_VERSION == 282
s32 func_000004BC(s32 arg0) {
    s32 temp_v0;

    func_00000394();
    temp_v0 = sceUtilityCheckNetParam(arg0);
    if (temp_v0 != 0) {

    } else {
        func_00000624(arg0, 0);
        func_00000624(arg0, 1);
        func_00000624(arg0, 2);
        func_00000624(arg0, 3);
        func_00000624(arg0, 4);
        func_00000624(arg0, 5);
        func_00000624(arg0, 6);
        func_00000624(arg0, 7);
        func_00000624(arg0, 8);
        func_00000624(arg0, 9);
        func_00000624(arg0, 0xA);
        func_00000624(arg0, 0xB);
        func_00000624(arg0, 0xC);
        func_00000624(arg0, 0xD);
        func_00000624(arg0, 0xE);
        func_00000624(arg0, 0xF);
        if (func_00001354(arg0) >= 2) {
            func_00000624(arg0, 0x12);
            func_00000624(arg0, 0x13);
            func_00000624(arg0, 0x14);
            func_00000624(arg0, 0x15);
            func_00000624(arg0, 0x16);
            func_00000624(arg0, 0x17);
        }
    }
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000624);
#endif

#if FW_VERSION >= 300
void func_00000784(s32 arg0, struct Unk_func_00000784_1 *arg1, s32 arg2) {
    if (arg1 != NULL) {
        func_00003388(2, 1);
        arg1->unk8 = 0;
        arg1->unk4 = arg0;
        Job_Start(0, func_000007CC, arg1, -1, -1, arg2);
    }
}
#endif

#if FW_VERSION == 282
void func_00000784(s32 arg0, struct Unk_func_00000784_1 *arg1, s32 arg2) {
    if (arg1 != NULL) {
        arg1->unk4 = arg0;
        arg1->unk8 = 0;
        Job_Start(0, func_000007CC, arg1, -1, -1, arg2);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000007CC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000908);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000820);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000097C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000C8C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000E28);

s32 func_00000EE0(struct Unk_func_00000EE0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000097C((u8 *)arg0 + 4);
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000F18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001088);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001298);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000012C0);

s32 func_000012E8(void) {
    return D_000203D8 != D_000203DC;
}

s32 func_00001304(void) {
    return D_000203D8;
}

void func_00001310(s32 arg0) {
    D_000203D8 = arg0;
}

void func_0000131C(void) {
    sceUtilityGetNetParamLatestID();
}

void func_00001338(void) {
    sceUtilitySetNetParamLatestID();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001354);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001384);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000013A4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000013D0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001768);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001420);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000147C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000154C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000156C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000176C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000158C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000015CC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000016F8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/netconf_plugin", sceVshNetconf_6E9B8094);

INCLUDE_ASM("nonmatchings/netconf_plugin", sceVshNetconf_10ABF89D);

INCLUDE_ASM("nonmatchings/netconf_plugin", sceVshNetconf_FB4F4AF7);

INCLUDE_ASM("nonmatchings/netconf_plugin", sceVshNetconf_338B16A5);

INCLUDE_ASM("nonmatchings/netconf_plugin", sceVshNetconf_172427FB);

INCLUDE_ASM("nonmatchings/netconf_plugin", sceVshNetconf_205AFFEC);

INCLUDE_ASM("nonmatchings/netconf_plugin", sceVshNetconf_E1EC1014);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
struct SceUtilityNetParamEntry;
void netconf_init_apcnf(void) {
    D_000203E0 = 1;
    func_00000394();
}

void netconf_set_apcnf_entry(int, SceUtilityNetParamEntry *) {
    func_00001088();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z19netconf_write_apcnfi);

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z28netconf_init_temporary_apcnfv);

void netconf_set_temporary_apcnf_entry(int, SceUtilityNetParamEntry *) {
    func_00001088();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", _Z29netconf_write_temporary_apcnfv);

void netconf_clear_temporary_apcnf(void) {
    func_000002B4(0);
    func_0000022C(0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001AB0);
#endif

#if FW_VERSION >= 350
void func_00001D64(void) {
    void *sp0;
    if ((D_00025DB8 & 0x80) == 0) {
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option()))));
        ((VWStr *) (&sp0))->~VWStr();
        D_00024844 = 0;
        D_00025DB8 = 0;
        if (((s32) vsh::ShowButtonNavigation_Enter((bool) 0)) != 0) {
            D_00025DB8 |= 1;
        }
        if (((s32) vsh::ShowButtonNavigation_Back((bool) 0)) != 0) {
            D_00025DB8 |= 2;
        }
        if (((s32) vsh::ShowButtonNavigation_Option((bool) 0)) != 0) {
            D_00025DB8 |= 8;
        }
        D_00025DB8 |= 0x80;
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00001D64(void) {
    void *sp0;
    if ((D_00024848 & 0x80) == 0) {
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option()))));
        ((VWStr *) (&sp0))->~VWStr();
        D_00024844 = 0;
        D_00024848 = 0;
        if (((s32) vsh::ShowButtonNavigation_Enter((bool) 0)) != 0) {
            D_00024848 |= 1;
        }
        if (((s32) vsh::ShowButtonNavigation_Back((bool) 0)) != 0) {
            D_00024848 |= 2;
        }
        if (((s32) vsh::ShowButtonNavigation_Option((bool) 0)) != 0) {
            D_00024848 |= 8;
        }
        D_00024848 |= 0x80;
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005638);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000020C8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000056A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001FB0);
#endif

#if FW_VERSION >= 350
void func_0000222C(void) {
    if (D_00025DC0 != 0) {
        if (D_00025DBC != 0) {
            vsh::Infobar_Close((bool) 0);
        } else {
            func_000022B4();
        }
        func_00003680((s32) &D_00025DC0, 0);
        ((VWStr *) (s32) &D_00025DC4)->Assign((const u16 *) (s32) &D_0001EE70);
        ((VWStr *) (s32) &D_00025DD0)->Assign((const u16 *) (s32) &D_0001EE70);
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000222C(void) {
    if (D_00024850 != 0) {
        if (D_0002484C != 0) {
            vsh::Infobar_Close((bool) 0);
        } else {
            func_000022B4();
        }
        func_00003680((s32) &D_00024850, 0);
        ((VWStr *) (s32) &D_00024854)->Assign((const u16 *) (s32) &D_0001EE70);
        ((VWStr *) (s32) &D_00024860)->Assign((const u16 *) (s32) &D_0001EE70);
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000022B4);

void func_00002340(void) {
    if (((s32) vsh::Infobar_IsOpened()) == 0) {

    } else {
        vsh::Infobar_Close((bool) 0);
    }
}

void func_00005B54(void) {
    s32 temp_s0;

    temp_s0 = func_00010424();
    func_00001FB0();
    ((NcIface *)temp_s0)->unk9C = 0;
    ((NcIface *)temp_s0)->unkA4 = 0;
    ((NcIface *)temp_s0)->unkC4 = 0;
    ((NcIface *)temp_s0)->unkC0 = 0;
    ((NcIface *)temp_s0)->unkBC = 0;
    ((NcIface *)temp_s0)->unkD0 = 0;
    ((paf::View *) (temp_s0))->paf::View::PageOpen((char const*) (&D_0001EF90), 0, 0);
    func_000056A8(0);
    func_00005C24(0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005BBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EE74);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EE90);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EEA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EEC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EEE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF04);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FFA8);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF20_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF20_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF20_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF20_v300);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF3C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF5C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF68);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF7C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF90);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFA0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005C24);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002858);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002998);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000026B4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000608C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000060D4);

void func_00002928(void) {

}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002930);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000029D4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002A40);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002ABC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002B38);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006340);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002C30);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000064AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006538);

void func_00002E1C(s32 arg0) {
    func_0000302C(arg0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002E38);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002FB8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000302C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000316C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003210);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000065FC);
#endif

#if FW_VERSION >= 350
void func_0000333C(void) {
    sceVshCommonUtil_622815DD(&D_00025DFC, func_000033E0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000333C(void) {
    sceVshCommonUtil_622815DD(&D_0002488C, func_000033E0);
}
#endif

#if FW_VERSION >= 350
void func_00003364(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_00025DFC, arg0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00003364(s32 arg0) {
    sceVshCommonUtil_8584376D(&D_0002488C, arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003388);
#endif

#if FW_VERSION >= 350
void func_000033B4(s32 arg0, s32 arg1) {
    sceVshCommonUtil_0587F20C(&D_00025DFC, arg0, arg1);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_000033B4(s32 arg0, s32 arg1) {
    sceVshCommonUtil_0587F20C(&D_0002488C, arg0, arg1);
}
#endif

#if FW_VERSION >= 300
s32 func_000033E0(s32 arg0, s32 arg1) {
    s32 temp_s0;

    func_00003388(1, 0);
    temp_s0 = func_00003428();
    func_000023EC();
    func_000033B4(1, temp_s0);
    return temp_s0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003428);

void func_000034A0(s32 arg0) {
    func_000033B4(0x4000, arg0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000034C0);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003720);
#endif

#if FW_VERSION == 311
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003804_v311);
#endif

#if FW_VERSION == 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003804_v310);
#endif

#if FW_VERSION == 303
void func_000035F0_v303(void) {
    func_000034C0(1, 0xFFFF);
}
#endif

#if FW_VERSION == 302
void func_000035F0_v302(void) {
    func_000034C0(1, 0xFFFF);
}
#endif

#if FW_VERSION == 301
void func_000035F0_v301(void) {
    func_000034C0(1, 0xFFFF);
}
#endif

#if FW_VERSION == 300
void func_000035F0_v300(void) {
    func_000034C0(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 300
void func_00003610(void) {
    func_000034C0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 310
void func_00003660(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_000037E4((s32) arg0);
}
#endif

#if FW_VERSION >= 300
VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_00003660(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_000037E4((s32) arg0);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003680);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000336C);

INCLUDE_ASM("nonmatchings/netconf_plugin", _ZN5VWStr6AssignEPKt);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000037E4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003804);

void func_000038B8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_000037E4((s32) arg0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FB28);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FC0C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003A00);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003AE0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003B50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FE28);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FF64);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003DB8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003E5C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003F5C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000040B8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004148);

s32 func_000041B0(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_000249A0 != 0) {
        var_v0 = D_000249B4;
    }
    return var_v0;
}

s32 func_00010414(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000249B4;
    D_000249B4 = arg0;
    return temp_v0;
}

s32 func_00010424(void) {
    return D_000249A0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000041EC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010450);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000044E0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010494);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000042A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000042D0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004368);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004568);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004AC0);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004794_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004794_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004794_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004794_v300);

void func_000048C4_v300(void) {
    func_0000FF64();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010B24);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004960);
#endif

#if FW_VERSION >= 301
void func_00004960(void) {
    func_0000FF64();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010BF4);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004C8C);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004960_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004960_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004960_v301);
#endif

#if FW_VERSION >= 301
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000049B0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004A30);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004A8C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004B10);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010DA8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004BFC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010E98);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004D0C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010FA0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005108);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004DDC_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004DDC_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004DDC_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004DDC_v300);
#endif

#if FW_VERSION >= 310
void func_00004E6C(void) {
    func_00005108(1, 0xFFFF);
}
#endif

#if FW_VERSION == 303
void func_00004E6C(void) {
    func_00004DDC_v303(1, 0xFFFF);
}
#endif

#if FW_VERSION == 302
void func_00004E6C(void) {
    func_00004DDC_v302(1, 0xFFFF);
}
#endif

#if FW_VERSION == 301
void func_00004E6C(void) {
    func_00004DDC_v301(1, 0xFFFF);
}
#endif

#if FW_VERSION == 300
void func_00004E6C(void) {
    func_00004DDC_v300(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 310
void func_00004E8C(void) {
    func_00005108(0, 0xFFFF);
}
#endif

#if FW_VERSION == 303
void func_00004E8C(void) {
    func_00004DDC_v303(0, 0xFFFF);
}
#endif

#if FW_VERSION == 302
void func_00004E8C(void) {
    func_00004DDC_v302(0, 0xFFFF);
}
#endif

#if FW_VERSION == 301
void func_00004E8C(void) {
    func_00004DDC_v301(0, 0xFFFF);
}
#endif

#if FW_VERSION == 300
void func_00004E8C(void) {
    func_00004DDC_v300(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 300
Str_000032BC::~Str_000032BC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00004EDC(NcVec *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_000050F0((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004F10);

void func_00004F98(NcVec *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_000032BC *) ((arg0->unk0 + (arg0->unk4 * 0xC)) - 0xC))->~Str_000032BC();
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000050F0((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000500C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000050A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000050F0);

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

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000052A8);

void func_00005354(void) {

}

void func_0000535C(NcVec *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005698);
#endif

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000536C_v303);
#endif

#if FW_VERSION == 302
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000536C_v302);
#endif

#if FW_VERSION == 301
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000536C_v301);
#endif

#if FW_VERSION == 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000536C_v300);
#endif

#if FW_VERSION >= 300
void func_000053E8(void) {
    if (M2C_VFIELD(&D_000249F0, s32, 0x1C) != 0) {
        M2C_VFIELD(&D_000249F0, s32, 0x1C) = 0;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011488);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000549C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000116C8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011718);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001177C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000057B8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001186C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005C94);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005D7C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E10);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E98);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F07C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F080);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F084);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F088);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F09C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0B4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0DC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000060BC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000061A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000062AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006374);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006434);

void func_00006478(void) {

}

void func_00006480(void) {
    func_00006434(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000067C8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000064A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001B0C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F100);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001B40);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001B90);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000065F4);
#endif

#if FW_VERSION < 260 || (FW_VERSION >= 282 && FW_VERSION < 350)
void func_00001C10(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0001FFCC));
}
#endif

#if FW_VERSION >= 350
void func_00001C10(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00025848));
}
#endif

#if FW_VERSION == 100
void func_00000348(void)
{
    s32 r;

    if (D_000203E4 == 0) {
        func_00001C4C(0x80110400);
        return;
    }
    if (D_00012C18 == 0) {
        func_00001C4C(0x80110400);
        return;
    }
    func_0000CA18(D_000203E4, 3, D_00012B08);
    func_0000D2DC(D_00012C18->action);
    r = func_0000CCF0();
    if (r != 0) {
        func_00001C4C(r);
        func_0000CDF8();
        return;
    }
    D_00012C14 |= 4;
    func_00001C4C(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000348);
#endif

#if FW_VERSION == 100
void func_000003F8(void)
{
    s32 res = 0;

    if (D_00012C14 & 8) {
        D_00012C14 |= 2;
        return;
    }
    if (D_00012C14 & 4) {
        func_0000CDF8();
        res = 2;
    }
    func_0000CAFC();
    D_00012C18 = 0;
    D_00012C14 = 0;
    func_00001C4C(res);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000003F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000015C(void) {
    return D_00012C18 != 0;
}
#endif

#if FW_VERSION < 260
s32 func_00000480(void) {
    return D_00012C14 & 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000448(void) {
    return ((u32) D_00012C14 >> 1) & 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000040C(void) {
    return ((u32) D_00012C14 >> 1) & 1;
}
#endif

#if FW_VERSION == 100
void func_00000490(void)
{
    D_00012C10++;
    D_00012C14 |= 8;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000490);
#endif

#if FW_VERSION == 100
void func_000004B4(void)
{
    if (D_00012C10 != 0) {
        D_00012C10--;
        if (D_00012C10 == 0) {
            D_00012C14 &= ~8;
            if (D_00012C14 & 2) {
                func_0000CDF8();
                D_00012C18 = 0;
                D_00012C14 = 0;
                func_00001C4C(2);
            }
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000004B4);
#endif

#if FW_VERSION >= 282
void func_00001C34(s32 arg0) {
    D_000203E8 = arg0;
}

s32 func_00001C40(void) {
    return D_000203E8;
}

s32 func_00001C4C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000203F8;
    D_000203F8 = arg0;
    return temp_v0;
}

s32 func_00001C5C(void) {
    return D_000203F8;
}

s32 func_00001C68(struct Unk_func_00001C68_0 *arg0) {
    s32 var_a1;
    struct Unk_func_00001C68_temp_a0 *temp_a0;

    var_a1 = 0;
    if (func_000022DC() != 0) {
        temp_a0 = D_000203F4->unk34;
        if (temp_a0 != NULL) {
            var_a1 = 1;
            arg0->unk0 = (s32) temp_a0->unk0;
            arg0->unk4 = (s32) temp_a0->unk4;
            arg0->unk8 = (s32) temp_a0->unk8;
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001CC8);

void func_00001D60(s32 arg0) {
    D_000203FC = arg0;
}

s32 func_00001D6C(void) {
    return D_000203FC;
}

s32 func_00001D78(s32 arg0, s32 *arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (((D_00020400 == NULL) | (arg1 == NULL)) == 0) {
        if (arg0 == 0x11) {
            var_a2 = 1;
            *D_00020400 = *arg1;
        }
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001DB4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001DF8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000068F4);
#endif

#if FW_VERSION >= 282
s32 func_00001E44(void) {
    return D_0002040C;
}

s32 func_00001E50(void) {
    return D_00020410;
}

s32 func_00001E5C(void) {
    return D_00020414;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006C2C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006968);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001E68);

void func_00001EC4(s32 arg0) {
    D_0001F648 = arg0;
}

s32 func_00001ED0(void) {
    return D_0001F648;
}
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B2C8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B2E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B304);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001AB40);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B324);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B340);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B35C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B380);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B3A0);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F210);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B3C4);

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020300);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F258_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F258_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F258_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F258_v300);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B3E4);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2A4);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B40C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B438);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000191F0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B458);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F344);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B480);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019238);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019258);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019280);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000192AC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000192D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000192FC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B4A0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B4C0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B4E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B514);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B540);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B564);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B58C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B5AC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B5CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B5F0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B614);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B63C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B668);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B690);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B6B4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B6D4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B6F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B718);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B734);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B758);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B778);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B794);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B7B0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B7D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B7EC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B80C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B82C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B84C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B86C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B888);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B8A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B8C8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001967C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B8E4);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B900);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B924);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B94C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B970);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B994);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F7FC);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B9B4);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F848);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B9D0);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F89C);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B9F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BA20);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BA40);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00010D34);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000197F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011040);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BA5C);

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BA7C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BA98);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BAB4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BAD8);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F9D4);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BAFC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB18);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB34);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB50);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB70);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB90);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BBAC);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FACC);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BBC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BBE0);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FB24);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BC00);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BC20);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BC40);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BC60);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BC80);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BC9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BCB8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BCD4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BCF4);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FC58);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FC74);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FC90);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001FCB0);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020D78);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BD14);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019AC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019AE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019B04);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019B24);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019B44);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019B60);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019B80);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019BA0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00019BC0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BD30);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BD50);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BD70);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BD90);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BDB0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BDCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BDEC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE2C);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE48);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE64);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE80);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEA0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEDC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF18);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF34);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF54);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF7C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BFA4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BFCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BFF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C014);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C034);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C05C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C084);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C120);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C148);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C170);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C198);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C1C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C1E0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C200);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C220);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C23C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C258);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C278);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C298);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C2B8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C2D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C2F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C314);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C334);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C350);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C370);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C38C);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A144);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A160);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A180);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A1A0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A1C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A1E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A200);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A21C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A238);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A258);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A278);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A2A0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A2C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A2F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A320);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A34C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A374);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A398);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A3C8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A3F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BCCC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C3B0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C3CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C3EC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C40C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C430);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C450);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C46C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C488);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C4A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C4C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C4E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C50C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C530);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C560);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C58C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C5B8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C5E0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C604);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C634);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C660);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C68C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020674);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002069C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000206C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000206F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020724);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021818);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020750_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020750_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020750_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020750_v300);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020780);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000207AC);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002189C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000218C0);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C6B8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C6D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C6F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C710);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C72C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C74C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C770);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C790);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7AC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7CC);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE30);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE50);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BE8C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEC8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEE8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7F0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C810);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C830);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C84C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C868);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C888);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C8A8);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C8D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C8F0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C918);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C938);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C960);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C984);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9B0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA40);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA5C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA84);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CAC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CAE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB08);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB2C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB4C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB70);

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021FE0);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CBA0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CBAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CBC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CBDC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CBEC);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C248);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC08);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC24);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC38);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC50);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC64);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A8E4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC78);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020DAC);
#endif

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC90);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C2E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C2F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000680);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000820);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000020BC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000216C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002258);

s32 func_0000015C(void) {
    return D_00012C18 != 0;
}
#endif

#if FW_VERSION == 260
s32 func_0000040C(void) {
    return ((u32) D_00012C14 >> 1) & 1;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000040C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000490);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000004B4);
#endif

#if FW_VERSION == 201
s32 func_00000820(void) {
    func_00002F6C();
    func_00005BBC();
    func_000060D4();
    func_00008B60();
    func_000031D8();
    func_000035F0();
    func_00000D84();
    if (D_0001DBDC != NULL) {
        ((M2C_UNK (*)(M2C_UNK))((NcVt *)(D_0001DBDC))->fn14)(0xD);
        D_0001DBDC = NULL;
    }
    D_00012C14 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000023AC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CCA4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CCB8);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CCC8);
#endif

#if FW_VERSION == 100
s32 func_00000540(void) {
    s32 ret = 0;

    if (func_0000015C() != 0) {
        switch (func_0000D2BC()) {
        case 0:
        case 1:
            if (func_00001C24() != 0) {
                ret = (s32) 0x80110402;
            }
            if (ret == 0) {
                if (func_00000D18() != 0) {
                    ret = (s32) 0x80110400;
                }
            }
            break;
        case 2:
            if (func_0000354C() != 0) {
                ret = (s32) 0x80110403;
            } else {
                NetconfName8 name;
                if (func_00000254(&name) == 0) {
                    ret = (s32) 0x80110401;
                }
            }
            break;
        default:
            break;
        }
    } else {
        paf::View *v = paf::View::Find(D_0001CCC8);
        if (v != 0) {
            s32 (**iface)(void) = (s32 (**)(void)) v->GetInterface(1);
            if (iface != 0) {
                if (iface[0x84 / 4]() != 0) {
                    ret = (s32) 0x80110480;
                } else if (iface[0x94 / 4]() != 0) {
                    ret = (s32) 0x80110402;
                }
            }
        } else {
            ret = (s32) 0x80110400;
        }
        switch (func_0000D2BC()) {
        case 3: {
            paf::View *tv = paf::View::Find("topmenu_plugin");
            if (tv != 0) {
                D_00012C24 = (NetconfPluginIface *) tv->GetInterface(1);
                if (D_00012C24 != 0) {
                    D_00012C24->unk18(0xB);
                }
            } else {
                ret = (s32) 0x80110400;
            }
        }
        case 0:
        case 1:
        case 2:
            if (ret == 0) {
                if (func_00000D18() != 0) {
                    ret = (s32) 0x80110400;
                }
                if (ret == 0) {
                    if (func_00001C24() != 0) {
                        ret = (s32) 0x80110402;
                    }
                }
            }
            break;
        default:
            break;
        }
    }
    if (ret == 0) {
        func_00001EB8();
    }
    return ret;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000540);
#endif

#if FW_VERSION == 100
s32 func_00000738(void) {
    s32 ret = 0;

    func_00005BBC();
    func_000060D4();
    func_00008B60();
    func_00001C7C();
    func_000035F0();
    func_00000D34();
    if (func_0000015C() == 0) {
        paf::View *view = paf::View::Find(D_0001CCC8);

        if (view == 0) {
            ret = 0x80110400;
        } else {
            NetconfPluginIface *iface = (NetconfPluginIface *) view->GetInterface(1);

            if (iface != 0) {
                iface->unk98();
                iface->unk88();
            }
        }
    }
    if (D_00012C24 != 0) {
        D_00012C24->unk18(0xA);
        D_00012C24 = 0;
    }
    D_00012C14 = 0;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000738);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001EDC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000020A0);
#endif

#if FW_VERSION >= 300
s32 func_000020A0(void) {
    func_00001E68(0);
    func_00005638();
    func_00005BBC();
    func_000060D4();
    func_00012450();
    func_000065FC(0);
    func_00003CF4();
    func_000035F0();
    func_00000164();
    if (D_00020408 != NULL) {
        ((M2C_UNK (*)(M2C_UNK))((NcVt *)(D_00020408))->fn10)(0xD);
        D_00020408 = NULL;
    }
    D_000203F0 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002130);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000021E0);

s32 func_000022CC(void) {
    return D_000203F0 & 1;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000022DC);

s32 func_000022EC(void) {
    return __builtin_allegrex_ext(D_000203F0, 1, 1);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000022FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002320);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000023EC);
#endif

#if FW_VERSION == 100
s32 func_000024FC(s32 a)
{
    s32 r;

    if (D_000203E4 == 0) {
        func_00001C4C(0x80110400);
        return -1;
    }
    if (D_00012C18 != 0) {
        func_00001C4C(0x80110400);
        return -1;
    }
    func_0000CA18(D_000203E4, 4, D_00012AF8);
    func_0000D2DC(a);
    r = func_0000CCF0();
    if (r != 0) {
        func_00001C4C(r);
        func_0000CDF8();
        return -1;
    }
    func_00001C4C(0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000024FC);
#endif

#if FW_VERSION == 100
void func_000025C8(NetconfCallback cb)
{
    if (D_000203E4 == 0) {
        func_00001C4C(0x80110400);
        return;
    }
    D_00020404 = cb;
    func_00001C4C(0);
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000025C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000008B4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000025E4);

u8 func_00000368(void) {
    return D_0001FAE8;
}

void func_00000374(s8 arg0) {
    D_0001FAEA = arg0;
}

u8 func_00000380(void) {
    return (u8) D_0001FAEA;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000038C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002620);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A920);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001A938);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000009F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000C5C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000F3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001080);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001380);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001430);
#endif

#if FW_VERSION == 100
void func_0000090C(paf::View *view)
{
    paf::View *sys = paf::View::Find(D_0001CCC8);

    if (sys != 0) {
        NetconfPluginIface *iface = (NetconfPluginIface *) sys->GetInterface(1);

        if (iface != 0) {
            iface->unk1C(view);
            iface->unk20(view);
        }
    }
    view->SetEventHandler(&D_00012408);
    view->SetInterface(1, D_00012B14);
    D_000203E4 = (s32) view;
    s32 param = NetconfViewGetArg(view, "common_dialog_param");
    D_00012C18 = (SceUtilityNetconfParams *) param;
    D_00020404 = (NetconfCallback) (int) NetconfViewGetArg(view, "result");
    D_00012C14 = 1;
    func_00001C4C(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000090C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000A10);
#endif

#if FW_VERSION == 100
void func_00000A20(void)
{
    s32 r;

    if (D_000203E4 == 0) {
        func_00001C4C(0x80110400);
        return;
    }
    if (D_00012C18 != 0) {
        func_00001C4C(0x80110400);
        return;
    }
    func_0000CA18(D_000203E4, 4, D_00012AF8);
    r = func_0000CCF0();
    if (r != 0) {
        func_00001C4C(r);
        func_0000CDF8();
        return;
    }
    func_00001C4C(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000A20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000AA4);
#endif

#if FW_VERSION == 100
void func_00000AA4(void) {
    func_0000CAFC();
    D_00012C18 = 0;
    D_00020404 = 0;
    D_000203E4 = 0;
    func_00001C4C(0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002608);

s32 func_00002650(void) {
    return D_00020424;
}

void func_0000265C(s32 arg0) {
    D_00020424 = arg0;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007548);
#endif

#if FW_VERSION == 303
void func_000071A0_v303(s32 arg0) {
    if (arg0 > 0) {
        D_00024A78 = arg0;
        return;
    }
    D_00024A78 = 0;
}
#endif

#if FW_VERSION == 302
void func_000071A0_v302(s32 arg0) {
    if (arg0 > 0) {
        D_00024A78 = arg0;
        return;
    }
    D_00024A78 = 0;
}
#endif

#if FW_VERSION == 301
void func_000071A0_v301(s32 arg0) {
    if (arg0 > 0) {
        D_00024A78 = arg0;
        return;
    }
    D_00024A78 = 0;
}
#endif

#if FW_VERSION == 300
void func_000071A0_v300(s32 arg0) {
    if (arg0 > 0) {
        D_00024A78 = arg0;
        return;
    }
    D_00024A78 = 0;
}
#endif

#if FW_VERSION >= 300
s32 func_000071B8(void) {
    s32 temp_v0;

    temp_v0 = D_00024A78;
    D_00024A78 = 0;
    return __builtin_allegrex_max(temp_v0, 0);
}

void func_000071D0(s8 arg0) {
    D_00024A7C = arg0;
}

u8 func_000071DC(void) {
    u8 temp_v0;

    temp_v0 = (u8) D_00024A7C;
    D_00024A7C = 0;
    return temp_v0;
}

void func_000071EC(s32 arg0) {
    func_00003364(arg0);
}
#endif

#if FW_VERSION >= 282
void func_00002668(s8 arg0) {
    D_00020418 = arg0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002674);

void func_00002680(s8 arg0) {
    D_0002041A = arg0;
}

u8 func_0000268C(void) {
    return (u8) D_0002041A;
}

void func_00002698(s8 arg0) {
    D_00020440 = arg0;
}

u8 func_000026A4(void) {
    return (u8) D_00020440;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CD04);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000026B0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000294C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002C48);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021FFC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002DAC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000030C8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003178);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008038);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018ED0);

s32 func_00008144(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_00008038();
    arg0->unk4 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}

void func_00008178(s32 arg0) {
    sceUtilityGetSystemParamInt(2, arg0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008198);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001901C);

s32 func_000082B4(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_00008198();
    arg0->unk4 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000082E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019130);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000083F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008420);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020F80);
#else
Str_000032BC::~Str_000032BC() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 100
void func_00000B10(s32 type, s32 v) {
    switch (type) {
    case 0:
    default:
        D_00012C2C = v;
        D_00012C28 |= 8;
        break;
    case 1:
        D_00012C28 |= 2;
        break;
    case 2:
        D_00012C28 |= 1;
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000B10);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", _ZN5VWStr6AssignEPKt);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001624);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000016C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C478);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C47C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000B3C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000336C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003408);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CE38);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CE3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000034BC);
#endif

#if FW_VERSION == 100
s32 func_0000354C(void) {
    NetconfName8 tmp;
    s32 id;

    if (D_0001FFDC >= 0) {
        return 0;
    }
    id = sceNetAdhocctlAddHandler((void *) func_00000B10, 0);
    if (id < 0) {
        return id;
    }
    D_0001FFDC = id;
    sce_paf_private_memset(&D_00012C30, 0, 8);
    if (func_00000254(&tmp) != 0) {
        sce_paf_private_memcpy(&D_00012C30, &tmp, 8);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000354C);
#endif

#if FW_VERSION == 100
s32 func_000035F0(void)
{
    s32 ret = 0;

    if (D_0001FFDC >= 0) {
        ret = sceNetAdhocctlDelHandler(D_0001FFDC);
        if (ret == 0) {
            D_0001FFDC = -1;
            D_00012C28 = 0;
            D_00012C2C = 0;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000035F0);
#endif

#if FW_VERSION < 250
s32 func_00000C60(void) {
    return sceNetAdhocctlConnect(&D_00012C30);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000C60);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000035D8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003600);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003628);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003648);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003698);
#endif

#if FW_VERSION < 250
s32 func_00000C80(void) {
    return sceNetAdhocctlDisconnect();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000C80);
#endif

#if FW_VERSION >= 282
void func_0000364C(void) {
    D_00020444 = 0;
    sceNetAdhocctlConnect(&D_0002044C);
}

void func_00003674(void) {
    D_00020444 = 0;
    sceNetAdhocctlCreate(&D_0002044C);
}

void func_0000369C(void) {
    D_00020444 = 0;
    sceNetAdhocctlJoin(&D_00020458);
}

void func_000036C4(void) {
    D_00020444 = 0;
    sceNetAdhocctlScan();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000036E4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003734);

void func_00003960(void) {
    D_00020444 = 0;
    sceNetAdhocctlDisconnect();
}
#endif

#if FW_VERSION == 100
s32 func_00003980(void)
{
    s32 state;
    s32 ret;

    if (D_0001FFDC < 0) {
        return 0;
    }
    ret = sceNetAdhocctlGetState(&state);
    if (ret != 0) {
        return ret;
    }
    return state == 1;
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003980);
#endif

#if FW_VERSION < 282
s32 func_00000CE4(s32 arg0) {
    s32 temp_a0;

    temp_a0 = D_00012C28 & arg0;
    if (temp_a0 != 0) {
        D_00012C28 &= ~temp_a0;
    }
    return temp_a0;
}

s32 func_00000D08(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00012C2C;
    D_00012C2C = 0;
    return temp_v0;
}
#endif

#if FW_VERSION == 201
s32 func_000019A0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000D18);
#endif

#if FW_VERSION == 100
s32 func_00000D18(void) {
    return func_00000DE0(0);
}
#endif

#if FW_VERSION < 103
void func_00000D34(void) {
    func_00000E2C(0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000D34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00000D84(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000D8C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000D74);
#endif

#if FW_VERSION == 100
s32 func_00000D50(s32 *out)
{
    s32 index = -1;
    s32 ret;
    s32 i;

    for (i = 1; i < 11; i++) {
        ret = sceUtilityCheckNetParam(i);
        if (ret != 0) {
            if (ret == (s32) 0x80110601) {
                ret = sceUtilityCreateNetParam(i);
                if (ret == 0) {
                    index = i;
                }
            }
            break;
        }
    }
    *out = index;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000DE0);
#endif

#if FW_VERSION == 100
s32 func_00000DE0(s32 arg0) {
    s32 var_v1;

    var_v1 = sceUtilityCheckNetParam(arg0);
    if (var_v1 == 0x80110601) {
        var_v1 = sceUtilityCreateNetParam(arg0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000E2C);
#endif

#if FW_VERSION == 100
s32 func_00000E2C(s32 arg0) {
    return sceUtilityDeleteNetParam();
}
#endif

#if FW_VERSION < 250
void func_00000E48(s32 arg0, NcVec *arg1, s32 arg2) {
    if (arg1 != NULL) {
        arg1->unk4 = arg0;
        arg1->unk8 = 0;
        Job_Start(0, func_00000E90, arg1, -1, -1, arg2);
    }
}
#endif

#if FW_VERSION < 152
s32 func_00000E90(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_00000E2C(arg0->unk4);
    arg0->unk8 = temp_v0;
    return (temp_v0 != 0) * 2;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_00000E90(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_00000E2C(arg0->unk4);
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001AA50);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001AA54);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00010C90);
#endif

#if FW_VERSION == 100
s32 func_00000EC8(void)
{

    sce_paf_private_memset(&D_00012C48, 0, sizeof(NetconfParams));
    D_00012C48.unk64 = 0;
    D_00012C48.unk78 = 0;
    sce_paf_private_strncpy(D_00012C48.unk7C, D_00010C90, 0x10);
    sce_paf_private_strncpy(D_00012C48.unk8C, "255.255.255.0", 0x10);
    sce_paf_private_strncpy(D_00012C48.unk9C, D_00010C90, 0x10);
    D_00012C48.unkAC = 0;
    sce_paf_private_strncpy(D_00012C48.unkB0, D_00010C90, 0x10);
    sce_paf_private_strncpy(D_00012C48.unkC0, D_00010C90, 0x10);
    D_00012C48.unk254 = 8080;
    D_00012EA0 = 0;
    D_00012C48.unk1D0 = 0;
    sce_paf_private_memset(D_00012C38, 1, 0x10);
    D_00012C38[5] |= 2;
    D_00012C38[6] |= 2;
    D_00012C38[7] |= 2;
    D_00012C38[9] |= 2;
    D_00012C38[10] |= 2;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000EC8);
#endif

#if FW_VERSION == 100
s32 func_00000FD8(s32 conf)
{
    s32 r;

    if (conf == 0) {
        r = func_00000EC8();
    } else {
        r = sceUtilityCheckNetParam(conf);
        if (r == 0) {
            func_000010E8(conf, 0);
            func_000010E8(conf, 1);
            func_000010E8(conf, 2);
            func_000010E8(conf, 3);
            func_000010E8(conf, 4);
            func_000010E8(conf, 5);
            func_000010E8(conf, 6);
            func_000010E8(conf, 7);
            func_000010E8(conf, 8);
            func_000010E8(conf, 9);
            func_000010E8(conf, 10);
            func_000010E8(conf, 11);
            func_000010E8(conf, 12);
            func_000010E8(conf, 13);
            func_000010E8(conf, 14);
            func_000010E8(conf, 15);
            r = sceUtilityCopyNetParam(conf, 0);
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000FD8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001E74);
#endif

#if FW_VERSION == 100
s32 func_000010E8(s32 conf, s32 type)
{
    char buf[0x80];
    s32 r;

    r = sceUtilityGetNetParam(conf, type, buf);
    if (r != 0) {
        return r;
    }
    r = func_00001088(type, buf);
    switch (type) {
    case 2:
        if ((u32)D_00012C48.unk64 != 0) {
            if ((u32)D_00012C48.unk64 < 3) {
                D_00012EA0 = 1;
            }
        } else {
            D_00012EA0 = 0;
        }
        break;
    case 3:
        sce_paf_private_memset(D_00012CB0, 0, 0xD);
        break;
    case 0xC:
        sce_paf_private_memset(D_00012D98, 0, 0x80);
        break;
    }
    D_00012C38[type] &= 0xFE;
    sce_paf_private_memset(buf, 0, 0x80);
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000010E8);
#endif

#if FW_VERSION < 250
void func_000011F0(s32 arg0, NcVec *arg1, s32 arg2) {
    if (arg1 != NULL) {
        arg1->unk4 = arg0;
        arg1->unk8 = 0;
        Job_Start(0, func_00001238, arg1, -1, -1, arg2);
    }
}
#endif

#if FW_VERSION < 152
s32 func_00001238(NcVec *arg0) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_v0 = arg0->unk4;
    if (temp_v0 != 0) {
        var_v0 = func_00000FD8(temp_v0);
        var_v1 = var_v0;
    } else {
        var_v0 = func_00000EC8();
        var_v1 = var_v0;
    }
    arg0->unk8 = var_v1;
    return (var_v0 != 0) * 2;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_00001238(NcVec *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk4;
    if (temp_v0 != 0) {
        var_v1 = func_00000FD8(temp_v0);
    } else {
        var_v1 = func_00000EC8();
    }
    arg0->unk8 = var_v1;
    return (var_v1 == 0) ? 0 : 2;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002044);
#endif

#if FW_VERSION == 100
s32 func_0000128C(s32 arg0) {
    s32 var_v0;

    if (((*(void **)(arg0)) != 0) || (var_v0 = func_00000D50((s32 *) arg0), (var_v0 == 0))) {
        var_v0 = sceUtilityCheckNetParam(0);
        if (var_v0 != 0) {

        } else {
            func_000013A8(0, 0);
            func_000013A8(0, 1);
            func_000013A8(0, 2);
            func_000013A8(0, 3);
            func_000013A8(0, 4);
            func_000013A8(0, 5);
            func_000013A8(0, 6);
            func_000013A8(0, 7);
            func_000013A8(0, 8);
            func_000013A8(0, 9);
            func_000013A8(0, 0xA);
            func_000013A8(0, 0xB);
            func_000013A8(0, 0xC);
            func_000013A8(0, 0xD);
            func_000013A8(0, 0xE);
            func_000013A8(0, 0xF);
            var_v0 = sceUtilityCopyNetParam(0, (*(void **)(arg0)));
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000128C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000023C8);
#endif

#if FW_VERSION == 100
s32 func_000013A8(s32 conf, s32 type)
{
    s32 buf[0x20];
    s32 ret = 0;

    if (conf != 0) {
        return 0x80000100;
    }
    if (func_00001850(type) != 0) {
        switch (type) {
        case 3:
            if (D_00012EA0 == 1) {
                sce_paf_private_memcpy(buf, D_00012CB0, 0xD);
            } else {
                sce_paf_private_memset(buf, 0, 0xD);
            }
            break;
        case 0xC:
            sce_paf_private_memcpy(buf, D_00012D98, 0x80);
            break;
        case 2:
            if (D_00012EA0 != 1) {
                buf[0] = 0;
                break;
            }
            ret = func_00000F18(2, buf);
            break;
        default:
            ret = func_00000F18(type, buf);
            break;
        }
        if (ret == 0) {
            ret = sceUtilitySetNetParam(type, buf);
            if (ret == 0) {
                D_00012C38[type] &= 0xFE;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000013A8);
#endif

#if FW_VERSION < 250
void func_000014D4(s32 arg0, NcVec *arg1, s32 arg2) {
    if (arg1 != NULL) {
        arg1->unk4 = arg0;
        arg1->unk8 = 0;
        Job_Start(0, func_0000151C, arg1, -1, -1, arg2);
    }
}
#endif

#if FW_VERSION < 152
s32 func_0000151C(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000128C((s32) (((u8 *)arg0) + 4));
    arg0->unk8 = temp_v0;
    return (temp_v0 != 0) * 2;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_0000151C(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000128C((s32) (((u8 *)arg0) + 4));
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}
#endif

#if FW_VERSION == 100
s32 func_00000F18(s32 code, void *info)
{
    if (info == 0) {
        return 0x80000100;
    }
    switch (code) {
    case 0:
        sce_paf_private_memcpy(info, D_00012C48.name, 0x40);
        break;
    case 1:
        sce_paf_private_memcpy(info, D_00012C48.ssid, 0x21);
        break;
    case 2:
        *(s32 *) info = D_00012C48.unk64;
        break;
    case 4:
        *(s32 *) info = D_00012C48.unk78;
        break;
    case 5:
        sce_paf_private_memcpy(info, D_00012C48.unk7C, 0x10);
        break;
    case 6:
        sce_paf_private_memcpy(info, D_00012C48.unk8C, 0x10);
        break;
    case 7:
        sce_paf_private_memcpy(info, D_00012C48.unk9C, 0x10);
        break;
    case 8:
        *(s32 *) info = D_00012C48.unkAC;
        break;
    case 9:
        sce_paf_private_memcpy(info, D_00012C48.unkB0, 0x10);
        break;
    case 10:
        sce_paf_private_memcpy(info, D_00012C48.unkC0, 0x10);
        break;
    case 11:
        sce_paf_private_memcpy(info, D_00012C48.unkD0, 0x80);
        break;
    case 13:
        *(s32 *) info = D_00012C48.unk1D0;
        break;
    case 14:
        sce_paf_private_memcpy(info, D_00012C48.unk1D4, 0x80);
        break;
    case 15:
        *(s32 *) info = D_00012C48.unk254;
        break;
    default:
        return 0x80000100;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00000F18);
#endif

#if FW_VERSION == 100
s32 func_00001088(s32 type, const void *info)
{
    s32 set = 0;

    if (info == 0) {
        return 0x80000100;
    }
    switch (type) {
    case 0:
        sce_paf_private_memcpy(D_00012C48.name, info, 0x40);
        if (D_00012C48.name[0] != 0) {
            set = 1;
        }
        break;
    case 1:
        sce_paf_private_memcpy(D_00012C48.ssid, info, 0x21);
        if (D_00012C48.ssid[0] != 0) {
            set = 1;
        }
        break;
    case 2:
        D_00012C48.unk64 = *(const s32 *) info;
        break;
    case 3:
        sce_paf_private_memcpy(D_00012C48.unk68, info, 0xD);
        if (D_00012C48.unk68[0] != 0) {
            set = 1;
        }
        break;
    case 4:
        D_00012C48.unk78 = *(const s32 *) info;
        break;
    case 5:
        sce_paf_private_memcpy(D_00012C48.unk7C, info, 0x10);
        if (D_00012C48.unk7C[0] != 0) {
            set = 1;
        }
        break;
    case 6:
        sce_paf_private_memcpy(D_00012C48.unk8C, info, 0x10);
        if (D_00012C48.unk8C[0] != 0) {
            set = 1;
        }
        break;
    case 7:
        sce_paf_private_memcpy(D_00012C48.unk9C, info, 0x10);
        if (D_00012C48.unk9C[0] != 0) {
            set = 1;
        }
        break;
    case 8:
        D_00012C48.unkAC = *(const s32 *) info;
        break;
    case 9:
        sce_paf_private_memcpy(D_00012C48.unkB0, info, 0x10);
        if (D_00012C48.unkB0[0] != 0) {
            set = 1;
        }
        break;
    case 10:
        sce_paf_private_memcpy(D_00012C48.unkC0, info, 0x10);
        if (D_00012C48.unkC0[0] != 0) {
            set = 1;
        }
        break;
    case 11:
        sce_paf_private_memcpy(D_00012C48.unkD0, info, 0x80);
        if (D_00012C48.unkD0[0] != 0) {
            set = 1;
        }
        break;
    case 12:
        sce_paf_private_memcpy(D_00012C48.unk150, info, 0x80);
        if (D_00012C48.unkD0[0] != 0) {
            set = 1;
        }
        break;
    case 13:
        D_00012C48.unk1D0 = *(const s32 *) info;
        break;
    case 14:
        sce_paf_private_memcpy(D_00012C48.unk1D4, info, 0x80);
        if (D_00012C48.unk1D4[0] != 0) {
            set = 1;
        }
        break;
    case 15:
        D_00012C48.unk254 = *(const s32 *) info;
        break;
    default:
        return 0x80000100;
    }
    D_00012C38[type] |= 1;
    if (set) {
        D_00012C38[type] |= 2;
    } else {
        D_00012C38[type] &= ~2;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001088);
#endif

#if FW_VERSION == 100
s32 func_00001850(s32 i)
{
    if (i < 0x10) {
        return D_00012C38[i] & 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001850);
#endif

#if FW_VERSION == 100
s32 func_00001878(s32 i)
{
    if (i < 0x10) {
        return D_00012C38[i] & 2;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001878);
#endif

#if FW_VERSION < 250
s32 func_000018A0(void) {
    return D_00012EA0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000029D0);

void func_00002A18(void) {
    sceUtilityGetNetParamLatestID();
}

void func_00002A34(void) {
    sceUtilitySetNetParamLatestID();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002A50);
#endif

#if FW_VERSION == 100
void func_000018AC(s32 v)
{
    if (D_00012EA0 != v) {
        D_00012EA0 = v;
        D_00012C38[2] |= 1;
        D_00012C38[3] |= 1;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000018AC);
#endif

#if FW_VERSION == 100
s32 func_000018E8(void) {
    return func_00001878(0) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000018E8);
#endif

#if FW_VERSION == 100
s32 func_000013A4(void)
{
    s32 info[0x20];

    func_00000F18(2, info);
    if ((u32) (info[0] - 1) < 2 && func_00001878(3) != 0) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000013A4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002ACC);
#endif

#if FW_VERSION == 100
s32 func_00001954(void) {
    char info[0x80];

    func_00000F18(9, info);
    if (func_00001878(9) != 0 && sce_paf_private_strncmp(info, D_00010C90, 16) != 0) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001954);
#endif

#if FW_VERSION == 100
s32 func_000019B0(void) {
    char info[0x80];

    func_00000F18(5, info);
    if (func_00001878(5) != 0 && sce_paf_private_strncmp(info, D_00010C90, 16) != 0) {
        if (func_00001878(6) == 0) {
            return 0;
        }
        return func_00001954();
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000019B0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001AFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001C08);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002C44);
#endif

#if FW_VERSION < 250
u32 func_00001A24(s32 arg0) {
    u32 temp_a1;
    u32 var_a2;

    temp_a1 = arg0 - 0x30;
    var_a2 = -1U;
    if (temp_a1 < 0xAU) {
        var_a2 = temp_a1;
    } else if ((u32) (arg0 - 0x41) < 6U) {
        var_a2 = arg0 - 0x37;
    } else if ((u32) (arg0 - 0x61) < 6U) {
        var_a2 = arg0 - 0x57;
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 func_000015CC(const char *s, void *info)
{
    s32 len = func_0000E274(s, 0x1A);
    const char *p = s;
    u8 *q = (u8 *) info;
    s32 n;

    if (len == 10 || len == 26) {
        len >>= 1;
        n = len;
        while (n-- != 0) {
            s32 hi = func_00001A24(*p++);
            s32 lo = func_00001A24(*p++);

            if ((lo | hi) < 0) {
                return -1;
            }
            *q++ = (hi << 4) | lo;
        }
        return len;
    }
    if (len == 5 || len == 13) {
        n = len;
        while (n-- != 0) {
            if ((sce_paf_private_look_ctype_table(*p) & 7) == 0) {
                return -1;
            }
            *q++ = *p++;
        }
        return len;
    }
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000015CC);
#endif

#if FW_VERSION == 100
void func_00001B98(s32 oldState, s32 newState, s32 event, s32 error, void *arg)
{
    if (event == 6) {
        D_000204C8 |= 8;
    }
    if (oldState == 1 && newState == 0) {
        D_000204C8 |= 1;
    } else if (newState == 4) {
        D_000204C8 |= 2;
    } else if (event == 5 && newState == 0) {
        D_000204C8 |= 4;
    }
    D_00012EFC = error;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001B98);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002DD0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002EDC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003138);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000031D8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003270);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000032F4);

s32 func_0000336C(s32 *arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetApctlGetState(arg0);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_000033E0(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetApctlGetInfo(arg0, arg1);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003464(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = necApConfigStart(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003538(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = necApConfigGetState(arg0);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_000035AC(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = necApConfigGetResult(arg0);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003620(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = necApConfigEnd();
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003688(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetAOSSInit(arg0, arg1, arg2);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_0000371C(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetAOSSTerm();
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003784(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetAOSSStart();
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_000037EC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetAOSSGetState(arg0, arg1, arg2);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003880(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetAOSSStop();
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000038E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001D9C);
#endif

#if FW_VERSION < 150
s32 func_00001C24(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (D_00012B38 < 0) {
        temp_v0 = sceNetApctlAddHandler(&func_00001B98, 0);
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            D_00012B38 = temp_v0;
            var_v1 = 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00001C24(void) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    if (D_00013DB8 < 0) {
        temp_v0 = sceNetApctlAddInternalHandler(&func_00001D9C, 0);
        var_v1 = temp_v0;
        if (temp_v0 >= 0) {
            D_00013DB8 = temp_v0;
            var_v1 = 0;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
s32 func_00001C7C(void)
{
    s32 ret = 0;

    if (D_00012B38 >= 0) {
        ret = sceNetApctlDelHandler(D_00012B38);
        if (ret == 0) {
            D_00012B38 = -1;
            D_000204C8 = 0;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001C7C);
#endif

#if FW_VERSION == 100
s32 func_00001CD0(s32 index)
{
    s32 ret = sceNetApctlConnect(index);

    if (ret == 0) {
        D_000204C8 = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001CD0);
#endif

#if FW_VERSION == 100
s32 func_00001CFC(void)
{
    s32 ret = sceNetApctlDisconnect();

    if (ret == 0) {
        D_000204C8 = 0;
    }
    return ret;}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001CFC);
#endif

#if FW_VERSION == 100
s32 func_00001D28(void)
{
    s32 ret = sceNetApctlScan();

    if (ret == 0) {
        D_000204C8 = 0;
    }
    return ret;}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001D28);
#endif

#if FW_VERSION == 100
s32 func_00001D54(void)
{
    s32 state;
    s32 ret = sceNetApctlGetState(&state);

    if (ret != 0) {
        return ret;
    }
    return state == 4;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001D54);
#endif

#if FW_VERSION >= 282
s32 func_000039C8(s32 arg0) {
    s32 temp_a0;

    temp_a0 = D_00020444 & arg0;
    if (temp_a0 != 0) {
        D_00020444 &= ~temp_a0;
    }
    return temp_a0;
}

s32 func_000039EC(void) {
    s32 temp_v0;

    temp_v0 = D_00020448;
    D_00020448 = 0;
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000039FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003C54);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003CF4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008D20);

void func_00008D60(void) {
    D_00024B39 = 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008D6C);
#endif

#if FW_VERSION >= 282
s32 func_00003D8C(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80110481;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        D_000204C8 = 0;
        temp_s0 = sceNetApctlConnect(arg0);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003E08(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80110483;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        D_000204C8 = 0;
        temp_s0 = sceNetApctlDisconnect();
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003E74(s32 *arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetApctlGetState(arg0);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003EE8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetApctlGetInfo(arg0, arg1);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003F6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = necApConfigStart(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00004040(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = necApConfigGetState(arg0);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_000040B4(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = necApConfigGetResult(arg0);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004128);

s32 func_00004190(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetAOSSInit(arg0, arg1, arg2);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00004224(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetAOSSTerm();
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_0000428C(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetAOSSStart();
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_000042F4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetAOSSGetState(arg0, arg1, arg2);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00004388(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetAOSSStop();
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000043F0);
#endif

#if FW_VERSION == 100
s32 func_00004484(s32 mask)
{
    s32 bits = D_000204C8 & mask;

    if (bits != 0) {
        D_000204C8 &= ~bits;
    }
    return bits;
}
#else
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004484);
#endif

#if FW_VERSION < 282
s32 func_00001DB0(void) {
    s32 temp_v0;

    temp_v0 = D_00012EFC;
    D_00012EFC = 0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000039B4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004490);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003A2C);
#endif

#if FW_VERSION == 100
struct BssIdNode {
    BssIdNode *next;
    s32 id;
};

s32 func_00001DC0(void) {
    BssIdNode list[20];
    s32 size;
    s32 r;

    func_00001E6C();
    size = sizeof(list);
    r = sceNetApctlGetBSSDescIDList((s32) &size, 0);
    if (r == 0 && size > 0) {
        r = sceNetApctlGetBSSDescIDList((s32) &size, (s32) list);
        if (r == 0) {
            BssIdNode *p = list;
            while (D_000204C4 < 20) {
                ((s32 *) &D_00020474)[D_000204C4] = p->id;
                D_000204C4++;
                p = p->next;
                if (p == NULL) {
                    break;
                }
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001DC0);
#endif

#if FW_VERSION < 282
void func_00001E6C(void) {
    D_000204C4 = 0;
}
#else
s32 func_000044AC(void) {
    s32 temp_v0;

    temp_v0 = D_000204CC;
    D_000204CC = 0;
    return temp_v0;
}

s32 func_000044BC(void) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80110483;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        D_000204C8 = 0;
        temp_s0 = sceNetApctlScan();
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004528);

void func_00004754(void) {
    D_000204C4 = 0;
}
#endif

s32 func_00004760(s32 arg0) {
    s32 var_a2;

    var_a2 = -1;
    if ((D_000204C4 != 0) && (arg0 < D_000204C4)) {
        var_a2 = *(s32 *)((arg0 * 4) + (char *)&D_00020474);
    }
    return var_a2;
}

#if FW_VERSION < 282
s32 func_00001EAC(void) {
    return D_000204C4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00003B68(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetApctlGetBSSDescEntry(arg0, arg1, arg2);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00003BFC(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = sceNetApctlGetBSSDescIDList(arg0, arg1);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
void func_00001EB8(void) {
    D_00012F00.active = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00001EB8(void) {
    D_00012F00 = 0;
}
#endif

#if FW_VERSION == 100
void func_00001EC4(void *info, s32 size, s32 type, paf::PhWidget *w, NetconfOskDoneCb cb, const u16 *title)
{
    sceCccUTF8toUTF16(D_00012F7C, 0x100, info);
    func_00001F50(D_00012F7C, size, type, w, cb, title);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001EC4);
#endif

#if FW_VERSION == 100
s32 func_00001F50(const u16 *text, s32 size, s32 type, paf::PhWidget *w, NetconfOskDoneCb cb, const u16 *title) {
    NetconfOskState *st = 0;

    for (s32 i = 0; i < 1; i++) {
        if (!(&D_00012F00)[i].active) {
            st = &(&D_00012F00)[i];
            break;
        }
    }
    if (st == 0) {
        return -1;
    }
    SceUtilityOskData *data = &st->data;
    SceUtilityOskParams *params = &st->params;
    sce_paf_private_memset(data, 0, sizeof(SceUtilityOskData));
    data->unk00 = 1;
    data->unk04 = 0;
    data->language = 0;
    data->unk0C = 0;
    switch (type) {
    case 0:
        data->inputType = 0;
        break;
    case 1:
        data->inputType = 1;
        break;
    case 2:
        data->inputType = 0xF;
        break;
    default:
        return -1;
    }
    data->lines = 1;
    data->unk18 = 0;
    data->desc = (u16 *) title;
    data->inText = (u16 *) text;
    data->outTextLength = size;
    data->outText = (u16 *) text;
    data->result = 0;
    data->outTextLimit = size;

    sce_paf_private_memset(params, 0, sizeof(SceUtilityOskParams));
    func_000001C8(&params->base);
    params->dataCount = 1;
    params->data = data;

    paf::View *v = paf::View::Find("osk");
    if (v != 0) {
        v->PageActivate(v->unk1C8);
    } else {
        paf::View::InitParam param;
        param.name.Assign("osk");
        param.module.Assign("netconf_plugin");
        if (func_0000015C() != 0) {
            paf::Module mod("osk_plugin", 0, 0);
            param.iface = *(NetconfPluginFuncs *) mod.GetInterface(1);
            param.rco.Assign("flash0:/vsh/resource/osk_utility.rco");
        } else {
            paf::Module mod("flash0:/vsh/module/osk_plugin.prx", 0, 0);
            param.iface = *(NetconfPluginFuncs *) mod.GetInterface(1);
            param.rco.Assign("flash0:/vsh/resource/osk_plugin.rco");
            param.unk38 = 0x89800;
        }
        param.unk34 = 0x28;
        param.map.Get(Str_000032BC("osk_param")) = VMapVal(0, (s32) params);
        param.unk4C = 0xC;
        paf::View::Load(param, 0);
    }
    st->active = 1;
    st->cb = cb;
    func_00005C24(0);
    func_00002C90(0);
    w->ReleaseFocus(true);
    paf::PhWidget *root = w->unk1D0;
    if (root != 0) {
        root->HideFade(200.0f, true, 0);
    }
    w->SetInterval(3, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000022C4, st);
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001F50);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011958);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001195C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001196C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011978);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000119A0_v102);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000119AC_v102);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000119D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000119F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000119F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000023E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E28);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001AC24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001AC64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011EA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011EC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011EC8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000024F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004D00);
#endif

#if FW_VERSION == 100
void func_000022C4(paf::PhWidget *w, s32 a, s32 b, u8 *job)
{
    u8 *arg = job + 4;

    if (((NcJobArg *)(arg))->flag2C == 0) {
        return;
    }
    w->KillTimerCB(3);
    paf::PhWidget *root = w->unk1D0;
    if (root != 0) {
        root->ShowFade(200.0f, true, 0);
    }
    func_00005A9C();
    job[0] = 0;
    ((void (*)(paf::PhWidget *, s32, s32, u8 *))((NcVt *)(job))->fn78)(w, a, b, arg);
}
#endif

#if FW_VERSION >= 282
s32 func_00004794(void) {
    return D_000204C4;
}

s32 func_000047A0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetApctlGetBSSDescEntry(arg0, arg1, arg2);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

s32 func_00004834(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = sceNetApctlGetBSSDescIDList(arg0, arg1);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000098B0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009A5C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009B24);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009BC4);

s32 func_00009C14(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80410A0A;
    if (func_00002674() == 0) {
        var_v1 = sceNetWisprStart(arg0);
    }
    return var_v1;
}

s32 func_00009C5C(void) {
    s32 var_v1;

    var_v1 = 0x80410A0A;
    if (func_00002674() == 0) {
        var_v1 = sceNetWisprStop();
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009C98);

void func_00009D00(void) {
    D_00024D48 = 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009D0C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009D18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009D28);

M2C_UNK *func_00009D34(void) {
    return &D_00024B48;
}

M2C_UNK *func_00009D40(void) {
    return &D_00024C48;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009D4C);

s32 func_00009D74(void) {
    s32 temp_v0;

    temp_v0 = D_00024B40;
    D_00024B40 = 0;
    return temp_v0;
}

s32 func_00009D84(void) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00002674();
    var_v0 = 0x80410A0A;
    if (temp_v0 == 0) {
        sceKernelClearEventFlag(D_00020420, -2U);
        D_0002431C = func_00009E7C();
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = __builtin_allegrex_min(D_0002431C, temp_v0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000197B4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020FA4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00020FB4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009E7C);

s32 func_00009FC8(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80410A0A;
    if (func_00002674() == 0) {
        var_v1 = 0x80000216;
        if (arg0 >= 0) {
            var_v1 = sceHttpDeleteTemplate(arg0);
        }
    }
    return var_v1;
}

s32 func_0000A018(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = func_0000A094(D_0002431C, arg0);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A094);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019B3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A188);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019C50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019CCC);

void func_0000A318(NcVec *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (func_00002674() != 0) {
            arg0->unk8 = 0x80410A0A;
        } else {
            func_00003388(0x20000, 1);
            arg0->unk8 = 0;
            Job_Start(0, func_0000A39C, arg0, -1, -1, arg1);
        }
    }
}

s32 func_0000A39C(void *arg0) {
    s32 temp_s0;

    sceKernelClearEventFlag(D_00020420, -2U);
    temp_s0 = func_0000A3F4((s32) arg0);
    sceKernelSetEventFlag(D_00020420, 1U);
    return (temp_s0 != 0) ? 0 : 2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A3F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A578);
#endif

#if FW_VERSION >= 282
void func_000048B8(void) {
    D_000204D4 = 0;
}
#endif

#if FW_VERSION >= 350
void func_000048C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    sceCccUTF8toUTF16(&D_00026348, 0x100, arg0);
    func_00004950((s32) &D_00026348, arg1, arg2, arg3, arg4, arg5);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000048C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    sceCccUTF8toUTF16(&D_00020550, 0x100, arg0);
    func_00004950((s32) &D_00020550, arg1, arg2, arg3, arg4, arg5);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004950);
#endif

#if FW_VERSION >= 300
void func_0000A9C0(void) {
    func_000033B4(0x10, 0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CE68);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CE6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CE7C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CEA4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CEB0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CEBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CEE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CF04);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CF08);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004C80);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004DA0);
#else
void func_00004DA0(s32 arg0) {
    func_0000252C();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004D58);
#endif

#if FW_VERSION == 100
VMapVal &VMap::Get(const Str_000032BC &key) {
    VMapIter it = Find(key);

    if (it == VMapIter(0)) {
        VMapPair kv(key);
        return Insert(kv).it.node->kv.val;
    }
    return it.node->kv.val;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002390);
#endif

#if FW_VERSION >= 282
void func_00004DDC(void) {
    func_00004FA8();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004DF8);
#endif

#if FW_VERSION < 300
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

#if FW_VERSION == 100
void VMap::Destroy() {
    Clear();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000252C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004F24);
#endif

#if FW_VERSION == 100
VMapIter VMap::Find(const Str_000032BC &key) {
    return VMapIter(FindNode(key));
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004FA8);
#endif

#if FW_VERSION < 250
VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004FD4);
#endif

#if FW_VERSION < 300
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

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000051F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000052D4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000540C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005460);
#endif

#if FW_VERSION < 260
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
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005280);
#endif

#if FW_VERSION == 100
VMapNode *VMap::FindNode(const Str_000032BC &key) {
    VMapNode *n = this->root;
    VMapLess less;

    while (n != 0) {
        if (less(key, n->kv.key)) {
            n = n->left;
        } else if (less(n->kv.key, key)) {
            n = n->right;
        } else {
            return n;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000271C);
#endif

#if FW_VERSION < 250
static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

// symbol: func_000027EC

VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (VMapNode *)sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv);
    }
    if (dir == 0) {
        root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    count++;
    Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION < 260
void *func_00002A24(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = ((NcRbNode *)var_a0)->left;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = ((NcRbNode *)var_v1)->left;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002A5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00002BD0(void) {
    void *sp0;
    s32 temp_s0;

    if ((D_00013DB0 & 0x80) == 0) {
        temp_s0 = paf::Framework::Instance()->locale;
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (temp_s0))))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (temp_s0))))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (temp_s0))))));
        ((VWStr *) (&sp0))->~VWStr();
        D_00013DAC = 0;
        D_00013DB0 = 0;
        if (((s32) vsh::ShowButtonNavigation_Enter((bool) 0)) != 0) {
            D_00013DB0 |= 1;
        }
        if (((s32) vsh::ShowButtonNavigation_Back((bool) 0)) != 0) {
            D_00013DB0 |= 2;
        }
        if (((s32) vsh::ShowButtonNavigation_Option((bool) 0)) != 0) {
            D_00013DB0 |= 8;
        }
        D_00013DB0 |= 0x80;
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002BD0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002E60);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002ECC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00002BD0(void) {
    void *sp0;
    s32 temp_s0;

    if ((D_000142F0 & 0x80) == 0) {
        temp_s0 = paf::Framework::Instance()->locale;
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (temp_s0))))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (temp_s0))))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (temp_s0))))));
        ((VWStr *) (&sp0))->~VWStr();
        D_000142EC = 0;
        D_000142F0 = 0;
        if (((s32) vsh::ShowButtonNavigation_Enter((bool) 0)) != 0) {
            D_000142F0 |= 1;
        }
        if (((s32) vsh::ShowButtonNavigation_Back((bool) 0)) != 0) {
            D_000142F0 |= 2;
        }
        if (((s32) vsh::ShowButtonNavigation_Option((bool) 0)) != 0) {
            D_000142F0 |= 8;
        }
        D_000142F0 |= 0x80;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002F6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002FD8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002C90);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005290);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000536C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000054A4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000054F8);
#endif

#if FW_VERSION == 282
void func_0000554C(void) {
    void *sp0;
    if ((D_00020654 & 0x80) == 0) {
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
        ((VWStr *) (&sp0))->~VWStr();
        new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option()))));
        ((VWStr *) (&sp0))->~VWStr();
        D_00020650 = 0;
        D_00020654 = 0;
        if (((s32) vsh::ShowButtonNavigation_Enter((bool) 0)) != 0) {
            D_00020654 |= 1;
        }
        if (((s32) vsh::ShowButtonNavigation_Back((bool) 0)) != 0) {
            D_00020654 |= 2;
        }
        if (((s32) vsh::ShowButtonNavigation_Option((bool) 0)) != 0) {
            D_00020654 |= 8;
        }
        D_00020654 |= 0x80;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005638);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000056A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005798);
#endif

#if FW_VERSION == 102
void func_00002F20(void) {
    if (D_0002065C.ptr != 0) {
        if (D_00013DB4 != 0) {
            vsh::Infobar_Close((bool) 0);
        } else {
            func_00005A9C();
        }
        D_0002065C = (paf::Surface *) 0;
        ((VWStr *) (s32) &D_00020660)->Assign((const u16 *) (s32) &D_0001CF8C);
        ((VWStr *) (s32) &D_0002066C)->Assign((const u16 *) (s32) &D_0001CF8C);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00002F20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00002F20(void) {
    if (D_0002065C.ptr != 0) {
        if (D_000142F4 != 0) {
            vsh::Infobar_Close((bool) 0);
        } else {
            func_00005A9C();
        }
        D_0002065C = (paf::Surface *) 0;
        ((VWStr *) (s32) &D_00020660)->Assign((const u16 *) (s32) &D_0001CF8C);
        ((VWStr *) (s32) &D_0002066C)->Assign((const u16 *) (s32) &D_0001CF8C);
    }
}
#endif

#if FW_VERSION == 282
void func_00005A14(void) {
    if (D_0002065C.ptr != 0) {
        if (D_00020658 != 0) {
            vsh::Infobar_Close((bool) 0);
        } else {
            func_00005A9C();
        }
        D_0002065C = (paf::Surface *) 0;
        ((VWStr *) (s32) &D_00020660)->Assign((const u16 *) (s32) &D_0001CF8C);
        ((VWStr *) (s32) &D_0002066C)->Assign((const u16 *) (s32) &D_0001CF8C);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005A9C);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00003274(void) {
    if (((s32) vsh::Infobar_IsOpened()) == 0) {

    } else {
        vsh::Infobar_Close((bool) 0);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003274);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00004F54(void) {
    if (((s32) vsh::Infobar_IsOpened()) == 0) {

    } else {
        vsh::Infobar_Close((bool) 0);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00003060(void) {
    s32 temp_s0;

    temp_s0 = func_0000D204();
    func_00005798();
    ((NcIface *)temp_s0)->unk98 = 0;
    ((NcIface *)temp_s0)->unkA0 = 0;
    ((NcIface *)temp_s0)->unkC0 = 0;
    ((NcIface *)temp_s0)->unkBC = 0;
    ((NcIface *)temp_s0)->unkB8 = 0;
    ((NcCtx *)(temp_s0))->unkCC = 0;
    ((paf::View *) (temp_s0))->paf::View::PageOpen((char const*) (&D_0001D098), 0, 0);
    func_00002C90(0);
    func_00005C24(0);
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 201 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003060);
#endif

#if FW_VERSION == 282
void func_00005B20(void) {
    if (((s32) vsh::Infobar_IsOpened()) == 0) {

    } else {
        vsh::Infobar_Close((bool) 0);
    }
}

void func_00005B54(void) {
    s32 temp_s0;

    temp_s0 = func_00010424();
    func_00005798();
    ((NcIface *)temp_s0)->unk9C = 0;
    ((NcIface *)temp_s0)->unkA4 = 0;
    ((NcIface *)temp_s0)->unkC4 = 0;
    ((NcIface *)temp_s0)->unkC0 = 0;
    ((NcIface *)temp_s0)->unkBC = 0;
    ((NcIface *)temp_s0)->unkD0 = 0;
    ((paf::View *) (temp_s0))->paf::View::PageOpen((char const*) (&D_0001D098), 0, 0);
    func_000056A8(0);
    func_00005C24(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005BBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CF8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F54);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CF90);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CFAC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CFC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CFE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D000);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D020);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D03C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D058);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D078);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D084);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D098);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D0A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005C24);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E94);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000608C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000060D4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000359C(void) {

}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003610);
#endif

#if FW_VERSION == 282
void func_00006108(void) {
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006110);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000061B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003610);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006220);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000629C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00006318(void **arg0) {
    ((s32 (*)(void *, s32, s32))((NcVt *)(*arg0))->fn6C)(arg0, 6, 9);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006318);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000037E0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003A94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003C34);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006340);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006410);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000064AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006538);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000059FC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000065FC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006668);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00003B24(void) {
    func_00006668(1, 0xFFFF);
}

void func_00003B44(void) {
    func_00006668(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
VWStr::~VWStr() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 282
void func_00006780(void) {
    func_00006668(1, 0xFFFF);
}

void func_000067A0(void) {
    func_00006668(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o) {
    this->ptr = o.ptr;
    AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 300
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 300
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) {
    this->ptr = p;
    AddRef();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00003E0C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_00006898(struct Unk_func_00006898_0 *arg0) {
    func_00005B54();
    if (func_000043F0() == 0) {
        func_000022FC();
        func_000065FC(1);
        D_00024EC8 = arg0->unk1D0;
        func_0001D608((s32) &D_00024EC8, (s32) &func_0000691C);
    } else {
        func_0001177C((s32) "msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
void func_00006898(struct Unk_func_00006898_0 *arg0) {
    func_00005B54();
    if (func_000043F0() == 0) {
        func_000022FC();
        func_000065FC(1);
        D_000261C8 = arg0->unk1D0;
        func_0001D608((s32) &D_000261C8, (s32) &func_0000691C);
    } else {
        func_0001177C((s32) "msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006898);
#endif

#if FW_VERSION == 282
void func_00006898(struct Unk_func_00006898_0 *arg0) {
    func_00005B54();
    if (func_000043F0() == 0) {
        func_000022FC();
        func_000065FC(1);
        D_00020698 = arg0->unk1D0;
        func_000193A8((NetconfJob *) &D_00020698, func_0000691C);
    } else {
        func_0001177C((s32) "msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000691C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000041B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006864);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00004350(s32 arg0, NcEvent *arg1) {
    if ((u32) (arg1->key - 5) >= 2U) {

    } else {
        func_000045E8(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000434C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004388);
#endif

#if FW_VERSION >= 282
void func_000069C8(s32 arg0, struct Unk_func_000069C8_1 *arg1, M2C_UNK arg2) {
    if (func_000022DC() == 0) {
        if ((u32) (arg1->unk8 - 5) >= 2U) {

        } else {
            func_00006D90(arg0, arg1, arg2);
        }
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006A38);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006A50);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006ACC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006968);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E94_v201);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D11C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006BA4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011C5C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006D3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006D90);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006DE8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006EC0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006FE0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000705C);

void func_000071A0(s32 arg0, struct Unk_func_000071A0_1 *arg1) {
    if ((u32) (arg1->unk8 - 5) >= 2U) {

    } else {
        func_00007294(arg0, (s32) arg1);
    }
}

void func_000071D8(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00005B54();
    if (temp_s1 != NULL) {
        temp_s1->unk1FD = 0;
        temp_s1->unk1FE = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FD = 0;
        temp_s0->unk1FE = 0;
        temp_s0->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007258);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007258(void) {
    func_00005C24(0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000044AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004504);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000045D4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000046EC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000476C);

void func_0000489C(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    if (temp_s1 != NULL) {
        temp_s1->unk1FE = 0;
        temp_s1->unk1FF = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FE = 0;
        temp_s0->unk1FF = 0;
        temp_s0->UpdateCameras();
    }
}

void func_0000491C(void) {
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000045E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004640);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004710);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004828);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000048A8);

void func_000049D8(s32 arg0, NcEvent *arg1) {
    if ((u32) (arg1->key - 5) >= 2U) {

    } else {
        func_00004ACC(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00004A10(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    if (temp_s1 != NULL) {
        temp_s1->unk1FE = 0;
        temp_s1->unk1FF = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FE = 0;
        temp_s0->unk1FF = 0;
        temp_s0->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00004A10(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    if (temp_s1 != NULL) {
        temp_s1->unk1FD = 0;
        temp_s1->unk1FE = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FD = 0;
        temp_s0->unk1FE = 0;
        temp_s0->UpdateCameras();
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00004A90(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000049D8), (void*) (0));
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001102C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001103C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D1F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D1FC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E68);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000121C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000121C8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000121CC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004168);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000041B4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004284);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004390);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004410);

void func_00004540(paf::PhWidget *arg0) {
    paf::PhWidget *temp_s0;
    paf::PhWidget *temp_s1;

    temp_s1 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D20C), 0);
    temp_s0 = arg0->paf::PhWidget::FindChild((char const*) (&D_0001D228), 0);
    func_00003060();
    if (temp_s1 != NULL) {
        temp_s1->unk1FE = 0;
        temp_s1->unk1FF = 0;
        temp_s1->UpdateCameras();
    }
    if (temp_s0 != NULL) {
        temp_s0->unk1FE = 0;
        temp_s0->unk1FF = 0;
        temp_s0->UpdateCameras();
    }
}

void func_000045B8(void) {
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D200);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D204);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D208);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D20C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D228);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011CDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004ACC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000071FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004B24);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007294);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000072EC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000734C);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D288);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D28C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000045DC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004628);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011EF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011EF4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000073F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000047B8);
#endif

#if FW_VERSION >= 282
void func_00007508(void) {
    func_00005B54();
    if (func_00003980() == 0) {
        func_000022FC();
        func_000065FC(1);
        func_00018ED0((Unk_func_00018F10_0 *) &D_000206A4, (s32) &func_0000757C);
    } else {
        func_0001177C((s32) &D_0001D294, 0x80110405, 0, 0);
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D294);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000757C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB00_v271);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA40_v260);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C938_v250);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000048A0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D2E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D2F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D314);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D32C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D340);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D350);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D364);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D384);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D390);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C968);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C980);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C994);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9B8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CAE0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9D8_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9E4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB00);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C9F8_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004E68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000122F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004984);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F94);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D3A4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D3BC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011DF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011E04);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D3D4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007438);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007500);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000075C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007620);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000076E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007748);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000077F0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000780C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000078BC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007954);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007A18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007AFC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D3F8);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D41C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011FF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001235C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000075F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000076BC);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000777C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004DD8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004F80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007BC0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007C34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004F64);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004A44);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000077DC);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000078A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005160);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007D94);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007904);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000079AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000079C8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007A78);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007B1C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007BE0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007CC4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007D58);
#endif

#if FW_VERSION == 201
void func_00006D54_v201(s8 arg0) {
    D_0001E220 = arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
u8 func_00006D60(void) {
    return (u8) D_0001E220;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004BD4);

s32 func_00004BEC(s32 arg0) {
    return D_000130D4;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006D90);

s32 func_00006DA8(void) {
    return D_0001E228;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004BF8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007D88);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007DFC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007EDC);

void func_00007F54(s8 arg0) {
    D_000206B4 = arg0;
}

u8 func_00007F60(void) {
    return (u8) D_000206B4;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007F6C);

s32 func_00007F84(void) {
    return D_000206B8;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007F90);

s32 func_00007FA8(void) {
    return D_000206BC;
}
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021434);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007FB4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008268);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000082EC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004EF0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D6D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D6F0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D70C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D728);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D748);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D768);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D788);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022AE4);
#endif

#if FW_VERSION == 311
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022898_v311);
#endif

#if FW_VERSION == 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022898_v310);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021784);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D7A8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D7C0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D7CC);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D7EC);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000217F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021810);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021830);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021848);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002185C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002186C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021874);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021898);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B390);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B3AC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B3C8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B3E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B408);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B428);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B448);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B460);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B46C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B48C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00004FF8);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012014);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000050FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005174);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D800);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D804);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007158);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007320);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000760C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000768C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000113FC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011400);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011404);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011408);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001140C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011410);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008398);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008564);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008838);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000088B8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000089A8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D474);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D624);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D728);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D920);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D988);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DAE0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008A34);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008AFC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000089DC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007970);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007A24);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000053E4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005414);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008B9C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DE48);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008C6C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008D44);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E040);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008BAC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008BB8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_000054B0(void) {
    func_0000608C();
}
#endif

#if FW_VERSION >= 282
void func_00008D84(s8 arg0) {
    D_000206D8 = arg0;
}

u8 func_00008D90(void) {
    return (u8) D_000206D8;
}

void func_00008D9C(void) {
    func_0000608C();
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008DB8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D858);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D870);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D884);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D8A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008E18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008EA8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008F48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008FA8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009038);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000090D8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009110);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00005E70(s32 arg0, NcEvent *arg1) {
    if ((u32) (arg1->key - 5) >= 2U) {

    } else {
        func_00005E30(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000914C);

void func_0000918C(s32 arg0, struct Unk_func_0000918C_1 *arg1, M2C_UNK arg2) {
    if (func_000022DC() == 0) {
        if ((u32) (arg1->unk8 - 5) >= 2U) {

        } else {
            func_0000914C(arg0, arg1, arg2);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000091FC(void) {
    func_00003060();
    if (func_00003980() == 0) {
        func_00000490();
        vsh::BusyIcon_Inc();
        func_00018ED0((Unk_func_00018F10_0 *) &D_000130EC, (s32) &func_00009270);
    } else {
        func_00009458((s32) "msgnetconf_error_set_connecting", 0x80110405, 0, 0);
    }
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000091FC);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009270);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00005CB8(s32 arg0, NcEvent *arg1) {
    if ((u32) (arg1->key - 5) >= 2U) {

    } else {
        func_00005D08(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000092E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009324);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D920);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001216C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000093E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006170);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011530);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011538);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011540);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005A98);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000094C8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000095D4);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000121E8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009688);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000096C4(s32 arg0, NcEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00005C24(0);
        func_00002C90(0);
        func_00000490();
        vsh::BusyIcon_Inc();
        func_0000E5F0(&D_000130EC, (s32) &func_00009730);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000096C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011588);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D9A8);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012230);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D9C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D9C8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D9CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D9D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D9D4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009730);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00005D08(s32 arg0, void *arg1) {
    if (((u32) ((NcEvent *)arg1)->flags >> 8) & 0x80) {

    } else {
        func_0000D024((const char *) &D_00011588, 0);
    }
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000097B8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000062DC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000621C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009838);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F264);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E40);

s32 func_00005E58(void) {
    return D_000206E4;
}

void func_00005E64(s32 arg0) {
    func_00009400(arg0 & 0xFF);
}

void func_00005E80(void) {
    func_0000941C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000065A0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000065E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000065E0(s32 arg0, NcEvent *arg1) {
    if (((u32) (arg1->key - 5) < 2U) && (D_00013DC0 != 0)) {
        func_000065A0(arg0, (s32) arg1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005E9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005E9C(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_000130F8 = (s32)arg0->sub1D0;
    func_000011F0(D_000206E4, (NcVec *)(&D_000130F8), (s32) &func_00005F00);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005F00);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00005F7C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006014);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006574);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A0F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006120);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000098AC);

s32 func_000098C4(void) {
    return D_000206E4;
}

void func_000098D0(s32 arg0) {
    func_00013B24(arg0 & 0xFF);
}

void func_000098EC(void) {
    func_00013B40();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009908);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009948);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F3F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022C10);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EF04);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EF68);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F044);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F060);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000099C8);
#endif

#if FW_VERSION == 282
void func_000099C8(void) {
    func_00009BD8();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F16C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D9FC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA14);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA28);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA48);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F4C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F5CC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022C44);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022C68);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022C90);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022CB4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022CC8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022CE8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F1BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00006144(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && func_000018E8()) {
        func_0000D284(D_0001DA48);
        func_0000DCA0("page_edit_apcnf2", 2, vec4(D_00011998, 0.0f, 0.0f, D_0001199C), D_000119A0);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA54);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA68);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA80);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DAC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DAD8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DAF0);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021BF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021C0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021C20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000116DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B7BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D184);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B7D0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B7E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000116F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011720);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B820);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B838);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B850);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B868);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B880);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B89C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B8BC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B8D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001170C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B8F8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011720);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011730);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001258C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012900);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB08);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB1C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021C5C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021C68);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021C84);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB30);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB48);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB5C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB70);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022E9C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB80);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB98);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DBB0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DBC8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DBE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DBFC);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000231A4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000231C0);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022F58);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000231E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023204);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002321C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021D8C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021DA8);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021DC8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00021DE4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022FE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023000);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002300C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023018);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC30);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC44);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC58);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B93C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001B950);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DCB0);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DCCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DCE0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DCF4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD08);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD1C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD30);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD44);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD58);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002316C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023174);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023184);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD70);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000231B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012900);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD88);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD94);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DDA8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DDBC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BA70);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DDD0);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DDE4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DDF8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE10);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE30);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE50);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE70);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE84);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE94);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000125C8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DEAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB60);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB74);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BB9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BBB0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BBCC);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DEC0);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012604);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DED4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DEE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DEFC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DF10);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DF2C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DF50);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F660);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F6C8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F85C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F8C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F99C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F9B8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000099C8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FAC4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FB14);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022158);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002215C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022160);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022164);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F244);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011994);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011998);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001199C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000119A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000099E4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009B64);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009BD8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009D18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009DBC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009E7C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009F08);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009F88);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A020);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A0F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A128);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A170);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A1F8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A2E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A368);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006928);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008CA8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009F30);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008DEC_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008E84);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008FA4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00006458(void) {
    func_00005C24(3);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000647C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AB54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000653C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006D54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006D54(paf::PhWidget *arg0) {
    D_00013DC0 = 1;
    arg0->SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000065E0), (void*) (0));
    func_0000647C(arg0->unk1D0);
    func_00006458();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000937C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A538);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000093F4_v201);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000065C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A464);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F83C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A628);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F934);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FAAC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A6C0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A7E8);

void func_0000AB30(void) {
    func_00005C24(3);
    func_000056A8(0x14);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AB54);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000ABB0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AC18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AC90);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AD80);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AE00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000095E0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009788);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000097FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000098E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009BD8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009CCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006FCC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000067E0_v100);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000068D0);

void func_00006964(NcWidget *arg0) {
    void **temp_v0;

    temp_v0 = ((void **) ((paf::PhWidget *) ((s32)arg0->sub1D0))->paf::PhWidget::FindChild((char const*) (&D_0001DAF0), 0));
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK))((NcVt *)(*temp_v0))->fnB8)(temp_v0, 0, 0);
    }
}

void func_000069AC(NcWidget *arg0) {
    void **temp_v0;

    temp_v0 = ((void **) ((paf::PhWidget *) ((s32)arg0->sub1D0))->paf::PhWidget::FindChild((char const*) (&D_00011730), 0));
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK))((NcVt *)(*temp_v0))->fnB8)(temp_v0, 0, 0);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000069F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006A18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006AE4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006B60);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00006BE4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AE78);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B078);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B154);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B24C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011444);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000114C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011510);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001154C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011564);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010B50);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010BD4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010C44);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000118E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011AA4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010DE0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011900);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010E30);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B568);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B684);
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B7FC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
void func_0000B7FC(void) {
    s32 var_a0;

    var_a0 = 3;
    if (func_000013A4() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B82C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B874);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_00006D20(s32 arg0, NcVec *arg1) {
    func_0000A7DC(arg0, (arg1->unkC << 0x10) | 0xC8);
}
#endif

#if FW_VERSION >= 282
void func_0000B920(s32 arg0, struct Unk_func_0000B920_1 *arg1) {
    func_00015300(arg0, (arg1->unkC << 0x10) | 0xC8);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B944);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B9C8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A0D0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A100);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A148);

void func_0000A1D0(s32 arg0, NcVec *arg1) {
    func_00011C54(arg0, (arg1->unkC << 0x10) | 0xC8);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A1F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A27C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BAD0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BB00);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BB48);

void func_0000BBD0(s32 arg0, struct Unk_func_0000BBD0_1 *arg1) {
    func_000153C0(arg0, (arg1->unkC << 0x10) | 0xC8);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BBF4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BC78);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BD9C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BE2C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BE74);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BEE8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C03C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C0EC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C214);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C2A8);
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C3A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
void func_0000C3A0(void) {
    s32 var_a0;

    var_a0 = 3;
    if (func_00001954() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C3D8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C418);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C4A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C544);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C5E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C610);
#endif

#if FW_VERSION >= 282
void func_0000C610(void) {
    func_00010494((s32) &D_0001DD88);
    func_0000C3A0();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102
void func_0000C644(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5E4), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C610), (void*) (arg2));
    func_0000C4A0(arg0, 9);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007704(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C3A0();
    D_0001387C = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00007704(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C3A0();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C6B0);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_0000C6B0(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C3A0();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102
void func_0000C6E0(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C5E4), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C610), (void*) (arg2));
    func_0000C4A0(arg0, 0xA);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007794(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C3A0();
    D_0001387C = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00007794(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C3A0();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C74C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_0000C74C(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C3A0();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C77C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
void func_0000C77C(void) {
    s32 var_a0;

    var_a0 = 3;
    if (func_000019B0() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C7B4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C7F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C87C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C8A8);
#endif

#if FW_VERSION >= 282
void func_0000C8A8(void) {
    func_00010494((s32) &D_0001DD88);
    func_0000C77C();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102
void func_0000C8DC(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 5);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007940(s32 arg0) {
    func_0000C544(arg0, 5);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00007940(s32 arg0) {
    func_0000C544(arg0, 5);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C948);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_0000C948(s32 arg0) {
    func_0000C544(arg0, 5);
    func_0000C77C();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102
void func_0000C978(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 6);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000079D0(s32 arg0) {
    func_0000C544(arg0, 6);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000079D0(s32 arg0) {
    func_0000C544(arg0, 6);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C9E4);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_0000C9E4(s32 arg0) {
    func_0000C544(arg0, 6);
    func_0000C77C();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102
void func_0000CA14(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 7);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007A60(s32 arg0) {
    func_0000C544(arg0, 7);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00007A60(s32 arg0) {
    func_0000C544(arg0, 7);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CA80);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_0000CA80(s32 arg0) {
    func_0000C544(arg0, 7);
    func_0000C77C();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102
void func_0000CAB0(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 9);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00007AF0(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00007AF0(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CB1C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_0000CB1C(s32 arg0) {
    func_0000C544(arg0, 9);
    func_0000C77C();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102
void func_0000CB4C(paf::PhHandler *arg0, s32 arg1, s32 arg2) {
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C87C), (void*) (arg2));
    arg0->paf::PhHandler::SetCallBack(0x80002, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_0000C8A8), (void*) (arg2));
    func_0000C4A0(arg0, 0xA);
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CBB8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_0000CBB8(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C77C();
    D_0001FFE8 = 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000CBE8(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C77C();
    D_0001387C = 1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CBE8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008200);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000CBE8(s32 arg0) {
    func_0000C544(arg0, 0xA);
    func_0000C77C();
    D_00013DC0 = 1;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || (FW_VERSION >= 152 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00007BA4);
#endif

#if FW_VERSION == 150
void func_00007BA4(NcWidget *arg0) {
    s32 var_a0;

    var_a0 = 3;
    if (func_00001C08() == 0) {
        var_a0 = 1;
    }
    func_00005C24(var_a0);
    func_00002C90(5);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CC20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000085C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CC7C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CCE4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CD6C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CE74);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CF60);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CFE0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D060);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D0F0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D1E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000D240(NcWidget *arg0) {
    D_00013DC0 = 1;
    ((paf::PhHandler *) ((s32) arg0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) func_000065E0), (void*) (0));
    func_0000D1E4(((paf::PhWidget *) ((paf::PhWidget *) ((s32)arg0->sub1D0))->paf::PhWidget::FindChild((char const*) (&D_0001DDF8), 0)));
    func_00005C24(3);
    func_00002C90(5);
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D240);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D2B0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D328);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D430);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D544);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D5C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008C54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008F9C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D640);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D6D8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D714);
#endif

#if FW_VERSION == 103
void func_0000D78C(paf::PhWidget *arg0) {
    void **temp_v0;
    VWStr sp10 = paf::FormatString((const wchar_t *) func_0000D230((const char *) &D_0001DE84, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_v0 = ((void **) arg0->paf::PhWidget::FindChild((char const*) (&D_0001DE94), 0));
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(void **, VWStr *, M2C_UNK))((NcVt *)(*temp_v0))->fnB0)(temp_v0, &sp10, 0);
    }
}
#endif

#if FW_VERSION == 102 || FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D78C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0000D78C(paf::PhWidget *arg0) {
    void **temp_v0;
    VWStr sp10 = paf::FormatString((const wchar_t *) func_0000D230((const char *) &D_0001DE84, -1), 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_v0 = ((void **) arg0->paf::PhWidget::FindChild((char const*) (&D_0001DE94), 0));
    ((M2C_UNK (*)(void **, M2C_UNK, M2C_UNK))((NcVt201P4 *)(*temp_v0))->fn6C)(temp_v0, 0xF, 0x20);
    ((M2C_UNK (*)(void **, VWStr *, M2C_UNK))((NcVt201P4 *)(*temp_v0))->fnB0)(temp_v0, &sp10, 0);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D838);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D880);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BE7C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BF58);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C070);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C0A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C104);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C16C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C1F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C2FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C3F0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C470);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C4F0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C5D0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C69C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C7A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_000086DC(s32 arg0, NcEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_0000D024((const char *) &D_0001DEC0, 0);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008EDC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D8D0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D9AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DAC4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DAFC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DB58);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DBC0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DC48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DD50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DE3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DEBC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DF3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E01C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E0E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E1F4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E3B8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008EDC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009074);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009138);

void func_0000916C(void) {
    if (M2C_VFIELD(&D_0001402C, s32, 0x1C) != 0) {
        M2C_VFIELD(&D_0001402C, s32, 0x1C) = 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009278);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CA60);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CBE4);

void func_0000CBF0(void) {
    sce_paf_private_malloc();
}

void func_0000CC0C(void) {
    sce_paf_private_free();
}

void func_0000CC28(s8 arg0) {
    D_0001E274 = arg0;
}

u8 func_0000CC34(void) {
    return (u8) D_0001E274;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CC40);

void func_0000CCAC(void) {
    s32 temp_s0;

    temp_s0 = D_0001E278;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
        D_0001E278 = 0;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CCF8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CDA4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BECC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BEF0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF0C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CEF0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF4C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF5C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF78);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BF94);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BFB0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BFC0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D24C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001BFF0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E49C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E6B4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E72C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C004);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C024);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C054);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C06C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C090);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DC30);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB70_v260);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA68_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DA88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DAAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DAE8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0F4_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C0FC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C100);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C104);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C108);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C10C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C110);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C114);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C118);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C11C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB14);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C120_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C124);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C128);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C12C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C130);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DB28);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D2CC);

void func_0000D498(s32 arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_0000E028_v201((s32) &D_0001C004, arg0, 3, 0, 4);
    func_00000490();
    func_000059FC(1);
    Job_Start(0, func_0000D518, NULL, -1, -1, (s32) &func_0000D534);
}

s32 func_0000D518(void *arg0) {
    return func_00003620();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D534);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D5F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D674);

void func_0000D6D4(void) {

}

void func_0000D6DC(s8 arg0) {
    D_0001E2C0 = arg0;
}

u8 func_0000D6E8(void) {
    return (u8) D_0001E2C0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D6F4);

void func_0000D760(void) {
    s32 temp_s0;

    temp_s0 = D_0001E2C4;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
        D_0001E2C4 = 0;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D7AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D8E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EC5C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DA54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DBBC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EE4C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EEC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DC3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DD54);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DE04);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DEC0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DF40);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DFA0);

void func_0000DFE4(void) {

}

void func_0000DFEC(void) {
    func_0000DFA0(1, 0xFFFF);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CA18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CAFC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F4CC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F5AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F61C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CCF0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CDF8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F874);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CF24);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D024);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FB74);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FBF8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FC60);

s32 func_0000D2DC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0001FF54;
    D_0001FF54 = arg0;
    return temp_v0;
}

s32 func_0000D204(void) {
    return D_0001FF40;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FC9C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D230);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D284);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FD50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FD80);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FE18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010018);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010244);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010374);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D92C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010410);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D9FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000104E0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001053C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000105C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DBB0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000106AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DCA0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000107BC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DDA8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001088C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001091C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001093C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001095C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010990);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010A18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010A8C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010B20);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010C44);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010C4C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010C5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000092E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000093A4(void) {
    if (M2C_VFIELD(&D_0001437C, s32, 0x1C) != 0) {
        M2C_VFIELD(&D_0001437C, s32, 0x1C) = 0;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F320);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E028_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E0C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F568);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E2A8_v201);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000093C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011718);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009058);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009458);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E3C4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E44C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E778);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E860);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E8F4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E97C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DBB4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C1C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DBBC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C1C4_v201);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008914);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E440);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014C5C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014CC4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014CE4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E4A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E61C);

void func_0000E628(void) {
    sce_paf_private_malloc();
}

void func_0000E644(void) {
    sce_paf_private_free();
}

void func_0000E660(s8 arg0) {
    D_00020704 = arg0;
}

u8 func_0000E66C(void) {
    return (u8) D_00020704;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E678);
#endif

#if FW_VERSION >= 350
void func_0000E6E4(void) {
    s32 temp_s0;

    if (D_000264D8 == 0) {

    } else {
        func_00003388(0x02000000, 0);
        temp_s0 = D_000264D8;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        D_000264D8 = 0;
        func_000033B4(0x02000000, 0);
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000E6E4(void) {
    s32 temp_s0;

    if (D_00024F48 == 0) {

    } else {
        func_00003388(0x02000000, 0);
        temp_s0 = D_00024F48;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        D_00024F48 = 0;
        func_000033B4(0x02000000, 0);
    }
}
#endif

#if FW_VERSION == 282
void func_0000E6E4(void) {
    s32 temp_s0;

    temp_s0 = D_00020708;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
        D_00020708 = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E730);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E7DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E270);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E294);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E934);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E358);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EC48);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E388);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000ECC0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EED8);

void func_0000EF50(void) {
    func_00004128();
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E3D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E400);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E418);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E43C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C1DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C1F4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C204);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C21C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EC3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FF4C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000089C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010124);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000ED24);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000089C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008A40);

s32 func_00008A58(void) {
    return D_0001311C;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008A64);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008B60);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E458);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008B9C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E468);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000103D8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010524);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001057C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000105BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008BEC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008CE8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000127F0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008D1C);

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012CF8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008E1C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008E74);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008ECC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008F24);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE60);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD58_v250);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DD6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008F7C);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012860);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_00008FD4(void) {

}
#endif

#if FW_VERSION == 102
void func_00008FDC(s32 arg0, NcEvent *arg1) {
    if (((u32) arg1->flags >> 8) & 0x80) {

    } else {
        func_00008BEC();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00008FDC);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012A18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009010);

void func_00009070(void) {
    func_00002C90(3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012D74);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E488);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E4AC);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001289C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E4C4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000128C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012DB8);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E4E8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E4FC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E500);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E504);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E508);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E50C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E510);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E514);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E518);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E51C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E520);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E524);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E528);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000108A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010900);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010908);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001094C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000109AC);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E52C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E530);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000908C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009D70);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009DF4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009110_v100);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000099A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009A40);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009BC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009194);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000092D8(NcWidget *arg0) {
    s32 temp_a0;

    func_00000490();
    vsh::BusyIcon_Inc();
    func_00002C90(0);
    temp_a0 = func_00008A58();
    D_00013160 = (s32)arg0->sub1D0;
    func_00000E48(temp_a0, (NcVec *)(&D_00013160), (s32) &func_00009280);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000092D8(NcWidget *arg0) {
    s32 temp_a0;

    func_00000490();
    func_000059FC(1);
    func_00002C90(0);
    temp_a0 = func_00008A58();
    D_0001E36C = (s32)arg0->sub1D0;
    func_00000E48(temp_a0, (NcVec *)(&D_0001E36C), (s32) &func_00009280);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009280);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009334);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009358);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009334);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A034);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000F8C0(s8 arg0) {
    D_0001E378 = arg0;
}

u8 func_0000F8CC(void) {
    return (u8) D_0001E378;
}
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C42C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C448);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C464);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C480);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001DE74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C498);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C4B8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C4D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C4F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C518);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C538);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C550);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C55C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C57C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C598);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F8D8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FAE8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FDA8);

void func_0000FE28(NcWidget *arg0) {
    if (func_000038E8() == 0) {
        func_00000490();
        func_000059FC(1);
        D_0001E38C = (s32)arg0->sub1D0;
        func_000193A8((NetconfJob *) &D_0001E38C, func_0000FEA4);
    } else {
        func_00009458((s32) &D_0001C498, 0x80110405, 0, 0);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FEA4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FF50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010040);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000100E0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000101A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010248);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000102FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000103BC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009FDC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000093DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_000093F4(void) {
    return D_0001316C;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009400);

s32 func_0000941C(void) {
    return (s32) D_00013170;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00009428(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_00013174 = (s32)arg0->sub1D0;
    func_000014D4(func_000093F4(), (NcVec *)(&D_00013174), (s32) &func_00009490);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00009428(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    func_000059FC(1);
    D_0001E3A0 = (s32)arg0->sub1D0;
    func_000014D4(func_000093F4(), (NcVec *)(&D_0001E3A0), (s32) &func_00009490);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009490);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000A1B0(s32 arg0, NcEvent *arg1) {
    if ((u32) (arg1->key - 5) >= 2U) {

    } else {
        func_00009550(arg0, (s32) arg1);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000952C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000952C(void) {
    func_00005C24(0);
    func_00002C90(3);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009F20);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009F70);

void func_0000A028(void) {
    func_0000608C();
}
#endif

#if FW_VERSION == 102 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E534);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E538);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012B20);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012B24);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009550);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009594);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000106E8(s8 arg0) {
    D_0001E3B0 = arg0;
}

u8 func_000106F4(void) {
    return (u8) D_0001E3B0;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 282)
void func_00009640(void) {
    func_0000608C();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012E78);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012E7C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012E80);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000965C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E53C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009750);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000108EC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EF6C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F024);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F0A4);

void func_0000F104(void) {
}

void func_0000F10C(s8 arg0) {
    D_00020750 = arg0;
}

u8 func_0000F118(void) {
    return (u8) D_00020750;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014ADC);
#endif

#if FW_VERSION >= 350
void func_0000F190(void) {
    s32 temp_s0;

    if (D_00026524 == 0) {

    } else {
        func_00003388(0x02000000, 0);
        temp_s0 = D_00026524;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        D_00026524 = 0;
        func_000033B4(0x02000000, 0);
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_0000F190(void) {
    s32 temp_s0;

    if (D_00024F94 == 0) {

    } else {
        func_00003388(0x02000000, 0);
        temp_s0 = D_00024F94;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        D_00024F94 = 0;
        func_000033B4(0x02000000, 0);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F124);

void func_0000F190(void) {
    s32 temp_s0;

    temp_s0 = D_00020754;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
        D_00020754 = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F1DC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F310);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F480);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F5F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F670);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F6E8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F750);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F868);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F910);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F9DC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FA5C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FABC);

void func_0000FB00(void) {
}

void func_0000FB08(void) {
    func_0000FABC(1, 0xFFFF);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015540);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FB28);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FC0C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FC50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FD30);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FDA0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FE28);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FF64);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010008);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000100AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000101AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010308);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001038C);

s32 func_000103F4(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_000207A0 != 0) {
        var_v0 = D_000207B4;
    }
    return var_v0;
}

s32 func_00010414(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000207B4;
    D_000207B4 = arg0;
    return temp_v0;
}

s32 func_00010424(void) {
    return D_000207A0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010430);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010450);

void func_00010494(s32 arg0) {
    s32 temp_v0;

    if (func_00002674() != 0) {

    } else {
        temp_v0 = func_00010430();
        if (temp_v0 != 0) {
            ((paf::View *) (temp_v0))->paf::View::PlaySound((char const*) (arg0));
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000104E4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009868);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A2B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A540);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000109E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A5B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010B88);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010ED8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011008);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011068);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000110C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011240);
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011CD0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000129E8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011CE8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011CF8);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011D08);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011D20);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011D38);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012A68);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012C1C_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012F60);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012F80);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011D5C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010514);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000105AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000107AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000109D8);

void func_00010B08(void) {
    func_0000FF64();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010B24);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010BA4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010BF4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010C74);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010CD0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010D54);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010DA8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010E40);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010E98);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010F50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00010FA0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011020);

void func_000110B0(void) {
    func_00011020(1, 0xFFFF);
}

void func_000110D0(void) {
    func_00011020(0, 0xFFFF);
}

void func_000110F0(struct Unk_func_000110F0_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_000112B4((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011124);

void func_000111AC(struct Unk_func_000111AC_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_000032BC *) ((arg0->unk0 + (arg0->unk4 * 0xC)) - 0xC))->~Str_000032BC();
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_000112B4((s32) arg0, temp_v0 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011220);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000112B4);

void func_000113D8(void) {
}

void func_000113E0(struct Unk_func_000113E0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000113F0);

void func_0001146C(void) {
    if (D_000207F0.unk1C != 0) {
        D_000207F0.unk1C = 0;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011488);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011520);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000116C8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011718);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001177C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000117E4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001186C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011B90);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011C78);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011D0C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011D94);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E60C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E610);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E614);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012C54);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012C58);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012C5C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012C60);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012C64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012FB8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012FBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012FC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012FC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012FC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7D4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7E0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7EC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7F0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001C7F4);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009868);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000098D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009A48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009BE0);

s32 func_00009CE8(s32 w, s32 entry, s32 a) {
    char ssid[0x30];
    s32 ret;

    ret = sceNetApctlGetBSSDescEntry(entry, 1, (s32) ssid);
    if (ret == 0) {
        ret = func_000037E0(w, ssid, 0x21, a);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009D48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009E30);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009E88);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00009FE0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A048);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A090);

s32 func_0000A0A8(void) {
    return D_00013184;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000A0B4(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    vsh::BusyIcon_Inc();
    D_00013188 = (s32)arg0->sub1D0;
    func_000011F0(D_00013184, (NcVec *)(&D_00013188), (s32) &func_0000A118);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000A0B4(NcWidget *arg0) {
    func_00005C24(0);
    func_00002C90(0);
    func_00000490();
    func_000059FC(1);
    D_0001E3B8 = (s32)arg0->sub1D0;
    func_000011F0(D_00013184, (NcVec *)(&D_0001E3B8), (s32) &func_0000A118);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A118);

void func_0000A19C(void) {
    func_00005C24(0);
    func_00002C90(2);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AC0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AF08);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E618);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E62C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E644);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E654);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E66C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022810);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022834);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022850);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022860);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022884);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00022898);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023B10);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015614);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001571C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000157BC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000159D0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015B8C);
#endif

#if FW_VERSION >= 350
void func_00015BF8(void) {
    s32 temp_s0;

    temp_s0 = D_00026570;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
        D_00026570 = 0;
    }
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00015BF8(void) {
    s32 temp_s0;

    temp_s0 = D_00024FE0;
    if (temp_s0 != 0) {
        delete (paf::Module *) temp_s0;
        D_00024FE0 = 0;
    }
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015C44);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015C7C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015CD8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015D34);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015DBC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015EC4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015FB0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016030);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000160B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011FB8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001209C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000121A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012270);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012330);

s32 func_00012348(void) {
    return D_00020818;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012354);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012450);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E6FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001248C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E724);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E738);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012530);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012694);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000126EC);

s32 func_0001272C(void) {
    return D_00020858 == 4;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012740);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000127F8);

s32 func_00012828(void) {
    return D_0002084C;
}

s32 func_00012834(void) {
    return D_00020850;
}

s32 func_00012840(void) {
    return D_00020854;
}

s32 func_0001284C(void) {
    return D_00020858;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E764);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012858);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000128C8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012938);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000129A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012A18);

void func_00012A70(void) {
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012A78);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012ABC);

void func_00012B1C(void) {
    func_000056A8(0);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E7E0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E7FC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E810);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E824);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E83C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E850);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E854);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E858);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E85C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E860);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E864);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E868);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E86C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E870);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E874);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012B38);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012BBC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012C3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012CBC);

void func_00012D34(struct Unk_func_00012D34_0 *arg0) {
    s32 temp_a0;

    func_000022FC();
    func_000065FC(1);
    func_000056A8(0);
    temp_a0 = func_00012348();
    D_0002085C = arg0->unk1D0;
    func_00000314(temp_a0, (Unk_func_00000314_1*) &D_0002085C, (s32) &func_00012D90);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012D90);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012E08);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012F0C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012F30);
#endif

#if FW_VERSION == 282
void func_00012F30(s8 arg0) {
    D_00020868 = arg0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012F3C);
#endif

#if FW_VERSION == 282
u8 func_00012F3C(void) {
    return (u8) D_00020868;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E88C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016D70);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016F98);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001706C);

void func_000170EC(void) {
    func_0001706C(1, 0xFFFF);
}

void func_0001710C(void) {
    func_0001706C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001712C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017180);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000171FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000172EC);

void func_000173B0(NcVec *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000173C0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E8A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E8C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E8DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E8F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E918);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E938);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E958);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E978);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E998);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E9B0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E9BC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E9DC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E9F8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012F48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000131A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013464);

void func_000134E4(struct Unk_func_000134E4_0 *arg0) {
    if (func_000043F0() == 0) {
        func_000022FC();
        func_000065FC(1);
        D_0002087C = arg0->unk1D0;
        func_000193A8((NetconfJob *) &D_0002087C, func_00013560);
    } else {
        func_0001177C((s32) &D_0001E8F8, 0x80110405, 0, 0);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013560);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001360C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000136FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001379C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013864);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013904);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000139D4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013AAC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013B00);

s32 func_00013B18(void) {
    return D_00020888;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013B24);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013B40);

void func_00013B4C(struct Unk_func_00013B4C_0 *arg0) {
    func_00005C24(0);
    func_000056A8(0);
    func_000022FC();
    func_000065FC(1);
    D_00020890 = arg0->unk1D0;
    func_00000E28(func_00013B18(), (s32) &D_00020890, (s32) &func_00013BB4);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013BB4);

void func_00013C5C(s32 arg0, struct Unk_func_00013C5C_1 *arg1) {
    if ((u32) (arg1->unk8 - 5) >= 2U) {

    } else {
        func_00013CD0(arg0, (s32) arg1);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013C94);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013CD0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013D20);

void func_00013DD8(s8 arg0) {
    D_000208A0 = arg0;
}

u8 func_00013DE4(void) {
    return (u8) D_000208A0;
}

void func_00013DF0(void) {
    func_0000608C();
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EAA0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EAA4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EAA8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013E0C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EAC4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013ED0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013FF4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014044);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014074);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000140F0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014118);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014290);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014610);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001474C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000147AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014804);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014998);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC34);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC38);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC3C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC40);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC44);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00024244);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC48);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC4C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC50);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC54);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC58);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC5C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC60);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC64);
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002425C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00024260);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC68);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC6C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC70);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EC74);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014A10);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014A68);

s32 func_00014A80(void) {
    return D_000208A4;
}

void func_00014A8C(struct Unk_func_00014A8C_0 *arg0) {
    func_00005C24(0);
    func_000056A8(0);
    func_000022FC();
    func_000065FC(1);
    D_000208A8 = arg0->unk1D0;
    func_00000784(D_000208A4, (Unk_func_00000784_1*) &D_000208A8, (s32) &func_00014AF0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014AF0);

void func_00014B78(void) {
    func_00005C24(0);
    func_000056A8(2);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014B9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001ECBC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001ECD4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001ECE4);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001ECF8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014C10);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015100);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000151C4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015220);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015300);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000153C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000154C4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000155AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015694);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000157AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000158C4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000159DC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015AE4);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF10);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF20);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF34);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EF48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015C14);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015CF4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015DDC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015EBC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015F9C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016080);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001616C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019C08);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019CF4);
#endif

#if FW_VERSION >= 282
void func_00016250(s8 arg0) {
    D_000208BC = arg0;
}

u8 func_0001625C(void) {
    return (u8) D_000208BC;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016268);

s32 func_00016280(void) {
    return D_000208C0;
}

void func_0001628C(s32 arg0) {
    D_000208B4 = arg0;
}

s32 func_00016298(void) {
    return D_000208B4;
}

void func_000162A4(NetconfDoneCb arg0) {
    if (arg0 != NULL) {
        D_0001FFEC = arg0;
        return;
    }
    D_0001FFEC = func_00017788;
}

NetconfDoneCb func_000162C8(void) {
    return D_0001FFEC;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFC8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFCC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFD0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFD4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFD8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFDC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EFE0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000162D4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023158);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023170);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016384);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F040);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016400);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F078);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F090);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023208);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0AC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0C0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0D0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0E4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F0F8);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F118);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F130);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F14C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F160);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011EFC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F14);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F2C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F40);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F54);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F64);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F74);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011FB8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011FC8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A1C0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A228);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A600);

s32 func_0000A6C4(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = func_00000F18(1, info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x20, a);
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A720);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F74);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A7DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00011C54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A8A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000A98C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AA78);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AB94);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000ACB0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000ADCC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000AEE4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E4B4);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CA84_v201);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013120_v152);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000131C0_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F88);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00011F9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B018);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012EB0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012EB4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012EB8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012EBC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012EC0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012EC4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012EC8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B0FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B1E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012744);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012828);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001290C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000129FC);

void func_00012AE8(s8 arg0) {
    D_0001E3CC = arg0;
}

u8 func_00012AF4(void) {
    return (u8) D_0001E3CC;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012B00);

s32 func_00012B18(void) {
    return D_0001E3D0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000B2CC(s32 arg0) {
    D_00013194 = arg0;
}

s32 func_0000B2D8(void) {
    return D_00013194;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000BC0C(NetconfDoneCb arg0) {
    if (arg0 != NULL) {
        D_00013888 = arg0;
        return;
    }
    D_00013888 = func_00017788;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BC30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000C038(NetconfDoneCb arg0) {
    if (arg0 != NULL) {
        D_00013DCC = arg0;
        return;
    }
    D_00013DCC = func_00017788;
}

NetconfDoneCb func_0000C05C(void) {
    return D_00013DCC;
}

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013214);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013218);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001321C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013180);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CB3C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013184_v152);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013220_v150);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013224_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013228);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001322C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B2E4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BDC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C0D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012030);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BE40);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012D50);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C14C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012048);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012D7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000132C8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E748);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012060);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012070);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012084);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012098);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000120CC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CC94);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000120E4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000120F8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00012114);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F174);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F18C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F1A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CD20);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F1BC);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F1D8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F1F8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F208);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CD7C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001E7C4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F218);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F230);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F248);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F258);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CDB4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CDD4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F26C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F28C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2A8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CE1C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2D0);
#endif

#if FW_VERSION == 102 || FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001346C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2EC);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2F0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013108);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001310C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013110);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BCA4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000BCFC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F2F4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000143A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000144A8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B478);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00012E54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B500);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016524);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001662C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016B70);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00016C30(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(2, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x20, a);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016C30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C26C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C6D0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000B950);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016C8C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016D44);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016E6C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00016EC0(s32 w, s32 a) {
    u8 info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(6, (s32) info);
    if (ret == 0) {
        ret = func_000064AC(w, info[0], a);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016EC0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00016F14(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(8, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016F14);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00016F70(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(9, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016F70);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00016FCC(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(10, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016FCC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00017028(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(11, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017028);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00017084(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = sceNetApctlGetInfo(12, (s32) info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x10, a);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017084);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000170E0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000171C0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000172A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013A68);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017388);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000174C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013C98);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013DC4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C02C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017588);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000176B0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017788);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00013EF8(s8 arg0) {
    D_0001E3DC = arg0;
}

u8 func_00013F04(void) {
    return (u8) D_0001E3DC;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C0F0);
#endif

#if FW_VERSION >= 282
void func_000177F8(s8 arg0) {
    D_00020960 = arg0;
}

u8 func_00017804(void) {
    return (u8) D_00020960;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017810);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017828);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C114);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F31C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F338);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000234AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CE80);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00013F34);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017834);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F368);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000234E0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023500);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023520);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CECC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014124);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C21C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F384);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023554);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023570);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023588);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017A1C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F42C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F438);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000235D4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000235E8);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002360C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023624);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0002363C);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F454);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CFB0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F468);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F484);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EA28);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CFE0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001CFF4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D00C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D038);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D048);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D074);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D07C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D08C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F498);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4AC);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4C4);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F4F0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F500);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F52C);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F534);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F544);
#endif

#if FW_VERSION >= 102
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F550);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F564);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013034);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00023794);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_000237B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_00013574);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F580);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001B440);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001B628);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F5C0);

INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F5C4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001EB58);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001D110);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 250) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F5C8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/netconf_plugin", D_0001F5CC);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017D6C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001BAFC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001BC84);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001BD88);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001BF68);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001BFD0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001C120);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017DEC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017EDC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017F68);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018030);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C604);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001498C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C6C0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000180C4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018248);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000183E4);
#endif

#if FW_VERSION == 103
void func_0000D368(void) {

}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016198);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00016210);
#endif

#if FW_VERSION == 201
void func_00014B60(void) {
    if (D_000131B4 != 1) {

    } else if ((D_00012BD8 >= 0) && (D_0001DB90 >= 0)) {
        if (func_0000EBCC(D_00012BD8) == 0) {
            D_000131B4 = 2;
        }
        func_00017CD4(D_00012BD8);
        D_00012BD8 = -1;
        func_00017BC0(D_0001DB90);
        D_0001DB90 = -1;
        func_00017838();
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014BFC);
#endif

#if FW_VERSION == 201
void func_00014BFC(void) {
    InputDevice_PspPad_Lock();
    if (func_00000368() != 0) {

    } else {
        sceKernelPowerLock(0);
        func_00005C24(0);
        func_00002C90(0);
        Job_Start(0, func_00014C70, &D_0001DB98, -1, -1, (s32) &func_00014CEC);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000162D4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014C70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014CEC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00014FB8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015004);
#endif

#if FW_VERSION == 201
void func_00015004(paf::View *arg0) {
    void *temp_v0;

    func_00000374(1);
    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(M2C_UNK *, M2C_UNK))((NcVt *)(temp_v0))->fn04)(&func_00014FB8, 0);
    }
    func_000059FC(0);
    func_000004B4();
    func_0000E2A8_v201();
    func_00004F54();
    InputDevice_PspPad_Unlock();
    if (func_00000368() != 0) {

    } else {
        sceKernelPowerUnlock(0);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0001509C(void) {
    s32 temp_s0;

    func_0000038C(0);
    temp_s0 = D_0001FEE8;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
    D_0001FEE8 = 0;
    func_0000CF24((const char *) &D_0001CECC);
}
#endif

#if FW_VERSION == 201
void func_0001509C(void) {
    s32 temp_s0;

    func_00000374(0);
    temp_s0 = D_0001E3FC;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
    D_0001E3FC = 0;
    func_0000CF24((const char *) &D_0001CECC);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00015100(void) {
    func_00012B00(func_00017828());
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000D674(void) {

}
#endif

#if FW_VERSION >= 282
void func_00018448(void) {
    if ((D_0001FFF4 >= 0) && (D_0001FFF0 >= 0)) {
        func_00019CCC(D_0001FFF4);
        func_00019C50(D_0001FFF4);
        D_0001FFF4 = -1;
        func_00019B3C(D_0001FFF0);
        D_0001FFF0 = -1;
        func_000197B4();
        D_00020978 = 2;
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000184C0);
#endif

#if FW_VERSION >= 350
void func_00018530(void) {
    InputDevice_PspPad_Lock();
    func_00005C24(0);
    func_000056A8(0);
    func_00003388(0x8000, 1);
    Job_Start(0, func_00018584, &D_000258BC, -1, -1, (s32) &func_00018638);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00018530(void) {
    InputDevice_PspPad_Lock();
    func_00005C24(0);
    func_000056A8(0);
    func_00003388(0x8000, 1);
    Job_Start(0, func_00018584, &D_00024348, -1, -1, (s32) &func_00018638);
}
#endif

#if FW_VERSION == 282
void func_00018530(void) {
    InputDevice_PspPad_Lock();
    func_00005C24(0);
    func_000056A8(0);
    Job_Start(0, func_00018584, &D_0001FFF8, -1, -1, (s32) &func_00018638);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018584);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018638);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018928);
#endif

#if FW_VERSION >= 300
void func_00018974(paf::View *arg0) {
    void *temp_v0;

    func_00002698(1);
    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        func_00003388(0x10000, 0);
        ((M2C_UNK (*)(M2C_UNK *, M2C_UNK))((NcVt *)(temp_v0))->fn04)(&func_00018928, 0);
    }
    func_000033B4(0x1000, 0);
    func_000065FC(0);
    func_00002320();
    func_000116C8();
    func_00002340();
    InputDevice_PspPad_Unlock();
    sceKernelPowerUnlock(0);
}
#endif

#if FW_VERSION == 282
void func_00018974(paf::View *arg0) {
    struct Unk_func_00018974_temp_v0 *temp_v0;

    func_00002698(1);
    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk4(&func_00018928, 0);
    }
    func_000065FC(0);
    func_00002320();
    func_000116C8();
    func_00005B20();
    InputDevice_PspPad_Unlock();
    sceKernelPowerUnlock(0);
}
#endif

#if FW_VERSION >= 350
void func_000189F4(void) {
    s32 temp_s0;

    func_00002698(0);
    func_000033B4(0x2000, 0);
    temp_s0 = D_000266D4;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
    D_000266D4 = 0;
    func_00003E5C((s32) &D_0001F384);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_000189F4(void) {
    s32 temp_s0;

    func_00002698(0);
    func_000033B4(0x2000, 0);
    temp_s0 = D_00025144;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
    D_00025144 = 0;
    func_00003E5C((s32) &D_0001F384);
}
#endif

#if FW_VERSION == 282
void func_000189F4(void) {
    s32 temp_s0;

    func_00002698(0);
    temp_s0 = D_0002097C;
    if (temp_s0 == 0) {

    } else {
        delete (paf::Module *) temp_s0;
    }
    D_0002097C = 0;
    func_000100AC((s32) &D_0001F384);
}
#endif

#if FW_VERSION >= 282
void func_00018A58(void) {
    func_00016268(func_00017828());
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018A7C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D348);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D774);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018B74);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018BBC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D52C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D7A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001537C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D838_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000C97C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018C50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018CD4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018DA8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001D290);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CA18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CAFC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CB30);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D6C8);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DAC4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DB5C_v150);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CC68);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CCF0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CDF8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CE80);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000CF24);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D024);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D180);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00015CC4);
#endif

#if FW_VERSION == 260
s32 func_0000D2BC(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_000131C0 != 0) {
        var_v0 = D_00020014;
    }
    return var_v0;
}

s32 func_0000D2DC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00020014;
    D_00020014 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 func_0000D204(void) {
    return D_000131C0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D210);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D230);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D284);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
s32 func_0000D2BC(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_000131C0 != 0) {
        var_v0 = D_000131D4;
    }
    return var_v0;
}

s32 func_0000D2DC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000131D4;
    D_000131D4 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D2EC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D31C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D3B4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D5B4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D7E0);

void func_0000D910(void) {
    func_0000CDF8();
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D92C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D9AC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000D9FC);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DA7C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DAD8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DB5C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DBB0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DC48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DCA0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DD58);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DDA8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DE28);

void func_0000DEB8(void) {
    func_0000DE28(1, 0xFFFF);
}

void func_0000DED8(void) {
    func_0000DE28(0, 0xFFFF);
}

void func_0000DEF8(void *arg0, s32 arg1) {
    if (((NcVec *)arg0)->unk8 >= arg1) {

    } else {
        func_0000E0BC((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000DF2C);

void func_0000DFB4(NetconfPageStack *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    ((Str_000032BC *) (((s32) arg0->items + (arg0->count * 0xC)) - 0xC))->~Str_000032BC();
    temp_v1 = arg0->count - 1;
    temp_v0 = arg0->capacity;
    arg0->count = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0000E0BC((s32) arg0, temp_v0 - 0xA);
    }
}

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

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E0BC);

void func_0000E1E0(s32 arg0) {

}

void func_0000E1E8(NcVec *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E1F8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E274);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E2A8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00001B90);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_0000E378(void) {
    sce_paf_private_memset((M2C_UNK *) &D_00020984, 0, sizeof(D_00020984));
    sce_paf_private_memset((M2C_UNK *) D_00020980, 1, 2);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00018DE8(void) {
    sce_paf_private_memset((M2C_UNK *) &D_00020984, 0, sizeof(D_00020984));
    sce_paf_private_memset((M2C_UNK *) D_00020980, 1, 2);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018E28);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018ED0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 func_00018F10(struct Unk_func_00018F10_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_00018E28();
    arg0->unk4 = temp_v0;
    return (temp_v0 != 0) * 2;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 300
s32 func_00018F10(struct Unk_func_00018F10_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_00018E28();
    arg0->unk4 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00017018(s32 arg0) {
    sceUtilityGetSystemParamInt(2, arg0);
}
#endif

#if FW_VERSION == 282
void func_00018F44(s32 arg0) {
    sceUtilityGetSystemParamInt(2, arg0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018F64);

void func_0001901C(struct Unk_func_0001901C_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->unk4 = 0;
        Job_Start(0, func_0001905C, arg0, -1, -1, arg1);
    }
}

s32 func_0001905C(struct Unk_func_0001905C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_00018F64();
    arg0->unk4 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019090);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E580);

void func_0000E5F0(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ((NcVec *)arg0)->unk4 = 0;
        Job_Start(0, func_0000E630, arg0, -1, -1, arg1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 func_0000E630(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E580();
    arg0->unk4 = temp_v0;
    return (temp_v0 != 0) * 2;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_0000E630(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E580();
    arg0->unk4 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019090);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019130);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000191A0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000191C8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E724);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000191F0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001D608);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 300
s32 func_000193A8(NetconfJob *job, NetconfJobDoneCb done) {
    job->unk4 = 0;
    job->unk8 = 0;
    return Job_Start(0, (s32 (*)(void *)) func_000193E4, job, -1, -1, (s32) done);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 func_000193E4(struct Unk_func_000193E4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E724();
    arg0->unk8 = temp_v0;
    return (temp_v0 != 0) * 2;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_000193E4(struct Unk_func_000193E4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E724();
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000E878(void) {
    D_000134C8 = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018ABC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E884);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019488);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017588);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018BD0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018C18);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00018C60);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000175E0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001761C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017658);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00019610(void) {
    return D_000134C8;
}
#endif

#if FW_VERSION >= 282
s32 func_000193E4(struct Unk_func_000193E4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_000191F0();
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) ? 0 : 2;
}

void func_00019418(void) {
    D_00020E18 = 0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019424);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019488);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001D750);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000194D0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019538);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019580);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000195C8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001D8FC);
#endif

#if FW_VERSION >= 282
s32 func_00019610(void) {
    return D_00020E18;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0001961C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017748);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017838);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017930);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000E9C4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EA18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000F568);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000FA1C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000EA98(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteTemplate(arg0);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000EA98(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80410A0A;
    if (func_00000368() == 0) {
        var_v1 = 0x80000216;
        if (arg0 >= 0) {
            var_v1 = sceHttpDeleteTemplate(arg0);
        }
    }
    return var_v1;
}

s32 func_00017ACC(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00000368() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_0001DBF4, -2U);
        temp_s0 = func_00017B48(D_0001DB9C, arg0);
        sceKernelSetEventFlag(D_0001DBF4, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017B48);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017BC0);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017C3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017CD4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EBCC);

void func_00017DCC(NcVec *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (func_00000368() != 0) {
            arg0->unk8 = 0x80410A0A;
        } else {
            arg0->unk8 = 0;
            Job_Start(0, func_00017E40, arg0, -1, -1, arg1);
        }
    }
}

s32 func_00017E40(void *arg0) {
    s32 temp_s0;

    sceKernelClearEventFlag(D_0001DBF4, -2U);
    temp_s0 = func_00017E98((s32) arg0);
    sceKernelSetEventFlag(D_0001DBF4, 1U);
    return (temp_s0 != 0) ? 0 : 2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00017E98);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000EAC8(const char *arg0) {
    return func_0000EAEC(D_00012BE0, arg0);
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EAEC);

s32 func_0000EB2C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteConnection(arg0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EB5C);

s32 func_0000EB9C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteRequest(arg0);
    }
    return var_v1;
}

s32 func_0000EBCC(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpAbortRequest(arg0);
    }
    return var_v1;
}

void func_0000EBFC(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ((NcVec *)arg0)->unk8 = 0;
        Job_Start(0, func_0000EC3C, arg0, -1, -1, arg1);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
s32 func_0000EC3C(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000EC74(arg0->unk4);
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) * 2;
}
#endif

#if FW_VERSION == 152
s32 func_0000EC3C(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000EC74(arg0->unk4);
    arg0->unk8 = temp_v0;
    return (temp_v0 != 0) ? 0 : 2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000EC74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_0000ED7C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000ED7C(s32 arg0) {
    void *sp0;
    s32 temp_v0;

    temp_v0 = sceNetGetLocalEtherAddr(&sp0);
    if (temp_v0 != 0) {

    } else {
        sceNetEtherNtostr(&sp0, arg0);
    }
    return temp_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/netconf_plugin", func_000196C4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000197B4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_000198AC);

s32 func_000199F8(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80410A0A;
    if (func_00002674() == 0) {
        var_v1 = 0x80000216;
        if (arg0 >= 0) {
            var_v1 = sceHttpDeleteTemplate(arg0);
        }
    }
    return var_v1;
}

s32 func_00019A48(s32 arg0) {
    s32 temp_s0;
    s32 var_v0;

    if (func_00002674() != 0) {
        var_v0 = 0x80410A0A;
    } else {
        sceKernelClearEventFlag(D_00020420, -2U);
        temp_s0 = func_00019AC4(D_0001FFFC, arg0);
        sceKernelSetEventFlag(D_00020420, 1U);
        var_v0 = temp_s0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019AC4);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019B3C);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019BB8);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019C50);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019CCC);

void func_00019D48(struct Unk_func_00019D48_0 *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (func_00002674() != 0) {
            arg0->unk8 = 0x80410A0A;
        } else {
            arg0->unk8 = 0;
            Job_Start(0, func_00019DBC, arg0, -1, -1, arg1);
        }
    }
}

s32 func_00019DBC(void *arg0) {
    s32 temp_s0;

    sceKernelClearEventFlag(D_00020420, -2U);
    temp_s0 = func_00019E14((s32) arg0);
    sceKernelSetEventFlag(D_00020420, 1U);
    return (temp_s0 != 0) ? 0 : 2;
}

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019E14);

INCLUDE_ASM("nonmatchings/netconf_plugin", func_00019F98);
#endif
