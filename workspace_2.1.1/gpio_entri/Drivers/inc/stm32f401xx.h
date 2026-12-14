/*
 * stem32f446x.h
 *
 *  Created on: Oct 7, 2026
 *      Author: Sidharth
 */

#ifndef INC_STEM32F401XX_H_
#define INC_STEM32F401XX_H_

#include <stdint.h>

/*
 * MEMORY BUS BASE ADDRESSES
 */
#define FLASH_BASEADDRS         0x08000000U
#define ROM_BASEADDRS           0x1FFF0000U
#define SRAM1_BASEADDRS         0x20000000U
#define SRAM2_BASEADDRS         0x2001C000U

/*
 * PERIPHERAL BUS BASE ADDRESSES
 */
#define APB1PERI_BASEADDRS      0x40000000U
#define APB2PERI_BASEADDRS      0x40010000U
#define AHB1PERI_BASEADDRS      0x40020000U
#define AHB2PERI_BASEADDRS      0x50000000U
#define AHB3PERI_BASEADDRS      0x60000000U
#define PERIPH_BASEADDRS        APB1PERI_BASEADDRS

/*
 * AHB1 PERIPHERALS (GPIO)
 */
#define GPIOA_BASEADDRS         (AHB1PERI_BASEADDRS + 0x0000U)
#define GPIOB_BASEADDRS         (AHB1PERI_BASEADDRS + 0x0400U)
#define GPIOC_BASEADDRS         (AHB1PERI_BASEADDRS + 0x0800U)
#define GPIOD_BASEADDRS         (AHB1PERI_BASEADDRS + 0x0C00U)
#define GPIOE_BASEADDRS         (AHB1PERI_BASEADDRS + 0x1000U)
#define GPIOF_BASEADDRS         (AHB1PERI_BASEADDRS + 0x1400U)
#define GPIOG_BASEADDRS         (AHB1PERI_BASEADDRS + 0x1800U)
#define GPIOH_BASEADDRS         (AHB1PERI_BASEADDRS + 0x1C00U)

/*
 * AHB1 PERIPHERALS (RCC, CRC, FLASH, DMA, USB)
 */
#define CRC_BASEADDRS           (AHB1PERI_BASEADDRS + 0x3000U)
#define RCC_BASEADDRS           (AHB1PERI_BASEADDRS + 0x3800U)
#define FLASHINTER_BASEADDRS    (AHB1PERI_BASEADDRS + 0x3C00U)
#define BKPSRAM_BASEADDRS       (AHB1PERI_BASEADDRS + 0x4000U)
#define DMA1_BASEADDRS          (AHB1PERI_BASEADDRS + 0x6000U)
#define DMA2_BASEADDRS          (AHB1PERI_BASEADDRS + 0x6400U)
#define USB_OTG_HS_BASEADDRS    0x40040000U

/*
 * GENERIC MACROS
 */
#define ENABLE                  1
#define DISABLE                 0
#define SET                     ENABLE
#define RESET                   DISABLE
#define GPIO_PIN_SET            SET
#define GPIO_PIN_RESET          RESET
#define FLAG_SET                SET
#define FLAG_RESET              RESET
#define _vo_					volatile
/*
 * GPIO REGISTER DEFINITION STRUCTURE
 */
typedef struct
{
    volatile uint32_t MODER;        // 0x00: GPIO port mode register
    volatile uint32_t OTYPER;       // 0x04: GPIO port output type register
    volatile uint32_t OSPEEDER;     // 0x08: GPIO port output speed register
    volatile uint32_t PUPDR;        // 0x0C: GPIO port pull-up/pull-down register
    volatile uint32_t IDR;          // 0x10: GPIO port input data register
    volatile uint32_t ODR;          // 0x14: GPIO port output data register
    volatile uint32_t BSRR;         // 0x18: GPIO port bit set/reset register
    volatile uint32_t LCKR;         // 0x1C: GPIO port configuration lock register
    volatile uint32_t AFR[2];       // 0x20-0x24: GPIO alternate function low/high registers
} GPIO_RegDef_t;

/*
 * GPIO PERIPHERAL DEFINITIONS
 */
#define GPIOA                   ((GPIO_RegDef_t *)(GPIOA_BASEADDRS))
#define GPIOB                   ((GPIO_RegDef_t *)(GPIOB_BASEADDRS))
#define GPIOC                   ((GPIO_RegDef_t *)(GPIOC_BASEADDRS))
#define GPIOD                   ((GPIO_RegDef_t *)(GPIOD_BASEADDRS))
#define GPIOE                   ((GPIO_RegDef_t *)(GPIOE_BASEADDRS))
#define GPIOF                   ((GPIO_RegDef_t *)(GPIOF_BASEADDRS))
#define GPIOG                   ((GPIO_RegDef_t *)(GPIOG_BASEADDRS))
#define GPIOH                   ((GPIO_RegDef_t *)(GPIOH_BASEADDRS))

/*
 * APB1 PERIPHERALS
 */
// TIMERS
#define TIMER2                  (APB1PERI_BASEADDRS + 0x0000U)
#define TIMER3                  (APB1PERI_BASEADDRS + 0x0400U)
#define TIMER4                  (APB1PERI_BASEADDRS + 0x0800U)
#define TIMER5                  (APB1PERI_BASEADDRS + 0x0C00U)
#define TIMER6                  (APB1PERI_BASEADDRS + 0x1000U)
#define TIMER7                  (APB1PERI_BASEADDRS + 0x1400U)
#define TIMER12                 (APB1PERI_BASEADDRS + 0x1800U)
#define TIMER13                 (APB1PERI_BASEADDRS + 0x1C00U)
#define TIMER14                 (APB1PERI_BASEADDRS + 0x2000U)

// RTC, WATCHDOGS, SPI/I2S, SPDIF
#define RTC_BKP                 (APB1PERI_BASEADDRS + 0x2800U)
#define WWDG                    (APB1PERI_BASEADDRS + 0x2C00U)
#define IWDG                    (APB1PERI_BASEADDRS + 0x3000U)
#define SPI_I2S_2               (APB1PERI_BASEADDRS + 0x3800U)
#define SPI_I2S_3               (APB1PERI_BASEADDRS + 0x3C00U)
#define SPDIF_RX                (APB1PERI_BASEADDRS + 0x4000U)

// USART / UART
#define USART2                  (APB1PERI_BASEADDRS + 0x4400U)
#define USART3                  (APB1PERI_BASEADDRS + 0x4800U)
#define UART4                   (APB1PERI_BASEADDRS + 0x4C00U)
#define UART5                   (APB1PERI_BASEADDRS + 0x5000U)

// I2C
#define I2C1                    (APB1PERI_BASEADDRS + 0x5400U)
#define I2C2                    (APB1PERI_BASEADDRS + 0x5800U)
#define I2C3                    (APB1PERI_BASEADDRS + 0x5C00U)

// CAN, HDMI-CEC, PWR, DAC
#define CAN1                    (APB1PERI_BASEADDRS + 0x6400U)
#define CAN2                    (APB1PERI_BASEADDRS + 0x6800U)
#define HDMI_CEC                (APB1PERI_BASEADDRS + 0x6C00U)
#define PWR                     (APB1PERI_BASEADDRS + 0x7000U)
#define DAC                     (APB1PERI_BASEADDRS + 0x7400U)

/*
 * APB2 PERIPHERALS
 */
#define TIMER1                  (APB2PERI_BASEADDRS + 0x0000U)
#define TIMER8                  (APB2PERI_BASEADDRS + 0x0400U)
#define USART1                  (APB2PERI_BASEADDRS + 0x1000U)
#define USART6                  (APB2PERI_BASEADDRS + 0x1400U)
#define ADC_1_2_3               (APB2PERI_BASEADDRS + 0x2000U)
#define SDMMC                   (APB2PERI_BASEADDRS + 0x2C00U)

// SPI
#define SPI1                    (APB2PERI_BASEADDRS + 0x3000U)
#define SPI4                    (APB2PERI_BASEADDRS + 0x3400U)

// SYSCFG, EXTI, TIMERS, SAI
#define SYSCFG                  (APB2PERI_BASEADDRS + 0x3800U)
#define EXTI_BASEADDRESS        	           (APB2PERI_BASEADDRS + 0x3C00U)
#define TIMER9                  (APB2PERI_BASEADDRS + 0x4000U)
#define TIMER10                 (APB2PERI_BASEADDRS + 0x4400U)
#define TIMER11                 (APB2PERI_BASEADDRS + 0x4800U)
#define SAI1                    (APB2PERI_BASEADDRS + 0x5800U)
#define SAI2                    (APB2PERI_BASEADDRS + 0x5C00U)

/*
 * SPI
 */




typedef struct{
	volatile uint32_t CR1;
	volatile  uint32_t CR2;
	volatile uint32_t SR;
	volatile uint32_t DR;
	volatile uint32_t CRCPR;
	volatile uint32_t RXCRCR;
	volatile uint32_t TXCRCR;
	volatile uint32_t I2SCFGR;
	volatile uint32_t I2SPR;
}SPI_REGDEF_t;

#define SPI_1  ((SPI_REGDEF_t*)(SPI1))
#define SPI_2  ((SPI_REGDEF_t*)(SPI_I2S_2))
#define SPI_3  ((SPI_REGDEF_t*)(SPI_I2S_3))
#define SPI_4  ((SPI_REGDEF_t*)(SPI4))
/*
 * AHB2 PERIPHERALS
 */
#define DCMI                    (AHB2PERI_BASEADDRS + 0x50000U)

/*
 * RCC REGISTER DEFINITION STRUCTURE
 */
typedef struct
{
    volatile uint32_t CR;           // 0x00
    volatile uint32_t PLL_CFGR;     // 0x04
    volatile uint32_t CFGR;         // 0x08
    volatile uint32_t CIR;          // 0x0C
    volatile uint32_t AHB1_RSTR;    // 0x10
    volatile uint32_t AHB2_RSTR;    // 0x14
    volatile uint32_t AHB3_RSTR;    // 0x18
    uint32_t Reserved_1;            // 0x1C
    volatile uint32_t APB1_RSTR;    // 0x20
    volatile uint32_t APB2_RSTR;    // 0x24
    uint32_t Reserved_2;            // 0x28
    uint32_t Reserved_3;            // 0x2C
    volatile uint32_t AHB1_ENR;     // 0x30
    volatile uint32_t AHB2_ENR;     // 0x34
    volatile uint32_t AHB3_ENR;     // 0x38
    uint32_t Reserved_4;            // 0x3C
    volatile uint32_t APB1_ENR;     // 0x40
    volatile uint32_t APB2_ENR;     // 0x44
    uint32_t Reserved_5;            // 0x48
    uint32_t Reserved_6;            // 0x4C
    volatile uint32_t AHB1_LPENR;   // 0x50
    volatile uint32_t AHB2_LPENR;   // 0x54
    volatile uint32_t AHB3_LPENR;   // 0x58
    uint32_t Reserved_7;            // 0x5C
    volatile uint32_t APB1_LPENR;   // 0x60
    volatile uint32_t APB2_LPENR;   // 0x64
    uint32_t Reserved_8;            // 0x68
    uint32_t Reserved_9;            // 0x6C
    volatile uint32_t BDCR;         // 0x70
    volatile uint32_t CSR;          // 0x74
    uint32_t Reserved_10;           // 0x78
    uint32_t Reserved_11;           // 0x7C
    volatile uint32_t SS_CGR;       // 0x80
    volatile uint32_t PLLI2_SCFGR;  // 0x84
    volatile uint32_t PLL_SAI_CFGR; // 0x88
    volatile uint32_t DCK_CFGR;     // 0x8C
    volatile uint32_t CK_GATENR;    // 0x90
    volatile uint32_t DCK_CFGR2;    // 0x94
} RCC_RegDef_t;

#define RCC         ((RCC_RegDef_t *)(RCC_BASEADDRS))

typedef struct
{

	_vo_ uint32_t IMR; //offset 0x00
	_vo_ uint32_t EMR; //offset 0x00
	_vo_ uint32_t RTSR; //offset 0x00
	_vo_ uint32_t FTSR; //offset 0x00
	_vo_ uint32_t SWIER; //offset 0x00
	_vo_ uint32_t PR; //offset 0x00
} EXTI_RegDef_t;
#define EXTI       ((EXTI_RegDef_t *)(EXTI_BASEADDRESS))

typedef struct
{

	_vo_ uint32_t MEMRMP; //offset 0X00
	_vo_ uint32_t PMC; //offset 0x04
	_vo_ uint32_t EXTICR[4]; //offset 0x08
	_vo_ uint32_t CMPCR; //offset 0x20
	_vo_ uint32_t CFGR; //offset 0x2C
}SYSCRG_RegDef_t;
#define SYSCRG_INTER         ((SYSCRG_RegDef_t *)(SYSCFG))

#define SYSCRG_PCLK_EN() (RCC->APB2_ENR|=(1<<14))
/*
 * spi clk enable
 */
#define SPI1_PCLK_EN()         (RCC->APB2_ENR |= (1U << 12))
#define SPI2_PCLK_EN()         (RCC->APB1_ENR |= (1U << 14))
#define SPI3_PCLK_EN()         (RCC->APB1_ENR |= (1U << 15))
#define SPI4_PCLK_EN()         (RCC->APB2_ENR |= (1U << 13))


#define SPI1_PCLK_DI()         (RCC->APB2_ENR &= ~(1U << 12))
#define SPI2_PCLK_DI()         (RCC->APB1_ENR &= ~(1U << 14))
#define SPI3_PCLK_DI()         (RCC->APB1_ENR &= ~(1U << 15))
#define SPI4_PCLK_DI()         (RCC->APB2_ENR &= ~(1U << 13))
/*
 * GPIO CLOCK ENABLE MACROS
 */
#define GPIOA_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 0))
#define GPIOB_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 1))
#define GPIOC_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 2))
#define GPIOD_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 3))
#define GPIOE_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 4))
#define GPIOF_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 5))
#define GPIOG_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 6))
#define GPIOH_PCLK_EN()         (RCC->AHB1_ENR |= (1U << 7))


/*
 * GPIO CLOCK DISABLE MACROS
 */
#define GPIOA_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 0))
#define GPIOB_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 1))
#define GPIOC_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 2))
#define GPIOD_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 3))
#define GPIOE_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 4))
#define GPIOF_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 5))
#define GPIOG_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 6))
#define GPIOH_PCLK_DI()         (RCC->AHB1_ENR &= ~(1U << 7))
/*
 * GPIO_BASEADDR_TO_CODE
 */
#define GPIO_BASEADDR_TO_CODE(x)	(x==GPIOA)?0 :\
									(x==GPIOB)?1 :\
									(x==GPIOC)?2 :\
									(x==GPIOD)?3 :\
									(x==GPIOE)?4 :\
									(x==GPIOF)?5 :\
									(x==GPIOG)?6 :\
									(x==GPIOH)?7:0;
/*
 *
 */
#define IRQ_NO_EXTI0  6
#define IRQ_NO_EXTI1  7
#define IRQ_NO_EXTI2  8
#define IRQ_NO_EXTI3  9
#define IRQ_NO_EXTI4  10
#define IRQ_NO_EXTI9_5  23
#define IRQ_NO_EXTI015_10  40
/*
 * GPIO PERIPHERAL RESET MACROS
 */
#define GPIOA_RESET()           do { (RCC->AHB1_RSTR |= (1U << 0)); (RCC->AHB1_RSTR &= ~(1U << 0)); } while (0)
#define GPIOB_RESET()           do { (RCC->AHB1_RSTR |= (1U << 1)); (RCC->AHB1_RSTR &= ~(1U << 1)); } while (0)
#define GPIOC_RESET()           do { (RCC->AHB1_RSTR |= (1U << 2)); (RCC->AHB1_RSTR &= ~(1U << 2)); } while (0)
#define GPIOD_RESET()           do { (RCC->AHB1_RSTR |= (1U << 3)); (RCC->AHB1_RSTR &= ~(1U << 3)); } while (0)
#define GPIOE_RESET()           do { (RCC->AHB1_RSTR |= (1U << 4)); (RCC->AHB1_RSTR &= ~(1U << 4)); } while (0)
#define GPIOF_RESET()           do { (RCC->AHB1_RSTR |= (1U << 5)); (RCC->AHB1_RSTR &= ~(1U << 5)); } while (0)
#define GPIOG_RESET()           do { (RCC->AHB1_RSTR |= (1U << 6)); (RCC->AHB1_RSTR &= ~(1U << 6)); } while (0)
#define GPIOH_RESET()           do { (RCC->AHB1_RSTR |= (1U << 7)); (RCC->AHB1_RSTR &= ~(1U << 7)); } while (0)

//create macros and define bit positions of SPI CR1 and SR Register
/*SPI CR1 Bit Positions*/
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


/*
 * SPI RESET
 */

#define SPI1_RESET()           do { (RCC->AHB2_RSTR |= (1U << 12)); (RCC->AHB2_RSTR &= ~(1U << 12)); } while (0)
#define SPI2_RESET()           do { (RCC->AHB1_RSTR |= (1U << 14)); (RCC->AHB1_RSTR &= ~(1U << 14)); } while (0)
#define SPI3_RESET()           do { (RCC->AHB1_RSTR |= (1U << 15)); (RCC->AHB1_RSTR &= ~(1U << 15)); } while (0)
#define SPI4_RESET()           do { (RCC->AHB2_RSTR |= (1U << 13)); (RCC->AHB2_RSTR &= ~(1U << 13)); } while (0)

#endif
