/*
 * Source: psp-fws/src/rinit/rinit_crtend.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 */
#include "common.h"
#include "rinit_decls.h"

void __do_global_ctors_aux(void) {
    func_ptr *p;

    for (p = D_0000B28C - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

INCLUDE_RODATA("nonmatchings/rinit_crtend", __thenan_df);

INCLUDE_RODATA("nonmatchings/rinit_crtend", __clz_tab);
