/*
 * Source: psp-fws/src/dlgsample_plugin/dlgsample_plugin_00010C.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[100,102]: -Os */
#include "common.h"
#include "dlgsample_plugin_decls.h"

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_000002A0(*arg1);
    return 0;
}

s32 module_stop(void) {
    func_0000034C();
    return 0;
}

void func_0000015C(void) {
    ((paf::View *) (D_0000053C))->paf::View::PageClose((char const*) (&D_000004CC));
    D_00000540 = 0;
}

void func_0000018C(void) {
    void *sp0;
    ((paf::View *) (D_0000053C))->paf::View::PageOpen((char const*) (&D_000004CC), 0, 0);
    ((paf::View *) (D_0000053C))->paf::View::PageActivate((char const*) (&D_000004CC));
    vsh::ShowButtonNavigation_Back((bool) 1);
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    func_000002C4(&sp0);
}

void func_00000200(void) {
    ((paf::View *) (D_0000053C))->paf::View::PageClose((char const*) (&D_000004CC));
    D_00000540 = 0;
}
