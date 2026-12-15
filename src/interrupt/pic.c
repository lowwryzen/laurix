#include "interrupt/pic.h"

void pic_remap(){
    port_out(0x11, MASTER_COMMAND);
    port_out(0x11, SLAVE_COMMAND);
    
    port_out(MASTER_OFFSET, MASTER_DATA);
    port_out(SLAVE_OFFSET, SLAVE_DATA);
    
    port_out(4, MASTER_DATA);
    port_out(2, SLAVE_DATA);
    
    port_out(1, MASTER_DATA);
    port_out(1, SLAVE_DATA);
}

void pic_mask_all(){
    port_out(0xFF, MASTER_DATA);
    port_out(0xFF, SLAVE_DATA);
}

void pic_mask(uint8_t irq){
    if (irq > 8){
        port_out(1 << irq, SLAVE_COMMAND);
        return;
    }

    port_out(1 << irq, MASTER_DATA);
}

void pic_unmask(uint8_t irq){
    if (irq > 8){
        port_out(irq & ~(1 << irq), SLAVE_COMMAND);
    }

    port_out(irq & ~(1 << irq), MASTER_DATA);
}