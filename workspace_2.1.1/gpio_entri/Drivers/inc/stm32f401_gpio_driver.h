/*
 * stm32f407xx_gpio_driver.h
 *
 *  Created on: Oct 15, 2026
 *      Author: sid
 */

#ifndef INC_STM32F401_GPIO_DRIVER_H_
#define INC_STM32F401_GPIO_DRIVER_H_

#include "stm32f401xx.h"
typedef struct
{
	uint8_t GPIO_PinNumber;
	uint8_t GPIO_PinMode;
	uint8_t GPIO_PinSpeed;
	uint8_t GPIO_PinOPType;
	uint8_t GPIO_PUPD;
	uint8_t GPIO_PinAlternate;

}GPIO_PinConfig_t;


typedef struct
{
	GPIO_RegDef_t *pGPIOx;
	GPIO_PinConfig_t GPIO_PinConfig;

}GPIO_Handle_t;
/*
 * GPIO PORT MODE
 */
#define GPIO_MODE_IP 0
#define GPIO_MODE_OUT 1
#define GPIO_MODE_ALT 2
#define GPIO_MODE_ANALOG 3

#define GPIO_MODE_IT_FT 4//FALLING EDGE
#define GPIO_MODE_IT_RT 4//RISING EDGE
#define GPIO_MODE_IT_RFT 4//FALLING AND RISING EDGE

/*
 * GPIO PORT OUTPUT
 */

#define GPIO_OUTPUT_PUSHPULL 0
#define GPIO_OUTPUT_OPENDRAIN 1
/*
 * GPIO port output speed
 */
#define GPIO_OUTPUT_LOW_SPEED 0
#define GPIO_OUTPUT_MEDIUM_SPEED 1
#define GPIO_OUTPUT_FAST_SPEED 2
#define GPIO_OUTPUT_HIGH_SPEED 3

/*
 * GPIO port pull-up/pull-down register
 */
#define GPIO_PUDR_N_PUDR 0
#define GPIO_PUDR_PU 1
#define GPIO_PUDR_PD 2

/*
 * GPIO alternate function low register
 */

#define GPIO_ALT_FUN0 0
#define GPIO_ALT_FUN1 1
#define GPIO_ALT_FUN2 2
#define GPIO_ALT_FUN3 3
#define GPIO_ALT_FUN4 4
#define GPIO_ALT_FUN5 5
#define GPIO_ALT_FUN6 6
#define GPIO_ALT_FUN7 7
#define GPIO_ALT_FUN8 8
#define GPIO_ALT_FUN9 9
#define GPIO_ALT_FUN10 10
#define GPIO_ALT_FUN11 11
#define GPIO_ALT_FUN12 12
#define GPIO_ALT_FUN13 13
#define GPIO_ALT_FUN14 14
#define GPIO_ALT_FUN15 15


#define GPIO_PIN_NO_0 0
#define GPIO_PIN_NO_1 1
#define GPIO_PIN_NO_2 2
#define GPIO_PIN_NO_3 3
#define GPIO_PIN_NO_4 4
#define GPIO_PIN_NO_5 5
#define GPIO_PIN_NO_6 6
#define GPIO_PIN_NO_7 7
#define GPIO_PIN_NO_8 8
#define GPIO_PIN_NO_9 9
#define GPIO_PIN_NO_10 10
#define GPIO_PIN_NO_11 11
#define GPIO_PIN_NO_12 12
#define GPIO_PIN_NO_13 13
#define GPIO_PIN_NO_14 14
#define GPIO_PIN_NO_15 15

void GPIO_PericClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnOrDi);

void GPIO_Init(GPIO_Handle_t *pGPIO_Handle);
void GPIO_DeInit(GPIO_RegDef_t *pGPIOx);

uint8_t GPIO_ReadFromInputPin(GPIO_RegDef_t *pGPIOx, uint8_t GPIO_PinNumber);
uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t *pGPIOx);

void GPIO_WriteToOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t GPIO_PinNumber, uint8_t value);
void GPIO_WriteToOutputPort(GPIO_RegDef_t *pGPIOx, uint8_t value);

void GPIO_ToggleOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t GPIO_PinNumber);

/*
 * interupt
 */

void GPIO_IRQConfig(uint8_t IRQNumber, uint8_t IRQPriority, uint8_t EnOrDi);
void GPIO_IRQHandling(uint8_t PinNumber);

void GPIO_IRQITConfig(uint8_t IRQNumber, uint8_t EnOrDi);
#endif /* INC_STM32F407XX_GPIO_DRIVER_H_ */
