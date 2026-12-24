	.set noreorder

#include "pspimport.s"

#ifdef F_Kernel_Library_0000
	IMPORT_START Kernel_Library, 0x00010000, 5
#endif
#ifdef F_Kernel_Library_0001
	IMPORT_FUNC Kernel_Library, 0x092968F4, sceKernelCpuSuspendIntr
#endif
#ifdef F_Kernel_Library_0002
	IMPORT_FUNC Kernel_Library, 0x5F10D406, sceKernelCpuResumeIntr
#endif
