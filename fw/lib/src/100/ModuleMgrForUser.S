	.set noreorder

#include "pspimport.s"

#ifdef F_ModuleMgrForUser_0000
	IMPORT_START ModuleMgrForUser, 0x40010000, 5
#endif
#ifdef F_ModuleMgrForUser_0001
	IMPORT_FUNC ModuleMgrForUser, 0x50F0C1EC, sceKernelStartModule
#endif
#ifdef F_ModuleMgrForUser_0002
	IMPORT_FUNC ModuleMgrForUser, 0xD1FF982A, sceKernelStopModule
#endif
#ifdef F_ModuleMgrForUser_0003
	IMPORT_FUNC ModuleMgrForUser, 0x2E0911AA, sceKernelUnloadModule
#endif
#ifdef F_ModuleMgrForUser_0004
	IMPORT_FUNC ModuleMgrForUser, 0xD675EBB8, sceKernelSelfStopUnloadModule
#endif
