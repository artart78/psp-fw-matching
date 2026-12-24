/*
 * Source: psp-fws/src/libparse_http/libparse_http.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "libparse_http_decls.h"

#if FW_VERSION < 201
int sceParseHttpStatusLine(const SceUChar8 *status_line, SceSize line_len, SceInt32 *http_major_ver, SceInt32 *http_minor_ver, SceInt32 *response_code, const SceUChar8 **reason_phrase, SceSize *phrase_len)
{
    const SceUChar8 *p;
    int ret;

    p = status_line;
    ret = func_000002D8(p, line_len, http_major_ver, http_minor_ver);
    if (ret < 0)
        goto end;
    p += ret;
    line_len -= ret;
    ret = func_0000044C(p, line_len, response_code);
    if (ret < 0)
        goto end;
    p += ret;
    line_len -= ret;
    ret = func_00000564((u8 *)p, line_len, (u8 **)reason_phrase, phrase_len);
    if (ret < 0)
        goto end;
    p += ret;
    ret = p - status_line;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libparse_http", sceParseHttpStatusLine);
#endif

#if FW_VERSION == 100
#define HTTP_ISSPACE(c) (((const u8 *)&D_00000C41)[(u8)(c)] & 8)

s32 sceParseHttpResponseHeader(const u8 *buf, SceSize len, const char *field_name, const u8 **value_out, SceSize *value_len_out) {
    s32 has_cr = 0;
    s32 at_line_start = 1;
    s32 found = 0;
    SceSize i = 0;
    SceSize val_start;
    SceSize end_pos;

    while (i < len) {
        if (at_line_start) {
            if (!HTTP_ISSPACE(buf[i])) {
                if ((SceSize)func_00000954(field_name) < len - i) {
                    if (strncmp_uc(field_name, (const char *)(buf + i), func_00000954(field_name)) == 0) {
                        i += func_00000954(field_name);
                        found = 1;
                        break;
                    }
                }
            }
            at_line_start = 0;
        }
        if (buf[i] == '\n')
            at_line_start = 1;
        i++;
    }
    if (!found)
        return 0x80432025;

    if (i > len || buf[i] != ':')
        return 0x80432025;
    i++;
    while (i < len) {
        if (!HTTP_ISSPACE(buf[i]))
            break;
        i++;
    }
    val_start = i;
    end_pos = len;
    while (i < len) {
        if (buf[i] == '\n') {
            if (i != 1 && buf[i - 1] == '\r')
                has_cr = 1;
            if (i + 1 < len && buf[i + 1] != ' ' && buf[i + 1] != '\t') {
                if (has_cr == 1)
                    i--;
                end_pos = i;
                break;
            }
        }
        i++;
    }
    *value_out = buf + val_start;
    *value_len_out = end_pos - val_start;
    end_pos = i;
    return end_pos;
}
#else
INCLUDE_ASM("nonmatchings/libparse_http", sceParseHttpResponseHeader);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/libparse_http", D_00000D08);

INCLUDE_RODATA("nonmatchings/libparse_http", D_00000D0C);

INCLUDE_RODATA("nonmatchings/libparse_http", D_00000D20);

INCLUDE_RODATA("nonmatchings/libparse_http", D_00000D30);

INCLUDE_RODATA("nonmatchings/libparse_http", D_00000D40);

INCLUDE_RODATA("nonmatchings/libparse_http", D_00000D50);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/libparse_http", func_000003A0);

INCLUDE_ASM("nonmatchings/libparse_http", func_00000510);

INCLUDE_ASM("nonmatchings/libparse_http", func_000005A0);

INCLUDE_ASM("nonmatchings/libparse_http", func_0000061C);
#elif FW_VERSION == 100
s32 func_000002D8(const u8 *buf, SceSize len, s32 *ver_major, s32 *ver_minor) {
    SceSize idx;
    s32 ret;

    *ver_major = 0;
    *ver_minor = 0;
    if (len < 9) {
        ret = 0x80432060;
        goto end;
    }
    ret = func_000009F0((const char *)buf, "HTTP/", 5);
    if (ret != 0) {
        ret = 0x80432060;
        goto end;
    }
    idx = 5;
    if (!(((const u8 *)&D_00000C41)[buf[idx]] & 4)) {
        ret = 0x80432060;
        goto end;
    }

    while (((const u8 *)&D_00000C41)[buf[idx]] & 4) {
        *ver_major = (*ver_major * 10) + buf[idx] - '0';
        idx++;
    }

    if (buf[idx] != '.') {
        ret = 0x80432060;
        goto end;
    }
    idx++;
    if (!(((const u8 *)&D_00000C41)[buf[idx]] & 4)) {
        ret = 0x80432060;
        goto end;
    }

    while (((const u8 *)&D_00000C41)[buf[idx]] & 4) {
        *ver_minor = (*ver_minor * 10) + buf[idx] - '0';
        idx++;
    }

    if (buf[idx] != ' ') {
        ret = 0x80432060;
        goto end;
    }
    ret = idx + 1;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/libparse_http", func_000002D8);
#endif

#if FW_VERSION < 201
int func_0000044C(const u8 *str, SceSize len, SceInt32 *code)
{
    int bad;

    if (len < 4)
        return 0x80432060;
    bad = !HTTP_ISDIGIT(str[0]) || !HTTP_ISDIGIT(str[1]) || !HTTP_ISDIGIT(str[2]);
    if (bad)
        return 0x80432060;
    *code = str[0] * 100 + str[1] * 10 + str[2] - 5328;
    return 3;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_http", func_0000044C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_http", func_000004DC);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
static inline int http_toupper_inline(char c) {
    return (((const u8 *)&D_00000C41)[(s32)c] & 2) ? (c - 0x20) : c;
}

int strncmp_uc(const char *s, const char *t, SceSize n) {
    SceSize i;
    int diff = 0;

    for (i = 0; i < n; i++, s++, t++) {
        char a = *s;
        char b = *t;
        diff = http_toupper_inline(a) - http_toupper_inline(b);
        if (diff != 0)
            return diff;
        if (a == 0)
            return 0;
    }
    return diff;
}
#else
INCLUDE_ASM("nonmatchings/libparse_http", strncmp_uc);
#endif
#endif

#if FW_VERSION < 201
int func_00000564(u8 *buf, SceSize len, u8 **line, SceSize *linelen)
{
    SceSize i;
    int cr;
    int found = 0;

    for (i = 0, cr = 0; i <= len; i++) {
        if (buf[i] == '\n') {
            if (i != 0 && buf[i - 1] == '\r')
                cr = 1;
            found = 1;
            break;
        }
    }
    if (found == 0)
        return 0x80432060;
    if (cr)
        *linelen = i - 1;
    else
        *linelen = i;
    *line = buf;
    return i + 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/libparse_http", func_00000564);
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

char func_000005F0(char c) {
    s32 t = D_00000D60[c + 1];

    if (t & 2)
        c -= 0x20;
    return c;
}
#endif

char func_000006C4(char c) {
    s32 t = D_00000D60[c + 1];

    if (t & 1)
        c += 0x20;
    return c;
}

s32 func_000006F0(s32 c) {
    return D_00000D60[c + 1];
}

#if FW_VERSION < 282
M2C_UNK *func_0000065C(void) {
    return &D_00000C41;
}
#else
M2C_UNK *func_00000704(void) {
    return &D_00000D61;
}
#endif

#if FW_VERSION < 201
char *func_00000710(char *dest, const char *src)
{
	char *s1 = dest;
	const char *s2 = src;
	char *w;

	if (dest == NULL || src == NULL)
		return NULL;

	if (dest + func_00000954(dest) != src + func_00000954(src)) {
		while (*s1++)
			;
		s1--;
		while ((*s1++ = *s2++) != 0)
			;
		w = dest;
		return w;
	}
	return NULL;
}
#else
INCLUDE_ASM("nonmatchings/libparse_http", func_00000710);
#endif

#if FW_VERSION < 151
int func_000007B0(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (*s1 == *s2++) {
		if (*s1++ == '\0')
			return 0;
	}
	return *s1 - *(s2 - 1);
}
#else
s32 func_000007B0(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}

INCLUDE_ASM("nonmatchings/libparse_http", func_0000077C);

char *func_00000828(const char *s, char c) {
    if (s == NULL)
        return NULL;
    do {
        if (*s == c)
            return (char *)s;
    } while (*s++ != '\0');
    return NULL;
}
#endif

#if FW_VERSION < 151
int func_00000788(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (http_toupper_ext(*s1) == http_toupper_ext(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return http_toupper_ext(*s1) - http_toupper_ext(*(s2 - 1));
}

char *func_00000830(const char *s, char c)
{
	if (s == NULL)
		return NULL;
	do {
		if (*s == c)
			return (char *)s;
	} while (*s++ != '\0');
	return NULL;
}
#endif

char *func_0000090C(const char *s, char c) {
    const char *p = s;

    if (s == NULL)
        return NULL;
    while (*p++ != '\0')
        ;
    p--;
    do {
        if (*p == c)
            return (char *)p;
    } while (s < p--);
    return NULL;
}

s32 func_00000954(const char *s) {
    s32 n = 0;

    if (s == NULL)
        return 0;
    while (*s++ != '\0')
        n++;
    return n;
}

#if FW_VERSION < 201
char *func_00000988(char *dest, const char *src, int nn)
{
	char *s1 = dest;
	const char *s2 = src;
	int n = nn;
	char *w = NULL;

	if (dest == NULL || src == NULL)
		return w;
	while (*s1++)
		;
	s1--;
	while ((*s1++ = *s2++) != 0) {
		if (--n < 0) {
			s1[-1] = '\0';
			break;
		}
	}
	return dest;
}
#else
INCLUDE_ASM("nonmatchings/libparse_http", func_00000988);
#endif

#if FW_VERSION < 151
int func_000009F0(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && *s1 == *s2++) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : *s1 - *(s2 - 1);
}
#else
s32 func_000009F0(const char *s1, const char *s2, s32 n) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    n--;
    while (n >= 0 && *s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
        n--;
    }
    return (n < 0) ? 0 : *s1 - *(s2 - 1);
}

INCLUDE_ASM("nonmatchings/libparse_http", func_000009D8);
#endif

#if FW_VERSION < 151
int func_000009DC(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && http_toupper_ext(*s1) == http_toupper_ext(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : http_toupper_ext(*s1) - http_toupper_ext(*(s2 - 1));
}
#endif

char *func_00000AA0(char *dst, const char *src, int n)
{
	char *p = dst;
	int i;

	if (dst == NULL || src == NULL)
		return NULL;
	for (i = 0; i < n; i++) {
		if ((*p++ = *src++) == '\0') {
			for (i++; i < n; i++)
				*p++ = '\0';
			return dst;
		}
	}
	return dst;
}

char *func_00000BD0(const char *s, char c) {
    if (s == NULL)
        return NULL;
    do {
        if (*s == c)
            return (char *)s;
    } while (*s++ != '\0');
    return NULL;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libparse_http", func_00000C28);
#endif

#if FW_VERSION == 152
char *func_00000B4C_v152(const char *s, char c) {
    const char *p = s;

    if (s == NULL)
        return NULL;
    while (*p++ != '\0')
        ;
    p--;
    do {
        if (*p == c)
            return (char *)p;
    } while (s < p--);
    return NULL;
}
#endif

#if FW_VERSION < 282
u8 *func_00000B4C(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/libparse_http", func_00000C00);

u8 *func_00000C48(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif
