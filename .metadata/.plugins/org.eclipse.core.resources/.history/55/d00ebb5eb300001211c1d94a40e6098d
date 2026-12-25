/*
Where is the LED connected?
What port?
What pin?

Orange LED:
	port(P) = D;
	pin = 13;


 */
#include <stdint.h>

#define PERIPH_BASE 			(0x40000000UL)
#define AHB1_PERIPHERAL_OFFSET 	(0x00020000UL)
#define AHB1_PERIPHIRAL_BASE 	(PERIPH_BASE + AHB1_PERIPHERAL_OFFSET)
#define GPIOD_OFFSET 			(0x00000C00UL)

#define GPIOD_BASE 				(AHB1_PERIPHIRAL_BASE + GPIOD_OFFSET)

#define RCC_OFFSET 				(0x3800UL)
#define RCC_BASE 				(AHB1_PERIPHIRAL_BASE + RCC_OFFSET)

#define AHB1EN_R_OFFSET 		(0x30UL)
#define RCC_AHB1EN_R 			(* (volatile uint32_t *)(RCC_BASE + AHB1EN_R_OFFSET))

#define MODE_R_OFFSET			(0x00UL)
#define GPIOD_MODE_R			(* (volatile uint32_t *)(GPIOD_BASE + MODE_R_OFFSET))

#define OD_R_OFFSET				(0x14UL)
#define GPIOD_OD_R				(* (volatile uint32_t *)(GPIOD_BASE + OD_R_OFFSET))

#define GPIODEN 				(1U<<3UL)

#define PIN13					(1U<<13UL)
#define LED_PIN 				PIN13

/*
 * (1U<<4) // Set bit 4 to 1
 * &=~(1U<<5) // Set bit 5 to 0
 *
 * */

int main(void){
	/*1. Enable clock access to GPIOA */
	RCC_AHB1EN_R |= GPIODEN;

	/*2. Set PIN3 as output pin */
	GPIOD_MODE_R  |= (1U<<26);
	GPIOD_MODE_R  &=~ (1U<<27);

	while(1){
		GPIOD_OD_R ^= LED_PIN;
		for(int i=0; i < 1000000; i++){

		}
	}

}
