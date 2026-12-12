cmd_arch/arm64/kernel/vdso/vdso.o := /usr/bin/aarch64-linux-gnu-gcc -Wp,-MD,arch/arm64/kernel/vdso/.vdso.o.d -nostdinc -isystem /usr/lib/gcc/aarch64-linux-gnu/16.1.0/include -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include -Iarch/arm64/include/generated  -Iinclude -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include/uapi -Iarch/arm64/include/generated/uapi -I/home/Ivan/android/port_a10_70l/kernel_a10_70l/include/uapi -Iinclude/generated/uapi -include /home/Ivan/android/port_a10_70l/kernel_a10_70l/include/linux/kconfig.h -D__KERNEL__ -mlittle-endian -D__ASSEMBLY__ -gdwarf-2        -c -o arch/arm64/kernel/vdso/vdso.o arch/arm64/kernel/vdso/vdso.S

source_arch/arm64/kernel/vdso/vdso.o := arch/arm64/kernel/vdso/vdso.S

deps_arch/arm64/kernel/vdso/vdso.o := \
  include/linux/init.h \
    $(wildcard include/config/broken/rodata.h) \
    $(wildcard include/config/modules.h) \
  include/linux/compiler.h \
    $(wildcard include/config/sparse/rcu/pointer.h) \
    $(wildcard include/config/trace/branch/profiling.h) \
    $(wildcard include/config/profile/all/branches.h) \
    $(wildcard include/config/64bit.h) \
    $(wildcard include/config/enable/must/check.h) \
    $(wildcard include/config/enable/warn/deprecated.h) \
    $(wildcard include/config/kprobes.h) \
  include/linux/types.h \
    $(wildcard include/config/have/uid16.h) \
    $(wildcard include/config/uid16.h) \
    $(wildcard include/config/lbdaf.h) \
    $(wildcard include/config/arch/dma/addr/t/64bit.h) \
    $(wildcard include/config/phys/addr/t/64bit.h) \
  include/uapi/linux/types.h \
  arch/arm64/include/generated/asm/types.h \
  /home/Ivan/android/port_a10_70l/kernel_a10_70l/include/uapi/asm-generic/types.h \
  include/asm-generic/int-ll64.h \
  include/uapi/asm-generic/int-ll64.h \
  /home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include/uapi/asm/bitsperlong.h \
  include/asm-generic/bitsperlong.h \
  include/uapi/asm-generic/bitsperlong.h \
  include/linux/linkage.h \
  include/linux/stringify.h \
  include/linux/export.h \
    $(wildcard include/config/have/underscore/symbol/prefix.h) \
    $(wildcard include/config/modversions.h) \
    $(wildcard include/config/unused/symbols.h) \
  /home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include/asm/linkage.h \
  /home/Ivan/android/port_a10_70l/kernel_a10_70l/include/uapi/linux/const.h \
  /home/Ivan/android/port_a10_70l/kernel_a10_70l/arch/arm64/include/asm/page.h \
    $(wildcard include/config/arm64/64k/pages.h) \
    $(wildcard include/config/have/arch/pfn/valid.h) \
  include/asm-generic/getorder.h \

arch/arm64/kernel/vdso/vdso.o: $(deps_arch/arm64/kernel/vdso/vdso.o)

$(deps_arch/arm64/kernel/vdso/vdso.o):
