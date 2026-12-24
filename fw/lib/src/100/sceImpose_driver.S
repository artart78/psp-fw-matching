	.set noreorder

#include "pspimport.s"

#ifdef F_sceImpose_driver_0000
	IMPORT_START sceImpose_driver, 0x00010000, 5
#endif
#ifdef F_sceImpose_driver_0001
	IMPORT_FUNC sceImpose_driver, 0x1B6E3400, sceImposeGetStatus
#endif
#ifdef F_sceImpose_driver_0002
	IMPORT_FUNC sceImpose_driver, 0x9C8C6C81, sceImposeSetStatus
#endif
#ifdef F_sceImpose_driver_0003
	IMPORT_FUNC sceImpose_driver, 0x531C9778, sceImposeGetParam
#endif
#ifdef F_sceImpose_driver_0004
	IMPORT_FUNC sceImpose_driver, 0x810FB7FB, sceImposeSetParam
#endif
#ifdef F_sceImpose_driver_0005
	IMPORT_FUNC sceImpose_driver, 0xB415FC59, sceImposeChanges
#endif
