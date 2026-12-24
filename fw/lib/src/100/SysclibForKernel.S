	.set noreorder

#include "pspimport.s"

#ifdef F_SysclibForKernel_0000
	IMPORT_START SysclibForKernel, 0x00010000, 5
#endif
#ifdef F_SysclibForKernel_0001
	IMPORT_FUNC SysclibForKernel, 0x476FD94A, strcat
#endif
#ifdef F_SysclibForKernel_0002
	IMPORT_FUNC SysclibForKernel, 0x47DD934D, strtol
#endif
#ifdef F_SysclibForKernel_0003
	IMPORT_FUNC SysclibForKernel, 0xC0AB8932, strcmp
#endif
#ifdef F_SysclibForKernel_0004
	IMPORT_FUNC SysclibForKernel, 0xEC6F1CF2, strcpy
#endif
#ifdef F_SysclibForKernel_0005
	IMPORT_FUNC SysclibForKernel, 0xB1DC2AE8, strchr
#endif
#ifdef F_SysclibForKernel_0006
	IMPORT_FUNC SysclibForKernel, 0x7AB35214, strncmp
#endif
#ifdef F_SysclibForKernel_0007
	IMPORT_FUNC SysclibForKernel, 0xB49A7697, strncpy
#endif
#ifdef F_SysclibForKernel_0008
	IMPORT_FUNC SysclibForKernel, 0x52DF196C, strlen
#endif
#ifdef F_SysclibForKernel_0009
	IMPORT_FUNC SysclibForKernel, 0xAB7592FF, memcpy
#endif
#ifdef F_SysclibForKernel_0010
	IMPORT_FUNC SysclibForKernel, 0x10F3BB61, memset
#endif
#ifdef F_SysclibForKernel_0011
	IMPORT_FUNC SysclibForKernel, 0x81D0D1F7, memcmp
#endif
#ifdef F_SysclibForKernel_0012
	IMPORT_FUNC SysclibForKernel, 0xA48D2592, memmove
#endif
#ifdef F_SysclibForKernel_0013
	IMPORT_FUNC SysclibForKernel, 0x86FEFCE9, bzero
#endif
#ifdef F_SysclibForKernel_0014
	IMPORT_FUNC SysclibForKernel, 0x3EC5BBF6, tolower
#endif
#ifdef F_SysclibForKernel_0015
	IMPORT_FUNC SysclibForKernel, 0x32C767F2, look_ctype_table
#endif
#ifdef F_SysclibForKernel_0016
	IMPORT_FUNC SysclibForKernel, 0x7661E728, sprintf
#endif
#ifdef F_SysclibForKernel_0017
	IMPORT_FUNC SysclibForKernel, 0x1493EBD9, wmemset
#endif
