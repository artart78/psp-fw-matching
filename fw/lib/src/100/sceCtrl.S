	.set noreorder

#include "pspimport.s"

#ifdef F_sceCtrl_0000
	IMPORT_START sceCtrl, 0x40010000, 5
#endif
#ifdef F_sceCtrl_0001
	IMPORT_FUNC sceCtrl, 0x3A622550, sceCtrlPeekBufferPositive
#endif
#ifdef F_sceCtrl_0002
	IMPORT_FUNC sceCtrl, 0x1F803938, sceCtrlReadBufferPositive
#endif
