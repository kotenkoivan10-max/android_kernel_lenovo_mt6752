#ifndef LOAD_OFFSET
#define LOAD_OFFSET 0
#endif
#include <linux/export.h>
#ifndef VMLINUX_SYMBOL
#define VMLINUX_SYMBOL(x) x
#endif
#ifndef VMLINUX_SYMBOL_STR
#define VMLINUX_SYMBOL_STR(x) #x
#endif
#define ALIGN_FUNCTION() . = ALIGN(8)
#define STRUCT_ALIGNMENT 32
#define STRUCT_ALIGN() . = ALIGN(STRUCT_ALIGNMENT)
#define PAGE_ALIGNED_DATA(page_align) . = ALIGN(page_align); *(.data..page_aligned)
#define READ_MOSTLY_DATA(align) . = ALIGN(align); *(.data..read_mostly); . = ALIGN(align)
#define DATA_DATA *(.data) *(.ref.data) *(.data..shared_aligned) MEM_KEEP(init.data) MEM_KEEP(exit.data) *(.data.unlikely) STRUCT_ALIGN(); *(__tracepoints) . = ALIGN(8); VMLINUX_SYMBOL(__start___jump_table) = .; *(__jump_table) VMLINUX_SYMBOL(__stop___jump_table) = .; . = ALIGN(8); VMLINUX_SYMBOL(__start___verbose) = .; *(__verbose) VMLINUX_SYMBOL(__stop___verbose) = .;
#define RO_DATA_SECTION(align) . = ALIGN((align)); .rodata : AT(ADDR(.rodata) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start_rodata) = .; *(.rodata) *(.rodata.*) *(__vermagic) . = ALIGN(8); VMLINUX_SYMBOL(__start___tracepoints_ptrs) = .; *(__tracepoints_ptrs) VMLINUX_SYMBOL(__stop___tracepoints_ptrs) = .; *(__trace_bprintk_fmt*) MEM_KEEP(init.rodata) MEM_KEEP(exit.rodata) } .rodata1 : AT(ADDR(.rodata1) - LOAD_OFFSET) { *(.rodata1) } . = ALIGN(align); __ksymtab : AT(ADDR(__ksymtab) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___ksymtab) = .; *(SORT(___ksymtab+*)) VMLINUX_SYMBOL(__stop___ksymtab) = .; } __ksymtab_gpl : AT(ADDR(__ksymtab_gpl) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___ksymtab_gpl) = .; *(SORT(___ksymtab_gpl+*)) VMLINUX_SYMBOL(__stop___ksymtab_gpl) = .; } __ksymtab_unused : AT(ADDR(__ksymtab_unused) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___ksymtab_unused) = .; *(SORT(___ksymtab_unused+*)) VMLINUX_SYMBOL(__stop___ksymtab_unused) = .; } __ksymtab_unused_gpl : AT(ADDR(__ksymtab_unused_gpl) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___ksymtab_unused_gpl) = .; *(SORT(___ksymtab_unused_gpl+*)) VMLINUX_SYMBOL(__stop___ksymtab_unused_gpl) = .; } __ksymtab_gpl_future : AT(ADDR(__ksymtab_gpl_future) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___ksymtab_gpl_future) = .; *(SORT(___ksymtab_gpl_future+*)) VMLINUX_SYMBOL(__stop___ksymtab_gpl_future) = .; } __kcrctab : AT(ADDR(__kcrctab) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___kcrctab) = .; *(SORT(___kcrctab+*)) VMLINUX_SYMBOL(__stop___kcrctab) = .; } __kcrctab_gpl : AT(ADDR(__kcrctab_gpl) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___kcrctab_gpl) = .; *(SORT(___kcrctab_gpl+*)) VMLINUX_SYMBOL(__stop___kcrctab_gpl) = .; } __kcrctab_unused : AT(ADDR(__kcrctab_unused) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___kcrctab_unused) = .; *(SORT(___kcrctab_unused+*)) VMLINUX_SYMBOL(__stop___kcrctab_unused) = .; } __kcrctab_unused_gpl : AT(ADDR(__kcrctab_unused_gpl) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___kcrctab_unused_gpl) = .; *(SORT(___kcrctab_unused_gpl+*)) VMLINUX_SYMBOL(__stop___kcrctab_unused_gpl) = .; } __kcrctab_gpl_future : AT(ADDR(__kcrctab_gpl_future) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___kcrctab_gpl_future) = .; *(SORT(___kcrctab_gpl_future+*)) VMLINUX_SYMBOL(__stop___kcrctab_gpl_future) = .; } __ksymtab_strings : AT(ADDR(__ksymtab_strings) - LOAD_OFFSET) { *(__ksymtab_strings) } __init_rodata : AT(ADDR(__init_rodata) - LOAD_OFFSET) { *(.ref.rodata) MEM_KEEP(init.rodata) MEM_KEEP(exit.rodata) } __param : AT(ADDR(__param) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___param) = .; *(__param) VMLINUX_SYMBOL(__stop___param) = .; } __modver : AT(ADDR(__modver) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___modver) = .; *(__modver) VMLINUX_SYMBOL(__stop___modver) = .; . = ALIGN((align)); VMLINUX_SYMBOL(__end_rodata) = .; } . = ALIGN((align));
#define TEXT_TEXT ALIGN_FUNCTION(); *(.text.hot) *(.text) *(.ref.text) MEM_KEEP(init.text) MEM_KEEP(exit.text) *(.text.unlikely)
#define SCHED_TEXT ALIGN_FUNCTION(); VMLINUX_SYMBOL(__sched_text_start) = .; *(.sched.text) VMLINUX_SYMBOL(__sched_text_end) = .;
#define LOCK_TEXT ALIGN_FUNCTION(); VMLINUX_SYMBOL(__lock_text_start) = .; *(.spinlock.text) VMLINUX_SYMBOL(__lock_text_end) = .;
#define KPROBES_TEXT ALIGN_FUNCTION(); VMLINUX_SYMBOL(__kprobes_text_start) = .; *(.kprobes.text) VMLINUX_SYMBOL(__kprobes_text_end) = .;
#define ENTRY_TEXT ALIGN_FUNCTION(); VMLINUX_SYMBOL(__entry_text_start) = .; *(.entry.text) VMLINUX_SYMBOL(__entry_text_end) = .;
#define IRQENTRY_TEXT ALIGN_FUNCTION(); VMLINUX_SYMBOL(__irqentry_text_start) = .; *(.irqentry.text) VMLINUX_SYMBOL(__irqentry_text_end) = .;
#define HEAD_TEXT *(.head.text)
#define HEAD_TEXT_SECTION .head.text : AT(ADDR(.head.text) - LOAD_OFFSET) { HEAD_TEXT }
#define EXCEPTION_TABLE(align) . = ALIGN(align); __ex_table : AT(ADDR(__ex_table) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start___ex_table) = .; *(__ex_table) VMLINUX_SYMBOL(__stop___ex_table) = .; }
#define INIT_TASK_DATA_SECTION(align) . = ALIGN(align); .data..init_task : AT(ADDR(.data..init_task) - LOAD_OFFSET) { INIT_TASK_DATA(align) }
#define INIT_DATA_SECTION(initsetup_align) .init.data : AT(ADDR(.init.data) - LOAD_OFFSET) { INIT_DATA INIT_SETUP(initsetup_align) INIT_CALLS CON_INITCALL SECURITY_INITCALL INIT_RAM_FS }
#define BSS_SECTION(sbss_align, bss_align, stop_align) . = ALIGN(sbss_align); __bss_start = .; SBSS(sbss_align) BSS(bss_align) . = ALIGN(stop_align); __bss_stop = .;
#define NOTES .notes : AT(ADDR(.notes) - LOAD_OFFSET) { VMLINUX_SYMBOL(__start_notes) = .; *(.note.*) VMLINUX_SYMBOL(__stop_notes) = .; }
#define DISCARDS /DISCARD/ : { EXIT_TEXT EXIT_DATA EXIT_CALL *(.discard) *(.discard.*) }
#define INIT_TEXT *(.init.text) DEV_DISCARD(init.text) CPU_DISCARD(init.text) MEM_DISCARD(init.text)
#define INIT_DATA *(.init.data) DEV_DISCARD(init.data) CPU_DISCARD(init.data) MEM_DISCARD(init.data) *(.init.rodata) DEV_DISCARD(init.rodata) CPU_DISCARD(init.rodata) MEM_DISCARD(init.rodata)
#define INIT_SETUP(initsetup_align) . = ALIGN(initsetup_align); VMLINUX_SYMBOL(__setup_start) = .; *(.init.setup) VMLINUX_SYMBOL(__setup_end) = .;
#define INIT_CALLS_LEVEL(level) VMLINUX_SYMBOL(__initcall##level##_start) = .; *(.initcall##level##.init) *(.initcall##level##s.init)
#define INIT_CALLS VMLINUX_SYMBOL(__initcall_start) = .; *(.initcallearly.init) INIT_CALLS_LEVEL(0) INIT_CALLS_LEVEL(1) INIT_CALLS_LEVEL(2) INIT_CALLS_LEVEL(3) INIT_CALLS_LEVEL(4) INIT_CALLS_LEVEL(5) INIT_CALLS_LEVEL(rootfs) INIT_CALLS_LEVEL(6) INIT_CALLS_LEVEL(7) VMLINUX_SYMBOL(__initcall_end) = .;
#define CON_INITCALL VMLINUX_SYMBOL(__con_initcall_start) = .; *(.con_initcall.init) VMLINUX_SYMBOL(__con_initcall_end) = .;
#define SECURITY_INITCALL VMLINUX_SYMBOL(__security_initcall_start) = .; *(.security_initcall.init) VMLINUX_SYMBOL(__security_initcall_end) = .;
#define INIT_RAM_FS . = ALIGN(4); VMLINUX_SYMBOL(__initramfs_start) = .; *(.init.ramfs) . = ALIGN(8); *(.init.ramfs.info)
#define EXIT_TEXT *(.exit.text) DEV_DISCARD(exit.text) CPU_DISCARD(exit.text) MEM_DISCARD(exit.text)
#define EXIT_DATA *(.exit.data) *(.exit.rodata) DEV_DISCARD(exit.data) DEV_DISCARD(exit.rodata) CPU_DISCARD(exit.data) CPU_DISCARD(exit.rodata) MEM_DISCARD(exit.data) MEM_DISCARD(exit.rodata)
#define EXIT_CALL *(.exitcall.exit)
#define SBSS(sbss_align) . = ALIGN(sbss_align); .sbss : AT(ADDR(.sbss) - LOAD_OFFSET) { *(.sbss) *(.scommon) }
#define BSS(bss_align) . = ALIGN(bss_align); .bss : AT(ADDR(.bss) - LOAD_OFFSET) { *(.bss..page_aligned) *(.dynbss) *(.bss) *(COMMON) . = ALIGN(bss_align); }
#define INIT_TEXT_SECTION(inittext_align) . = ALIGN(inittext_align); .init.text : AT(ADDR(.init.text) - LOAD_OFFSET) { VMLINUX_SYMBOL(_sinittext) = .; INIT_TEXT VMLINUX_SYMBOL(_einittext) = .; }
#define PERCPU_INPUT(cacheline) VMLINUX_SYMBOL(__per_cpu_start) = .; *(.data..percpu..first) . = ALIGN(PAGE_SIZE); *(.data..percpu..page_aligned) . = ALIGN(cacheline); *(.data..percpu..read_mostly) . = ALIGN(cacheline); *(.data..percpu) *(.data..percpu..shared_aligned) VMLINUX_SYMBOL(__per_cpu_end) = .;
#define PERCPU_VADDR(cacheline, vaddr, phdr) VMLINUX_SYMBOL(__per_cpu_load) = .; .data..percpu vaddr : AT(VMLINUX_SYMBOL(__per_cpu_load) - LOAD_OFFSET) { PERCPU_INPUT(cacheline) } phdr . = VMLINUX_SYMBOL(__per_cpu_load) + SIZEOF(.data..percpu);
#define PERCPU_SECTION(cacheline) . = ALIGN(PAGE_SIZE); .data..percpu : AT(ADDR(.data..percpu) - LOAD_OFFSET) { VMLINUX_SYMBOL(__per_cpu_load) = .; PERCPU_INPUT(cacheline) }
#define MEM_KEEP(sec) *(.mem##sec)
#define MEM_DISCARD(sec) *(.mem##sec)
#define DEV_DISCARD(sec) *(.dev##sec)
#define CPU_DISCARD(sec) *(.cpu##sec)

#ifndef BUG_TABLE
#define BUG_TABLE
#endif
#ifndef TRACEDATA
#define TRACEDATA
#endif
#ifndef SECURITY_INIT
#define SECURITY_INIT
#endif
#ifndef LIKELY_PROFILE
#define LIKELY_PROFILE()
#endif
#ifndef BRANCH_PROFILE
#define BRANCH_PROFILE()
#endif
#ifndef TRACE_PRINTKS
#define TRACE_PRINTKS()
#endif
#ifndef FTRACE_EVENTS
#define FTRACE_EVENTS()
#endif
#ifndef TRACE_SYSCALLS
#define TRACE_SYSCALLS()
#endif
#ifndef KPROBE_BLACKLIST
#define KPROBE_BLACKLIST()
#endif
#ifndef MCOUNT_REC
#define MCOUNT_REC()
#endif
#ifndef KERNEL_CTORS
#define KERNEL_CTORS()
#endif
