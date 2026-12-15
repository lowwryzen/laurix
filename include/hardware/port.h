#ifndef PORT_H
#define PORT_H

#include "utils/utypes.h"

static inline void port_in(uint8_t dest, uint16_t port){
    asm volatile ("inb %[port], %[dest]" : [dest] "=a"(dest) : [port] "Nd"(port));
}
static inline void port_out(uint8_t src, uint16_t port){
    asm volatile ("outb %[src], %[port]" : : [src] "a"(src), [port] "Nd"(port));
}

#endif