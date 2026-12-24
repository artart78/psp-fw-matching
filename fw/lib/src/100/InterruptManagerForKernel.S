	.set noreorder

#include "pspimport.s"

#ifdef F_InterruptManagerForKernel_0000
	IMPORT_START InterruptManagerForKernel, 0x00090000, 5
#endif
#ifdef F_InterruptManagerForKernel_0001
	IMPORT_FUNC InterruptManagerForKernel, 0x092968F4, sceKernelCpuSuspendIntr
#endif
#ifdef F_InterruptManagerForKernel_0002
	IMPORT_FUNC InterruptManagerForKernel, 0x5F10D406, sceKernelCpuResumeIntr
#endif
#ifdef F_InterruptManagerForKernel_0003
	IMPORT_FUNC InterruptManagerForKernel, 0x3B84732D, sceKernelCpuResumeIntrWithSync
#endif
#ifdef F_InterruptManagerForKernel_0004
	IMPORT_FUNC InterruptManagerForKernel, 0xFE28C6D9, sceKernelIsIntrContext
#endif
#ifdef F_InterruptManagerForKernel_0005
	IMPORT_FUNC InterruptManagerForKernel, 0x58DD8978, sceKernelRegisterIntrHandler
#endif
#ifdef F_InterruptManagerForKernel_0006
	IMPORT_FUNC InterruptManagerForKernel, 0xF987B1F0, sceKernelReleaseIntrHandler
#endif
#ifdef F_InterruptManagerForKernel_0007
	IMPORT_FUNC InterruptManagerForKernel, 0x4D6E7305, sceKernelEnableIntr
#endif
#ifdef F_InterruptManagerForKernel_0008
	IMPORT_FUNC InterruptManagerForKernel, 0xD774BA45, sceKernelDisableIntr
#endif
