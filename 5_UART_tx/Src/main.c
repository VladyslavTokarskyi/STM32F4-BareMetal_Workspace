#include "stm32f4xx.h"


/*
 * USART2_TX = PA2
 * USART2_RX = PA3
 *
 * */



#define GPIODEN		(1U<<3U)
#define GPIOAEN 	(1U<<0U)
#define UART2EN 	(1U<<17U)

#define CR1_TE		(1U<<3U)
#define CR1_UE		(1U<<13U)

#define PIN13		(1U<<13U)
#define PIN0		(1U<<0U)

#define LED_PIN 	PIN13
#define BTN_PIN 	PIN0

#define SYS_FREQ 	16000000
#define APB1_CLK 	SYS_FREQ

#define UART_BAUDRATE	115200

static void uart_set_BaudRate(USART_TypeDef *USARTx, uint32_t PeriphClk, uint32_t BaudRate)
{
	USARTx->BRR = compute_uart_bd(PeriphClk, Baudrate);
}


static uint16_t compute_uart_bd(uint32_t PeriphClk, uint32_t BaudRate){
	return ((PeriphClk + Baudrate/2U)/BaudRate);
}

int main(void){

}

void uart2_tx_init(void){
	/* configure uart gpio pin*/
	/* Enable clock access to gpioa
	 * Set PA2 mode to alternate function mode
	 * Set PA2 alternate function type  to UART_TX (AF7)
	 *
	 * */
	RCC->AHB1ENR |= GPIOAEN;

	GPIOA->MODER &=~ (1U<<4U);
	GPIOA->MODER |= (1U<<5U);

	GPIOA->AFR[0] |= (1U<<8);
	GPIOA->AFR[0] |= (1U<<9);
	GPIOA->AFR[0] |= (1U<<10);
	GPIOA->AFR[0] &=~ (1U<<11);

	/* Configure uart module
	 * Enable clock access to uart2
	 * Configure baudrate
	 * Configure the transfer direction
	 * enable uart module
	 * */
	RCC->APB1ENR |= UART2EN;

	uart_set_baudrate(USART2, APB1_CLK, UART_BAUDRATE);

	USART2->CR1 = CR1_TE;
	USART2->CR1 |= CR1_EN;

}


