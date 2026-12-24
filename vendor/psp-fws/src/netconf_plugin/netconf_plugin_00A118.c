/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_00A118.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_0000A118(s32 job, NetconfJobResult *res, s32 arg, s32 err)
{
    vsh::BusyIcon_Dec();
    func_000004B4();
    if (err == 0) {
        func_0000DBB0("page_status_apcnf_list", 200.0f);
    } else if (err == 2) {
        func_00008860("msgshare_error_internal", 0x80110404, res->unk8, 0);
    }
}

void func_0000A19C(void) {
    func_00005C24(0);
    func_00002C90(2);
}

void func_0000A1C0(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        func_00005C24(0);
        func_00002C90(0);
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
    }
}

void func_0000A228(paf::PhWidget *w)
{
    paf::PhInfoList *list = paf::WidgetCast<paf::PhInfoList>(w);
    s32 info[0x20];
    NetconfStatusEntry rows[13] = {
        { "msgnetconf_connectname", func_0000A600 },
        { "msgnetconf_ssid", (s32 (*)(paf::PhWidget *, s32)) func_0000A6C4 },
        { "msgnetconf_encrypted", func_0000A720 },
    };
    s32 n = 3;
    s32 i;

    if (func_000018A0() == 1) {
        rows[3].name = "msgnetconf_wepkey";
        rows[3].func = func_0000A7DC;
        n = 4;
    }
    if (func_00000F18(4, info) != 0) {
        return;
    }
    if (info[0] == 2) {
        rows[n].name = "msgnetconf_userid";
        rows[n].func = func_0000A8A0;
        n++;
        rows[n].name = "msgnetconf_password";
        rows[n].func = func_0000A98C;
        n++;
    } else {
        rows[n].name = "msgnetconf_ipaddress";
        rows[n].func = func_0000AA78;
        n++;
        rows[n].name = "msgnetconf_netmask";
        rows[n].func = func_0000AB94;
        n++;
        rows[n].name = "msgnetconf_defaultrooter";
        rows[n].func = func_0000ACB0;
        n++;
    }
    rows[n].name = "msgnetconf_primedns";
    rows[n].func = func_0000ADCC;
    n++;
    rows[n].name = "msgnetconf_seconddns";
    rows[n].func = func_0000AEE4;
    n++;
    rows[n].name = "msgnetconf_proxyserver";
    rows[n].func = func_0000B018;
    n++;
    if (func_00000F18(0xD, info) != 0) {
        return;
    }
    if (info[0] == 1) {
        rows[n].name = 0;
        rows[n].func = func_0000B0FC;
        n++;
        rows[n].name = 0;
        rows[n].func = func_0000B1E8;
        n++;
    }
    list->vfunc80(1, 0x1B, 7.6049995f);
    list->vfunc84(0x65, 0x12, vec4(200.0f, 0.0f, 0.0f, 1.0f));
    list->vfunc80(0x65, 0x20, 2.0f);
    list->SetStyle(0x65, 0x21, true);
    list->SetItemNum(n);
    for (i = 0; i < n; i++) {
        if (rows[i].name != 0) {
            VWStr s((const u16 *) func_0000D230(rows[i].name, -1));
            w->vfuncB0(&s, (i << 16) | 0xC8);
        }
        if (rows[i].func != 0) {
            rows[i].func(w, (i << 16) | 0xC9);
        }
    }
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F54);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F64);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F74);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F88);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011F9C);

INCLUDE_RODATA("nonmatchings/netconf_plugin_00A118", D_00011FB8);


s32 func_0000A600(paf::PhWidget *w, s32 a)
{
    char info[0x80];
    u16 text[0x10];
    s32 r;

    r = func_00000F18(0, info);
    if (r == 0) {
        if (sceCccUTF8toUTF16(text, sizeof(text), info) > 0) {
            VWStrLocal s;
            s.str.Assign(text);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000A6C4(s32 w, s32 a) {
    char info[0x80];
    s32 ret;

    ret = func_00000F18(1, info);
    if (ret == 0) {
        ret = func_000037E0(w, info, 0x20, a);
    }
    return ret;
}

s32 func_0000A720(paf::PhWidget *w, s32 a)
{
    s32 r;

    switch (func_000018A0()) {
    case 1: {
        const u16 *t = (const u16 *) func_0000D230(D_00011F64, -1);
        VWStrLocal s;
        s.str.Assign(t);
        r = w->vfuncB0(&s.str, a);
        break;
    }
    case 0:
    default: {
        const u16 *t = (const u16 *) func_0000D230(D_00011F54, -1);
        VWStrLocal s;
        s.str.Assign(t);
        r = w->vfuncB0(&s.str, a);
        break;
    }
    }
    return r;
}

s32 func_0000A7DC(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(2, info);
    if (r == 0) {
        if (info[0] - 1 < 2 && func_00001878(3) != 0) {
            VWStrLocal s;
            s.str.Assign(D_00011F74);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000A8A0(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(4, info);
    if (r == 0) {
        if (info[0] == 2) {
            r = func_00000F18(0xB, info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x80, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000A98C(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(4, info);
    if (r == 0) {
        if (info[0] == 2) {
            r = func_00000F18(0xC, info);
            if (func_00001878(0xC) != 0) {
                VWStrLocal s;
                s.str.Assign(D_00011F74);
                r = w->vfuncB0(&s.str, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000AA78(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(4, info);
    if (r == 0) {
        if (info[0] == 0) {
            const u16 *t = (const u16 *) func_0000D230(D_00011F9C, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else if (info[0] == 1) {
            r = func_00000F18(5, info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x10, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000AB94(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(4, info);
    if (r == 0) {
        if (info[0] == 0) {
            const u16 *t = (const u16 *) func_0000D230(D_00011F9C, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else if (info[0] == 1) {
            r = func_00000F18(6, info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x10, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000ACB0(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(4, info);
    if (r == 0) {
        if (info[0] == 0) {
            const u16 *t = (const u16 *) func_0000D230(D_00011F9C, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else if (info[0] == 1) {
            r = func_00000F18(7, info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x10, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000ADCC(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(4, info);
    if (r == 0) {
        if (info[0] == 1) {
            r = func_00000F18(9, info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x10, a);
            }
        } else {
            r = func_00000F18(8, info);
            if (r == 0) {
                if (info[0] == 0) {
                    const u16 *t = (const u16 *) func_0000D230(D_00011F9C, -1);
                    VWStrLocal s;
                    s.str.Assign(t);
                    r = w->vfuncB0(&s.str, a);
                } else {
                    r = func_00000F18(9, info);
                    if (r == 0) {
                        r = func_000037E0(w, (char *) info, 0x10, a);
                    }
                }
            }
        }
    }
    return r;
}

s32 func_0000AEE4(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(4, info);
    if (r == 0) {
        if (info[0] == 1) {
            r = func_00000F18(0xA, info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x10, a);
            }
        } else {
            r = func_00000F18(8, info);
            if (r == 0) {
                if (info[0] == 0) {
                    const u16 *t = (const u16 *) scePaf_BB3CBD19((paf::View *) func_0000D204(), D_00011F9C, -1);
                    VWStrLocal s;
                    s.str.Assign(t);
                    r = w->vfuncB0(&s.str, a);
                } else {
                    r = func_00000F18(0xA, info);
                    if (r == 0) {
                        r = func_000037E0(w, (char *) info, 0x10, a);
                    }
                }
            }
        }
    }
    return r;
}

s32 func_0000B018(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(0xD, info);
    if (r == 0) {
        if (info[0] == 1) {
            const u16 *t = (const u16 *) func_0000D230(D_00011FB8, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000B0FC(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(0xD, info);
    if (r == 0) {
        if (info[0] == 1) {
            r = func_00000F18(0xE, info);
            if (r == 0) {
                r = func_000037E0(w, (char *) info, 0x80, a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

s32 func_0000B1E8(paf::PhWidget *w, s32 a)
{
    u32 info[0x20];
    s32 r;

    r = func_00000F18(0xD, info);
    if (r == 0) {
        if (info[0] == 1) {
            r = func_00000F18(0xF, info);
            if (r == 0) {
                r = func_000064AC(w, info[0], a);
            }
        } else {
            const u16 *t = (const u16 *) func_0000D230(D_00011F88, -1);
            VWStrLocal s;
            s.str.Assign(t);
            r = w->vfuncB0(&s.str, a);
        }
    }
    return r;
}

void func_0000B2CC(s32 arg0) {
    D_00013194 = arg0;
}

s32 func_0000B2D8(void) {
    return D_00013194;
}
#endif
