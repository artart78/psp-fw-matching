	.set noreorder

#include "pspimport.s"

#ifdef F_sceRtc_driver_0000
	IMPORT_START sceRtc_driver, 0x00010000, 5
#endif
#ifdef F_sceRtc_driver_0001
	IMPORT_FUNC sceRtc_driver, 0x759937C5, sceRtcSetConf
#endif
#ifdef F_sceRtc_driver_0002
	IMPORT_FUNC sceRtc_driver, 0x9763C138, sceRtcSetCurrentTick
#endif
