#ifndef SHELL_H
#define SHELL_H

#include "vga/vga.h"
#include "utils/utypes.h"

#include "shell/keyboard.h"


void shell_ready();

void shell_input(uint16_t *vga_cursor, uint16_t cursor_pos, uint8_t *buff);

void shell_exec(char *command);

void run_shell();

void say(const char* str);

#endif