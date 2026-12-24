/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_100_CF24.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-cse-skip-blocks */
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
s32 func_0000CF24(const char *page) {
    if (D_000131C0 == 0 || page == 0) {
        return -1;
    }
    D_000131C0->PageOpen(page, 0, 0);
    if (D_000131C0->PageRoot(page) == 0) {
        return -1;
    }
    if (D_000131C4.count != 0) {
        D_000131C0->PageClose(D_000131C4.top().name);
        func_0000DFB4(&D_000131C4);
    }
    {
        Str_000032BC s(page);
        ((VStrArray *) &D_000131C4)->PushBack(*(const VStr *) &s);
    }
    D_000131C0->PageActivate(page);
    return 0;
}
#endif
