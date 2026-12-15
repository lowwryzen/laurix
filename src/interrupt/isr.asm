extern division_error_handler
extern debug_exception_handler
extern nmi_interrupt_handler
extern breakpoint_handler
extern overflow_handler
extern bound_range_handler
extern invalid_opcode_handler
extern device_not_available_handler
extern double_fault
extern coprocessor_seg_overrun_handler
extern invalid_tss_handler
extern segment_not_present_handler
extern stack_segfault_handler;
extern general_protection_fault_handler
extern page_fault_handler
extern keyboard_handler

global isr0
global isr1
global isr2
global isr3
global isr4
global isr5
global isr6
global isr7
global isr8
global isr9
global isr10
global isr11
global isr12
global isr13
global isr14
global isr15
global isr16
global isr17
global isr18
global isr19
global isr20
global isr21
global isr22
global isr23
global isr24
global isr25
global isr26
global isr27
global isr28
global isr29
global isr30
global isr31

global irq1

isr0:
    pushad
    
    call division_error_handler

    popad
    iret

isr1:
    pushad
    
    call debug_exception_handler

    popad
    iret

isr2:
    pushad
    
    call nmi_interrupt_handler

    popad
    iret

isr3:
    pushad
    
    call breakpoint_handler

    popad
    iret

isr4:
    pushad
    
    call overflow_handler

    popad
    iret

isr5:
    pushad
    
    call bound_range_handler

    popad
    iret

isr6:
    pushad
    
    call invalid_opcode_handler

    popad
    iret

isr7:
    pushad
    
    call device_not_available_handler

    popad
    iret

isr8:
    pushad
    
    call double_fault

    popad
    iret

isr9:
    pushad
    
    call coprocessor_seg_overrun_handler

    popad
    iret

isr10:
    pushad
    
    call invalid_tss_handler

    popad
    iret

isr11:
    pushad
    
    call segment_not_present_handler

    popad
    iret

isr12:
    pushad
    
    call stack_segfault_handler

    popad
    iret

isr13:
    pushad
    
    call general_protection_fault_handler

    popad
    iret

isr14:
    pushad
    
    call page_fault_handler

    popad
    iret


irq1:
    pushad
    
    call keyboard_handler

    mov al, 0x20
    out 0x20, al

    popad
    iret