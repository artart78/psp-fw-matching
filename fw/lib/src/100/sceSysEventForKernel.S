	.set noreorder

#include "pspimport.s"

#ifdef F_sceSysEventForKernel_0000
	IMPORT_START sceSysEventForKernel, 0x00010000, 5
#endif
#ifdef F_sceSysEventForKernel_0001
	IMPORT_FUNC sceSysEventForKernel, 0xCD9E4BB5, sceKernelRegisterSysEventHandler
#endif
#ifdef F_sceSysEventForKernel_0002
	IMPORT_FUNC sceSysEventForKernel, 0xD7D3FDCD, sceKernelUnregisterSysEventHandler
#endif
