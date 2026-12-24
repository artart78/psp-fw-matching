/*
 * Source: psp-fws/src/libparse_http/libparse_http_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef LIBPARSE_HTTP_DECLS_H
#define LIBPARSE_HTTP_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* devkit 0.6.0 DWARF (tools/dwarf_types.py) */


typedef unsigned char SceUChar8;

typedef int SceInt32;

typedef unsigned char SceUChar;

typedef unsigned int SceUInt32;

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 260
#define func_00000BD0 strchr
#endif

#if FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 260 || FW_VERSION == 271
#define func_00000B4C strcpy
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 260
#define func_00000954 strlen
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 260
#define func_0000090C strrchr
#endif

#define HTTP_ISDIGIT(c) (((const u8 *)&D_00000C41)[(u8)(c)] & 4)

extern M2C_UNK D_00000C41;
extern const char D_00000D60[]; /* _ctype_ */
extern M2C_UNK D_00000D61;

int func_000002D8(const u8 *str, SceSize len, SceInt32 *major, SceInt32 *minor);
int func_0000044C(const u8 *str, SceSize len, SceInt32 *code);
int func_00000564(u8 *buf, SceSize len, u8 **line, SceSize *linelen);
char func_000005F0(char c);
M2C_UNK *func_0000065C(void);
char func_000006C4(char c);
s32 func_000006F0(s32 c);
M2C_UNK *func_00000704(void);
char *func_0000090C(const char *s, char c);
int func_000009F0(const char *s1, const char *s2, int n);
s32 func_00000954(const char *s);
u8 *func_00000B4C(u8 *arg0, u8 *arg1);
char *func_00000BD0(const char *s, char c);
u8 *func_00000C48(u8 *arg0, u8 *arg1);
char http_toupper_ext(char c) __asm__("func_000006C4");
s32 module_start(void);
s32 module_stop(void);
int sceParseHttpStatusLine(const SceUChar8 *status_line, SceSize line_len, SceInt32 *http_major_ver, SceInt32 *http_minor_ver, SceInt32 *response_code, const SceUChar8 **reason_phrase, SceSize *phrase_len);
int strncmp_uc(const char *s, const char *t, SceSize n);

#endif
