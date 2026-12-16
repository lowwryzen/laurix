#include "interrupt/handler.h"
#include "shell/keyboard.h"

char *error_msgs[32] = {
    [0] = "[ERROR] Zero Division Fault",
    [1] = "[ERROR] Debug exception",
    [2] = "NMI Interrupt",
    [3] = "Breakpoint",
    [4] = "[WARNING] Overflow",
    [5] = "[ERROR] Bound Range Exceeded",
    [6] = "[ERROR] Invalid Opcode Fault",
    [7] = "[ERROR] Device not available",
    [8] = "[ERROR] Double Fault",
    [9] = "[ERROR] Coprocessor segment overrun",
    [10] = "[ERROR] Invalid TSS Fault",
    [11] = "[ERROR] Segment not present",
    [12] = "[ERROR] Stack Segmentation Fault",
    [13] = "[ERROR] General Protecton Fault",
    [14] = "[ERROR] Page Fault"
};

void isr_handler(uint32_t cpu_state[10]){
    vga_set_color(VGA_LIGHT_RED, VGA_BLACK);
    vga_println(error_msgs[cpu_state[INT]]);

    switch (cpu_state[INT]){
        case 8:
            break;
        case 10:
            break;
        case 11:
            break;
        case 12:
            break;
        case 13:
            break;
        case 14:
            break;
        case 17:
            break;
    }
}

void double_fault(){
}
void invalid_tss_handler(){
}
void segment_not_present_handler(){
}
void stack_segfault_handler(){
}
void general_protection_fault_handler(){
}
void page_fault_handler(){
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