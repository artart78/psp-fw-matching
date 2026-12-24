/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_o2a.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
Str_000017D0 &Str_000017D0::operator=(const Str_000017D0 &o) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o.len == 0) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
        return *this;
    }
    buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
    len = o.len;
    sce_paf_private_memcpy(buf, o.buf, len * 2 + 2);
    return *this;
}

Str_000017D0 &Str_000017D0::Assign(const u16 *s, s32 n) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && *s != 0) {
        buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        len = n;
        sce_paf_private_memcpy(buf, (void *) s, n << 1);
        buf[n] = 0;
        return *this;
    }
    buf = (u16 *) &PRX_ZERO;
    len = 0;
    return *this;
}

void func_000016C8(void) {
    D_00003D28 = 0;
}

void func_000016D4(void) {
    func_000016C8();
}

u32 func_000019A0(const char *src, s32 unused, u16 *dst, u32 max) {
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

s32 func_00001770(paf::PhWidget *plane, s32 n, void (*cb)(void), s32 a3) {
    if (D_00003D28 != 0) {
        return D_00003D28;
    }
    NsuWStrLocal msg(D_00003A24);
    sce_paf_private_swprintf(D_00003D2C, 0x80, D_00003A3C, n);
    msg.str.Assign(D_00003D2C);
    if (cb == 0) {
        cb = func_000016D4;
    }
    D_00003D28 = sceVshCommonGui_1A6F3382(plane, &msg.str, 2, cb, 0, 0, a3);
    return D_00003D28;
}

void func_0000186C(u8 arg0, float arg1) {
    NsuCallbacks *cb = D_00003CEC;

    if (cb != 0) {
        cb->unk34(arg0);
        cb->unk2C(arg0, arg1);
    }
}

void func_000018CC(void) {
    ((void (*)(s32))func_0000186C)(0);
}

void func_00001A78(u8 ok) {
    if (D_00003CF0 != 0) {
        if (ok) {
            D_00003CF0->unk18(10);
        } else {
            D_00003CF0->unk18(11);
        }
    }
}

void func_0000192C(void) {
    func_00001A78(0);
}

Class_00004490::Class_00004490(int n) : Class_00004490_2(n) {
}

void Class_00004490::Init(paf::View *view) {
    Class_00004490_2::Init(view);
}

void Class_00004490::Term() {
    Class_00004490_2::Term();
}

INCLUDE_RODATA("nonmatchings/netplay_server_utility_o2a", D_00003A24);

INCLUDE_RODATA("nonmatchings/netplay_server_utility_o2a", D_00003A3C);

s32 func_00001E6C(Class_00004490_2 *arg0) {
    paf::View *sys;
    NsuSysIface *iface;

    arg0->CloseAll();
    sys = (paf::View *) paf::View::Find("topmenu_plugin");
    if (sys != 0) {
        iface = (NsuSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk0(2);
        }
    }
    return 0;
}

/* three unreferenced empty strings follow "topmenu_plugin" in .rodata */
__asm__(".section .rodata\n.space 12\n.previous");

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

void func_00001F00(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

void func_00001A98(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageActivate((char const*) (arg1));
}

void func_00001AB4(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageClose((char const*) (arg1));
}

void func_00001AD0(NsuPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageRoot((char const*) (arg1));
}

Class_00004490::~Class_00004490() {
}

s32 func_00001B50(void) {
    s32 ret;

    D_000046A0.unk0 = -1;
    sce_paf_private_memset(&D_00003E30, 0, 6);
    sce_paf_private_memset(D_00003E38, 0, 0x80);
    D_00003E2C = 0;
    sce_paf_private_memset(&D_000046A0, 0, 0x10);
    D_00003EB8 = 0;
    ret = func_00002110();
    if (__builtin_expect(ret == 0, 1)) {
        ret = sceNetAdhocDownloadInitServer(0x2000);
    }
    return ret;
}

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

s32 func_000025AC(u8 **out) {
    while (D_00003E2C == 0) {
        if (D_00004600 < 0) {
            *out = 0;
            return D_00004600;
        }
        paf::Sleep(1000);
    }
    *out = D_00003E38;
    return 0;
}

s32 func_00001CC4(s32 arg0) {
    s32 ret;

    D_00003E2C = 0;
    if (D_00004600 < 0) {
        return D_00004600;
    }
    switch (arg0) {
    case 1:
        ret = sceNetAdhocDownloadReplySession(&D_00003E30, 1);
        ret = (ret < 0) ? ret : 0;
        break;
    case 2:
        ret = sceNetAdhocDownloadReplySession(&D_00003E30, 0);
        ret = (ret < 0) ? ret : 0;
        break;
    default:
        ret = 0x80108505;
        break;
    }
    return ret;
}

s32 func_00001D30(s32 arg0, s32 arg1, s32 arg2) {
    s32 err;
    s32 *args;
    s32 job;

    if (D_00004600 < 0) {
        return D_00004600;
    }
    err = 0x80108501;
    args = (s32 *) sce_paf_private_malloc(0xC);
    if (args == 0) {
        goto fail;
    }
    args[0] = arg0;
    args[1] = arg1;
    args[2] = arg2;
    err = 0x80108506;
    job = Job_Start(0, (M2C_UNK *) func_00002DB4, (s32) args, -1, -1, (M2C_UNK *) func_00002E64);
    if (job == 0) {
        goto fail;
    }
    D_00003EB8 = job;
    return 0;
fail:
    if (args != 0) {
        sce_paf_private_free(args);
    }
    return err;
}

s32 func_00001E08(NsuInfo16 *out) {
    if (D_00004600 < 0) {
        return D_00004600;
    }
    *out = D_000046A0;
    return 0;
}

s32 func_00001E4C(void) {
    D_000046A0.unk0 = -1;
    sce_paf_private_memset(&D_00003E30, 0, 6);
    sce_paf_private_memset(D_00003E38, 0, 0x80);
    D_00003E2C = 0;
    sce_paf_private_memset(&D_000046A0, 0, 0x10);
    D_00003EB8 = 0;
    sceNetAdhocDownloadStopServer();
    sceNetAdhocDownloadDeleteServer();
    sceNetAdhocDownloadTermServer();
    return func_00002248();
}

s32 func_00001EDC(void) {
    s32 ret;

    D_00003E2C = 1;
    ret = sceNetAdhocDownloadAbortSend();
    if (ret >= 0) {
        while (D_000046A0.unk0 != 4) {
            paf::Sleep(1000);
        }
        ret = Job_Cancel(0, D_00003EB8) ? 0 : 0x80108507;
    }
    return ret;
}

/* 1.00: -Os library code inside the -O2 unit (a separate object in the original): asm until split */
#endif
