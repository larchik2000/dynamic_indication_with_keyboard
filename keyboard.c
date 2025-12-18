#include "keyboard.h"

uint16_t matrix(void) {
    uint16_t key = 0;
    
    for(int col = 0; col < 4; col++) {
			#if defined(USE_MILANDR)
				PORT_c1->RXTX &= ~(0x01 << COL1);
				PORT_c2->RXTX &= ~(0x01 << COL2);
				PORT_c3->RXTX &= ~(0x01 << COL3);
				PORT_c4->RXTX &= ~(0x01 << COL4);
			#elif defined(USE_STM32)
				PORT_c1->ODR &= ~(0x01 << COL1);
				PORT_c2->ODR &= ~(0x01 << COL2);
				PORT_c3->ODR &= ~(0x01 << COL3);
				PORT_c4->ODR &= ~(0x01 << COL4);
      #endif  
			
        //GPIOA->BSRR = (1 << (col + 4));
			switch(col) {
        case 0:
					#if defined(USE_MILANDR)
            PORT_c1->RXTX |= (0x01 << COL1);
					#elif defined(USE_STM32)
						PORT_c1->ODR |= (0x01 << COL1);
					#endif
            break;
        case 1:
          #if defined(USE_MILANDR)
            PORT_c2->RXTX |= (0x01 << COL2);
					#elif defined(USE_STM32)
						PORT_c2->ODR |= (0x01 << COL2);
					#endif
            break;
        case 2:
          #if defined(USE_MILANDR)
            PORT_c3->RXTX |= (0x01 << COL3);
					#elif defined(USE_STM32)
						PORT_c3->ODR |= (0x01 << COL3);
					#endif
            break;
        case 3:
          #if defined(USE_MILANDR)
            PORT_c4->RXTX |= (0x01 << COL4);
					#elif defined(USE_STM32)
						PORT_c4->ODR |= (0x01 << COL4);
					#endif
            break;
    }

        
        for(int i = 0; i < 100; i++);
		
        #if defined(USE_MILANDR)
					uint8_t row4 = (PORT_r4->RXTX & (1 << ROW4)) ? 1 : 0;
					uint8_t row3 = (PORT_r3->RXTX & (1 << ROW3)) ? 1 : 0;
					uint8_t row2 = (PORT_r2->RXTX & (1 << ROW2)) ? 1 : 0;
					uint8_t row1 = (PORT_r1->RXTX & (1 << ROW1)) ? 1 : 0;
				#elif defined(USE_STM32)
					uint8_t row4 = (PORT_r4->IDR & (1 << ROW4)) ? 1 : 0;
					uint8_t row3 = (PORT_r3->IDR & (1 << ROW3)) ? 1 : 0;
					uint8_t row2 = (PORT_r2->IDR & (1 << ROW2)) ? 1 : 0;
					uint8_t row1 = (PORT_r1->IDR & (1 << ROW1)) ? 1 : 0;
        #endif
		
				if(row4){ 
					key = 3 * 4 + col + 1;
				}
        else if(row3){
					key = 2 * 4 + col + 1;
				}
        else if(row2){
					key = 1 * 4 + col + 1;
				}
        else if(row1){ 
					key = 0 * 4 + col + 1;
				}
			
        if(key != 0) break;
    }
    
    return key;
}