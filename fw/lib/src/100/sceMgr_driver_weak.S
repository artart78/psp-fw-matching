	.set noreorder

#include "pspimport.s"

#ifdef F_sceMgr_driver_weak_0000
	IMPORT_START sceMgr_driver, 0x00090000, 5
#endif
#ifdef F_sceMgr_driver_weak_0001
	IMPORT_FUNC sceMgr_driver, 0xECBC76EF, sceMgrInit
#endif
#ifdef F_sceMgr_driver_weak_0002
	IMPORT_FUNC sceMgr_driver, 0xDB1160A2, sceMgrEnd
#endif
#ifdef F_sceMgr_driver_weak_0003
	IMPORT_FUNC sceMgr_driver, 0xF30E22CF, sceMgrAllocKeyReg
#endif
#ifdef F_sceMgr_driver_weak_0004
	IMPORT_FUNC sceMgr_driver, 0x1B8F3192, sceMgrFreeKeyReg
#endif
#ifdef F_sceMgr_driver_weak_0005
	IMPORT_FUNC sceMgr_driver, 0x896EEE57, sceMgrGetLeafID
#endif
#ifdef F_sceMgr_driver_weak_0006
	IMPORT_FUNC sceMgr_driver, 0x733917D9, sceMgrGetInitialEKB
#endif
#ifdef F_sceMgr_driver_weak_0007
	IMPORT_FUNC sceMgr_driver, 0x782EB996, sceMgrInitSeed
#endif
#ifdef F_sceMgr_driver_weak_0008
	IMPORT_FUNC sceMgr_driver, 0x9ACFEAF6, sceMgrRandom
#endif
#ifdef F_sceMgr_driver_weak_0009
	IMPORT_FUNC sceMgr_driver, 0x62F480BF, sceMgrEncryptKcWithKse
#endif
#ifdef F_sceMgr_driver_weak_0010
	IMPORT_FUNC sceMgr_driver, 0xDC515D30, sceMgrDecryptKcWithKse
#endif
#ifdef F_sceMgr_driver_weak_0011
	IMPORT_FUNC sceMgr_driver, 0xC3677CF4, sceMgrDecryptEKB
#endif
#ifdef F_sceMgr_driver_weak_0012
	IMPORT_FUNC sceMgr_driver, 0x8407D6DC, sceMgrDecryptLocalEKB
#endif
#ifdef F_sceMgr_driver_weak_0013
	IMPORT_FUNC sceMgr_driver, 0x26EAC6A5, sceMgrEncryptKc
#endif
#ifdef F_sceMgr_driver_weak_0014
	IMPORT_FUNC sceMgr_driver, 0x02F7AB01, sceMgrDecryptKc
#endif
#ifdef F_sceMgr_driver_weak_0015
	IMPORT_FUNC sceMgr_driver, 0xE22F96A0, sceMgrDecryptKicv
#endif
#ifdef F_sceMgr_driver_weak_0016
	IMPORT_FUNC sceMgr_driver, 0xC408E3C0, sceMgrGenerateKb
#endif
#ifdef F_sceMgr_driver_weak_0017
	IMPORT_FUNC sceMgr_driver, 0x59894938, sceMgrGenerateICV
#endif
#ifdef F_sceMgr_driver_weak_0018
	IMPORT_FUNC sceMgr_driver, 0x34235E6B, sceMgrDecryptWithKbCBC
#endif
#ifdef F_sceMgr_driver_weak_0019
	IMPORT_FUNC sceMgr_driver, 0x6B908200, sceMgrGenerateMACWithKbCBC
#endif
#ifdef F_sceMgr_driver_weak_0020
	IMPORT_FUNC sceMgr_driver, 0xD46CF098, sceMgrMSInit
#endif
#ifdef F_sceMgr_driver_weak_0021
	IMPORT_FUNC sceMgr_driver, 0xC9B02F91, sceMgrMSEnd
#endif
#ifdef F_sceMgr_driver_weak_0022
	IMPORT_FUNC sceMgr_driver, 0xC655D92B, sceMgrMSReadSeqPage
#endif
#ifdef F_sceMgr_driver_weak_0023
	IMPORT_FUNC sceMgr_driver, 0xF26C410A, sceMgrMSReadPoolPage
#endif
#ifdef F_sceMgr_driver_weak_0024
	IMPORT_FUNC sceMgr_driver, 0xA9F72903, sceMgrMSInvalidateICV
#endif
#ifdef F_sceMgr_driver_weak_0025
	IMPORT_FUNC sceMgr_driver, 0x6CCA97DB, sceMgrMSWriteSeqPage
#endif
#ifdef F_sceMgr_driver_weak_0026
	IMPORT_FUNC sceMgr_driver, 0xA85906FC, sceMgrMSWritePoolPage
#endif
#ifdef F_sceMgr_driver_weak_0027
	IMPORT_FUNC sceMgr_driver, 0xC8380898, sceMgrMSAuth
#endif
#ifdef F_sceMgr_driver_weak_0028
	IMPORT_FUNC sceMgr_driver, 0x4F4AE686, sceMgrMSDeauth
#endif
#ifdef F_sceMgr_driver_weak_0029
	IMPORT_FUNC sceMgr_driver, 0x843ECFA2, sceMgrMSGetMediaType
#endif
#ifdef F_sceMgr_driver_weak_0030
	IMPORT_FUNC sceMgr_driver, 0x839F4A67, sceMgrMSGetMediaID
#endif
#ifdef F_sceMgr_driver_weak_0031
	IMPORT_FUNC sceMgr_driver, 0xAC136724, sceMgrMSCheckICV
#endif
#ifdef F_sceMgr_driver_weak_0032
	IMPORT_FUNC sceMgr_driver, 0x656D8FB1, sceMgrMSCompareICV
#endif
#ifdef F_sceMgr_driver_weak_0033
	IMPORT_FUNC sceMgr_driver, 0x0ED46FF9, sceMgrMSWriteICV
#endif
#ifdef F_sceMgr_driver_weak_0034
	IMPORT_FUNC sceMgr_driver, 0x016A843B, sceMgr_driver_016A843B
#endif
#ifdef F_sceMgr_driver_weak_0035
	IMPORT_FUNC sceMgr_driver, 0x3EE1140B, sceMgr_driver_3EE1140B
#endif
#ifdef F_sceMgr_driver_weak_0036
	IMPORT_FUNC sceMgr_driver, 0xB7F69809, sceMgrMSSetLeafID
#endif
#ifdef F_sceMgr_driver_weak_0037
	IMPORT_FUNC sceMgr_driver, 0xA01FF50C, sceMgrMSGetLocalEKB
#endif
#ifdef F_sceMgr_driver_weak_0038
	IMPORT_FUNC sceMgr_driver, 0x7D2AC9FE, sceMgrMSSetRd
#endif
#ifdef F_sceMgr_driver_weak_0039
	IMPORT_FUNC sceMgr_driver, 0xD1023CC2, sceMgr_driver_D1023CC2
#endif
#ifdef F_sceMgr_driver_weak_0040
	IMPORT_FUNC sceMgr_driver, 0xFD2D2952, sceMgrMSSetMAC2d
#endif
#ifdef F_sceMgr_driver_weak_0041
	IMPORT_FUNC sceMgr_driver, 0xE1C0DAFE, sceMgrMSReadIBD
#endif
#ifdef F_sceMgr_driver_weak_0042
	IMPORT_FUNC sceMgr_driver, 0x31B4BD28, sceMgrMSWriteIBD
#endif
