	.set noreorder

#include "pspimport.s"

#ifdef F_UtilsForUser_0000
	IMPORT_START UtilsForUser, 0x40010000, 5
#endif
#ifdef F_UtilsForUser_0001
	IMPORT_FUNC UtilsForUser, 0x91E4F6A7, sceKernelLibcClock
#endif
#ifdef F_UtilsForUser_0002
	IMPORT_FUNC UtilsForUser, 0x27CC57F0, sceKernelLibcTime
#endif
#ifdef F_UtilsForUser_0003
	IMPORT_FUNC UtilsForUser, 0x71EC4271, sceKernelLibcGettimeofday
#endif
