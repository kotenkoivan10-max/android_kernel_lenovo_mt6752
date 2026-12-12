cmd_arch/arm64/kernel/vdso/note.o := /usr/bin/aarch64-linux-gnu-gcc -Wp,-MD,arch/arm64/kernel/vdso/.note.o.d -nostdinc -isystem /usr/lib/gcc/aarch64-linux-gnu/16.1.0/include -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include -Iarch/arm64/include/generated  -Iinclude -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include/uapi -Iarch/arm64/include/generated/uapi -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/include/uapi -Iinclude/generated/uapi -include /home/Ivan/android/port_a10_70l/kernel_a10_70l/include/linux/kconfig.h -D__KERNEL__ -mlittle-endian -D__ASSEMBLY__ -gdwarf-2        -c -o arch/arm64/kernel/vdso/note.o arch/arm64/kernel/vdso/note.S

source_arch/arm64/kernel/vdso/note.o := arch/arm64/kernel/vdso/note.S

deps_arch/arm64/kernel/vdso/note.o := \
  include/linux/uts.h \
    $(wildcard include/config/default/hostname.h) \
  include/generated/uapi/linux/version.h \
  include/linux/elfnote.h \

arch/arm64/kernel/vdso/note.o: $(deps_arch/arm64/kernel/vdso/note.o)

$(deps_arch/arm64/kernel/vdso/note.o):
