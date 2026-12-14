#include "shell/shell.h"

extern bool enter;

static bool str_cmp(const char *s1, const char *s2){
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return 1;
        }
        i++;
    }

    return (s1[i] != s2[i]);
}

void shell_ready(){
    vga_set_color(VGA_CYAN, VGA_BLACK);
    vga_print("$:");
    vga_set_color(VGA_WHITE, VGA_BLACK);
}

void shell_input(uint16_t *vga_cursor, uint16_t cursor_pos, uint8_t *buff){
    uint16_t volatile *vga_offset = (uint16_t*)vga_cursor;
    uint16_t endline = get_current_vga();
    
    int i = 0;
    for(i; cursor_pos < endline; i++){
        buff[i] = (uint8_t)(vga_offset[cursor_pos] & 0xFF);
        
        cursor_pos++;
    }
    
    buff[i] = '\0';
    
    vga_newline();
};

void shell_exec(char *command){
    if(!str_cmp(command, "say")){
        vga_println("Hello from laurix");
    }
};

void run_shell(){
    uint16_t cursor_pos = get_current_vga();
    shell_ready();
    
    uint8_t *buff = {0};
    
    while(1){
        if(enter){
            shell_input(get_vga_ptr(), cursor_pos, buff);
            shell_exec(buff);
            shell_ready();
            
            cursor_pos = get_current_vga();
            enter = 0;
        }
        
        buff[0] = '\0';
    }
}

void say(const char* str){
    vga_println(str);
}