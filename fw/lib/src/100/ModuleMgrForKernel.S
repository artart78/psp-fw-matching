	.set noreorder

#include "pspimport.s"

#ifdef F_ModuleMgrForKernel_0000
	IMPORT_START ModuleMgrForKernel, 0x00090000, 5
#endif
#ifdef F_ModuleMgrForKernel_0001
	IMPORT_FUNC ModuleMgrForKernel, 0x91B87FAE, sceKernelLoadModuleVSHByID
#endif
#ifdef F_ModuleMgrForKernel_0002
	IMPORT_FUNC ModuleMgrForKernel, 0xA4370E7C, sceKernelLoadModuleVSH
#endif
#ifdef F_ModuleMgrForKernel_0003
	IMPORT_FUNC ModuleMgrForKernel, 0xF0CAC59E, sceKernelLoadModuleBufferVSH
#endif
