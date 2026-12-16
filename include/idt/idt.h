#include "utils/utypes.h"

#define KERNEL_CS 0x08

#define INTERRUPT_GATE 0x8E
#define TRAP_GATE 0x8F
#define TASK_GATE 0x85

extern uint32_t *isr_table[];

extern void irq1();

typedef enum {
    BASE_ADDR = 0,
    SEGMENT = 1,
    NULL_AND_FLAGS = 2,
    HIGH_ADDR = 3
} IDT_ENTRY_OFFSET;

void load_IDT();
void set_idt_entry(void *isr, uint8_t flags, uint8_t index);

void setup_IDT();