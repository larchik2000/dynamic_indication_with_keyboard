#include "seg.h"             
#include "keyboard.h"

uint8_t digits[4] = {0, 0, 0, 0};
uint8_t flag = 0;


uint32_t msTicks = 0;

void SysTick_Handler(void) {
    msTicks++;
}


int main(void) {
   
    initial();
    
    SysTick_Config(SystemCoreClock / 100000);
    
    uint8_t current_display = 0;
    uint16_t pressed_key = 0;
  
    
    for(int i = 0; i < 4; i++) {
        digits[i] = 10;
    }
    
    while(1) {
        pressed_key = matrix();
        
        if(pressed_key != 0) {
            uint8_t key_value = pressed_key - 1;
            
            digits[flag] = key_value;
            flag = (flag + 1) % 4;
            for(uint32_t i = 0; i < 1000000; i++);
        }
        
        uint32_t last_update = 0;
        if(msTicks % 4 == 0) {  
            select_digit(4); 
            set_segments(digits[current_display]);
            select_digit(current_display);
            current_display = (current_display + 1) % 4;
        }
    }
}
