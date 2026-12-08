cmd_drivers/staging/android/ion/ion_profile.o := aarch64-linux-gnu-gcc -Wp,-MD,drivers/staging/android/ion/.ion_profile.o.d -nostdinc -isystem /usr/lib/gcc/aarch64-linux-gnu/16.1.0/include -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include -Iarch/arm64/include/generated  -Iinclude -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include/uapi -Iarch/arm64/include/generated/uapi -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/include/uapi -Iinclude/generated/uapi -include /home/Ivan/android/port_a10_70l/kernel_a10_70l/include/linux/kconfig.h -D__KERNEL__ -mlittle-endian -Wall -Wundef -Wstrict-prototypes -Wno-trigraphs -fno-strict-aliasing -fno-common -Werror-implicit-function-declaration -Wno-format-security -fno-delete-null-pointer-checks -std=gnu89 -Werror=format -Werror=int-to-pointer-cast -Werror=pointer-to-int-cast -O2 -mgeneral-regs-only -fno-pic -Werror=frame-larger-than=1 -Wframe-larger-than=1400 -fno-stack-protector -Wno-unused-but-set-variable -fno-omit-frame-pointer -fno-optimize-sibling-calls -fno-var-tracking-assignments -g -Wdeclaration-after-statement -Wno-pointer-sign -fno-strict-overflow -fconserve-stack -Wno-error -Wno-format-truncation -Wno-stringop-truncation -Wno-array-bounds -fcommon -Wno-format-overflow -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/drivers/staging/android/ion -DION_RUNTIME_DEBUGGER=0    -D"KBUILD_STR(s)=#s" -D"KBUILD_BASENAME=KBUILD_STR(ion_profile)"  -D"KBUILD_MODNAME=KBUILD_STR(ion_profile)" -c -o drivers/staging/android/ion/ion_profile.o drivers/staging/android/ion/ion_profile.c

source_drivers/staging/android/ion/ion_profile.o := drivers/staging/android/ion/ion_profile.c

deps_drivers/staging/android/ion/ion_profile.o := \
  drivers/staging/android/ion/ion_profile.h \
  include/linux/mmprofile.h \
  include/linux/mmprofile_static_event.h \

drivers/staging/android/ion/ion_profile.o: $(deps_drivers/staging/android/ion/ion_profile.o)

$(deps_drivers/staging/android/ion/ion_profile.o):
