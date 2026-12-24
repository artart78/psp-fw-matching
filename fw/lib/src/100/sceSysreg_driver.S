	.set noreorder

#include "pspimport.s"

#ifdef F_sceSysreg_driver_0000
	IMPORT_START sceSysreg_driver, 0x00010000, 5
#endif
#ifdef F_sceSysreg_driver_0001
	IMPORT_FUNC sceSysreg_driver, 0xE88B77ED, sceSysregVblankIRQPolar
#endif
#ifdef F_sceSysreg_driver_0002
	IMPORT_FUNC sceSysreg_driver, 0xE2A5D1EE, sceSysregGetTachyonVersion
#endif
#ifdef F_sceSysreg_driver_0003
	IMPORT_FUNC sceSysreg_driver, 0xF5B80837, sceSysregAtaResetEnable
#endif
#ifdef F_sceSysreg_driver_0004
	IMPORT_FUNC sceSysreg_driver, 0x8075303F, sceSysregAtaResetDisable
#endif
#ifdef F_sceSysreg_driver_0005
	IMPORT_FUNC sceSysreg_driver, 0x16909002, sceSysregAtaBusClockEnable
#endif
#ifdef F_sceSysreg_driver_0006
	IMPORT_FUNC sceSysreg_driver, 0xB6C10DF0, sceSysregAtaBusClockDisable
#endif
#ifdef F_sceSysreg_driver_0007
	IMPORT_FUNC sceSysreg_driver, 0x6B01D71B, sceSysregAtaClkEnable
#endif
#ifdef F_sceSysreg_driver_0008
	IMPORT_FUNC sceSysreg_driver, 0xFC186A83, sceSysregAtaClkDisable
#endif
#ifdef F_sceSysreg_driver_0009
	IMPORT_FUNC sceSysreg_driver, 0x7725CA08, sceSysregUartClkEnable
#endif
#ifdef F_sceSysreg_driver_0010
	IMPORT_FUNC sceSysreg_driver, 0xE8533DCA, sceSysregApbTimerClkEnable
#endif
#ifdef F_sceSysreg_driver_0011
	IMPORT_FUNC sceSysreg_driver, 0xF6D83AD0, sceSysregApbTimerClkDisable
#endif
#ifdef F_sceSysreg_driver_0012
	IMPORT_FUNC sceSysreg_driver, 0xA24C242A, sceSysregLcdcClkEnable
#endif
#ifdef F_sceSysreg_driver_0013
	IMPORT_FUNC sceSysreg_driver, 0xE89243BE, sceSysregLcdcClkDisable
#endif
#ifdef F_sceSysreg_driver_0014
	IMPORT_FUNC sceSysreg_driver, 0x7DCA8302, sceSysregPwmClkEnable
#endif
#ifdef F_sceSysreg_driver_0015
	IMPORT_FUNC sceSysreg_driver, 0x45225F8F, sceSysregPwmClkDisable
#endif
#ifdef F_sceSysreg_driver_0016
	IMPORT_FUNC sceSysreg_driver, 0xDC68A93F, sceSysregIicClkEnable
#endif
#ifdef F_sceSysreg_driver_0017
	IMPORT_FUNC sceSysreg_driver, 0x94B0323C, sceSysregIicClkDisable
#endif
#ifdef F_sceSysreg_driver_0018
	IMPORT_FUNC sceSysreg_driver, 0x6417CDD6, sceSysregSircsClkEnable
#endif
#ifdef F_sceSysreg_driver_0019
	IMPORT_FUNC sceSysreg_driver, 0x20388C9E, sceSysregSircsClkDisable
#endif
#ifdef F_sceSysreg_driver_0020
	IMPORT_FUNC sceSysreg_driver, 0xE3AECFFA, sceSysregGpioClkEnable
#endif
#ifdef F_sceSysreg_driver_0021
	IMPORT_FUNC sceSysreg_driver, 0x833E6FB1, sceSysregAtaClkSelect
#endif
#ifdef F_sceSysreg_driver_0022
	IMPORT_FUNC sceSysreg_driver, 0x03340297, sceSysregApbTimerClkSelect
#endif
#ifdef F_sceSysreg_driver_0023
	IMPORT_FUNC sceSysreg_driver, 0x1E18EA43, sceSysregLcdcClkSelect
#endif
#ifdef F_sceSysreg_driver_0024
	IMPORT_FUNC sceSysreg_driver, 0x79338EA3, sceSysregAtaIoEnable
#endif
#ifdef F_sceSysreg_driver_0025
	IMPORT_FUNC sceSysreg_driver, 0xCADB92AA, sceSysregAtaIoDisable
#endif
#ifdef F_sceSysreg_driver_0026
	IMPORT_FUNC sceSysreg_driver, 0x63B1AADF, sceSysregLcdcIoEnable
#endif
#ifdef F_sceSysreg_driver_0027
	IMPORT_FUNC sceSysreg_driver, 0xF74F14E9, sceSysregLcdcIoDisable
#endif
#ifdef F_sceSysreg_driver_0028
	IMPORT_FUNC sceSysreg_driver, 0x0436B60F, sceSysregIicIoEnable
#endif
#ifdef F_sceSysreg_driver_0029
	IMPORT_FUNC sceSysreg_driver, 0x58F47EFD, sceSysregIicIoDisable
#endif
#ifdef F_sceSysreg_driver_0030
	IMPORT_FUNC sceSysreg_driver, 0x4C49A8BC, sceSysregSircsIoEnable
#endif
#ifdef F_sceSysreg_driver_0031
	IMPORT_FUNC sceSysreg_driver, 0x26FA0928, sceSysregSircsIoDisable
#endif
#ifdef F_sceSysreg_driver_0032
	IMPORT_FUNC sceSysreg_driver, 0x7A5D2D15, sceSysregPwmIoEnable
#endif
#ifdef F_sceSysreg_driver_0033
	IMPORT_FUNC sceSysreg_driver, 0x25B0AC52, sceSysregPwmIoDisable
#endif
#ifdef F_sceSysreg_driver_0034
	IMPORT_FUNC sceSysreg_driver, 0x7FD7A631, sceSysregUartIoEnable
#endif
#ifdef F_sceSysreg_driver_0035
	IMPORT_FUNC sceSysreg_driver, 0xBB823481, sceSysregUartIoDisable
#endif
#ifdef F_sceSysreg_driver_0036
	IMPORT_FUNC sceSysreg_driver, 0xB627582E, sceSysregGpioIoEnable
#endif
#ifdef F_sceSysreg_driver_0037
	IMPORT_FUNC sceSysreg_driver, 0x1E9C3607, sceSysregGpioIoDisable
#endif
