cmd_scripts/mod/empty.o := /usr/bin/aarch64-linux-gnu-gcc -Wp,-MD,scripts/mod/.empty.o.d -nostdinc -isystem /usr/lib/gcc/aarch64-linux-gnu/16.1.0/include -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include -Iarch/arm64/include/generated  -Iinclude -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include/uapi -Iarch/arm64/include/generated/uapi -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/include/uapi -Iinclude/generated/uapi -include /home/Ivan/android/port_a10_70l/kernel_a10_70l/include/linux/kconfig.h -D__KERNEL__ -mlittle-endian -Wall -Wundef -Wstrict-prototypes -Wno-trigraphs -fno-strict-aliasing -fno-common -Werror-implicit-function-declaration -Wno-format-security -fno-delete-null-pointer-checks -std=gnu89 -Werror=format -Werror=int-to-pointer-cast -Werror=pointer-to-int-cast -O2 -mgeneral-regs-only -fno-pic -Werror=frame-larger-than=1 -Wframe-larger-than=1400 -fno-stack-protector -Wno-unused-but-set-variable -fno-omit-frame-pointer -fno-optimize-sibling-calls -fno-var-tracking-assignments -g -Wdeclaration-after-statement -Wno-pointer-sign -fno-strict-overflow -fconserve-stack -Wno-error -Wno-format-truncation -Wno-stringop-truncation -Wno-array-bounds -fcommon -Wno-format-overflow    -D"KBUILD_STR(s)=#s" -D"KBUILD_BASENAME=KBUILD_STR(empty)"  -D"KBUILD_MODNAME=KBUILD_STR(empty)" -c -o scripts/mod/empty.o scripts/mod/empty.c

source_scripts/mod/empty.o := scripts/mod/empty.c

deps_scripts/mod/empty.o := \

scripts/mod/empty.o: $(deps_scripts/mod/empty.o)

$(deps_scripts/mod/empty.o):
