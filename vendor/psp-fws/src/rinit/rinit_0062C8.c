/*
 * Source: psp-fws/src/rinit/rinit_0062C8.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-builtin */
/* push/pop INCLUDE_RODATA: keeps cc1's idea of the current section (.rdata) right */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
/* newlib locale/locale.c (a newer revision than 1.12.0) */
#include "rinit_decls.h"
#include "rinit_newlib.h"

INCLUDE_RODATA("nonmatchings/rinit_0062C8", D_0000BEB0);

#define CHAR_MAX 127
static const struct lconv lconv = {
    ".", "", "", "", "", "", "", "", "", "",
    CHAR_MAX, CHAR_MAX, CHAR_MAX, CHAR_MAX, CHAR_MAX, CHAR_MAX, CHAR_MAX, CHAR_MAX
};

/* charset's "ISO-8859-1" (charset itself is in the asm .data) */
INCLUDE_RODATA("nonmatchings/rinit_0062C8", D_0000BEEC);

char *_setlocale_r(struct _reent *p, int category, const char *locale) {
    if (locale) {
        if (strcmp(locale, "C") && strcmp(locale, "")) {
            return 0;
        }
        p->_current_category = category;
        p->_current_locale = locale;
    }
    return "C";
}

char *__locale_charset(void) {
    return charset;
}

struct lconv *_localeconv_r(struct _reent *data) {
    return (struct lconv *)&lconv;
}

char *setlocale(int category, const char *locale) {
    return _setlocale_r(_REENT, category, locale);
}

struct lconv *localeconv(void) {
    return _localeconv_r(_REENT);
}

/* the next object (mprec.o, doubles) has 8-aligned .rodata; fix_old_gas forces 4, so pad here */
__asm__(".pushsection .rodata\n.align 3\n.popsection");
