/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_o2c.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
VStr &VStr::Assign(const char *s) {
    s32 n = 0;

    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

void Arr_00003514::Grow(int n) {
    if (data == 0) {
        data = (VArrElem *) sce_paf_private_malloc2(n * sizeof(VArrElem));
        capacity = n;
        return;
    }
    VArrElem *nd = (VArrElem *) sce_paf_private_malloc2(n * sizeof(VArrElem));
    for (s32 i = 0; i < count; i++) {
        VArrElem *src = &data[i];
        VArrElem *p = &nd[i];
        if (p != 0) {
            new (p) VArrElem(*src);
        }
    }
    for (s32 i = 0; i < count; i++) {
        data[i].~VArrElem();
    }
    {
        VArrElem *old = data;
        sce_paf_private_free2(old);
    }
    data = nd;
    capacity = n;
}

// symbol: func_0000385C
VStr &VStr::operator=(const VStr &o) {
    if (buf != (char *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o.len == 0) {
        buf = (char *) &PRX_ZERO;
        len = 0;
        return *this;
    }
    buf = (char *) sce_paf_private_malloc2(o.len + 1);
    len = o.len;
    sce_paf_private_memcpy(buf, o.buf, len + 1);
    return *this;
}
#endif
