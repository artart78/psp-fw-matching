# Source: uofw/utils/Makefile (commit f7b06231)
# Changes: trimmed TARGETS to the three PRX tools required here (kprxgen, fixup-imports, build-exports)
#          and added explicit common/sha1.o prerequisite for parallel make (-j) safety.

TARGETS := kprxgen fixup-imports build-exports

all: $(TARGETS)

common/sha1.o: common/sha1.c common/sha1.h
	$(CC) -Wall -Wextra -Werror -c $< -o $@

kprxgen:
	@$(MAKE) -C $@

fixup-imports build-exports: common/sha1.o
	@$(MAKE) -C $@

clean mrproper:
	@$(foreach target, $(TARGETS), $(MAKE) -C $(target) $@;)
	@$(RM) common/sha1.o

.PHONY: all $(TARGETS) clean mrproper
