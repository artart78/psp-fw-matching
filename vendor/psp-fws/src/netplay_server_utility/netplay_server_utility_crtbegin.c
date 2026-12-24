/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_crtbegin.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 */
/* crtbegin.o (gcc 3.3 crtstuff.c: __do_global_dtors_aux, frame_dummy) */
#include "common.h"

#if FW_VERSION < 201
typedef void (*crt_func_t)(void);
extern unsigned char D_00004580;
extern crt_func_t *D_000044E4;
extern char D_0000407C[];
extern char D_00004584[];
extern void *D_00004078[];
extern void __deregister_frame_info(const void *) __attribute__((weak));
extern void __register_frame_info(const void *, void *) __attribute__((weak));
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
void func_00000024(void);
void func_000000AC(void);

void func_00000024(void)
{
    crt_func_t f;

    if (D_00004580)
        return;
    while ((f = *D_000044E4)) {
        D_000044E4++;
        f();
    }
    if (__deregister_frame_info)
        __deregister_frame_info(D_0000407C);
    D_00004580 = 1;
}

void func_000000AC(void)
{
    if (__register_frame_info)
        __register_frame_info(D_0000407C, D_00004584);
    if (D_00004078[0]) {
        if (_Jv_RegisterClasses)
            _Jv_RegisterClasses(D_00004078);
    }
}
#endif
