#include "interrupt/handler.h"
#include "shell/keyboard.h"

void division_error_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Zero Division Fault");
}
void debug_exception_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Debug exception");
}
void nmi_interrupt_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("NMI Interrupt");
}
void breakpoint_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("Breakpoint");
}
void overflow_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[WARNING] Overflow");
}
void bound_range_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Bound Range Exceeded");
}
void invalid_opcode_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Invalid Opcode Fault");    
}
void device_not_available_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Device not available");    
}
void double_fault(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Double Fault");
}
void coprocessor_seg_overrun_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Coprocessor segment overrun");
}
void invalid_tss_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Invalid TSS Fault");
}
void segment_not_present_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Segment not present");
}
void stack_segfault_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Stack Segmentation Fault");
}
void general_protection_fault_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] General Protecton Fault");
}
void page_fault_handler(){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_print("[ERROR] Page Fault");
}

void keyboard_handler(){
    vga_set_color(VGA_WHITE, VGA_BLACK);

    uint8_t key;

    asm(
        "inb $0x60, %%al\n"
        "movb %[key_pressed], %%al"
        : [key_pressed] "=r" (key)
        : 
    );

    read_key(key);
}