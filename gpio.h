#ifndef gpio_H    
#define gpio_H 

#define USE_MILANDR
/*#define USE_STM32*/


#if defined(USE_MILANDR)
	
		#include "MDR32F9Q2I.h"                 // Device header
		#include "MDR32FxQI_rst_clk.h"          // Milandr::Drivers:RST_CLK
	
#elif defined(USE_STM32)
	#include "stm32f10x.h"                  // Device header
	#include "stm32f10x_rcc.h"              // Keil::Device:StdPeriph Drivers:RCC
	#include "RTE_Components.h"             // Component selection	
#endif


#if defined(USE_MILANDR)
		/*typedef struct
		{
			__IO uint32_t RXTX;
			__IO uint32_t OE;
			__IO uint32_t FUNC;
			__IO uint32_t ANALOG;
			__IO uint32_t PULL;
			__IO uint32_t PD;
			__IO uint32_t PWR;
			__IO uint32_t GFEN;
		}PORT_TypeDef;*/
		typedef MDR_PORT_TypeDef PORT_TypeDef;
#elif defined(USE_STM32)
		/*typedef struct
		{
			__IO uint32_t CRL;
			__IO uint32_t CRH;
			__IO uint32_t IDR;
			__IO uint32_t ODR;
			__IO uint32_t BSRR;
			__IO uint32_t BRR;
			__IO uint32_t LCKR;
		} PORT_TypeDef;
		*/
		typedef GPIO_TypeDef PORT_TypeDef;
#endif




/* Define keyboard */
#define ROW1 6
#define ROW2 7
#define ROW3 3
#define ROW4 5

#define  COL1  2
#define  COL2  3
#define  COL3  1
#define  COL4  1

#define PORT_c1 MDR_PORTA
#define PORT_c2 MDR_PORTA
#define PORT_c3 MDR_PORTA
#define PORT_c4 MDR_PORTF
#define PORT_r1 MDR_PORTD
#define PORT_r2 MDR_PORTD
#define PORT_r3 MDR_PORTF
#define PORT_r4 MDR_PORTD
/*Define keyboard finish*/

/**/
/* Define takt */
#define RST_CLK_PER_CLOCK_PORTA 21
#define RST_CLK_PER_CLOCK_PORTB 22
#define RST_CLK_PER_CLOCK_PORTC 23
#define RST_CLK_PER_CLOCK_PORTD 24
#define RST_CLK_PER_CLOCK_PORTE 25
#define RST_CLK_PER_CLOCK_PORTF 29
/* Define takt finish */
/**/

/* Define key_tran_seg finish */
#define PORT_IND1 MDR_PORTC
#define PORT_IND2 MDR_PORTC
#define PORT_IND3 MDR_PORTE
#define PORT_IND4 MDR_PORTF

#define IND1_PIN 0
#define IND2_PIN 1
#define IND3_PIN 0
#define IND4_PIN 1
/* Define key_tran_seg finish */


/* Define seg */
#define SEG_A_PIN 7
#define SEG_B_PIN 4
#define SEG_C_PIN 5
#define SEG_D_PIN 0
#define SEG_E_PIN 2
#define SEG_F_PIN 1
#define SEG_G_PIN 5
#define SEG_H_PIN 6

#define PORT_sa MDR_PORTA
#define PORT_sb MDR_PORTA
#define PORT_sc MDR_PORTA
#define PORT_sd MDR_PORTB
#define PORT_se MDR_PORTB
#define PORT_sf MDR_PORTB
#define PORT_sg MDR_PORTB
#define PORT_sh MDR_PORTB
/* Define seg finish */

void InitClock(void);
void init_segments(PORT_TypeDef* PORTx, int num);
void init_indicators(PORT_TypeDef* PORTx, int num);
void init_keyboard_c(PORT_TypeDef* PORTx, int num);
void init_keyboard_r(PORT_TypeDef* PORTx, int num);
void initial(void);

#endif
