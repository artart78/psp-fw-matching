	.set noreorder

#include "pspimport.s"

#ifdef F_UtilsForKernel_weak_0000
	IMPORT_START UtilsForKernel, 0x00090000, 5
#endif
#ifdef F_UtilsForKernel_weak_0001
	IMPORT_FUNC UtilsForKernel, 0x79D1C3FA, sceKernelDcacheWritebackAll
#endif
#ifdef F_UtilsForKernel_weak_0002
	IMPORT_FUNC UtilsForKernel, 0xB435DEC5, sceKernelDcacheWritebackInvalidateAll
#endif
#ifdef F_UtilsForKernel_weak_0003
	IMPORT_FUNC UtilsForKernel, 0x3EE30821, sceKernelDcacheWritebackRange
#endif
#ifdef F_UtilsForKernel_weak_0004
	IMPORT_FUNC UtilsForKernel, 0x34B9FA9E, sceKernelDcacheWritebackInvalidateRange
#endif
#ifdef F_UtilsForKernel_weak_0005
	IMPORT_FUNC UtilsForKernel, 0xBFA98062, sceKernelDcacheInvalidateRange
#endif
#ifdef F_UtilsForKernel_weak_0006
	IMPORT_FUNC UtilsForKernel, 0x920F104A, sceKernelIcacheInvalidateAll
#endif
