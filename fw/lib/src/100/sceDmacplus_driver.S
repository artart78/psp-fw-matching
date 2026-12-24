	.set noreorder

#include "pspimport.s"

#ifdef F_sceDmacplus_driver_0000
	IMPORT_START sceDmacplus_driver, 0x00010000, 5
#endif
#ifdef F_sceDmacplus_driver_0001
	IMPORT_FUNC sceDmacplus_driver, 0x29B50A82, sceDmacplusLcdcSetBaseAddr
#endif
#ifdef F_sceDmacplus_driver_0002
	IMPORT_FUNC sceDmacplus_driver, 0x58C380BB, sceDmacplusLcdcGetBaseAddr
#endif
#ifdef F_sceDmacplus_driver_0003
	IMPORT_FUNC sceDmacplus_driver, 0x8AE579CD, sceDmacplusLcdcSetFormat
#endif
#ifdef F_sceDmacplus_driver_0004
	IMPORT_FUNC sceDmacplus_driver, 0x241601AE, sceDmacplusLcdcGetFormat
#endif
#ifdef F_sceDmacplus_driver_0005
	IMPORT_FUNC sceDmacplus_driver, 0xF8C7C180, sceDmacplusLcdcEnable
#endif
#ifdef F_sceDmacplus_driver_0006
	IMPORT_FUNC sceDmacplus_driver, 0x576522BC, sceDmacplusLcdcDisable
#endif
#ifdef F_sceDmacplus_driver_0007
	IMPORT_FUNC sceDmacplus_driver, 0xB2EFA681, sceDmacplusAvcSetDestConf
#endif
#ifdef F_sceDmacplus_driver_0008
	IMPORT_FUNC sceDmacplus_driver, 0x1D73DDA8, sceDmacplusAvcDoAVCdec
#endif
#ifdef F_sceDmacplus_driver_0009
	IMPORT_FUNC sceDmacplus_driver, 0x74323807, sceDmacplusAvcDoVME
#endif
#ifdef F_sceDmacplus_driver_0010
	IMPORT_FUNC sceDmacplus_driver, 0x3A98EE05, sceDmacplusAvcSync
#endif
#ifdef F_sceDmacplus_driver_0011
	IMPORT_FUNC sceDmacplus_driver, 0x3438DA0B, sceDmacplusSc2MeLLI
#endif
#ifdef F_sceDmacplus_driver_0012
	IMPORT_FUNC sceDmacplus_driver, 0x58DE4914, sceDmacplusSc2MeSync
#endif
#ifdef F_sceDmacplus_driver_0013
	IMPORT_FUNC sceDmacplus_driver, 0xBE693828, sceDmacplusMe2ScNormal16
#endif
#ifdef F_sceDmacplus_driver_0014
	IMPORT_FUNC sceDmacplus_driver, 0xAB49D2CB, sceDmacplusMe2ScSync
#endif
