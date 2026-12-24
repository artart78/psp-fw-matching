	.set noreorder

#include "pspimport.s"

#ifdef F_sceChkreg_driver_0000
	IMPORT_START sceChkreg_driver, 0x00010000, 5
#endif
#ifdef F_sceChkreg_driver_0001
	IMPORT_FUNC sceChkreg_driver, 0x54495B19, sceChkregCheckRegion
#endif
