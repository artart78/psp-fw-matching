	.set noreorder

#include "pspimport.s"

#ifdef F_sceSuspendForKernel_0000
	IMPORT_START sceSuspendForKernel, 0x00010000, 5
#endif
#ifdef F_sceSuspendForKernel_0001
	IMPORT_FUNC sceSuspendForKernel, 0xEADB1BD7, sceKernelPowerLock
#endif
#ifdef F_sceSuspendForKernel_0002
	IMPORT_FUNC sceSuspendForKernel, 0xB53B2147, sceKernelPowerLockForUser
#endif
#ifdef F_sceSuspendForKernel_0003
	IMPORT_FUNC sceSuspendForKernel, 0x3AEE7261, sceKernelPowerUnlock
#endif
#ifdef F_sceSuspendForKernel_0004
	IMPORT_FUNC sceSuspendForKernel, 0xC7C928C7, sceKernelPowerUnlockForUser
#endif
#ifdef F_sceSuspendForKernel_0005
	IMPORT_FUNC sceSuspendForKernel, 0x91A77137, sceKernelRegisterSuspendHandler
#endif
#ifdef F_sceSuspendForKernel_0006
	IMPORT_FUNC sceSuspendForKernel, 0xB43D1A8C, sceKernelRegisterResumeHandler
#endif
