	.set noreorder

#include "pspimport.s"

#ifdef F_sceCtrl_driver_0000
	IMPORT_START sceCtrl_driver, 0x00010000, 5
#endif
#ifdef F_sceCtrl_driver_0001
	IMPORT_FUNC sceCtrl_driver, 0x1F803938, sceCtrlReadBufferPositive
#endif
