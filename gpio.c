#include "gpio.h"

/*
         
#define  RCC_APB2ENR_IOPAEN                  ((uint32_t)0x00000004)     (1 << 2);        
#define  RCC_APB2ENR_IOPBEN                  ((uint32_t)0x00000008)     (1 << 3);   
#define  RCC_APB2ENR_IOPCEN                  ((uint32_t)0x00000010)     (1 << 4);   
#define  RCC_APB2ENR_IOPDEN                  ((uint32_t)0x00000020)     (1 << 5);   

*/

void InitClock(void) {
    #if defined(USE_MILANDR)
        
        MDR_RST_CLK->PER_CLOCK |= (1 << 21); // PORTA
        MDR_RST_CLK->PER_CLOCK |= (1 << 22); // PORTB
        MDR_RST_CLK->PER_CLOCK |= (1 << 23); // PORTC
        MDR_RST_CLK->PER_CLOCK |= (1 << 24); // PORTD
        MDR_RST_CLK->PER_CLOCK |= (1 << 25); // PORTE
        MDR_RST_CLK->PER_CLOCK |= (1 << 29); // PORTF
    #elif defined(USE_STM32)
        
        RCC->APB2ENR |= (1 << 2) | (1 << 3) | (1 << 4);
        
    #endif
}



void init_segments(PORT_TypeDef* PORTx, int num) {
		#if defined(USE_MILANDR)
        PORTx->RXTX &= ~(0x01 << num);
				PORTx->OE |= (0x01 << num);
				PORTx->FUNC &= ~(0x00 << (num * 2));
				PORTx->ANALOG |= (0x01 << num);
				PORTx->PULL &= ~(0x01 << num);
				PORTx->PULL &= ~(0x01 << (num + 16));
				PORTx->PD &= ~(0x01 << num);
				PORTx->PD &= ~(0x01 << (num + 16));
				PORTx->PWR |= (0x01 << (num * 2));
				PORTx->GFEN &= ~(0x01 << num);   
		#elif defined(USE_STM32)
			if (num > 7){
				PORTx->CRH &= ~(0xF << (num - 8)*4);
				PORTx->CRH |=  (0x1 << (num - 8)*4);
			}
			else{
				PORTx->CRL &= ~(0xF << (num * 4));     
				PORTx->CRL |=  (0x1 << (num * 4));     
			}
			
			
			#endif
}

void init_indicators(PORT_TypeDef* PORTx, int num) {
		#if defined(USE_MILANDR)
        PORTx->RXTX &= ~(0x01 << num);
				PORTx->OE |= (0x01 << num);
				PORTx->FUNC &= ~(0x00 << (num * 2));
				PORTx->ANALOG |= (0x01 << num);
				PORTx->PULL &= ~(0x01 << num);
				PORTx->PULL &= ~(0x01 << (num + 16));
				PORTx->PD &= ~(0x01 << num);
				PORTx->PD &= ~(0x01 << (num + 16));
				PORTx->PWR |= (0x01 << (num * 2));
				PORTx->GFEN &= ~(0x01 << num);   
		#elif defined(USE_STM32)
			if (num > 7){
				PORTx->CRH &= ~(0xF << (num - 8)*4);
				PORTx->CRH |=  (0x1 << (num - 8)*4);
			}
			else{
				PORTx->CRL &= ~(0xF << (num * 4));     
				PORTx->CRL |=  (0x1 << (num * 4));     
			}
			
			
			#endif
}

void init_keyboard_c(PORT_TypeDef* PORTx, int num) {
		#if defined(USE_MILANDR)
        PORTx->RXTX &= ~(0x01 << num);
				PORTx->OE |= (0x01 << num);
				PORTx->FUNC &= ~(0x00 << (num * 2));
				PORTx->ANALOG |= (0x01 << num);
				PORTx->PULL &= ~(0x01 << num);
				PORTx->PULL &= ~(0x01 << (num + 16));
				PORTx->PD &= ~(0x01 << num);
				PORTx->PD &= ~(0x01 << (num + 16));
				PORTx->PWR |= (0x01 << (num * 2));
				PORTx->GFEN &= ~(0x01 << num);   
		#elif defined(USE_STM32)
			if (num > 7){
				PORTx->CRH &= ~(0xF << (num - 8)*4);
				PORTx->CRH |=  (0x1 << (num - 8)*4);
			}
			else{
				PORTx->CRL &= ~(0xF << (num * 4));     
				PORTx->CRL |=  (0x1 << (num * 4));     
			}
			
			
			#endif
}

void init_keyboard_r(PORT_TypeDef* PORTx, int num) {
		#if defined(USE_MILANDR)
        PORTx->RXTX &= ~(0x01 << num);
				PORTx->OE &=~(0x01 << num);
				PORTx->FUNC &= ~(0x00 << (num * 2));
				PORTx->ANALOG |= (0x01 << num);
				PORTx->PULL |= (0x01 << num);
				PORTx->PULL &= ~(0x01 << (num + 16));
				PORTx->PD &= ~(0x01 << num);
				PORTx->PD &= ~(0x01 << (num + 16));
				PORTx->PWR |= (0x01 << (num * 2));
				PORTx->GFEN &= ~(0x01 << num);   
		#elif defined(USE_STM32)
			if (num > 7){
				PORTx->CRH &= ~(0xF << (num - 8)*4);
				PORTx->CRH |=  (0x8 << (num - 8)*4);
				PORTx->ODR &= ~(1 << num); 
			}
			else{
				PORTx->CRL &= ~(0xF << (num * 4));     
				PORTx->CRL |=  (0x8 << (num * 4)); 
				PORTx->ODR &= ~(1 << num); 
			}
			
			
			#endif
}

void initial(void){
		InitClock();
	
		init_keyboard_c(PORT_c1, COL1);
		init_keyboard_c(PORT_c2, COL2);
		init_keyboard_c(PORT_c3, COL3);
		init_keyboard_c(PORT_c4, COL4);
	
		init_keyboard_r(PORT_r1, ROW1);
		init_keyboard_r(PORT_r2, ROW2);
		init_keyboard_r(PORT_r3, ROW3);
		init_keyboard_r(PORT_r4, ROW4);
	
		init_segments(PORT_sa, SEG_A_PIN);
		init_segments(PORT_sb, SEG_B_PIN);
		init_segments(PORT_sc, SEG_C_PIN);
		init_segments(PORT_sd, SEG_D_PIN);
		init_segments(PORT_se, SEG_E_PIN);
		init_segments(PORT_sf, SEG_F_PIN);
		init_segments(PORT_sg, SEG_G_PIN);
		init_segments(PORT_sh, SEG_H_PIN);	
	
		init_indicators(PORT_IND1, IND1_PIN);
		init_indicators(PORT_IND2, IND2_PIN);
		init_indicators(PORT_IND3, IND3_PIN);
		init_indicators(PORT_IND4, IND4_PIN);	
	
}
