/*
 * Source: psp-fws/src/dlgsample_plugin/dlgsample_plugin_000230.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100,102]: -O2 */
#include "common.h"
#include "dlgsample_plugin_decls.h"

u8 func_00000230(void) {
    return D_00000540;
}

void func_0000023C(paf::View *view) {
    D_00000540 = 1;
    D_0000053C = (s32) view;
    view->SetEventHandler((const paf::EventFunctionEntry *) D_000004E8);
    view->SetInterface(1, D_00000500);
}

void func_00000290(void) {
}

void func_00000298(void) {
}

void func_000002A0(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) (&D_0000050C));
}

void func_000002C4(void **p) {
    if (*p != _ZNSbIwSt11char_traitsIwESaIwEE4_Rep20_S_empty_rep_storageE)
        sce_paf_private_free2(*p);
}
