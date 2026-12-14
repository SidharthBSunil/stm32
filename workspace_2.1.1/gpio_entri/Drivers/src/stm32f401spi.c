#include "stm32f401spi.h"

void SPI_PeriClockControl(SPI_REGDEF_t *pSPIx, uint8_t EnOrDi)
{
	if(EnOrDi==ENABLE)
		{
			if(pSPIx==SPI_1)
			{
				SPI1_PCLK_EN();
			}
			else if(pSPIx==SPI_2)
			{
				SPI2_PCLK_EN();
			}
			else if(pSPIx==SPI_3)
			{
				SPI3_PCLK_EN();
			}
			else if(pSPIx==SPI_4)
			{
				SPI4_PCLK_EN();
			}

		}
		else
		{
			if(pSPIx==SPI_1)
			{
				SPI1_PCLK_DI();
			}
			else if(pSPIx==SPI_2)
			{
				SPI2_PCLK_DI();
			}
			else if(pSPIx==SPI_3)
			{
				SPI3_PCLK_DI();
			}
			else if(pSPIx==SPI_4)
			{
				SPI4_PCLK_DI();
			}

		}
}
void SPI_Init(SPI_Handle_t *pSPI_Handle)
	{
			SPI_PeriClockControl(pSPI_Handle->pSPIx, ENABLE);

		    uint32_t tempReg = 0; //for configuration

		    //1. DEVICE MODE: Master or Slave
		    tempReg |= (pSPI_Handle->SPI_Config.SPI_Device_Mode<<SPI_CR1_MSTR);

		    //2. BUS CONFIGURATION: Full-Duplex, Half-Duplex
		    if (pSPI_Handle->SPI_Config.SPI_Bus_config == SPI_BUS_CONFIG_FD)
		    {
		        tempReg &= ~(1<<SPI_CR1_BIDIMODE);
		    }
		    else if (pSPI_Handle->SPI_Config.SPI_Bus_config == SPI_BUS_CONFIG_HD)
		    {
		    	tempReg |= (1<<SPI_CR1_BIDIMODE);
		    	//tempReg &= ~(1<<SPI_CR1_RXONLY);

		    }
		    else if(pSPI_Handle->SPI_Config.SPI_Bus_config == SPI_BUS_CONFIG_SIMPLEX_RXONLY)
		    {
		    	tempReg &=~(1<<SPI_CR1_BIDIOE);
		    	tempReg |= (1<<SPI_CR1_BIDIMODE);

		    }
		    /*
		     * speed
		     */
		    tempReg|=(pSPI_Handle->SPI_Config.SPI_SclkSpeed<<SPI_CR1_BR);
		    /*
		     * SPI DATA DRAME
		     */
		    tempReg|=(pSPI_Handle->SPI_Config.SPI_DFF<<SPI_CR1_DFF);

		    //7. SSM -SOFTWARE SLAVE MANAGEMENT
		    tempReg |= (pSPI_Handle->SPI_Config.SPI_SSM << SPI_CR1_SSM);

		    if (pSPI_Handle->SPI_Config.SPI_SSM ==  SSM_EN)
		    {
		        tempReg |= (1U << SPI_CR1_SSI);
		    }

		    pSPI_Handle->pSPIx->CR1 &= ~(1 << SPI_CR1_SPE);

		    pSPI_Handle->pSPIx->CR1 = tempReg;

		    pSPI_Handle->pSPIx->CR1 |= (1 << SPI_CR1_SPE);
	}


void SPI_DeInit(SPI_REGDEF_t *pSPIx)
	{
			if(pSPIx==SPI_1)
				{
					SPI1_RESET();
				}
			else if(pSPIx==SPI_2)
				{
					SPI2_RESET();
				}
			else if(pSPIx==SPI_3)
				{
					SPI3_RESET();
				}
			else if(pSPIx==SPI_4)
				{
					SPI4_RESET();
				}

	}
uint8_t SPI_Flag_Status(SPI_REGDEF_t *pSPIx,uint32_t FlagName)
{
	if(pSPIx->SR& FlagName)
	{
		return FLAG_SET;
	}
	else
	{
		return FLAG_RESET;
	}
}
void SPI_SendData(SPI_REGDEF_t *pSPIx, uint8_t *pTxBuffer, uint32_t Len)
{
	if(pSPIx->CR1 & (1U<<SPI_CR1_DFF))
	{
		//16 BIT DATA FOrmat
		pSPIx->DR=*((uint16_t*)pTxBuffer);
		Len--;
		Len--;
		pTxBuffer++;
	}
	else
	{
		//8 bit data format
		pSPIx->DR=*(pTxBuffer);
		Len--;
		pTxBuffer++;

	}
}

