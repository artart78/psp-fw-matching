/*
 * Source: psp-fws/src/rinit/rinit_0018F0.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 -fno-builtin */
/* library object, the same source as units/ren/0018F0.c */
/* upstream: newlib-1.12.0/newlib/libc/machine/mips/strlen.c (unmodified) */
# 1 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/selfboot/zzzzdummy/newlib/libc/machine/mips/strlen.c"
# 1 "<built-in>"
# 1 "<command line>"
# 1 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/selfboot/zzzzdummy/newlib/libc/machine/mips/strlen.c"


# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/machine/mips/strlen.c" 1
# 18 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/machine/mips/strlen.c"
# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/toolchains/psp-gcc-1.3.1/lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/include/stddef.h" 1 3 4
# 151 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/toolchains/psp-gcc-1.3.1/lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/include/stddef.h" 3 4
typedef int ptrdiff_t;
# 213 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/toolchains/psp-gcc-1.3.1/lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/include/stddef.h" 3 4
typedef unsigned int size_t;
# 325 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/toolchains/psp-gcc-1.3.1/lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/include/stddef.h" 3 4
typedef int wchar_t;
# 19 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/machine/mips/strlen.c" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/string.h" 1
# 10 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/string.h"
# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/_ansi.h" 1
# 15 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/_ansi.h"
# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/newlib.h" 1
# 16 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/_ansi.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/config.h" 1



# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/machine/ieeefp.h" 1
# 5 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/config.h" 2
# 17 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/_ansi.h" 2
# 11 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/string.h" 2
# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h" 1
# 14 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/_types.h" 1
# 12 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/_types.h"
typedef long _off_t;
__extension__ typedef long long _off64_t;


typedef int _ssize_t;





# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/toolchains/psp-gcc-1.3.1/lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/include/stddef.h" 1 3 4
# 354 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/toolchains/psp-gcc-1.3.1/lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/include/stddef.h" 3 4
typedef unsigned int wint_t;
# 23 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/_types.h" 2


typedef struct
{
  int __count;
  union
  {
    wint_t __wch;
    unsigned char __wchb[4];
  } __value;
} _mbstate_t;

typedef int _flock_t;


typedef void *_iconv_t;
# 15 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h" 2




typedef unsigned long __ULong;
# 40 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
struct _Bigint
{
  struct _Bigint *_next;
  int _k, _maxwds, _sign, _wds;
  __ULong _x[1];
};


struct __tm
{
  int __tm_sec;
  int __tm_min;
  int __tm_hour;
  int __tm_mday;
  int __tm_mon;
  int __tm_year;
  int __tm_wday;
  int __tm_yday;
  int __tm_isdst;
};







struct _on_exit_args {
        void * _fnargs[32];
        __ULong _fntypes;

};
# 80 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
struct _atexit {
        struct _atexit *_next;
        int _ind;
        void (*_fns[32])(void);
        struct _on_exit_args _on_exit_args;
};
# 95 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
struct __sbuf {
        unsigned char *_base;
        int _size;
};






typedef long _fpos_t;
# 160 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
struct __sFILE {
  unsigned char *_p;
  int _r;
  int _w;
  short _flags;
  short _file;
  struct __sbuf _bf;
  int _lbfsize;






  void * _cookie;

  int (*_read) (void * _cookie, char *_buf, int _n);
  int (*_write) (void * _cookie, const char *_buf, int _n);

  _fpos_t (*_seek) (void * _cookie, _fpos_t _offset, int _whence);
  int (*_close) (void * _cookie);


  struct __sbuf _ub;
  unsigned char *_up;
  int _ur;


  unsigned char _ubuf[3];
  unsigned char _nbuf[1];


  struct __sbuf _lb;


  int _blksize;
  int _offset;


  struct _reent *_data;



  _flock_t _lock;

};
# 253 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
typedef struct __sFILE __FILE;


struct _glue
{
  struct _glue *_next;
  int _niobs;
  __FILE *_iobs;
};
# 284 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
struct _rand48 {
  unsigned short _seed[3];
  unsigned short _mult[3];
  unsigned short _add;




};
# 533 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
struct _reent
{
  int _errno;




  __FILE *_stdin, *_stdout, *_stderr;

  int _inc;
  char _emergency[25];

  int _current_category;
  const char *_current_locale;

  int __sdidinit;

  void (*__cleanup) (struct _reent *);


  struct _Bigint *_result;
  int _result_k;
  struct _Bigint *_p5s;
  struct _Bigint **_freelist;


  int _cvtlen;
  char *_cvtbuf;

  union
    {
      struct
        {
          unsigned int _unused_rand;
          char * _strtok_last;
          char _asctime_buf[26];
          struct __tm _localtime_buf;
          int _gamma_signgam;
          __extension__ unsigned long long _rand_next;
          struct _rand48 _r48;
          _mbstate_t _mblen_state;
          _mbstate_t _mbtowc_state;
          _mbstate_t _wctomb_state;
          char _l64a_buf[8];
          char _signal_buf[24];
          int _getdate_err;
          _mbstate_t _mbrlen_state;
          _mbstate_t _mbrtowc_state;
          _mbstate_t _mbsrtowcs_state;
          _mbstate_t _wcrtomb_state;
          _mbstate_t _wcsrtombs_state;
        } _reent;



      struct
        {

          unsigned char * _nextf[30];
          unsigned int _nmalloc[30];
        } _unused;
    } _new;


  struct _atexit *_atexit;
  struct _atexit _atexit0;


  void (**(_sig_func))(int);




  struct _glue __sglue;
  __FILE __sf[3];
};
# 730 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/sys/reent.h"
extern struct _reent *_impure_ptr ;

void _reclaim_reent (struct _reent *);
# 12 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/string.h" 2


# 1 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/toolchains/psp-gcc-1.3.1/lib/gcc-lib/psp/3.3.3+allegrex-2.2.1-psp-1.3.1/include/stddef.h" 1 3 4
# 15 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/string.h" 2







void * memchr (const void *, int, size_t);
int memcmp (const void *, const void *, size_t);
void * memcpy (void *, const void *, size_t);
void * memmove (void *, const void *, size_t);
void * memset (void *, int, size_t);
char *strcat (char *, const char *);
char *strchr (const char *, int);
int strcmp (const char *, const char *);
int strcoll (const char *, const char *);
char *strcpy (char *, const char *);
size_t strcspn (const char *, const char *);
char *strerror (int);
size_t strlen (const char *);
char *strncat (char *, const char *, size_t);
int strncmp (const char *, const char *, size_t);
char *strncpy (char *, const char *, size_t);
char *strpbrk (const char *, const char *);
char *strrchr (const char *, int);
size_t strspn (const char *, const char *);
char *strstr (const char *, const char *);


char *strtok (char *, const char *);


size_t strxfrm (char *, const char *, size_t);


char *strtok_r (char *, const char *, char **);

int bcmp (const void *, const void *, size_t);
void bcopy (const void *, void *, size_t);
void bzero (void *, size_t);
int ffs (int);
char *index (const char *, int);
void * memccpy (void *, const void *, int, size_t);
void * mempcpy (void *, const void *, size_t);
char *rindex (const char *, int);
int strcasecmp (const char *, const char *);
char *strdup (const char *);
char *_strdup_r (struct _reent *, const char *);
char *strndup (const char *, size_t);
char *_strndup_r (struct _reent *, const char *, size_t);
char *strerror_r (int, char *, size_t);
size_t strlcat (char *, const char *, size_t);
size_t strlcpy (char *, const char *, size_t);
int strncasecmp (const char *, const char *, size_t);
size_t strnlen (const char *, size_t);
char *strsep (char **, const char *);
char *strlwr (char *);
char *strupr (char *);
# 98 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/include/string.h"

# 20 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/machine/mips/strlen.c" 2
# 54 "/home/billy/psp-fws/tmp/toolchains/psp-compiler-ground/tmp/src/newlib-1.12.0/newlib/libc/machine/mips/strlen.c"
__asm__(""
        "	.set	noreorder\n"
        "	.set	nomacro\n"
        "	.globl	strlen\n"
        "	.ent	strlen\n"
        "strlen:\n"
        "	addiu	$2,$4,1\n"
        "\n"
        "1:	lbu	$3,0($4)\n"
        "	bnez	$3,1b\n"
        "	addiu	$4,$4,1\n"
        "\n"
        "	jr	$31\n"
        "	subu	$2,$4,$2\n"
        "	.end	strlen\n"
        "	.set	macro\n"
        "	.set	reorder\n");
# 4 "/home/billy/psp-fws/tmp/cg-ref/decomp_src/selfboot/zzzzdummy/newlib/libc/machine/mips/strlen.c" 2
