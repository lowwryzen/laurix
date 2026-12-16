#ifndef HANDLER_C
#define HANDLER_C

#include "vga/vga.h"
#include "utils/utypes.h"

typedef enum{
    EAX = 0,
    EBX = 1,
    ECX = 2,
    EDX = 3,
    ESP = 4,
    EBP = 5,
    ESI = 6,
    EDI = 7,

    INT = 8,
    ERR_CODE = 9
} CPU_STATE;

void isr_handler(uint32_t cpu_state[10]);

void double_fault();
void invalid_tss_handler();
void segment_not_present_handler();
void stack_segfault_handler();
void general_protection_fault_handler();
void page_fault_handler();

void keyboard_handler();

#endif