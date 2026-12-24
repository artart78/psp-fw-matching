	.set noreorder

#include "pspimport.s"

#ifdef F_LoadExecForKernel_weak_0000
	IMPORT_START LoadExecForKernel, 0x00090000, 5
#endif
#ifdef F_LoadExecForKernel_weak_0001
	IMPORT_FUNC LoadExecForKernel, 0xBD2F1094, sceKernelLoadExec
#endif
#ifdef F_LoadExecForKernel_weak_0002
	IMPORT_FUNC LoadExecForKernel, 0x05572A5F, sceKernelExitGame
#endif
#ifdef F_LoadExecForKernel_weak_0003
	IMPORT_FUNC LoadExecForKernel, 0x1B97BDB3, sceKernelLoadExecVSHDisc
#endif
#ifdef F_LoadExecForKernel_weak_0004
	IMPORT_FUNC LoadExecForKernel, 0x821BE114, sceKernelLoadExecVSHDiscUpdater
#endif
#ifdef F_LoadExecForKernel_weak_0005
	IMPORT_FUNC LoadExecForKernel, 0x015DA036, sceKernelLoadExecBufferVSHUsbWlan
#endif
#ifdef F_LoadExecForKernel_weak_0006
	IMPORT_FUNC LoadExecForKernel, 0x31DF42BF, sceKernelLoadExecVSHMs1
#endif
#ifdef F_LoadExecForKernel_weak_0007
	IMPORT_FUNC LoadExecForKernel, 0x28D0D249, sceKernelLoadExecVSHMs2
#endif
#ifdef F_LoadExecForKernel_weak_0008
	IMPORT_FUNC LoadExecForKernel, 0x70901231, sceKernelLoadExecVSHMs3
#endif
#ifdef F_LoadExecForKernel_weak_0009
	IMPORT_FUNC LoadExecForKernel, 0xA3D5E142, sceKernelExitVSHVSH
#endif
#ifdef F_LoadExecForKernel_weak_0010
	IMPORT_FUNC LoadExecForKernel, 0x62C459E1, sceKernelLoadExecBufferVSHPlain
#endif
#ifdef F_LoadExecForKernel_weak_0011
	IMPORT_FUNC LoadExecForKernel, 0x918782E8, sceKernelLoadExecBufferVSHFromHost
#endif
#ifdef F_LoadExecForKernel_weak_0012
	IMPORT_FUNC LoadExecForKernel, 0xBB28E9B7, sceKernelLoadExecBufferPlain0
#endif
#ifdef F_LoadExecForKernel_weak_0013
	IMPORT_FUNC LoadExecForKernel, 0x71A1D738, sceKernelLoadExecBufferPlain
#endif
#ifdef F_LoadExecForKernel_weak_0014
	IMPORT_FUNC LoadExecForKernel, 0x4D5C75BE, sceKernelLoadExecFromHost
#endif
