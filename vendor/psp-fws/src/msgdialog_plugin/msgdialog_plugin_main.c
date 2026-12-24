/*
 * Source: psp-fws/src/msgdialog_plugin/msgdialog_plugin_main.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "msgdialog_plugin_decls.h"

#if FW_VERSION == 100
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_000003F0(*arg1);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 module_stop(void) {
    func_00000CC4();
    return 0;
}
#else
s32 module_stop(void) {
    func_00001014();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_0000015C);
#endif

#if FW_VERSION < 201 || (FW_VERSION >= 282 && FW_VERSION < 350)
void func_0000015C(void) {
    ((paf::View *) (D_00001A5C))->paf::View::PageOpen((char const*) (&D_000012F0), 0, 0);
    ((paf::View *) (D_00001A5C))->paf::View::PageActivate((char const*) (&D_000012F0));
}
#endif

#if FW_VERSION >= 350
void func_0000015C(void) {
    ((paf::View *) (D_00001A6C))->paf::View::PageOpen((char const*) (&D_000012F0), 0, 0);
    ((paf::View *) (D_00001A6C))->paf::View::PageActivate((char const*) (&D_000012F0));
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000001AC);
#else
void func_000001AC(void) {
    ((paf::View *) (D_00001A5C))->paf::View::PageCloseAll();
    D_00001A68 = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000001E4);
#else
s32 func_000001E4(void) {
    ((paf::View *) (D_00001A5C))->paf::View::PageOpen((char const*) (&D_000012F0), 0, 0);
    ((paf::View *) (D_00001A5C))->paf::View::PageActivate((char const*) (&D_000012F0));
    return 0;
}
#endif

#if FW_VERSION == 100
u8 func_00000238(void) {
    return D_00001A68;
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000238);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000011B8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000011BC);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000011D0);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000011E8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000011F0);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001210);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001260);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000127C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001280);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001290);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000129C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012A8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012C8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012B4);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012B8);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012BC);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012D4);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012F0);

#if FW_VERSION == 100
// symbol: func_00000244

void func_00000244(paf::View *view) {
    paf::View *sys;
    SysPluginIface *iface;

    D_00001314 = view->resource;
    D_00001A5C = (s32) view;
    sys = (paf::View *) paf::View::Find("system_plugin");
    if (sys != NULL) {
        iface = (SysPluginIface *) sys->GetInterface(1);
        if (iface != NULL) {
            iface->unk1C(view);
            iface->unk20(view);
        }
    }
    view->SetEventHandler(D_000012A8_v100);
    view->SetInterface(1, D_000012CC);
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000244);
#endif

#if FW_VERSION == 100
// symbol: func_000002E8
void func_000002E8(paf::View *view) {
    s32 param;

    param = MsgViewGetArg(view, "common_dialog_param");
    D_00001310 = (MsgDialogParam *) param;
    if (param == 0) {
        D_00001A68 = 0;
        ((paf::View *) D_00001A5C)->PageOpen(D_000012F0, 0, 0);
        ((paf::View *) D_00001A5C)->PageActivate(D_000012F0);
    } else {
        D_00001A68 = 1;
        func_0000015C();
    }
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000002E8);
#endif

#if FW_VERSION < 282
void func_00000384(void) {
    ((paf::View *) (D_00001A5C))->paf::View::PageCloseAll();
    D_00001A68 = 0;
}
#endif

#if FW_VERSION >= 350
void func_000003C8(void) {
    ((paf::View *) (D_00001A6C))->paf::View::PageCloseAll();
    D_00001A68 = 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000003C8(void) {
    ((paf::View *) (D_00001A5C))->paf::View::PageCloseAll();
    D_00001A68 = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000003F0);
#else
void func_000003F0(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00001A2C));
}
#endif

Str_00000414::~Str_00000414() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION == 100
s32 func_00000444(s32 src, s32 unused, u16 *dst, s32 size) {
    u16 *d;
    const char *s;
    u32 n;
    u32 c;
    s32 ret;

    d = dst;
    s = (const char *) src;
    n = 0;
    ret = 0;
    if (src != 0) {
        while ((c = sceCccDecodeUTF8(&s)) != 0 && n < (u32) (size - 1)) {
            sceCccEncodeUTF16(&d, c);
            n++;
        }
        *d = 0;
        ret = n + 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000444);
#endif

#if FW_VERSION == 100
s32 func_000004C4(s32 a, s32 b) {
    s32 ret;

    ret = 0;
    if (func_000009E0(a, b) != 0) {
        ret = func_000005F4(a, b);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000004C4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000530);

INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000006A4);
#endif

#if FW_VERSION == 100
s32 func_000009E0(s32 code, s32 out) {
    MsgErrCodes codes = D_00001324;
    MsgErrMsgs msgs = D_000017B4;
    s32 i;

    for (i = 0; i < 12; i++) {
        if (code == codes.code[i]) {
            sce_paf_private_strncpy((char *) out, msgs.msg[i], 0x100);
            return 0;
        }
    }
    if ((u32) (code - 0x80110301) < 0x1F) {
        sce_paf_private_strncpy((char *) out, msgs.msg[12], 0x100);
        return 0;
    }
    if ((u32) (code - 0x80110381) < 0x1F) {
        sce_paf_private_strncpy((char *) out, msgs.msg[13], 0x100);
        return 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000009E0);
#endif

#if FW_VERSION == 100
s32 func_000005F4(s32 code, s32 out) {
    MsgNetErrMsgs msgs = D_000019AC;

    if (code == (s32) 0x80410304) {
        sce_paf_private_strncpy((char *) out, msgs.msg[4], 0x100);
        return 0;
    }
    if ((u32) (code - 0x80410309) < 2) {
        sce_paf_private_strncpy((char *) out, msgs.msg[1], 0x100);
        return 0;
    }
    if (code == (s32) 0x80410501 || code == (s32) 0x80410504 || code == (s32) 0x80410505) {
        sce_paf_private_strncpy((char *) out, msgs.msg[2], 0x100);
        return 0;
    }
    if (code == (s32) 0x80410502) {
        sce_paf_private_strncpy((char *) out, msgs.msg[3], 0x100);
        return 0;
    }
    if (code == (s32) 0x80410A06 || code == (s32) 0x80410B03 || code == (s32) 0x80410D0C) {
        sce_paf_private_strncpy((char *) out, msgs.msg[5], 0x100);
        return 0;
    }
    if ((u32) (code - 0x80410A07) < 2) {
        sce_paf_private_strncpy((char *) out, msgs.msg[6], 0x100);
        return 0;
    }
    if ((u32) (code - 0x80410106) < 2 || code == (s32) 0x80410301 || code == (s32) 0x80410302 ||
        code == (s32) 0x80410303 || code == (s32) 0x80410305 || code == (s32) 0x80410306 ||
        code == (s32) 0x80410307 || code == (s32) 0x80410308 || code == (s32) 0x80410503 ||
        code == (s32) 0x80410A05) {
        return -1;
    }
    if ((u32) (code - 0x80020000) < 0x10000 || (u32) (code - 0x80410000) < 0x100 ||
        (u32) (code - 0x80410100) < 0x100 || (u32) (code - 0x80410280) < 0x80 ||
        (u32) (code - 0x80410300) < 0x100 || (u32) (code - 0x80410500) < 0x100 ||
        (u32) (code - 0x80410A00) < 0x100 || (u32) (code - 0x80410B00) < 0x100 ||
        (u32) (code - 0x80410D00) < 0x100) {
        sce_paf_private_strncpy((char *) out, msgs.msg[0], 0x100);
        return 0;
    }
    return -1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000005F4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000009E0_v271);
#endif

void func_00000ADC(s32 arg0, s32 arg1) {
    func_00000B98(arg1);
    vsh::ShowButtonNavigation_Back((bool) 0);
}

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000984);

INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_000009B4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000B00);

INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000B30);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001324);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000138C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013A4);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001298);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013E8);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012D8_v260);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012B4_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012B4_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012D8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012F8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001318);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000133C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001360);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001384);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013F0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013A4_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013A4_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013C4);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013E4);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001400);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000141C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001480);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001434_v250);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001434_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001450);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000146C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001490);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000014A8);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013CC);

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000013E8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000140C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000142C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000144C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001470);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001494);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000014B8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000014E0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001500);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001520);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001540);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000155C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001578);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001590);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000015AC);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000015C8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000015EC);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001604);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001624);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001638);

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000164C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001660);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001678);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000016F0);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001708);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000171C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001734);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001750);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001768);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001784);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000179C);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000017B4);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000017D8);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001808);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000182C);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001518);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001854);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001874);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001898);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000018B8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000018E0);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001294);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000012AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001604);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001434);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000163C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001638_v201);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000144C_v152);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000144C_v150);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001910);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001938);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001960);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000198C);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000019AC);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000017D8);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001808_v271);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000182C_v271);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001854_v271);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001874_v271);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001898_v271);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000018B8_v271);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000018E0_v271);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001910);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001938);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_00001960);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_0000198C);

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000019AC_v271);
#endif

INCLUDE_RODATA("nonmatchings/msgdialog_plugin_main", D_000019E0);

s32 func_00000B98(s32 w) {
    return ((paf::PhWidget *) w)->SetTimeout(0, 200.0f, func_00000BC8, (void *) w);
}

void func_00000BC8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    func_00000BE4();
}

#if FW_VERSION < 350
void func_00000BE4(void) {
    ((paf::View *) D_00001A5C)->PageCloseAll();
    D_00001A68 = 0;
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000BE4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00000998(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_00000E88 *) (&sp0))->~Str_00000E88();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00000E88 *) (&sp0))->~Str_00000E88();
}
#endif

#if FW_VERSION < 260
void func_00000998(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_00000E88 *) (&sp0))->~Str_00000E88();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_00000E88 *) (&sp0))->~Str_00000E88();
}
#endif

#if FW_VERSION >= 282
void func_00000C0C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_00000E88 *) (&sp0))->~Str_00000E88();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_00000E88 *) (&sp0))->~Str_00000E88();
}
#endif

#if FW_VERSION == 100
// symbol: func_00000C58

void MsgDialogPlugin::Show() {
    char buf[0x100];
    Str_00000E88 str;
    u8 unk110[0x10]; /* an unidentified 16-byte local */
    u16 wbuf[0x200];

    func_00000B68((s32) &str, (s32) D_000019E0);
    switch (D_00001310->mode) {
    case 0:
        if (func_000004C4(D_00001310->errorValue, (s32) buf) != 0) {
            D_00001310->result = 0x80110502;
            func_00000BE4();
            break;
        }
        func_00000B68((s32) &str, scePaf_BB3CBD19(D_00001A5C, buf, -1));
        sceVshCommonUtil_7EEFA381(&str, D_00001310->errorValue);
        sceVshCommonGui_1A6F3382(unk1D0, &str, 2, func_00000ADC, 1, 0, this);
        vsh::ShowButtonNavigation_Back(1);
        break;
    case 1:
        if (func_00000444((s32) D_00001310->msg, sce_paf_private_strlen(D_00001310->msg), wbuf, 0x400) == 0) {
            D_00001310->result = 0x80110501;
            func_00000BE4();
            break;
        }
        func_00000B68((s32) &str, (s32) wbuf);
        sceVshCommonGui_1A6F3382(unk1D0, &str, 2, func_00000ADC, 1, 0, this);
        vsh::ShowButtonNavigation_Back(1);
        break;
    default:
        D_00001310->result = 0x80110501;
        func_00000BE4();
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/msgdialog_plugin_main", func_00000C58);
#endif

Str_00000E88::~Str_00000E88() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION >= 282
void func_00000EB8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    ((VWStr *) arg0)->Assign((const u16 *) arg1, var_v0);
}
#endif
