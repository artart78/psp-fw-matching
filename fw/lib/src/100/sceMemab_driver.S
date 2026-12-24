	.set noreorder

#include "pspimport.s"

#ifdef F_sceMemab_driver_0000
	IMPORT_START sceMemab_driver, 0x00010000, 5
#endif
#ifdef F_sceMemab_driver_0001
	IMPORT_FUNC sceMemab_driver, 0x01FD1BA0, sceAdhocBBInit
#endif
#ifdef F_sceMemab_driver_0002
	IMPORT_FUNC sceMemab_driver, 0x0C134D3F, sceAdhocBBShutdown
#endif
#ifdef F_sceMemab_driver_0003
	IMPORT_FUNC sceMemab_driver, 0xA4720EED, sceAdhocBBAuth1
#endif
#ifdef F_sceMemab_driver_0004
	IMPORT_FUNC sceMemab_driver, 0xDC598EF3, sceAdhocBBAuth2
#endif
#ifdef F_sceMemab_driver_0005
	IMPORT_FUNC sceMemab_driver, 0x8DAC2343, sceAdhocBBAuth3
#endif
#ifdef F_sceMemab_driver_0006
	IMPORT_FUNC sceMemab_driver, 0xDAE8A629, sceAdhocBBAuth4
#endif
#ifdef F_sceMemab_driver_0007
	IMPORT_FUNC sceMemab_driver, 0xCF49BCBB, sceAdhocBBAuth5
#endif
#ifdef F_sceMemab_driver_0008
	IMPORT_FUNC sceMemab_driver, 0xE6D3ACE2, sceMemab_driver_E6D3ACE2
#endif
#ifdef F_sceMemab_driver_0009
	IMPORT_FUNC sceMemab_driver, 0xB54E1AA7, sceMemab_driver_B54E1AA7
#endif
#ifdef F_sceMemab_driver_0010
	IMPORT_FUNC sceMemab_driver, 0xF1D2B9B0, sceMemab_driver_F1D2B9B0
#endif
#ifdef F_sceMemab_driver_0011
	IMPORT_FUNC sceMemab_driver, 0x4DF566D3, sceMemab_driver_4DF566D3
#endif
