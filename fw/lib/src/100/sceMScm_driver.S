	.set noreorder

#include "pspimport.s"

#ifdef F_sceMScm_driver_0000
	IMPORT_START sceMScm_driver, 0x00010000, 5
#endif
#ifdef F_sceMScm_driver_0001
	IMPORT_FUNC sceMScm_driver, 0x0128147B, sceMScmWriteMSReg
#endif
#ifdef F_sceMScm_driver_0002
	IMPORT_FUNC sceMScm_driver, 0x907D7766, sceMScmSendTPC
#endif
#ifdef F_sceMScm_driver_0003
	IMPORT_FUNC sceMScm_driver, 0x2D7C40FA, sceMScmWaitHCIntr
#endif
#ifdef F_sceMScm_driver_0004
	IMPORT_FUNC sceMScm_driver, 0x0A054CDA, sceMScmHCLastStatus
#endif
#ifdef F_sceMScm_driver_0005
	IMPORT_FUNC sceMScm_driver, 0x21183216, sceMScmWriteDataPIO
#endif
#ifdef F_sceMScm_driver_0006
	IMPORT_FUNC sceMScm_driver, 0xBE455B5D, sceMScmReadDataPIO
#endif
#ifdef F_sceMScm_driver_0007
	IMPORT_FUNC sceMScm_driver, 0x2AD0A649, sceMScmGetSlotState
#endif
#ifdef F_sceMScm_driver_0008
	IMPORT_FUNC sceMScm_driver, 0xFF6C50D8, sceMScmTPCGetInt
#endif
#ifdef F_sceMScm_driver_0009
	IMPORT_FUNC sceMScm_driver, 0xF82AF926, sceMScmTPCSetCmd
#endif
