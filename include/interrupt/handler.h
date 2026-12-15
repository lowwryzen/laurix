#ifndef HANDLER_C
#define HANDLER_C

#include "vga/vga.h"

void division_error_handler();
void debug_exception_handler();
void nmi_interrupt_handler();
void breakpoint_handler();
void overflow_handler();
void bound_range_handler();
void invalid_opcode_handler();
void device_not_available_handler();
void double_fault();
void coprocessor_seg_overrun_handler();
void invalid_tss_handler();
void segment_not_present_handler();
void stack_segfault_handler();
void general_protection_fault_handler();
void page_fault_handler();

void fpu_fault_handler();
void alignment_check_handler();
void machine_check_handler();
void simd_float_exception_handler();
void virtualization_exception_handler();
void control_protection_exception_handler();

void keyboard_handler();

#endif