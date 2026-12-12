/*
 * stem32f407xx_gpio_driver.c
 *
 *  Created on: Oct 20, 2026
 *      Author: sidharth
 */

#include "stm32f401_gpio_driver.h"
#include "stm32f401xx.h"

void GPIO_PericClockControl(GPIO_RegDef_t *pGPIOx, uint8_t EnOrDi)
{
	if(EnOrDi==1)
	{
		if(pGPIOx==GPIOA)
		{
			GPIOA_PCLK_EN();
		}
		else if(pGPIOx==GPIOB)
		{
			GPIOB_PCLK_EN();
		}
		else if(pGPIOx==GPIOC)
		{
			GPIOC_PCLK_EN();
		}
		else if(pGPIOx==GPIOD)
		{
			GPIOD_PCLK_EN();
		}
		else if(pGPIOx==GPIOE)
		{
			GPIOE_PCLK_EN();
		}
		else if(pGPIOx==GPIOF)
		{
			GPIOF_PCLK_EN();
		}
		else if(pGPIOx==GPIOG)
		{
			GPIOG_PCLK_EN();
		}
		else if(pGPIOx==GPIOH)
		{
			GPIOH_PCLK_EN();
		}
	}
	else
	{
		if(pGPIOx==GPIOA)
		{
			GPIOA_PCLK_DI();
		}
		else if(pGPIOx==GPIOB)
		{
			GPIOB_PCLK_DI();
		}
		else if(pGPIOx==GPIOC)
		{
			GPIOC_PCLK_DI();
		}
		else if(pGPIOx==GPIOD)
		{
			GPIOD_PCLK_DI();
		}
		else if(pGPIOx==GPIOE)
		{
			GPIOE_PCLK_DI();
		}

		else if(pGPIOx==GPIOF)
		{
			GPIOF_PCLK_DI();
		}
		else if(pGPIOx==GPIOG)
		{
			GPIOG_PCLK_DI();
		}
		else if(pGPIOx==GPIOH)
		{
			GPIOH_PCLK_DI();
		}
	}



}

void GPIO_Init(GPIO_Handle_t *pGPIO_Handle)
{
	uint32_t temp=0;
	GPIO_PericClockControl(pGPIO_Handle->pGPIOx,ENABLE);
	if(pGPIO_Handle->GPIO_PinConfig.GPIO_PinMode <= GPIO_MODE_ANALOG)
	{
	temp=(pGPIO_Handle->GPIO_PinConfig.GPIO_PinMode <<(2*(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber)));
    // Clearing the 2 bit positions for this pin, then writing the mode
    pGPIO_Handle->pGPIOx->MODER &= ~(0x03 << (2 * pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber));
    pGPIO_Handle->pGPIOx->MODER |= temp;
    temp=0;
	}
	else
	{
		if(pGPIO_Handle->GPIO_PinConfig.GPIO_PinMode== GPIO_MODE_IT_FT)
		{
			EXTI->FTSR |=(1<<pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber);

			EXTI->RTSR &=~(1<<pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber);
		}
		else if(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber==GPIO_MODE_IT_RT)
		{
			EXTI->RTSR|=(1<<pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber);

			EXTI->FTSR &=~(1<<pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber);
		}
		else if(pGPIO_Handle->GPIO_PinConfig.GPIO_PinMode==GPIO_MODE_IT_RFT)
		{
			EXTI->RTSR|=(1<<pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber);

			EXTI->FTSR|=(1<<pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber);

		}
		//ext 0-3
		    //4-7
			//8-11
			//12-15
		//index/4
		//(shiftnumber%4)*4
		//2 config
		uint8_t temp1 =pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber/4;
		uint8_t temp2=pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber%4;
		uint8_t port=GPIO_BASEADDR_TO_CODE(pGPIO_Handle->pGPIOx);

		SYSCRG_PCLK_EN();
		SYSCRG_INTER->EXTICR[temp1]&=~(port<<(temp2*4));
		SYSCRG_INTER->EXTICR[temp1]|=(port<<(temp2*4));

		//3  enabling exti
		EXTI->IMR|=(1<<pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber);
	}
	//GPIO pin speed
	temp=(pGPIO_Handle->GPIO_PinConfig.GPIO_PinSpeed<<(2*(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber)));
	pGPIO_Handle->pGPIOx->OSPEEDER &=~(0x03 << (2*pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber));
	pGPIO_Handle->pGPIOx->OSPEEDER|=temp;
	temp=0;

	//GPIO PUPD
	temp=(pGPIO_Handle->GPIO_PinConfig.GPIO_PUPD<<(2*(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber)));
	pGPIO_Handle->pGPIOx->PUPDR&=~(0x03<<(2*(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber)));
	pGPIO_Handle->pGPIOx->PUPDR|=temp;
	temp=0;

	//GPIO type
	temp=(pGPIO_Handle->GPIO_PinConfig.GPIO_PinOPType<<(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber));
	pGPIO_Handle->pGPIOx->OTYPER&=~(0x01<<(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber));
	pGPIO_Handle->pGPIOx->OTYPER|=temp;
	temp=0;

	//alt_function
	if(pGPIO_Handle->GPIO_PinConfig.GPIO_PinMode==GPIO_MODE_ALT)
	{
		uint8_t index,value;
		index=(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber)/8;
		value=(pGPIO_Handle->GPIO_PinConfig.GPIO_PinNumber)%8;
		pGPIO_Handle->pGPIOx->AFR[index]&=~((0x0F)<<(4*value));
		pGPIO_Handle->pGPIOx->AFR[index]|=(pGPIO_Handle->GPIO_PinConfig.GPIO_PinAlternate<<(4*value));
	}

}
void GPIO_DeInit(GPIO_RegDef_t *pGPIOx)
{
			if(pGPIOx==GPIOA)
			{
				GPIOA_RESET();
			}
			else if(pGPIOx==GPIOB)
			{
				GPIOB_RESET();
			}
			else if(pGPIOx==GPIOC)
			{
				GPIOC_RESET();
			}
			else if(pGPIOx==GPIOD)
			{
				GPIOD_RESET();
			}
			else if(pGPIOx==GPIOE)
			{
				GPIOE_RESET();
			}
			else if(pGPIOx==GPIOF)
			{
				GPIOF_RESET();
			}
			else if(pGPIOx==GPIOG)
			{
				GPIOG_RESET();
			}
			else if(pGPIOx==GPIOH)
			{
				GPIOH_RESET();
			}
}

uint8_t GPIO_ReadFromInputPin(GPIO_RegDef_t *pGPIOx, uint8_t GPIO_PinNumber)
{
	uint16_t value;
	value=(pGPIOx->IDR);
	return value;
}
uint16_t GPIO_ReadFromInputPort(GPIO_RegDef_t *pGPIOx)
{
	return (uint16_t)pGPIOx->IDR;
}

void GPIO_WriteToOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t GPIO_PinNumber, uint8_t value)
{
	if(value==GPIO_PIN_SET)
	{
		pGPIOx->ODR|=(1<<GPIO_PinNumber);
	}
	else
	{
		pGPIOx->ODR&=~(1<<GPIO_PinNumber);

	}
}
void GPIO_WriteToOutputPort(GPIO_RegDef_t *pGPIOx, uint8_t value)
{
	pGPIOx->ODR|=value;

}

void GPIO_ToggleOutputPin(GPIO_RegDef_t *pGPIOx, uint8_t GPIO_PinNumber)
{
	pGPIOx->ODR^=(1U<<GPIO_PinNumber);
}

void GPIO_IRQConfig(uint8_t IRQNumber, uint8_t IRQPriority, uint8_t EnOrDi)
{
	if(EnOrDi==ENABLE)
	{
		if(IRQNumber<=31)
		{
			//iser0 register
		}
		else if(IRQNumber>31&&IRQNumber<64)
		{
			//iser1 register
		}
		else if(IRQNumber>64&&IRQNumber<96)
		{
			//iser2 register
		}
	}
	else
	{
		if(IRQNumber<=31)
		{
					//icer0 register
		}
		 else if(IRQNumber>31&&IRQNumber<64)
		{
					//icer1 register
		 }
		else if(IRQNumber>64&&IRQNumber<96)
		{
					//ic	er2 register
		}
	}
}
