MODULES := chkreg chnnlsv dmacman heaparea1 heaparea2 libparse_http \
           me_for_vsh memab mpegbase openpsid peq \
           pspnet_adhoc_download pspnet_adhoc_matching pspnet_ap_dialog_dummy \
           sm1 systimer uart4 usbstormgr videocodec vshbridge \
           ata audiocodec blkdev clockgen codec display gpio i2c ifhandle init \
           iofilemgr lcdc led libatrac3plus loadexec mediasync memlmd mesg_led \
           mgr modulemgr msaudio pspnet_adhoc_auth pwm rinit semawm sircs \
           usbstor usbstorboot utility vaudio \
           common_util dialogmain dlgsample_plugin impose_plugin \
           msgdialog_plugin netconf_plugin netplay_client_plugin \
           netplay_server_utility opening_plugin update_plugin

.PHONY: all lib fw100 check check-fw100 clean $(MODULES)

all: lib $(MODULES)

lib:
	@$(MAKE) -s -C lib

$(MODULES): lib
	@$(MAKE) -C modules/$@ all

fw100: lib
	@for m in $(MODULES); do $(MAKE) -C modules/$$m 100 || exit 1; done

check-fw100: lib
	@pass=0; fail=0; \
	for m in $(MODULES); do \
		if $(MAKE) -s -C modules/$$m check-100; then \
			pass=$$((pass + 1)); \
		else \
			fail=$$((fail + 1)); \
		fi; \
	done; \
	echo ""; \
	echo "FW 1.00 Result: $$pass/$$((pass + fail)) byte-identical ($$fail failed)"; \
	test $$fail -eq 0

check: check-fw100
	@$(MAKE) -C modules/dmacman check
	@$(MAKE) -C modules/clockgen check

clean:
	@$(MAKE) -s -C lib clean
	@for m in $(MODULES); do $(MAKE) -s -C modules/$$m clean; done
