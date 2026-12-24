# Auto-converted from fw100/lib/Makefile for unified build/100/ output
LIBS_100 := build/100/libInitForKernel_weak.a build/100/libInterruptManagerForKernel_weak.a build/100/libIoFileMgrForKernel.a build/100/libIoFileMgrForUser.a build/100/libKDebugForKernel.a build/100/libKernel_Library.a build/100/libLflashFatfmt.a build/100/libLoadCoreForKernel.a build/100/libLoadExecForKernel_weak.a build/100/libModuleMgrForKernel_weak.a build/100/libModuleMgrForUser.a build/100/libRebootForKernel.a build/100/libStdioForKernel.a build/100/libStdioForUser.a build/100/libSysMemForKernel.a build/100/libSysMemUserForUser.a build/100/libSysclibForKernel.a build/100/libThreadManForKernel.a build/100/libThreadManForUser.a build/100/libUtilsForKernel_weak.a build/100/libUtilsForUser.a build/100/libsceAudio_driver.a build/100/libsceAudiocodec.a build/100/libsceChkreg_driver.a build/100/libsceCtrl.a build/100/libsceCtrl_driver.a build/100/libsceDmacplus_driver.a build/100/libsceGe_driver.a build/100/libsceGe_user.a build/100/libsceGpio_driver.a build/100/libsceHttp_weak.a build/100/libsceI2c_driver.a build/100/libsceIdStorage_driver.a build/100/libsceImpose_driver.a build/100/libsceLFatFs_driver.a build/100/libsceLcdc_driver.a build/100/libsceLibUpdateDL_weak.a build/100/libsceMSAudio_driver.a build/100/libsceMScm_driver.a build/100/libsceMeWrapper_driver.a build/100/libsceMemab_driver.a build/100/libsceMgr_driver_weak.a build/100/libsceNet.a build/100/libsceNetAdhoc.a build/100/libsceNetAdhocDownload_weak.a build/100/libsceNetAdhocMatching.a build/100/libsceNetAdhocMatching_weak.a build/100/libsceNetAdhoc_weak.a build/100/libsceNetAdhocctl_weak.a build/100/libsceNetApctl.a build/100/libsceNetApctl_lib_weak.a build/100/libsceNetApctl_weak.a build/100/libsceNetIfhandle_driver_weak.a build/100/libsceNetInet_weak.a build/100/libsceNetResolver_weak.a build/100/libsceNet_weak.a build/100/libscePEQ.a build/100/libscePaf.a build/100/libscePower.a build/100/libscePwm_driver.a build/100/libsceReg.a build/100/libsceReg_driver.a build/100/libsceRtc_driver.a build/100/libsceSemawm.a build/100/libsceSircs_driver.a build/100/libsceSuspendForKernel.a build/100/libsceSuspendForUser.a build/100/libsceSysEventForKernel.a build/100/libsceSyscon_driver.a build/100/libsceSysreg_driver.a build/100/libsceUmdMan_driver.a build/100/libsceUmdUser.a build/100/libsceUsbBus_driver.a build/100/libsceUsbstor_internal.a build/100/libsceUtility.a build/100/libsceUtility_netparam_internal.a build/100/libsceUtility_private.a build/100/libsceVaudio_driver_weak.a build/100/libsceVshBridge.a build/100/libsceVshCommonGui.a build/100/libsceVshCommonUtil.a build/100/libsemaphore.a build/100/libvsh.a

InitForKernel_weak_100_OBJS := build/100/obj/InitForKernel_weak/InitForKernel_weak_0000.o build/100/obj/InitForKernel_weak/InitForKernel_weak_0001.o build/100/obj/InitForKernel_weak/InitForKernel_weak_0002.o build/100/obj/InitForKernel_weak/InitForKernel_weak_0003.o
build/100/obj/InitForKernel_weak/%.o: src/100/InitForKernel_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libInitForKernel_weak.a: $(InitForKernel_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

InterruptManagerForKernel_weak_100_OBJS := build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0000.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0001.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0002.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0003.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0004.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0005.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0006.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0007.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0008.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0009.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0010.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0011.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0012.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0013.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0014.o build/100/obj/InterruptManagerForKernel_weak/InterruptManagerForKernel_weak_0015.o
build/100/obj/InterruptManagerForKernel_weak/%.o: src/100/InterruptManagerForKernel_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libInterruptManagerForKernel_weak.a: $(InterruptManagerForKernel_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

IoFileMgrForKernel_100_OBJS := build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0000.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0001.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0002.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0003.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0004.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0005.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0006.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0007.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0008.o build/100/obj/IoFileMgrForKernel/IoFileMgrForKernel_0009.o
build/100/obj/IoFileMgrForKernel/%.o: src/100/IoFileMgrForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libIoFileMgrForKernel.a: $(IoFileMgrForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

IoFileMgrForUser_100_OBJS := build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0000.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0001.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0002.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0003.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0004.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0005.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0006.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0007.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0008.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0009.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0010.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0011.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0012.o build/100/obj/IoFileMgrForUser/IoFileMgrForUser_0013.o
build/100/obj/IoFileMgrForUser/%.o: src/100/IoFileMgrForUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libIoFileMgrForUser.a: $(IoFileMgrForUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

KDebugForKernel_100_OBJS := build/100/obj/KDebugForKernel/KDebugForKernel_0000.o build/100/obj/KDebugForKernel/KDebugForKernel_0001.o build/100/obj/KDebugForKernel/KDebugForKernel_0002.o build/100/obj/KDebugForKernel/KDebugForKernel_0003.o build/100/obj/KDebugForKernel/KDebugForKernel_0004.o build/100/obj/KDebugForKernel/KDebugForKernel_0005.o build/100/obj/KDebugForKernel/KDebugForKernel_0006.o build/100/obj/KDebugForKernel/KDebugForKernel_0007.o build/100/obj/KDebugForKernel/KDebugForKernel_0008.o build/100/obj/KDebugForKernel/KDebugForKernel_0009.o build/100/obj/KDebugForKernel/KDebugForKernel_0010.o build/100/obj/KDebugForKernel/KDebugForKernel_0011.o build/100/obj/KDebugForKernel/KDebugForKernel_0012.o
build/100/obj/KDebugForKernel/%.o: src/100/KDebugForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libKDebugForKernel.a: $(KDebugForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

Kernel_Library_100_OBJS := build/100/obj/Kernel_Library/Kernel_Library_0000.o build/100/obj/Kernel_Library/Kernel_Library_0001.o build/100/obj/Kernel_Library/Kernel_Library_0002.o
build/100/obj/Kernel_Library/%.o: src/100/Kernel_Library.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libKernel_Library.a: $(Kernel_Library_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

LflashFatfmt_100_OBJS := build/100/obj/LflashFatfmt/LflashFatfmt_0000.o
build/100/obj/LflashFatfmt/%.o: src/100/LflashFatfmt.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libLflashFatfmt.a: $(LflashFatfmt_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

LoadCoreForKernel_100_OBJS := build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0000.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0001.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0002.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0003.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0004.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0005.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0006.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0007.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0008.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0009.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0010.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0011.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0012.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0013.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0014.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0015.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0016.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0017.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0018.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0019.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0020.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0021.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0022.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0023.o build/100/obj/LoadCoreForKernel/LoadCoreForKernel_0024.o
build/100/obj/LoadCoreForKernel/%.o: src/100/LoadCoreForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libLoadCoreForKernel.a: $(LoadCoreForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

LoadExecForKernel_weak_100_OBJS := build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0000.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0001.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0002.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0003.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0004.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0005.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0006.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0007.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0008.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0009.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0010.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0011.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0012.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0013.o build/100/obj/LoadExecForKernel_weak/LoadExecForKernel_weak_0014.o
build/100/obj/LoadExecForKernel_weak/%.o: src/100/LoadExecForKernel_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libLoadExecForKernel_weak.a: $(LoadExecForKernel_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

ModuleMgrForKernel_weak_100_OBJS := build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0000.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0001.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0002.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0003.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0004.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0005.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0006.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0007.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0008.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0009.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0010.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0011.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0012.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0013.o build/100/obj/ModuleMgrForKernel_weak/ModuleMgrForKernel_weak_0014.o
build/100/obj/ModuleMgrForKernel_weak/%.o: src/100/ModuleMgrForKernel_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libModuleMgrForKernel_weak.a: $(ModuleMgrForKernel_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

ModuleMgrForUser_100_OBJS := build/100/obj/ModuleMgrForUser/ModuleMgrForUser_0000.o build/100/obj/ModuleMgrForUser/ModuleMgrForUser_0001.o build/100/obj/ModuleMgrForUser/ModuleMgrForUser_0002.o build/100/obj/ModuleMgrForUser/ModuleMgrForUser_0003.o build/100/obj/ModuleMgrForUser/ModuleMgrForUser_0004.o
build/100/obj/ModuleMgrForUser/%.o: src/100/ModuleMgrForUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libModuleMgrForUser.a: $(ModuleMgrForUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

RebootForKernel_100_OBJS := build/100/obj/RebootForKernel/RebootForKernel_0000.o
build/100/obj/RebootForKernel/%.o: src/100/RebootForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libRebootForKernel.a: $(RebootForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

StdioForKernel_100_OBJS := build/100/obj/StdioForKernel/StdioForKernel_0000.o build/100/obj/StdioForKernel/StdioForKernel_0001.o
build/100/obj/StdioForKernel/%.o: src/100/StdioForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libStdioForKernel.a: $(StdioForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

StdioForUser_100_OBJS := build/100/obj/StdioForUser/StdioForUser_0000.o build/100/obj/StdioForUser/StdioForUser_0001.o build/100/obj/StdioForUser/StdioForUser_0002.o build/100/obj/StdioForUser/StdioForUser_0003.o
build/100/obj/StdioForUser/%.o: src/100/StdioForUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libStdioForUser.a: $(StdioForUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

SysMemForKernel_100_OBJS := build/100/obj/SysMemForKernel/SysMemForKernel_0000.o build/100/obj/SysMemForKernel/SysMemForKernel_0001.o build/100/obj/SysMemForKernel/SysMemForKernel_0002.o build/100/obj/SysMemForKernel/SysMemForKernel_0003.o build/100/obj/SysMemForKernel/SysMemForKernel_0004.o build/100/obj/SysMemForKernel/SysMemForKernel_0005.o build/100/obj/SysMemForKernel/SysMemForKernel_0006.o build/100/obj/SysMemForKernel/SysMemForKernel_0007.o build/100/obj/SysMemForKernel/SysMemForKernel_0008.o build/100/obj/SysMemForKernel/SysMemForKernel_0009.o build/100/obj/SysMemForKernel/SysMemForKernel_0010.o build/100/obj/SysMemForKernel/SysMemForKernel_0011.o build/100/obj/SysMemForKernel/SysMemForKernel_0012.o build/100/obj/SysMemForKernel/SysMemForKernel_0013.o build/100/obj/SysMemForKernel/SysMemForKernel_0014.o
build/100/obj/SysMemForKernel/%.o: src/100/SysMemForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libSysMemForKernel.a: $(SysMemForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

SysMemUserForUser_100_OBJS := build/100/obj/SysMemUserForUser/SysMemUserForUser_0000.o build/100/obj/SysMemUserForUser/SysMemUserForUser_0001.o build/100/obj/SysMemUserForUser/SysMemUserForUser_0002.o build/100/obj/SysMemUserForUser/SysMemUserForUser_0003.o
build/100/obj/SysMemUserForUser/%.o: src/100/SysMemUserForUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libSysMemUserForUser.a: $(SysMemUserForUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

SysclibForKernel_100_OBJS := build/100/obj/SysclibForKernel/SysclibForKernel_0000.o build/100/obj/SysclibForKernel/SysclibForKernel_0001.o build/100/obj/SysclibForKernel/SysclibForKernel_0002.o build/100/obj/SysclibForKernel/SysclibForKernel_0003.o build/100/obj/SysclibForKernel/SysclibForKernel_0004.o build/100/obj/SysclibForKernel/SysclibForKernel_0005.o build/100/obj/SysclibForKernel/SysclibForKernel_0006.o build/100/obj/SysclibForKernel/SysclibForKernel_0007.o build/100/obj/SysclibForKernel/SysclibForKernel_0008.o build/100/obj/SysclibForKernel/SysclibForKernel_0009.o build/100/obj/SysclibForKernel/SysclibForKernel_0010.o build/100/obj/SysclibForKernel/SysclibForKernel_0011.o build/100/obj/SysclibForKernel/SysclibForKernel_0012.o build/100/obj/SysclibForKernel/SysclibForKernel_0013.o build/100/obj/SysclibForKernel/SysclibForKernel_0014.o build/100/obj/SysclibForKernel/SysclibForKernel_0015.o build/100/obj/SysclibForKernel/SysclibForKernel_0016.o build/100/obj/SysclibForKernel/SysclibForKernel_0017.o
build/100/obj/SysclibForKernel/%.o: src/100/SysclibForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libSysclibForKernel.a: $(SysclibForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

ThreadManForKernel_100_OBJS := build/100/obj/ThreadManForKernel/ThreadManForKernel_0000.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0001.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0002.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0003.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0004.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0005.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0006.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0007.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0008.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0009.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0010.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0011.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0012.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0013.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0014.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0015.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0016.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0017.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0018.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0019.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0020.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0021.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0022.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0023.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0024.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0025.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0026.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0027.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0028.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0029.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0030.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0031.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0032.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0033.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0034.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0035.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0036.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0037.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0038.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0039.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0040.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0041.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0042.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0043.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0044.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0045.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0046.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0047.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0048.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0049.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0050.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0051.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0052.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0053.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0054.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0055.o build/100/obj/ThreadManForKernel/ThreadManForKernel_0056.o
build/100/obj/ThreadManForKernel/%.o: src/100/ThreadManForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libThreadManForKernel.a: $(ThreadManForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

ThreadManForUser_100_OBJS := build/100/obj/ThreadManForUser/ThreadManForUser_0000.o build/100/obj/ThreadManForUser/ThreadManForUser_0001.o build/100/obj/ThreadManForUser/ThreadManForUser_0002.o build/100/obj/ThreadManForUser/ThreadManForUser_0003.o build/100/obj/ThreadManForUser/ThreadManForUser_0004.o build/100/obj/ThreadManForUser/ThreadManForUser_0005.o build/100/obj/ThreadManForUser/ThreadManForUser_0006.o build/100/obj/ThreadManForUser/ThreadManForUser_0007.o build/100/obj/ThreadManForUser/ThreadManForUser_0008.o build/100/obj/ThreadManForUser/ThreadManForUser_0009.o build/100/obj/ThreadManForUser/ThreadManForUser_0010.o build/100/obj/ThreadManForUser/ThreadManForUser_0011.o build/100/obj/ThreadManForUser/ThreadManForUser_0012.o build/100/obj/ThreadManForUser/ThreadManForUser_0013.o build/100/obj/ThreadManForUser/ThreadManForUser_0014.o build/100/obj/ThreadManForUser/ThreadManForUser_0015.o build/100/obj/ThreadManForUser/ThreadManForUser_0016.o build/100/obj/ThreadManForUser/ThreadManForUser_0017.o build/100/obj/ThreadManForUser/ThreadManForUser_0018.o build/100/obj/ThreadManForUser/ThreadManForUser_0019.o build/100/obj/ThreadManForUser/ThreadManForUser_0020.o build/100/obj/ThreadManForUser/ThreadManForUser_0021.o build/100/obj/ThreadManForUser/ThreadManForUser_0022.o build/100/obj/ThreadManForUser/ThreadManForUser_0023.o build/100/obj/ThreadManForUser/ThreadManForUser_0024.o build/100/obj/ThreadManForUser/ThreadManForUser_0025.o build/100/obj/ThreadManForUser/ThreadManForUser_0026.o build/100/obj/ThreadManForUser/ThreadManForUser_0027.o build/100/obj/ThreadManForUser/ThreadManForUser_0028.o build/100/obj/ThreadManForUser/ThreadManForUser_0029.o build/100/obj/ThreadManForUser/ThreadManForUser_0030.o build/100/obj/ThreadManForUser/ThreadManForUser_0031.o build/100/obj/ThreadManForUser/ThreadManForUser_0032.o build/100/obj/ThreadManForUser/ThreadManForUser_0033.o build/100/obj/ThreadManForUser/ThreadManForUser_0034.o build/100/obj/ThreadManForUser/ThreadManForUser_0035.o build/100/obj/ThreadManForUser/ThreadManForUser_0036.o
build/100/obj/ThreadManForUser/%.o: src/100/ThreadManForUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libThreadManForUser.a: $(ThreadManForUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

UtilsForKernel_weak_100_OBJS := build/100/obj/UtilsForKernel_weak/UtilsForKernel_weak_0000.o build/100/obj/UtilsForKernel_weak/UtilsForKernel_weak_0001.o build/100/obj/UtilsForKernel_weak/UtilsForKernel_weak_0002.o build/100/obj/UtilsForKernel_weak/UtilsForKernel_weak_0003.o build/100/obj/UtilsForKernel_weak/UtilsForKernel_weak_0004.o build/100/obj/UtilsForKernel_weak/UtilsForKernel_weak_0005.o build/100/obj/UtilsForKernel_weak/UtilsForKernel_weak_0006.o
build/100/obj/UtilsForKernel_weak/%.o: src/100/UtilsForKernel_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libUtilsForKernel_weak.a: $(UtilsForKernel_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

UtilsForUser_100_OBJS := build/100/obj/UtilsForUser/UtilsForUser_0000.o build/100/obj/UtilsForUser/UtilsForUser_0001.o build/100/obj/UtilsForUser/UtilsForUser_0002.o build/100/obj/UtilsForUser/UtilsForUser_0003.o
build/100/obj/UtilsForUser/%.o: src/100/UtilsForUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libUtilsForUser.a: $(UtilsForUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceAudio_driver_100_OBJS := build/100/obj/sceAudio_driver/sceAudio_driver_0000.o build/100/obj/sceAudio_driver/sceAudio_driver_0001.o build/100/obj/sceAudio_driver/sceAudio_driver_0002.o build/100/obj/sceAudio_driver/sceAudio_driver_0003.o build/100/obj/sceAudio_driver/sceAudio_driver_0004.o build/100/obj/sceAudio_driver/sceAudio_driver_0005.o
build/100/obj/sceAudio_driver/%.o: src/100/sceAudio_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceAudio_driver.a: $(sceAudio_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceAudiocodec_100_OBJS := build/100/obj/sceAudiocodec/sceAudiocodec_0000.o build/100/obj/sceAudiocodec/sceAudiocodec_0001.o build/100/obj/sceAudiocodec/sceAudiocodec_0002.o build/100/obj/sceAudiocodec/sceAudiocodec_0003.o build/100/obj/sceAudiocodec/sceAudiocodec_0004.o build/100/obj/sceAudiocodec/sceAudiocodec_0005.o
build/100/obj/sceAudiocodec/%.o: src/100/sceAudiocodec.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceAudiocodec.a: $(sceAudiocodec_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceChkreg_driver_100_OBJS := build/100/obj/sceChkreg_driver/sceChkreg_driver_0000.o build/100/obj/sceChkreg_driver/sceChkreg_driver_0001.o
build/100/obj/sceChkreg_driver/%.o: src/100/sceChkreg_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceChkreg_driver.a: $(sceChkreg_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceCtrl_100_OBJS := build/100/obj/sceCtrl/sceCtrl_0000.o build/100/obj/sceCtrl/sceCtrl_0001.o build/100/obj/sceCtrl/sceCtrl_0002.o
build/100/obj/sceCtrl/%.o: src/100/sceCtrl.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceCtrl.a: $(sceCtrl_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceCtrl_driver_100_OBJS := build/100/obj/sceCtrl_driver/sceCtrl_driver_0000.o build/100/obj/sceCtrl_driver/sceCtrl_driver_0001.o
build/100/obj/sceCtrl_driver/%.o: src/100/sceCtrl_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceCtrl_driver.a: $(sceCtrl_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceDmacplus_driver_100_OBJS := build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0000.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0001.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0002.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0003.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0004.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0005.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0006.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0007.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0008.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0009.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0010.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0011.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0012.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0013.o build/100/obj/sceDmacplus_driver/sceDmacplus_driver_0014.o
build/100/obj/sceDmacplus_driver/%.o: src/100/sceDmacplus_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceDmacplus_driver.a: $(sceDmacplus_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceGe_driver_100_OBJS := build/100/obj/sceGe_driver/sceGe_driver_0000.o build/100/obj/sceGe_driver/sceGe_driver_0001.o build/100/obj/sceGe_driver/sceGe_driver_0002.o
build/100/obj/sceGe_driver/%.o: src/100/sceGe_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceGe_driver.a: $(sceGe_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceGe_user_100_OBJS := build/100/obj/sceGe_user/sceGe_user_0000.o build/100/obj/sceGe_user/sceGe_user_0001.o build/100/obj/sceGe_user/sceGe_user_0002.o
build/100/obj/sceGe_user/%.o: src/100/sceGe_user.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceGe_user.a: $(sceGe_user_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceGpio_driver_100_OBJS := build/100/obj/sceGpio_driver/sceGpio_driver_0000.o build/100/obj/sceGpio_driver/sceGpio_driver_0001.o build/100/obj/sceGpio_driver/sceGpio_driver_0002.o build/100/obj/sceGpio_driver/sceGpio_driver_0003.o
build/100/obj/sceGpio_driver/%.o: src/100/sceGpio_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceGpio_driver.a: $(sceGpio_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceHttp_weak_100_OBJS := build/100/obj/sceHttp_weak/sceHttp_weak_0000.o build/100/obj/sceHttp_weak/sceHttp_weak_0001.o build/100/obj/sceHttp_weak/sceHttp_weak_0002.o build/100/obj/sceHttp_weak/sceHttp_weak_0003.o build/100/obj/sceHttp_weak/sceHttp_weak_0004.o build/100/obj/sceHttp_weak/sceHttp_weak_0005.o build/100/obj/sceHttp_weak/sceHttp_weak_0006.o build/100/obj/sceHttp_weak/sceHttp_weak_0007.o build/100/obj/sceHttp_weak/sceHttp_weak_0008.o build/100/obj/sceHttp_weak/sceHttp_weak_0009.o build/100/obj/sceHttp_weak/sceHttp_weak_0010.o build/100/obj/sceHttp_weak/sceHttp_weak_0011.o build/100/obj/sceHttp_weak/sceHttp_weak_0012.o build/100/obj/sceHttp_weak/sceHttp_weak_0013.o build/100/obj/sceHttp_weak/sceHttp_weak_0014.o
build/100/obj/sceHttp_weak/%.o: src/100/sceHttp_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceHttp_weak.a: $(sceHttp_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceI2c_driver_100_OBJS := build/100/obj/sceI2c_driver/sceI2c_driver_0000.o build/100/obj/sceI2c_driver/sceI2c_driver_0001.o build/100/obj/sceI2c_driver/sceI2c_driver_0002.o build/100/obj/sceI2c_driver/sceI2c_driver_0003.o
build/100/obj/sceI2c_driver/%.o: src/100/sceI2c_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceI2c_driver.a: $(sceI2c_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceIdStorage_driver_100_OBJS := build/100/obj/sceIdStorage_driver/sceIdStorage_driver_0000.o build/100/obj/sceIdStorage_driver/sceIdStorage_driver_0001.o build/100/obj/sceIdStorage_driver/sceIdStorage_driver_0002.o build/100/obj/sceIdStorage_driver/sceIdStorage_driver_0003.o build/100/obj/sceIdStorage_driver/sceIdStorage_driver_0004.o
build/100/obj/sceIdStorage_driver/%.o: src/100/sceIdStorage_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceIdStorage_driver.a: $(sceIdStorage_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceImpose_driver_100_OBJS := build/100/obj/sceImpose_driver/sceImpose_driver_0000.o build/100/obj/sceImpose_driver/sceImpose_driver_0001.o build/100/obj/sceImpose_driver/sceImpose_driver_0002.o build/100/obj/sceImpose_driver/sceImpose_driver_0003.o build/100/obj/sceImpose_driver/sceImpose_driver_0004.o build/100/obj/sceImpose_driver/sceImpose_driver_0005.o
build/100/obj/sceImpose_driver/%.o: src/100/sceImpose_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceImpose_driver.a: $(sceImpose_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceLFatFs_driver_100_OBJS := build/100/obj/sceLFatFs_driver/sceLFatFs_driver_0000.o
build/100/obj/sceLFatFs_driver/%.o: src/100/sceLFatFs_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceLFatFs_driver.a: $(sceLFatFs_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceLcdc_driver_100_OBJS := build/100/obj/sceLcdc_driver/sceLcdc_driver_0000.o build/100/obj/sceLcdc_driver/sceLcdc_driver_0001.o build/100/obj/sceLcdc_driver/sceLcdc_driver_0002.o build/100/obj/sceLcdc_driver/sceLcdc_driver_0003.o build/100/obj/sceLcdc_driver/sceLcdc_driver_0004.o build/100/obj/sceLcdc_driver/sceLcdc_driver_0005.o
build/100/obj/sceLcdc_driver/%.o: src/100/sceLcdc_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceLcdc_driver.a: $(sceLcdc_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceLibUpdateDL_weak_100_OBJS := build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0000.o build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0001.o build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0002.o build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0003.o build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0004.o build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0005.o build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0006.o build/100/obj/sceLibUpdateDL_weak/sceLibUpdateDL_weak_0007.o
build/100/obj/sceLibUpdateDL_weak/%.o: src/100/sceLibUpdateDL_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceLibUpdateDL_weak.a: $(sceLibUpdateDL_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceMSAudio_driver_100_OBJS := build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0000.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0001.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0002.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0003.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0004.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0005.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0006.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0007.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0008.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0009.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0010.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0011.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0012.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0013.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0014.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0015.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0016.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0017.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0018.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0019.o build/100/obj/sceMSAudio_driver/sceMSAudio_driver_0020.o
build/100/obj/sceMSAudio_driver/%.o: src/100/sceMSAudio_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceMSAudio_driver.a: $(sceMSAudio_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceMScm_driver_100_OBJS := build/100/obj/sceMScm_driver/sceMScm_driver_0000.o build/100/obj/sceMScm_driver/sceMScm_driver_0001.o build/100/obj/sceMScm_driver/sceMScm_driver_0002.o build/100/obj/sceMScm_driver/sceMScm_driver_0003.o build/100/obj/sceMScm_driver/sceMScm_driver_0004.o build/100/obj/sceMScm_driver/sceMScm_driver_0005.o build/100/obj/sceMScm_driver/sceMScm_driver_0006.o build/100/obj/sceMScm_driver/sceMScm_driver_0007.o build/100/obj/sceMScm_driver/sceMScm_driver_0008.o build/100/obj/sceMScm_driver/sceMScm_driver_0009.o
build/100/obj/sceMScm_driver/%.o: src/100/sceMScm_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceMScm_driver.a: $(sceMScm_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceMeWrapper_driver_100_OBJS := build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0000.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0001.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0002.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0003.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0004.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0005.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0006.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0007.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0008.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0009.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0010.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0011.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0012.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0013.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0014.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0015.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0016.o build/100/obj/sceMeWrapper_driver/sceMeWrapper_driver_0017.o
build/100/obj/sceMeWrapper_driver/%.o: src/100/sceMeWrapper_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceMeWrapper_driver.a: $(sceMeWrapper_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceMemab_driver_100_OBJS := build/100/obj/sceMemab_driver/sceMemab_driver_0000.o build/100/obj/sceMemab_driver/sceMemab_driver_0001.o build/100/obj/sceMemab_driver/sceMemab_driver_0002.o build/100/obj/sceMemab_driver/sceMemab_driver_0003.o build/100/obj/sceMemab_driver/sceMemab_driver_0004.o build/100/obj/sceMemab_driver/sceMemab_driver_0005.o build/100/obj/sceMemab_driver/sceMemab_driver_0006.o build/100/obj/sceMemab_driver/sceMemab_driver_0007.o build/100/obj/sceMemab_driver/sceMemab_driver_0008.o build/100/obj/sceMemab_driver/sceMemab_driver_0009.o build/100/obj/sceMemab_driver/sceMemab_driver_0010.o build/100/obj/sceMemab_driver/sceMemab_driver_0011.o
build/100/obj/sceMemab_driver/%.o: src/100/sceMemab_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceMemab_driver.a: $(sceMemab_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceMgr_driver_weak_100_OBJS := build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0000.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0001.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0002.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0003.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0004.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0005.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0006.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0007.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0008.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0009.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0010.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0011.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0012.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0013.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0014.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0015.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0016.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0017.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0018.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0019.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0020.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0021.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0022.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0023.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0024.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0025.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0026.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0027.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0028.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0029.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0030.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0031.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0032.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0033.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0034.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0035.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0036.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0037.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0038.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0039.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0040.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0041.o build/100/obj/sceMgr_driver_weak/sceMgr_driver_weak_0042.o
build/100/obj/sceMgr_driver_weak/%.o: src/100/sceMgr_driver_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceMgr_driver_weak.a: $(sceMgr_driver_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNet_100_OBJS := build/100/obj/sceNet/sceNet_0000.o build/100/obj/sceNet/sceNet_0001.o build/100/obj/sceNet/sceNet_0002.o
build/100/obj/sceNet/%.o: src/100/sceNet.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNet.a: $(sceNet_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetAdhoc_100_OBJS := build/100/obj/sceNetAdhoc/sceNetAdhoc_0000.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0001.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0002.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0003.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0004.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0005.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0006.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0007.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0008.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0009.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0010.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0011.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0012.o build/100/obj/sceNetAdhoc/sceNetAdhoc_0013.o
build/100/obj/sceNetAdhoc/%.o: src/100/sceNetAdhoc.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetAdhoc.a: $(sceNetAdhoc_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetAdhocDownload_weak_100_OBJS := build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0000.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0001.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0002.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0003.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0004.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0005.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0006.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0007.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0008.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0009.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0010.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0011.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0012.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0013.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0014.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0015.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0016.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0017.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0018.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0019.o build/100/obj/sceNetAdhocDownload_weak/sceNetAdhocDownload_weak_0020.o
build/100/obj/sceNetAdhocDownload_weak/%.o: src/100/sceNetAdhocDownload_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetAdhocDownload_weak.a: $(sceNetAdhocDownload_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetAdhocMatching_100_OBJS := build/100/obj/sceNetAdhocMatching/sceNetAdhocMatching_0000.o build/100/obj/sceNetAdhocMatching/sceNetAdhocMatching_0001.o build/100/obj/sceNetAdhocMatching/sceNetAdhocMatching_0002.o build/100/obj/sceNetAdhocMatching/sceNetAdhocMatching_0003.o build/100/obj/sceNetAdhocMatching/sceNetAdhocMatching_0004.o build/100/obj/sceNetAdhocMatching/sceNetAdhocMatching_0005.o build/100/obj/sceNetAdhocMatching/sceNetAdhocMatching_0006.o
build/100/obj/sceNetAdhocMatching/%.o: src/100/sceNetAdhocMatching.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetAdhocMatching.a: $(sceNetAdhocMatching_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetAdhocMatching_weak_100_OBJS := build/100/obj/sceNetAdhocMatching_weak/sceNetAdhocMatching_weak_0000.o build/100/obj/sceNetAdhocMatching_weak/sceNetAdhocMatching_weak_0001.o build/100/obj/sceNetAdhocMatching_weak/sceNetAdhocMatching_weak_0002.o
build/100/obj/sceNetAdhocMatching_weak/%.o: src/100/sceNetAdhocMatching_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetAdhocMatching_weak.a: $(sceNetAdhocMatching_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetAdhoc_weak_100_OBJS := build/100/obj/sceNetAdhoc_weak/sceNetAdhoc_weak_0000.o build/100/obj/sceNetAdhoc_weak/sceNetAdhoc_weak_0001.o build/100/obj/sceNetAdhoc_weak/sceNetAdhoc_weak_0002.o
build/100/obj/sceNetAdhoc_weak/%.o: src/100/sceNetAdhoc_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetAdhoc_weak.a: $(sceNetAdhoc_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetAdhocctl_weak_100_OBJS := build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0000.o build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0001.o build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0002.o build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0003.o build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0004.o build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0005.o build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0006.o build/100/obj/sceNetAdhocctl_weak/sceNetAdhocctl_weak_0007.o
build/100/obj/sceNetAdhocctl_weak/%.o: src/100/sceNetAdhocctl_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetAdhocctl_weak.a: $(sceNetAdhocctl_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetApctl_100_OBJS := build/100/obj/sceNetApctl/sceNetApctl_0000.o build/100/obj/sceNetApctl/sceNetApctl_0001.o build/100/obj/sceNetApctl/sceNetApctl_0002.o build/100/obj/sceNetApctl/sceNetApctl_0003.o build/100/obj/sceNetApctl/sceNetApctl_0004.o
build/100/obj/sceNetApctl/%.o: src/100/sceNetApctl.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetApctl.a: $(sceNetApctl_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetApctl_lib_weak_100_OBJS := build/100/obj/sceNetApctl_lib_weak/sceNetApctl_lib_weak_0000.o build/100/obj/sceNetApctl_lib_weak/sceNetApctl_lib_weak_0001.o build/100/obj/sceNetApctl_lib_weak/sceNetApctl_lib_weak_0002.o build/100/obj/sceNetApctl_lib_weak/sceNetApctl_lib_weak_0003.o
build/100/obj/sceNetApctl_lib_weak/%.o: src/100/sceNetApctl_lib_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetApctl_lib_weak.a: $(sceNetApctl_lib_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetApctl_weak_100_OBJS := build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0000.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0001.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0002.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0003.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0004.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0005.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0006.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0007.o build/100/obj/sceNetApctl_weak/sceNetApctl_weak_0008.o
build/100/obj/sceNetApctl_weak/%.o: src/100/sceNetApctl_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetApctl_weak.a: $(sceNetApctl_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetIfhandle_driver_weak_100_OBJS := build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0000.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0001.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0002.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0003.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0004.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0005.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0006.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0007.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0008.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0009.o build/100/obj/sceNetIfhandle_driver_weak/sceNetIfhandle_driver_weak_0010.o
build/100/obj/sceNetIfhandle_driver_weak/%.o: src/100/sceNetIfhandle_driver_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetIfhandle_driver_weak.a: $(sceNetIfhandle_driver_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetInet_weak_100_OBJS := build/100/obj/sceNetInet_weak/sceNetInet_weak_0000.o build/100/obj/sceNetInet_weak/sceNetInet_weak_0001.o build/100/obj/sceNetInet_weak/sceNetInet_weak_0002.o
build/100/obj/sceNetInet_weak/%.o: src/100/sceNetInet_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetInet_weak.a: $(sceNetInet_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNetResolver_weak_100_OBJS := build/100/obj/sceNetResolver_weak/sceNetResolver_weak_0000.o build/100/obj/sceNetResolver_weak/sceNetResolver_weak_0001.o build/100/obj/sceNetResolver_weak/sceNetResolver_weak_0002.o
build/100/obj/sceNetResolver_weak/%.o: src/100/sceNetResolver_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNetResolver_weak.a: $(sceNetResolver_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceNet_weak_100_OBJS := build/100/obj/sceNet_weak/sceNet_weak_0000.o build/100/obj/sceNet_weak/sceNet_weak_0001.o build/100/obj/sceNet_weak/sceNet_weak_0002.o build/100/obj/sceNet_weak/sceNet_weak_0003.o build/100/obj/sceNet_weak/sceNet_weak_0004.o
build/100/obj/sceNet_weak/%.o: src/100/sceNet_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceNet_weak.a: $(sceNet_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

scePEQ_100_OBJS := build/100/obj/scePEQ/scePEQ_0000.o build/100/obj/scePEQ/scePEQ_0001.o build/100/obj/scePEQ/scePEQ_0002.o build/100/obj/scePEQ/scePEQ_0003.o
build/100/obj/scePEQ/%.o: src/100/scePEQ.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libscePEQ.a: $(scePEQ_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

scePaf_100_OBJS := build/100/obj/scePaf/scePaf_0000.o build/100/obj/scePaf/scePaf_0001.o build/100/obj/scePaf/scePaf_0002.o build/100/obj/scePaf/scePaf_0003.o build/100/obj/scePaf/scePaf_0004.o build/100/obj/scePaf/scePaf_0005.o build/100/obj/scePaf/scePaf_0006.o build/100/obj/scePaf/scePaf_0007.o build/100/obj/scePaf/scePaf_0008.o build/100/obj/scePaf/scePaf_0009.o build/100/obj/scePaf/scePaf_0010.o build/100/obj/scePaf/scePaf_0011.o build/100/obj/scePaf/scePaf_0012.o build/100/obj/scePaf/scePaf_0013.o build/100/obj/scePaf/scePaf_0014.o build/100/obj/scePaf/scePaf_0015.o build/100/obj/scePaf/scePaf_0016.o build/100/obj/scePaf/scePaf_0017.o build/100/obj/scePaf/scePaf_0018.o build/100/obj/scePaf/scePaf_0019.o build/100/obj/scePaf/scePaf_0020.o build/100/obj/scePaf/scePaf_0021.o build/100/obj/scePaf/scePaf_0022.o build/100/obj/scePaf/scePaf_0023.o build/100/obj/scePaf/scePaf_0024.o build/100/obj/scePaf/scePaf_0025.o build/100/obj/scePaf/scePaf_0026.o build/100/obj/scePaf/scePaf_0027.o build/100/obj/scePaf/scePaf_0028.o build/100/obj/scePaf/scePaf_0029.o build/100/obj/scePaf/scePaf_0030.o build/100/obj/scePaf/scePaf_0031.o build/100/obj/scePaf/scePaf_0032.o build/100/obj/scePaf/scePaf_0033.o build/100/obj/scePaf/scePaf_0034.o build/100/obj/scePaf/scePaf_0035.o build/100/obj/scePaf/scePaf_0036.o build/100/obj/scePaf/scePaf_0037.o build/100/obj/scePaf/scePaf_0038.o build/100/obj/scePaf/scePaf_0039.o build/100/obj/scePaf/scePaf_0040.o build/100/obj/scePaf/scePaf_0041.o build/100/obj/scePaf/scePaf_0042.o build/100/obj/scePaf/scePaf_0043.o build/100/obj/scePaf/scePaf_0044.o build/100/obj/scePaf/scePaf_0045.o build/100/obj/scePaf/scePaf_0046.o build/100/obj/scePaf/scePaf_0047.o build/100/obj/scePaf/scePaf_0048.o build/100/obj/scePaf/scePaf_0049.o build/100/obj/scePaf/scePaf_0050.o build/100/obj/scePaf/scePaf_0051.o build/100/obj/scePaf/scePaf_0052.o build/100/obj/scePaf/scePaf_0053.o build/100/obj/scePaf/scePaf_0054.o build/100/obj/scePaf/scePaf_0055.o build/100/obj/scePaf/scePaf_0056.o build/100/obj/scePaf/scePaf_0057.o build/100/obj/scePaf/scePaf_0058.o build/100/obj/scePaf/scePaf_0059.o build/100/obj/scePaf/scePaf_0060.o build/100/obj/scePaf/scePaf_0061.o build/100/obj/scePaf/scePaf_0062.o build/100/obj/scePaf/scePaf_0063.o build/100/obj/scePaf/scePaf_0064.o build/100/obj/scePaf/scePaf_0065.o build/100/obj/scePaf/scePaf_0066.o build/100/obj/scePaf/scePaf_0067.o build/100/obj/scePaf/scePaf_0068.o build/100/obj/scePaf/scePaf_0069.o build/100/obj/scePaf/scePaf_0070.o build/100/obj/scePaf/scePaf_0071.o build/100/obj/scePaf/scePaf_0072.o build/100/obj/scePaf/scePaf_0073.o build/100/obj/scePaf/scePaf_0074.o build/100/obj/scePaf/scePaf_0075.o build/100/obj/scePaf/scePaf_0076.o build/100/obj/scePaf/scePaf_0077.o build/100/obj/scePaf/scePaf_0078.o build/100/obj/scePaf/scePaf_0079.o build/100/obj/scePaf/scePaf_0080.o build/100/obj/scePaf/scePaf_0081.o build/100/obj/scePaf/scePaf_0082.o build/100/obj/scePaf/scePaf_0083.o build/100/obj/scePaf/scePaf_0084.o build/100/obj/scePaf/scePaf_0085.o build/100/obj/scePaf/scePaf_0086.o build/100/obj/scePaf/scePaf_0087.o build/100/obj/scePaf/scePaf_0088.o build/100/obj/scePaf/scePaf_0089.o build/100/obj/scePaf/scePaf_0090.o build/100/obj/scePaf/scePaf_0091.o build/100/obj/scePaf/scePaf_0092.o build/100/obj/scePaf/scePaf_0093.o build/100/obj/scePaf/scePaf_0094.o build/100/obj/scePaf/scePaf_0095.o build/100/obj/scePaf/scePaf_0096.o build/100/obj/scePaf/scePaf_0097.o build/100/obj/scePaf/scePaf_0098.o build/100/obj/scePaf/scePaf_0099.o build/100/obj/scePaf/scePaf_0100.o build/100/obj/scePaf/scePaf_0101.o build/100/obj/scePaf/scePaf_0102.o build/100/obj/scePaf/scePaf_0103.o build/100/obj/scePaf/scePaf_0104.o build/100/obj/scePaf/scePaf_0105.o build/100/obj/scePaf/scePaf_0106.o build/100/obj/scePaf/scePaf_0107.o build/100/obj/scePaf/scePaf_0108.o build/100/obj/scePaf/scePaf_0109.o build/100/obj/scePaf/scePaf_0110.o build/100/obj/scePaf/scePaf_0111.o build/100/obj/scePaf/scePaf_0112.o build/100/obj/scePaf/scePaf_0113.o build/100/obj/scePaf/scePaf_0114.o build/100/obj/scePaf/scePaf_0115.o build/100/obj/scePaf/scePaf_0116.o build/100/obj/scePaf/scePaf_0117.o build/100/obj/scePaf/scePaf_0118.o build/100/obj/scePaf/scePaf_0119.o build/100/obj/scePaf/scePaf_0120.o build/100/obj/scePaf/scePaf_0121.o build/100/obj/scePaf/scePaf_0122.o build/100/obj/scePaf/scePaf_0123.o build/100/obj/scePaf/scePaf_0124.o build/100/obj/scePaf/scePaf_0125.o build/100/obj/scePaf/scePaf_0126.o build/100/obj/scePaf/scePaf_0127.o build/100/obj/scePaf/scePaf_0128.o build/100/obj/scePaf/scePaf_0129.o build/100/obj/scePaf/scePaf_0130.o build/100/obj/scePaf/scePaf_0131.o build/100/obj/scePaf/scePaf_0132.o build/100/obj/scePaf/scePaf_0133.o build/100/obj/scePaf/scePaf_0134.o build/100/obj/scePaf/scePaf_0135.o build/100/obj/scePaf/scePaf_0136.o build/100/obj/scePaf/scePaf_0137.o build/100/obj/scePaf/scePaf_0138.o build/100/obj/scePaf/scePaf_0139.o build/100/obj/scePaf/scePaf_0140.o build/100/obj/scePaf/scePaf_0141.o build/100/obj/scePaf/scePaf_0142.o build/100/obj/scePaf/scePaf_0143.o build/100/obj/scePaf/scePaf_0144.o build/100/obj/scePaf/scePaf_0145.o build/100/obj/scePaf/scePaf_0146.o build/100/obj/scePaf/scePaf_0147.o build/100/obj/scePaf/scePaf_0148.o build/100/obj/scePaf/scePaf_0149.o build/100/obj/scePaf/scePaf_0150.o build/100/obj/scePaf/scePaf_0151.o build/100/obj/scePaf/scePaf_0152.o build/100/obj/scePaf/scePaf_0153.o build/100/obj/scePaf/scePaf_0154.o build/100/obj/scePaf/scePaf_0155.o build/100/obj/scePaf/scePaf_0156.o build/100/obj/scePaf/scePaf_0157.o build/100/obj/scePaf/scePaf_0158.o build/100/obj/scePaf/scePaf_0159.o build/100/obj/scePaf/scePaf_0160.o build/100/obj/scePaf/scePaf_0161.o build/100/obj/scePaf/scePaf_0162.o build/100/obj/scePaf/scePaf_0163.o build/100/obj/scePaf/scePaf_0164.o
build/100/obj/scePaf/%.o: src/100/scePaf.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libscePaf.a: $(scePaf_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

scePower_100_OBJS := build/100/obj/scePower/scePower_0000.o build/100/obj/scePower/scePower_0001.o build/100/obj/scePower/scePower_0002.o
build/100/obj/scePower/%.o: src/100/scePower.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libscePower.a: $(scePower_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

scePwm_driver_100_OBJS := build/100/obj/scePwm_driver/scePwm_driver_0000.o build/100/obj/scePwm_driver/scePwm_driver_0001.o build/100/obj/scePwm_driver/scePwm_driver_0002.o build/100/obj/scePwm_driver/scePwm_driver_0003.o build/100/obj/scePwm_driver/scePwm_driver_0004.o
build/100/obj/scePwm_driver/%.o: src/100/scePwm_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libscePwm_driver.a: $(scePwm_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceReg_100_OBJS := build/100/obj/sceReg/sceReg_0000.o build/100/obj/sceReg/sceReg_0001.o build/100/obj/sceReg/sceReg_0002.o build/100/obj/sceReg/sceReg_0003.o build/100/obj/sceReg/sceReg_0004.o build/100/obj/sceReg/sceReg_0005.o build/100/obj/sceReg/sceReg_0006.o build/100/obj/sceReg/sceReg_0007.o build/100/obj/sceReg/sceReg_0008.o build/100/obj/sceReg/sceReg_0009.o build/100/obj/sceReg/sceReg_0010.o build/100/obj/sceReg/sceReg_0011.o
build/100/obj/sceReg/%.o: src/100/sceReg.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceReg.a: $(sceReg_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceReg_driver_100_OBJS := build/100/obj/sceReg_driver/sceReg_driver_0000.o build/100/obj/sceReg_driver/sceReg_driver_0001.o build/100/obj/sceReg_driver/sceReg_driver_0002.o build/100/obj/sceReg_driver/sceReg_driver_0003.o build/100/obj/sceReg_driver/sceReg_driver_0004.o build/100/obj/sceReg_driver/sceReg_driver_0005.o build/100/obj/sceReg_driver/sceReg_driver_0006.o build/100/obj/sceReg_driver/sceReg_driver_0007.o build/100/obj/sceReg_driver/sceReg_driver_0008.o build/100/obj/sceReg_driver/sceReg_driver_0009.o build/100/obj/sceReg_driver/sceReg_driver_0010.o build/100/obj/sceReg_driver/sceReg_driver_0011.o build/100/obj/sceReg_driver/sceReg_driver_0012.o build/100/obj/sceReg_driver/sceReg_driver_0013.o
build/100/obj/sceReg_driver/%.o: src/100/sceReg_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceReg_driver.a: $(sceReg_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceRtc_driver_100_OBJS := build/100/obj/sceRtc_driver/sceRtc_driver_0000.o build/100/obj/sceRtc_driver/sceRtc_driver_0001.o build/100/obj/sceRtc_driver/sceRtc_driver_0002.o
build/100/obj/sceRtc_driver/%.o: src/100/sceRtc_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceRtc_driver.a: $(sceRtc_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceSemawm_100_OBJS := build/100/obj/sceSemawm/sceSemawm_0000.o build/100/obj/sceSemawm/sceSemawm_0001.o build/100/obj/sceSemawm/sceSemawm_0002.o build/100/obj/sceSemawm/sceSemawm_0003.o build/100/obj/sceSemawm/sceSemawm_0004.o build/100/obj/sceSemawm/sceSemawm_0005.o
build/100/obj/sceSemawm/%.o: src/100/sceSemawm.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceSemawm.a: $(sceSemawm_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceSircs_driver_100_OBJS := build/100/obj/sceSircs_driver/sceSircs_driver_0000.o build/100/obj/sceSircs_driver/sceSircs_driver_0001.o
build/100/obj/sceSircs_driver/%.o: src/100/sceSircs_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceSircs_driver.a: $(sceSircs_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceSuspendForKernel_100_OBJS := build/100/obj/sceSuspendForKernel/sceSuspendForKernel_0000.o build/100/obj/sceSuspendForKernel/sceSuspendForKernel_0001.o build/100/obj/sceSuspendForKernel/sceSuspendForKernel_0002.o build/100/obj/sceSuspendForKernel/sceSuspendForKernel_0003.o build/100/obj/sceSuspendForKernel/sceSuspendForKernel_0004.o build/100/obj/sceSuspendForKernel/sceSuspendForKernel_0005.o build/100/obj/sceSuspendForKernel/sceSuspendForKernel_0006.o
build/100/obj/sceSuspendForKernel/%.o: src/100/sceSuspendForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceSuspendForKernel.a: $(sceSuspendForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceSuspendForUser_100_OBJS := build/100/obj/sceSuspendForUser/sceSuspendForUser_0000.o build/100/obj/sceSuspendForUser/sceSuspendForUser_0001.o build/100/obj/sceSuspendForUser/sceSuspendForUser_0002.o build/100/obj/sceSuspendForUser/sceSuspendForUser_0003.o
build/100/obj/sceSuspendForUser/%.o: src/100/sceSuspendForUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceSuspendForUser.a: $(sceSuspendForUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceSysEventForKernel_100_OBJS := build/100/obj/sceSysEventForKernel/sceSysEventForKernel_0000.o build/100/obj/sceSysEventForKernel/sceSysEventForKernel_0001.o build/100/obj/sceSysEventForKernel/sceSysEventForKernel_0002.o
build/100/obj/sceSysEventForKernel/%.o: src/100/sceSysEventForKernel.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceSysEventForKernel.a: $(sceSysEventForKernel_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceSyscon_driver_100_OBJS := build/100/obj/sceSyscon_driver/sceSyscon_driver_0000.o build/100/obj/sceSyscon_driver/sceSyscon_driver_0001.o build/100/obj/sceSyscon_driver/sceSyscon_driver_0002.o
build/100/obj/sceSyscon_driver/%.o: src/100/sceSyscon_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceSyscon_driver.a: $(sceSyscon_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceSysreg_driver_100_OBJS := build/100/obj/sceSysreg_driver/sceSysreg_driver_0000.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0001.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0002.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0003.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0004.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0005.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0006.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0007.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0008.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0009.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0010.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0011.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0012.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0013.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0014.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0015.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0016.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0017.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0018.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0019.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0020.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0021.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0022.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0023.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0024.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0025.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0026.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0027.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0028.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0029.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0030.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0031.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0032.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0033.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0034.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0035.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0036.o build/100/obj/sceSysreg_driver/sceSysreg_driver_0037.o
build/100/obj/sceSysreg_driver/%.o: src/100/sceSysreg_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceSysreg_driver.a: $(sceSysreg_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceUmdMan_driver_100_OBJS := build/100/obj/sceUmdMan_driver/sceUmdMan_driver_0000.o build/100/obj/sceUmdMan_driver/sceUmdMan_driver_0001.o build/100/obj/sceUmdMan_driver/sceUmdMan_driver_0002.o
build/100/obj/sceUmdMan_driver/%.o: src/100/sceUmdMan_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceUmdMan_driver.a: $(sceUmdMan_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceUmdUser_100_OBJS := build/100/obj/sceUmdUser/sceUmdUser_0000.o build/100/obj/sceUmdUser/sceUmdUser_0001.o build/100/obj/sceUmdUser/sceUmdUser_0002.o build/100/obj/sceUmdUser/sceUmdUser_0003.o build/100/obj/sceUmdUser/sceUmdUser_0004.o build/100/obj/sceUmdUser/sceUmdUser_0005.o build/100/obj/sceUmdUser/sceUmdUser_0006.o build/100/obj/sceUmdUser/sceUmdUser_0007.o
build/100/obj/sceUmdUser/%.o: src/100/sceUmdUser.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceUmdUser.a: $(sceUmdUser_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceUsbBus_driver_100_OBJS := build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0000.o build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0001.o build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0002.o build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0003.o build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0004.o build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0005.o build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0006.o build/100/obj/sceUsbBus_driver/sceUsbBus_driver_0007.o
build/100/obj/sceUsbBus_driver/%.o: src/100/sceUsbBus_driver.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceUsbBus_driver.a: $(sceUsbBus_driver_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceUsbstor_internal_100_OBJS := build/100/obj/sceUsbstor_internal/sceUsbstor_internal_0000.o build/100/obj/sceUsbstor_internal/sceUsbstor_internal_0001.o build/100/obj/sceUsbstor_internal/sceUsbstor_internal_0002.o build/100/obj/sceUsbstor_internal/sceUsbstor_internal_0003.o build/100/obj/sceUsbstor_internal/sceUsbstor_internal_0004.o build/100/obj/sceUsbstor_internal/sceUsbstor_internal_0005.o
build/100/obj/sceUsbstor_internal/%.o: src/100/sceUsbstor_internal.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceUsbstor_internal.a: $(sceUsbstor_internal_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceUtility_100_OBJS := build/100/obj/sceUtility/sceUtility_0000.o build/100/obj/sceUtility/sceUtility_0001.o build/100/obj/sceUtility/sceUtility_0002.o build/100/obj/sceUtility/sceUtility_0003.o build/100/obj/sceUtility/sceUtility_0004.o build/100/obj/sceUtility/sceUtility_0005.o
build/100/obj/sceUtility/%.o: src/100/sceUtility.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceUtility.a: $(sceUtility_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceUtility_netparam_internal_100_OBJS := build/100/obj/sceUtility_netparam_internal/sceUtility_netparam_internal_0000.o build/100/obj/sceUtility_netparam_internal/sceUtility_netparam_internal_0001.o build/100/obj/sceUtility_netparam_internal/sceUtility_netparam_internal_0002.o build/100/obj/sceUtility_netparam_internal/sceUtility_netparam_internal_0003.o build/100/obj/sceUtility_netparam_internal/sceUtility_netparam_internal_0004.o
build/100/obj/sceUtility_netparam_internal/%.o: src/100/sceUtility_netparam_internal.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceUtility_netparam_internal.a: $(sceUtility_netparam_internal_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceUtility_private_100_OBJS := build/100/obj/sceUtility_private/sceUtility_private_0000.o build/100/obj/sceUtility_private/sceUtility_private_0001.o build/100/obj/sceUtility_private/sceUtility_private_0002.o build/100/obj/sceUtility_private/sceUtility_private_0003.o build/100/obj/sceUtility_private/sceUtility_private_0004.o build/100/obj/sceUtility_private/sceUtility_private_0005.o build/100/obj/sceUtility_private/sceUtility_private_0006.o build/100/obj/sceUtility_private/sceUtility_private_0007.o build/100/obj/sceUtility_private/sceUtility_private_0008.o build/100/obj/sceUtility_private/sceUtility_private_0009.o
build/100/obj/sceUtility_private/%.o: src/100/sceUtility_private.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceUtility_private.a: $(sceUtility_private_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceVaudio_driver_weak_100_OBJS := build/100/obj/sceVaudio_driver_weak/sceVaudio_driver_weak_0000.o build/100/obj/sceVaudio_driver_weak/sceVaudio_driver_weak_0001.o build/100/obj/sceVaudio_driver_weak/sceVaudio_driver_weak_0002.o build/100/obj/sceVaudio_driver_weak/sceVaudio_driver_weak_0003.o
build/100/obj/sceVaudio_driver_weak/%.o: src/100/sceVaudio_driver_weak.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceVaudio_driver_weak.a: $(sceVaudio_driver_weak_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceVshBridge_100_OBJS := build/100/obj/sceVshBridge/sceVshBridge_0000.o build/100/obj/sceVshBridge/sceVshBridge_0001.o build/100/obj/sceVshBridge/sceVshBridge_0002.o build/100/obj/sceVshBridge/sceVshBridge_0003.o
build/100/obj/sceVshBridge/%.o: src/100/sceVshBridge.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceVshBridge.a: $(sceVshBridge_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceVshCommonGui_100_OBJS := build/100/obj/sceVshCommonGui/sceVshCommonGui_0000.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0001.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0002.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0003.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0004.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0005.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0006.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0007.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0008.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0009.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0010.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0011.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0012.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0013.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0014.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0015.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0016.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0017.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0018.o build/100/obj/sceVshCommonGui/sceVshCommonGui_0019.o
build/100/obj/sceVshCommonGui/%.o: src/100/sceVshCommonGui.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceVshCommonGui.a: $(sceVshCommonGui_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

sceVshCommonUtil_100_OBJS := build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0000.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0001.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0002.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0003.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0004.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0005.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0006.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0007.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0008.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0009.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0010.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0011.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0012.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0013.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0014.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0015.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0016.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0017.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0018.o build/100/obj/sceVshCommonUtil/sceVshCommonUtil_0019.o
build/100/obj/sceVshCommonUtil/%.o: src/100/sceVshCommonUtil.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsceVshCommonUtil.a: $(sceVshCommonUtil_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

semaphore_100_OBJS := build/100/obj/semaphore/semaphore_0000.o build/100/obj/semaphore/semaphore_0001.o build/100/obj/semaphore/semaphore_0002.o
build/100/obj/semaphore/%.o: src/100/semaphore.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libsemaphore.a: $(semaphore_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

vsh_100_OBJS := build/100/obj/vsh/vsh_0000.o build/100/obj/vsh/vsh_0001.o build/100/obj/vsh/vsh_0002.o build/100/obj/vsh/vsh_0003.o build/100/obj/vsh/vsh_0004.o
build/100/obj/vsh/%.o: src/100/vsh.S pspimport.s
	@mkdir -p $(@D)
	$(CC) $(ASFLAGS) -DF_$* -c $< -o $@
build/100/libvsh.a: $(vsh_100_OBJS)
	@mkdir -p $(@D)
	@rm -f $@
	$(AR) rcs $@ $^

