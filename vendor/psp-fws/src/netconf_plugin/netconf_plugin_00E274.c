/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_00E274.c (commit 7ab628dd)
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
s32 func_0000E274(const char *s, s32 max) {
    s32 n = 0;
    u32 t1 = max--;
    if (t1 != 0) {
        for (;;) {
            char c = *s++;
            if (c == 0) {
                break;
            }
            n++;
            u32 t2 = max--;
            if (t2 == 0) {
                break;
            }
        }
    }
    return n;
}

void func_0000E2A8(s32 v, u16 *out, s32 size) {
    char buf[16];

    sce_paf_private_sprintf(buf, "%ld", v);
    sceCccUTF8toUTF16(out, size, buf);
}

/* an unreferenced empty string literal follows "%ld" */
__asm__(".section .rodata\n.space 4\n.previous");

s32 func_00001B90(const u16 *str, s32 len) {
    s32 val = 0;
    s32 i = 0;

    for (; i < len && str[i] != 0; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            val *= 10;
            val += str[i] - '0';
        }
    }
    return val;
}

s32 func_0000E378(void) {
    sce_paf_private_memset((M2C_UNK *) &D_00020984, 0, sizeof(D_00020984));
    sce_paf_private_memset((M2C_UNK *) D_00020980, 1, 2);
    return 0;
}

s32 func_00018E28(void)
{
    s32 buf[2];
    NetconfName8 name;
    s32 v;
    s32 r;

    func_00000254(&name);
    sce_paf_private_memcpy(buf, &name, 8);
    r = func_00019090(0, buf);
    if (r != 0) {
        return r;
    }
    D_00020980[0] &= ~1;
    r = sceUtilityGetSystemParamInt(2, (s32) &v);
    if (r != 0) {
        return r;
    }
    buf[0] = v;
    r = func_00019090(1, buf);
    if (r != 0) {
        return r;
    }
    D_00020980[1] &= ~1;
    return 0;
}

void func_00018ED0(Unk_func_00018F10_0 *job, s32 done)
{
    if (job != 0) {
        job->unk4 = 0;
        Job_Start(0, func_00018F10, job, -1, -1, done);
    }
}

s32 func_00018F10(struct Unk_func_00018F10_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_00018E28();
    arg0->unk4 = temp_v0;
    return (temp_v0 != 0) * 2;
}

s32 func_00019090(s32 id, const void *in)
{
    if (in == 0) {
        return 0x80000100;
    }
    switch (id) {
    case 0:
        sce_paf_private_memcpy(D_00020984.nick, in, sizeof(D_00020984.nick));
        if (D_00020984.nick[0] != 0) {
            D_00020980[0] |= 2;
        }
        break;
    case 1:
        if (D_00020984.channel != *(const s32 *) in) {
            D_00020984.channel = *(const s32 *) in;
            D_00020980[1] |= 1;
        }
        break;
    default:
        return 0x80000100;
    }
    return 0;
}

s32 func_0000E580(void) {
    s32 buf[4];
    s32 r;

    r = 0;
    if (func_000191A0(1) != 0) {
        r = func_00019130(1, buf);
        if (r == 0) {
            r = sceUtilitySetSystemParamInt(2, D_0002098C);
            if (r == 0) {
                D_00020980[1] &= ~1;
            }
        }
    }
    return r;
}

void func_0000E5F0(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ((NcVec *)arg0)->unk4 = 0;
        Job_Start(0, func_0000E630, arg0, -1, -1, arg1);
    }
}

s32 func_0000E630(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E580();
    arg0->unk4 = temp_v0;
    return (temp_v0 != 0) * 2;
}

s32 func_00019130(s32 id, void *out)
{
    if (out == 0) {
        return 0x80000100;
    }
    switch (id) {
    case 0:
        sce_paf_private_memcpy(out, D_00020984.nick, sizeof(D_00020984.nick));
        break;
    case 1:
        *(s32 *) out = D_00020984.channel;
        break;
    default:
        return 0x80000100;
    }
    return 0;
}

s32 func_000191A0(s32 i)
{
    if (i >= 2) {
        return 0;
    }
    return D_00020980[i] & 1;
}

s32 func_000191C8(s32 i)
{
    if (i >= 2) {
        return 0;
    }
    return D_00020980[i] & 2;
}

s32 func_0000E724(void)
{
    u8 buf[0x80];
    s32 i;
    s32 n = 0;
    s32 r;

    func_0000E878();
    for (i = 1; i < 11 && n < 10; i++) {
        r = sceUtilityCheckNetParam(i);
        if (r == 0) {
            D_00013220[n].unk00 = i;
            r = sceUtilityGetNetParam(i, 0, buf);
            if (r < 0) {
                return r;
            }
            sce_paf_private_memcpy(D_00013220[n].name, buf, 0x40);
            n++;
        } else if (r != (s32) 0x80110601) {
            return r;
        }
    }
    D_000134C8 = n;
    return 0;
}

s32 func_000193A8(NetconfJob *job, NetconfJobDoneCb done) {
    job->unk4 = 0;
    job->unk8 = 0;
    return Job_Start(0, (s32 (*)(void *)) func_000193E4, job, -1, -1, (s32) done);
}

s32 func_000193E4(struct Unk_func_000193E4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000E724();
    arg0->unk8 = temp_v0;
    return (temp_v0 != 0) * 2;
}

void func_0000E878(void) {
    D_000134C8 = 0;
}

s32 func_0000E884(u16 *dst, s32 size, s32 i)
{
    if (D_000134C8 == 0 || i >= D_000134C8) {
        return -1;
    }
    return sceCccUTF8toUTF16(dst, size, D_00013220[i].name);
}

s32 func_00019488(s32 i)
{
    if (D_000134C8 == 0 || i >= D_000134C8) {
        return -1;
    }
    return D_00013220[i].unk00;
}

s32 func_00019610(void) {
    return D_000134C8;
}

s32 func_0001961C(const u16 *name, s32 size, s32 id)
{
    char buf[0x40];
    NetconfEntry44 *e;
    s32 n;

    if (sceCccUTF16toUTF8(buf, size, name) <= 0) {
        return 0;
    }
    e = D_00013220;
    n = D_000134C8;
    while (n-- != 0) {
        if (e->unk00 != id && sce_paf_private_strncmp(e->name, buf, 0x40) == 0) {
            return 0;
        }
        e++;
    }
    return 1;
}

s32 func_0000E9C4(void)
{
    s32 ret = sceNetResolverInit();

    if (ret < 0) {
        return ret;
    }
    ret = sceHttpInit(0xA000);
    if (ret < 0) {
        return ret;
    }
    D_00012BE0 = func_0000EA70();
    return D_00012BE0 < 0 ? D_00012BE0 : 0;
}

s32 func_0000EA18(void)
{
    s32 ret;

    if (func_0000EA98(D_00012BE0) == 0) {
        D_00012BE0 = -1;
    }
    ret = sceHttpEnd();
    if (ret < 0) {
        return ret;
    }
    return sceNetResolverTerm();
}

s32 func_0000EA70(void) {
    return sceHttpCreateTemplate("PSPHTTP-Test/0.1 libhttp/0.9", 0, 1);
}

s32 func_0000EA98(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteTemplate(arg0);
    }
    return var_v1;
}

s32 func_0000EAC8(const char *arg0) {
    return func_0000EAEC(D_00012BE0, arg0);
}

s32 func_0000EAEC(s32 tmpl, const char *url)
{
    if (tmpl < 0 || url == 0) {
        return 0x80000216;
    }
    return sceHttpCreateConnectionWithURL(tmpl, url, 1);
}

s32 func_0000EB2C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80000216;
    if (arg0 >= 0) {
        var_v1 = sceHttpDeleteConnection(arg0);
    }
    return var_v1;
}

s32 func_0000EB5C(s32 conn, const char *url)
{
    if (conn < 0) {
        return 0x80000216;
    }
    return sceHttpCreateRequestWithURL(conn, 0, url, 0);
}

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

s32 func_0000EC3C(NcVec *arg0) {
    s32 temp_v0;

    temp_v0 = func_0000EC74(arg0->unk4);
    arg0->unk8 = temp_v0;
    return (temp_v0 == 0) * 2;
}

s32 func_0000EC74(s32 req)
{
    s32 status = 0;
    s32 err = 0;
    u64 len = 0;
    s32 r;
    s32 done = 0;
    u64 c;

    if (req < 0) {
        return 0;
    }
    r = sceHttpSendRequest(req, 0, 0);
    if (r < 0) {
        if (r == (s32) 0x80431063) {
            sceHttpGetNetworkErrno(req, &err);
        }
        return 0;
    }
    if (sceHttpGetStatusCode(req, &status) < 0) {
        return 0;
    }
    if (status != 200) {
        return 0;
    }
    sceHttpGetContentLength(req, &len);
    do {
        r = sceHttpReadData(req, &c, 1);
        if (r <= 0) {
            if (r == (s32) 0x80431063) {
                sceHttpGetNetworkErrno(req, &err);
            }
            return 0;
        }
        if (r == 1) {
            done = 1;
        }
    } while (done != 1);
    return 1;
}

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
