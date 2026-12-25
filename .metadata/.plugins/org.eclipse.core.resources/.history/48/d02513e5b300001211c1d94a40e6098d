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

#define PIN15					(1U<<15UL)


typedef struct
{
	volatile uint32_t MODER;    /*!< GPIO port mode register,               Address offset: 0x00      */
	volatile uint32_t DUMMY[4];
	volatile uint32_t ODR;      /*!< GPIO port output data register,        Address offset: 0x14      */

} GPIO_TypeDef;

#define RCC 	((RCC_TypeDef *) RCC_BASE)
#define GPIOD	((GPIOD_BASE  *) GPIOD_BASE)

typedef struct
{
	volatile uint32_t DUMMY[4];
	volatile uint32_t AHB1ENR;       /*!< RCC AHB1 peripheral clock register,                          Address offset: 0x30 */
} RCC_TypeDef;

int main(void){
	/*1. Enable clock access to GPIOD */
	//	RCC_AHB1EN_R |= GPIODEN;
	RCC->AHB1ENR |= GPIODEN;

	/*2. Set PIN13 as output pin */
	//	GPIOD_MODE_R  |= (1U<<26);
	//	GPIOD_MODE_R  &=~ (1U<<27);

	GPIOD->MODER |= (1U<<26);
	GPIOD->MODER  &=~ (1U<<27);

	/* Set PIN15 as output pin */
	GPIOD->MODER |= (1U<<30);
	GPIOD->MODER  &=~ (1U<<31);
//	GPIOD_MODE_R  |= (1U<<30);
//	GPIOD_MODE_R  &=~ (1U<<31);

	while(1){
		GPIOD_OD_R ^= LED_PIN;
		GPIOD_OD_R ^= PIN15;
		for(int i=0; i < 1000000; i++){

		}
	}

}
