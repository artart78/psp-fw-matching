	.set noreorder

#include "pspimport.s"

#ifdef F_sceLcdc_driver_0000
	IMPORT_START sceLcdc_driver, 0x00010000, 5
#endif
#ifdef F_sceLcdc_driver_0001
	IMPORT_FUNC sceLcdc_driver, 0x73A3A01D, sceLcdcCheckMode
#endif
#ifdef F_sceLcdc_driver_0002
	IMPORT_FUNC sceLcdc_driver, 0x0BC2B5E2, sceLcdcSetMode
#endif
#ifdef F_sceLcdc_driver_0003
	IMPORT_FUNC sceLcdc_driver, 0xA2E70DA6, sceLcdcReset
#endif
#ifdef F_sceLcdc_driver_0004
	IMPORT_FUNC sceLcdc_driver, 0x3107417C, sceLcdcGetVsyncFreq
#endif
#ifdef F_sceLcdc_driver_0005
	IMPORT_FUNC sceLcdc_driver, 0x551C5BC3, sceLcdcInsertDisplay_default
#endif
