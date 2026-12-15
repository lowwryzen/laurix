#ifndef PIC_H
#define PIC_H

#define MASTER_COMMAND 0x20
#define SLAVE_COMMAND 0xA0

#define MASTER_DATA 0x21
#define SLAVE_DATA 0xA0

#define MASTER_OFFSET 0x20
#define SLAVE_OFFSET 0x28

#include "utils/utypes.h"
#include "hardware/port.h"

void pic_remap();
void pic_mask_all();
void pic_mask(uint8_t irq);
void pic_unmask(uint8_t irq);

#endif