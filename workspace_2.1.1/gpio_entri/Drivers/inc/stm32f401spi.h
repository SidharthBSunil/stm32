/*
 * stm32f401spi.h
 *
 *  Created on: Dec 12, 2026
 *      Author: sid
 */

#ifndef INC_STM32F401SPI_H_
#define INC_STM32F401SPI_H_

/*
 * stm32f401spi.c
 *
 *  Created on: Dec 12, 2026
 *      Author: sid
 */

#include "stm32f401xx.h"

typedef struct
{
	uint8_t SPI_Device_Mode; /*MASTER MODE OR SLAVE*/
	uint8_t SPI_Bus_config; /*FULL  OR HALF */
	uint8_t SPI_SclkSpeed; /*BAUD RATE PRESCALAR*/
	uint8_t SPI_DFF; /*SPI DATA DRAME*/
	uint8_t SPI_CPOL;/*CLK POLARITY*/
	uint8_t SPI_CPHA;/*CLK PHASE*/
	uint8_t SPI_SSM;/*SW SLAVE MANGAMENT*/
}SPI_Config_t;

typedef struct
{
	SPI_REGDEF_t *pSPIx; /*for SPI1,SPI2,SPI3 AND SPI4*/
	SPI_Config_t SPI_Config;/*SPI CONFIG SETTING*/
}SPI_Handle_t;

#define SPI_Master_Mode ENABLE
#define SPI_Slave_Mode DISABLE

#define SPI_SCLK_SPEED_DIV2 0
#define SPI_SCLK_SPEED_DIV4 1
#define SPI_SCLK_SPEED_DIV8 2
#define SPI_SCLK_SPEED_DIV16 3
#define SPI_SCLK_SPEED_DIV32 4
#define SPI_SCLK_SPEED_DIV64 5
#define SPI_SCLK_SPEED_DIV128 6
#define SPI_SCLK_SPEED_DIV256 7

#define SPI_DFF_8BIT 0
#define SPI_DFF_16BIT 1

#define SPI_CPOL_LOW 0
#define SPI_CPOL_HIGH 1

#define SSM_EN 1
#define SSM_DI 0



#define SPI_CPHA_LOW 0
#define SPI_CPHA_HIGH 1

#define SPI_CR1_CPHA            0
#define SPI_CR1_CPOL            1
#define SPI_CR1_MSTR            2
#define SPI_CR1_BR              3
#define SPI_CR1_SPE             6
#define SPI_CR1_LSBFIRST        7
#define SPI_CR1_SSI             8
#define SPI_CR1_SSM             9
#define SPI_CR1_RXONLY          10
#define SPI_CR1_DFF             11
#define SPI_CR1_CRCNEXT         12
#define SPI_CR1_CRCEN           13
#define SPI_CR1_BIDIOE          14
#define SPI_CR1_BIDIMODE        15

/*SPI SR Bit Positions*/
#define SPI_SR_RXNE             0
#define SPI_SR_TXE              1
#define SPI_SR_CHSIDE           2
#define SPI_SR_UDR              3
#define SPI_SR_CRCERR           4
#define SPI_SR_OVR              5
#define SPI_SR_BSY              6
#define SPI_SR_FRE              7


#define SPI_BUS_CONFIG_FD                1
#define SPI_BUS_CONFIG_HD                2
#define SPI_BUS_CONFIG_SIMPLEX_RXONLY    3


/*
 * Flag
 */
#define SPI_TXE_FLAG (1U<<SPI_SR_TXE)
#define SPI_RXNE_FLAG (1U<<SPI_SR_RXNE)
#define SPI_BSY_FLAG (1U<<SPI_SR_BSY)

/*
 * Peripheral Clock set-up
 */

void SPI_PeriClockControl(SPI_REGDEF_t *pSPIx, uint8_t EnOrDi);
/*
 * SPI Init and De-Init
 */
void SPI_Init(SPI_Handle_t *pSPI_Handle);
void SPI_DeInit(SPI_REGDEF_t *pSPIx);

/*
 * SPI Send Data
 */

uint8_t SPI_Flag_Status(SPI_REGDEF_t *pSPIx,uint32_t FlagName);
void SPI_SendData(SPI_REGDEF_t *pSPIx, uint8_t *pTxBuffer, uint32_t Len);
/*
 * SPI Receive Data
 */
void SPI_ReceiveData(SPI_REGDEF_t *pSPIx, uint8_t *pRxBuffer, uint32_t Len);



#endif /* INC_STM32F401SPI_H_ */
