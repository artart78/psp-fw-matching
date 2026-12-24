	.set noreorder

#include "pspimport.s"

#ifdef F_ModuleMgrForKernel_weak_0000
	IMPORT_START ModuleMgrForKernel, 0x00090000, 5
#endif
#ifdef F_ModuleMgrForKernel_weak_0001
	IMPORT_FUNC ModuleMgrForKernel, 0xABE84F8A, sceKernelLoadModuleBufferWithApitype
#endif
#ifdef F_ModuleMgrForKernel_weak_0002
	IMPORT_FUNC ModuleMgrForKernel, 0xBA889C07, sceKernelLoadModuleBuffer
#endif
#ifdef F_ModuleMgrForKernel_weak_0003
	IMPORT_FUNC ModuleMgrForKernel, 0xB7F46618, sceKernelLoadModuleByID
#endif
#ifdef F_ModuleMgrForKernel_weak_0004
	IMPORT_FUNC ModuleMgrForKernel, 0x437214AE, sceKernelLoadModuleWithApitype
#endif
#ifdef F_ModuleMgrForKernel_weak_0005
	IMPORT_FUNC ModuleMgrForKernel, 0x977DE386, sceKernelLoadModule
#endif
#ifdef F_ModuleMgrForKernel_weak_0006
	IMPORT_FUNC ModuleMgrForKernel, 0x91B87FAE, sceKernelLoadModuleVSHByID
#endif
#ifdef F_ModuleMgrForKernel_weak_0007
	IMPORT_FUNC ModuleMgrForKernel, 0xA4370E7C, sceKernelLoadModuleVSH
#endif
#ifdef F_ModuleMgrForKernel_weak_0008
	IMPORT_FUNC ModuleMgrForKernel, 0xF0CAC59E, sceKernelLoadModuleBufferVSH
#endif
#ifdef F_ModuleMgrForKernel_weak_0009
	IMPORT_FUNC ModuleMgrForKernel, 0x50F0C1EC, sceKernelStartModule
#endif
#ifdef F_ModuleMgrForKernel_weak_0010
	IMPORT_FUNC ModuleMgrForKernel, 0xD1FF982A, sceKernelStopModule
#endif
#ifdef F_ModuleMgrForKernel_weak_0011
	IMPORT_FUNC ModuleMgrForKernel, 0x2E0911AA, sceKernelUnloadModule
#endif
#ifdef F_ModuleMgrForKernel_weak_0012
	IMPORT_FUNC ModuleMgrForKernel, 0x04B7BD22, sceKernelSearchModuleByName
#endif
#ifdef F_ModuleMgrForKernel_weak_0013
	IMPORT_FUNC ModuleMgrForKernel, 0x5F0CC575, sceKernelRebootBeforeForUser
#endif
#ifdef F_ModuleMgrForKernel_weak_0014
	IMPORT_FUNC ModuleMgrForKernel, 0xB49FFB9E, sceKernelRebootBeforeForKernel
#endif
