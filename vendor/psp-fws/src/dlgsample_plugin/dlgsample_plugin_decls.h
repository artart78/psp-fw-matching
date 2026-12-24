/*
 * Source: psp-fws/src/dlgsample_plugin/dlgsample_plugin_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef DLGSAMPLE_PLUGIN_DECLS_H
#define DLGSAMPLE_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Back(bool);
}
}
enum Locale {};
extern "C++" {
namespace vsh {
    int GetString_Back(Locale);
}
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
}
}
#endif

typedef void (*func_ptr)(void);

extern func_ptr D_000004B8[];
extern void *D_000004C4[]; /* __JCR_LIST__ */
extern char D_000004C8[]; /* __EH_FRAME_BEGIN__ */
extern s32 D_000004CC;
extern func_ptr *D_000004E4; /* crtstuff p = __DTOR_LIST__ + 1 */
extern s32 D_000004E8[]; /* event handler table */
extern s32 D_00000500[]; /* interface */
extern s32 D_0000050C;
extern u8 D_00000520; /* crtstuff completed */
extern char D_00000524[]; /* crtstuff frame_dummy object */
extern s32 D_0000053C;
extern u8 D_00000540;
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
extern char _ZNSbIwSt11char_traitsIwESaIwEE4_Rep20_S_empty_rep_storageE[] __attribute__((weak));
extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));

M2C_UNK func_00000000(...);
void func_00000024(void);
void func_000000AC(void);
void func_0000015C(void);
void func_0000018C(void);
void func_00000200(void);
u8 func_00000230(void);
void func_0000023C(paf::View *view);
void func_00000290(void);
void func_00000298(void);
void func_000002A0(s32 arg0);
void func_000002C4(void **p);
void func_000002F4(void);
M2C_UNK func_0000034C(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
void sce_paf_private_free2(void *p);

#ifdef __cplusplus
}
#endif

#endif
