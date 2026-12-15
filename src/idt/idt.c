#include "idt/idt.h"
#include "vga/vga.h"

volatile uint16_t idt_entries[256][4];
volatile uint16_t idtr[2];

void load_IDT(){
    uint32_t addr = (uint32_t)idt_entries;

    idtr[0] = 256*8-1;
    idtr[1] = (uint16_t)addr;
    idtr[2] = (uint16_t)(addr >> 16);

    asm("lidt %[idtr]" : : [idtr] "m" (idtr));
}

void set_idt_entry(void *isr, uint8_t flags, uint8_t index){
    volatile uint32_t addr = (uint32_t)isr;

    idt_entries[index][BASE_ADDR]       = (uint16_t) addr;
    idt_entries[index][SEGMENT]         = (uint16_t) KERNEL_CS;
    idt_entries[index][NULL_AND_FLAGS]  = (uint16_t) (flags << 8 | (uint8_t)0);
    idt_entries[index][HIGH_ADDR]       = (uint16_t) (addr >> 16);
}

void setup_IDT(){
    set_idt_entry(&isr0, TRAP_GATE, 0);
    set_idt_entry(&isr1, TRAP_GATE, 1);
    set_idt_entry(&isr2, INTERRUPT_GATE, 2);
    set_idt_entry(&isr3, TRAP_GATE, 3);
    set_idt_entry(&isr4, TRAP_GATE, 4);
    set_idt_entry(&isr5, TRAP_GATE, 5);
    set_idt_entry(&isr6, TRAP_GATE, 6);
    set_idt_entry(&isr7, TRAP_GATE, 7);
    set_idt_entry(&isr8, TRAP_GATE, 8);
    set_idt_entry(&isr9, TRAP_GATE, 9);
    set_idt_entry(&isr10, TRAP_GATE, 10);
    set_idt_entry(&isr11, TRAP_GATE, 11);
    set_idt_entry(&isr12, TRAP_GATE, 12);
    set_idt_entry(&isr13, TRAP_GATE, 13);
    set_idt_entry(&isr14, TRAP_GATE, 14);

    set_idt_entry(&irq1, INTERRUPT_GATE, 0x21);
}