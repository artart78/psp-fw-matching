	.set noreorder

#include "pspimport.s"

#ifdef F_sceVshBridge_0000
	IMPORT_START sceVshBridge, 0x40010000, 5
#endif
#ifdef F_sceVshBridge_0001
	IMPORT_FUNC sceVshBridge, 0xA5628F0D, vshKernelLoadModuleVSH
#endif
#ifdef F_sceVshBridge_0002
	IMPORT_FUNC sceVshBridge, 0x639C3CB3, vshImposeGetParam
#endif
#ifdef F_sceVshBridge_0003
	IMPORT_FUNC sceVshBridge, 0x5894C339, vshImposeChanges
#endif
