/*
 * Source: psp-fws/src/pspnet_adhoc_auth/n25c.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[100]: -O2 -frename-registers -fno-if-conversion -fno-crossjumping */
/* cflags: -O2 -frename-registers -fno-if-conversion */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "pspnet_adhoc_auth_decls.h"
#include "pspnet_adhoc_auth_tony.h"

#if FW_VERSION == 100
s32 func_0000025C(struct mbuf *m) {
    if (m->m_flags & 0x100) {
        if (__builtin_expect(sceMemab_driver_F1D2B9B0(m->m_data + 0x30, m->m_pkthdr.len - 0x30, m->m_data + 0x10, 1) >= 0, 0)) {
            return 0;
        }
        return -1;
    }
    if (m->m_flags & 0x200) {
        return -1;
    }
    sceKernelWaitSema(D_00004600, 1, NULL);
    {
        void *ctx = (void *)func_00001848(m->m_data);
        if (ctx != NULL && sceMemab_driver_E6D3ACE2(ctx, m->m_data + 0x30, m->m_pkthdr.len - 0x30, m->m_data + 0x10, 1) >= 0) {
            sceKernelSignalSema(D_00004600, 1);
            return 0;
        }
    }
    sceKernelSignalSema(D_00004600, 1);
    return -1;
}
#endif
