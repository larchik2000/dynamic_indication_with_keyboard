#include "seg.h"

void set_segments(uint16_t digit) {
    #if defined(USE_MILANDR)
				PORT_sa->RXTX &= ~(0x01 << SEG_A_PIN);
				PORT_sb->RXTX &= ~(0x01 << SEG_B_PIN);
				PORT_sc->RXTX &= ~(0x01 << SEG_C_PIN);
				PORT_sd->RXTX &= ~(0x01 << SEG_D_PIN);
				PORT_se->RXTX &= ~(0x01 << SEG_E_PIN);
				PORT_sf->RXTX &= ~(0x01 << SEG_F_PIN);
				PORT_sg->RXTX &= ~(0x01 << SEG_G_PIN);
				PORT_sh->RXTX &= ~(0x01 << SEG_H_PIN);
		#elif defined(USE_STM32)
				PORT_sa->ODR &= ~(0x01 << SEG_A_PIN);
				PORT_sb->ODR &= ~(0x01 << SEG_B_PIN);
				PORT_sc->ODR &= ~(0x01 << SEG_C_PIN);
				PORT_sd->ODR &= ~(0x01 << SEG_D_PIN);
				PORT_se->ODR &= ~(0x01 << SEG_E_PIN);
				PORT_sf->ODR &= ~(0x01 << SEG_F_PIN);
				PORT_sg->ODR &= ~(0x01 << SEG_G_PIN);
				PORT_sh->ODR &= ~(0x01 << SEG_H_PIN);
    #endif  
    if (digit > 15) digit = 0;

    switch (digit) {
        case 0:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
						#endif
            break;
        case 1:
						#if defined(USE_MILANDR)
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
						#elif defined(USE_STM32)
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
						#endif
				
            break;
        case 2:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |=(0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
						#endif
            break;
        case 3:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |=(0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
						#endif
            break;
        case 4:
						#if defined(USE_MILANDR)
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
						#elif defined(USE_STM32)
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
						#endif
            break;
        case 5:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |=(0x01 << SEG_A_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
						#endif
            break;
        case 6:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
						#endif
            break;
        case 7:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
						#endif
            break;
        case 8:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |=(0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
						#endif
            break;
        case 9:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |=(0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
						#endif
            break;
        case 10:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
							PORT_sh->RXTX |=(0x01 << SEG_H_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
							PORT_sh->ODR |= (0x01 << SEG_H_PIN);
						#endif
            break;
        case 11:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
							PORT_sh->RXTX |=(0x01 << SEG_H_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
							PORT_sh->ODR |= (0x01 << SEG_H_PIN);
						#endif
            break;
        case 12:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sh->RXTX |=(0x01 << SEG_H_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sh->ODR |= (0x01 << SEG_H_PIN);
						#endif
            break;
        case 13:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sb->RXTX |=(0x01 << SEG_B_PIN);
							PORT_sc->RXTX |=(0x01 << SEG_C_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sh->RXTX |=(0x01 << SEG_H_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sb->ODR |= (0x01 << SEG_B_PIN);
							PORT_sc->ODR |= (0x01 << SEG_C_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sh->ODR |= (0x01 << SEG_H_PIN);
						#endif
            break;
        case 14:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_sd->RXTX |=(0x01 << SEG_D_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
							PORT_sh->RXTX |=(0x01 << SEG_H_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_sd->ODR |= (0x01 << SEG_D_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
							PORT_sh->ODR |= (0x01 << SEG_H_PIN);
						#endif
            break;
        case 15:
						#if defined(USE_MILANDR)
							PORT_sa->RXTX |= (0x01 << SEG_A_PIN);
							PORT_se->RXTX |=(0x01 << SEG_E_PIN);
							PORT_sf->RXTX |=(0x01 << SEG_F_PIN);
							PORT_sg->RXTX |=(0x01 << SEG_G_PIN);
							PORT_sh->RXTX |=(0x01 << SEG_H_PIN);
						#elif defined(USE_STM32)
							PORT_sa->ODR |= (0x01 << SEG_A_PIN);
							PORT_se->ODR |= (0x01 << SEG_E_PIN);
							PORT_sf->ODR |= (0x01 << SEG_F_PIN);
							PORT_sg->ODR |= (0x01 << SEG_G_PIN);
							PORT_sh->ODR |= (0x01 << SEG_H_PIN);
						#endif
            break;
    }
}


void select_digit(uint8_t digit) {
   
    #if defined(USE_MILANDR)
				PORT_IND1->RXTX &= ~(0x01 << IND1_PIN);
				PORT_IND2->RXTX &= ~(0x01 << IND2_PIN);
				PORT_IND3->RXTX &= ~(0x01 << IND3_PIN);
				PORT_IND4->RXTX &= ~(0x01 << IND4_PIN);
		#elif defined(USE_STM32)
				PORT_IND1->ODR &= ~(0x01 << IND1_PIN);
				PORT_IND2->ODR &= ~(0x01 << IND2_PIN);
				PORT_IND3->ODR &= ~(0x01 << IND3_PIN);
				PORT_IND4->ODR &= ~(0x01 << IND4_PIN);
    #endif  
    switch(digit) {
        case 0:
					#if defined(USE_MILANDR)
						PORT_IND1->RXTX |= (0x01 << IND1_PIN);
					#elif defined(USE_STM32)
						PORT_IND1->ODR |= (0x01 << IND1_PIN);
					#endif 
            break;
        case 1:
					#if defined(USE_MILANDR)
						PORT_IND2->RXTX |= (0x01 << IND2_PIN);
					#elif defined(USE_STM32)
						PORT_IND2->ODR |= (0x01 << IND2_PIN);
					#endif 
            break;
        case 2:
					#if defined(USE_MILANDR)
						PORT_IND3->RXTX |= (0x01 << IND3_PIN);
					#elif defined(USE_STM32)
						PORT_IND3->ODR |= (0x01 << IND3_PIN);
					#endif 
            break;
        case 3:
					#if defined(USE_MILANDR)
						PORT_IND4->RXTX |= (0x01 << IND4_PIN);
					#elif defined(USE_STM32)
						PORT_IND4->ODR |= (0x01 << IND4_PIN);
					#endif 
            break;
    }
}

