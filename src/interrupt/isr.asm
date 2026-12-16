extern isr_handler

extern double_fault
extern invalid_tss_handler
extern segment_not_present_handler
extern stack_segfault_handler;
extern general_protection_fault_handler
extern page_fault_handler
extern keyboard_handler

global isr_generic
global isr_table

global irq1

isr_generic:
    pushad

    push esp
    call isr_handler
    pop esp

    popad
    add esp, 8
    iret

isr_table:
    dd isr0
    dd isr1
    dd isr2
    dd isr3
    dd isr4
    dd isr5
    dd isr6
    dd isr7
    dd isr8
    dd isr9
    dd isr10
    dd isr11
    dd isr12
    dd isr13
    dd isr14

isr0:
    push 0
    push 0
    jmp isr_generic

isr1:
    push 0
    push 1
    jmp isr_generic

isr2:
    push 0
    push 2
    jmp isr_generic

isr3:
    push 0
    push 3
    jmp isr_generic

isr4:
    push 0
    push 4
    jmp isr_generic

isr5:
    push 0
    push 5
    jmp isr_generic

isr6:
    push 0
    push 6
    jmp isr_generic

isr7:
    push 0
    push 7
    jmp isr_generic

isr8:
    push 8
    jmp isr_generic

isr9:
    push 0
    push 9
    jmp isr_generic

isr10:
    push 10
    jmp isr_generic

isr11:
    push 11
    
    jmp isr_generic

isr12:
    push 12
    jmp isr_generic

isr13:
    push 13
    call isr_generic

isr14:
    push 14
    call isr_generic


irq1:
    pushad
    
    call keyboard_handler

    mov al, 0x20
    out 0x20, al

    popad
    iret