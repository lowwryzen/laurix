#include "vga/vga.h"
#include "idt/idt.h"
#include "interrupt/pic.h"

#include "shell/shell.h"

void lau_main() {
    vga_clear();

    setup_IDT();
    load_IDT();

    vga_set_color(VGA_CYAN, VGA_BLACK);
    vga_println("Welcome to laurix");

    pic_remap();
    pic_mask_all();
    pic_unmask(1);

    asm("sti");

    run_shell();
}
