/*
 * stm32f407.h
 *
 *  Created on: Dec 7, 2026
 *      Author: LETS
 */

#ifndef INC_STM32F407_H_
#define INC_STM32F407_H_
#include<stdint.h>
#define __vo volatile

#define FLASH_BASEADDR  	0x08000000u
#define SRAM1_BASEADDR   	0x20000000u
#define SRAM				SRAM1_BASEADDR
#define SRAM2_BASEADDR		0x20001C00u
#define ROM					0x1FFF0000u
#define OTPAREA_BASEADDR	0x1FFF7800u


#define PERIF_BASEADDR		0x40000000u
#define APB1_BASEADDR		PERIF_BASEADDR
#define APB2_BASEADDR		0x40010000u
#define AHB1_BASEADDR		0x40020000u
#define AHB2_BASEADDR		0x50000000u
#define AHB3_BASEADDR		0xA0000000u

/*BASE ADRESSES OF AHB1 BUS PERIFERALS*/

#define GPIOA_BASEADDR			(AHB1_BASEADDR+0x0000)
#define GPIOB_BASEADDR			(AHB1_BASEADDR+0x0400)
#define GPIOC_BASEADDR			(AHB1_BASEADDR+0x0800)
#define GPIOD_BASEADDR			(AHB1_BASEADDR+0x0C00)
#define GPIOE_BASEADDR			(AHB1_BASEADDR+0x1000)
#define GPIOF_BASEADDR			(AHB1_BASEADDR+0x1400)
#define GPIOG_BASEADDR			(AHB1_BASEADDR+0x1800)
#define GPIOH_BASEADDR			(AHB1_BASEADDR+0x1C00)
#define GPIOI_BASEADDR			(AHB1_BASEADDR+0x2000)
#define GPIOJ_BASEADDR			(AHB1_BASEADDR+0x2400)
#define GPIOK_BASEADDR			(AHB1_BASEADDR+0x2800)
#define RCC_BASEADDR			(AHB1_BASEADDR+0x3800)

/*BASE ADRESSES OF APB1 BUS PERIFERALS*/

#define I2C1_BASEADDR		(APB1_BASEADDR+0x5400)
#define I2C2_BASEADDR		(APB1_BASEADDR+0x5800)
#define I2C3_BASEADDR		(APB1_BASEADDR+0x5C00)
#define SPI2_BASEADDR		(APB1_BASEADDR+0x3800)
#define SPI3_BASEADDR		(APB1_BASEADDR+0x3C00)
#define USART2_BASEADDR		(APB1_BASEADDR+0x4400)
#define USART3_BASEADDR		(APB1_BASEADDR+0x4800)
#define UART4_BASEADDR		(APB1_BASEADDR+0x4C00)
#define UART5_BASEADDR		(APB1_BASEADDR+0x5000)

/*BASE ADRESS OF APB2 BUS PERIFERALS*/

#define EXTI_BASEADDR		(APB2_BASEADDR+0x3C00)
#define SPI1_BASEADDR		(APB2_BASEADDR+0x3000)
#define USART1_BASEADDR		(APB2_BASEADDR+0x1000)
#define USART6_BASEADDR		(APB2_BASEADDR+0x1400)
#define SYSCFG_BASEADDR		(APB2_BASEADDR+0x3800)

/* REGISTER STRUCTURE FOR GPIO A PORT */

typedef struct
{
	__vo uint32_t MODER;     /* GPIO port mode register*/
	__vo uint32_t OTYPER;	//GPIO port output type register
	__vo uint32_t OSPEEDR;	//GPIO port output speed register
	__vo uint32_t PUPDR;		//GPIO port pull-up/pull-down register
	__vo uint32_t IDR;		//GPIO port input data register
	__vo uint32_t ODR;		//GPIO port output data register
	__vo uint32_t BSRR;		//GPIO port bit set/reset register
	__vo uint32_t LCKR;		//GPIO port configuration lock register
	__vo uint32_t AFR[2];		//GPIO alternate function low register
			//GPIO alternate function high register

}GPIO_REGDEF_t;


// STRUCTURE FOR RCC REGISTER FOR CONTROLLING CLOCK


typedef struct
{
	__vo uint32_t CR;
	__vo uint32_t PLLCFGR;
	__vo uint32_t CFGR;
	__vo uint32_t CIR;
	__vo uint32_t AHB1RSTR;
	__vo uint32_t AHB2RSTR;
	__vo uint32_t AHB3RSTR;
		uint32_t Reserved0;
	__vo uint32_t APB1RSTR;
	__vo uint32_t APB2RSTR;
	 uint32_t Reserved1;
	 uint32_t Reserved2;
	__vo uint32_t AHB1ENR;
	__vo uint32_t AHB2ENR;
	__vo uint32_t AHB3ENR;
	 uint32_t Reserved3;
	__vo uint32_t APB1ENR;
	__vo uint32_t APB2ENR;
	 uint32_t Reserved4;
	 uint32_t Reserved5;
	__vo uint32_t AHB1LPENR;
	__vo uint32_t AHB2LPENR;
	__vo uint32_t AHB3LPENR;
	uint32_t Reserved6;
	__vo uint32_t APB1LPENR;
	__vo uint32_t APB2LPENR;
	uint32_t Reserved7;
	uint32_t Reserved8;
	__vo uint32_t BDCR;
	__vo uint32_t CSR;
	 uint32_t Reserved9;
	 uint32_t Reserved10;
	__vo uint32_t SSCGR;
	__vo uint32_t PLLI2SCFGR;


}RCC_REGDEF_t;


typedef struct{
	__vo uint32_t EXTI_IMR;
	__vo uint32_t EXTI_EMR;
	__vo uint32_t EXTI_RTSR;
	__vo uint32_t EXTI_FTSR;
	__vo uint32_t EXTI_SWIER;
	__vo uint32_t EXTI_PR;

}EXTI_REGDEF_t;


typedef struct{
	__vo uint32_t SYSCFG_MEMRMP;
	__vo uint32_t SYSCFG_PMC;
	__vo uint32_t SYSCFG_EXTICR[4];
	__vo uint32_t SYSCFG_CMPCR;
}SYSCFG_REGDEF_t;


/* GPIO TYPECASTED ADRESSES (OR) PERIPHERAL TYPECASTED BASE ADDRESSES */

#define GPIOA 	  ((GPIO_REGDEF_t*)GPIOA_BASEADDR)
#define GPIOB 	  ((GPIO_REGDEF_t*)GPIOB_BASEADDR)
#define GPIOC 	  ((GPIO_REGDEF_t*)GPIOC_BASEADDR)
#define GPIOD  	 ((GPIO_REGDEF_t*)GPIOD_BASEADDR)
#define GPIOE  	 ((GPIO_REGDEF_t*)GPIOE_BASEADDR)
#define GPIOF  	 ((GPIO_REGDEF_t*)GPIOF_BASEADDR)
#define GPIOG 	  ((GPIO_REGDEF_t*)GPIOG_BASEADDR)
#define GPIOH 	  ((GPIO_REGDEF_t*)GPIOH_BASEADDR)
#define GPIO 	  ((GPIO_REGDEF_t*)GPIO_BASEADDR)
#define RCC			((RCC_REGDEF_t*)RCC_BASEADDR)
#define EXTI		((EXTI_REGDEF_t*)EXTI_BASEADDR)
#define SYSCFG	((SYSCFG_REGDEF_t*)SYSCFG_BASEADDR)


//macro functions for enabling GPIO clocks

#define GPIOA_CLK_EN()		(RCC->AHB1ENR |= (1<<0))
#define GPIOB_CLK_EN()		(RCC->AHB1ENR |= (1<<1))
#define GPIOC_CLK_EN()		(RCC->AHB1ENR |= (1<<2))
#define GPIOD_CLK_EN()		(RCC->AHB1ENR |= (1<<3))
#define GPIOE_CLK_EN()		(RCC->AHB1ENR |= (1<<4))
#define GPIOF_CLK_EN()		(RCC->AHB1ENR |= (1<<5))
#define GPIOG_CLK_EN()		(RCC->AHB1ENR |= (1<<6))
#define GPIOH_CLK_EN()		(RCC->AHB1ENR |= (1<<7))
#define GPIOI_CLK_EN()		(RCC->AHB1ENR |= (1<<8))



//macro functions for enabling I2C clocks


#define I2C1_CLK_EN()		(RCC->APB1ENR |=(1 << 21))
#define I2C2_CLK_EN()		(RCC->APB1ENR |=(1 << 22))
#define I2C3_CLK_EN()		(RCC->APB1ENR |=(1 << 23))


//Macro functions for enabling SPI clocks

#define SPI1_CLK_EN()		(RCC->APB2ENR |=(1<<12))
#define SPI2_CLK_EN()		(RCC->APB1ENR |=(1<<14))
#define SPI3_CLK_EN()		(RCC->APB1ENR |=(1<<15))


//macro function for enabling USART clock

#define USART1_CLK_EN()		(RCC->APB2ENR |=(1<<4))
#define USART2_CLK_EN()		(RCC->APB1ENR |=(1<<17))
#define USART3_CLK_EN()		(RCC->APB1ENR |=(1<<18))
#define USART4_CLK_EN()		(RCC->APB1ENR |=(1<<19))
#define USART5_CLK_EN()		(RCC->APB1ENR |=(1<<20))

//MACRO function for disabling clock of GPIO port

#define GPIOA_CLK_DI()		(RCC->AHB1ENR &= ~(1<<0))
#define GPIOB_CLK_DI()		(RCC->AHB1ENR &= ~(1<<1))
#define GPIOC_CLK_DI()		(RCC->AHB1ENR &= ~(1<<2))
#define GPIOD_CLK_DI()		(RCC->AHB1ENR &= ~(1<<3))
#define GPIOE_CLK_DI()		(RCC->AHB1ENR &= ~(1<<4))
#define GPIOF_CLK_DI()		(RCC->AHB1ENR &= ~(1<<5))
#define GPIOG_CLK_DI()		(RCC->AHB1ENR &= ~(1<<6))
#define GPIOH_CLK_DI()		(RCC->AHB1ENR &= ~(1<<7))
#define GPIOI_CLK_DI()		(RCC->AHB1ENR &= ~(1<<8))


//MACRO function for resetting the clock of GPIO port

#define GPIOA_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<0)); (RCC->AHB1RSTR &= ~(1<<0));}while(0)
#define GPIOB_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<1)); (RCC->AHB1RSTR &= ~(1<<1));}while(0)
#define GPIOC_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<2)); (RCC->AHB1RSTR &= ~(1<<2));}while(0)
#define GPIOD_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<3)); (RCC->AHB1RSTR &= ~(1<<3));}while(0)
#define GPIOE_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<4)); (RCC->AHB1RSTR &= ~(1<<4));}while(0)
#define GPIOF_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<5)); (RCC->AHB1RSTR &= ~(1<<5));}while(0)
#define GPIOG_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<6)); (RCC->AHB1RSTR &= ~(1<<6));}while(0)
#define GPIOH_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<7)); (RCC->AHB1RSTR &= ~(1<<7));}while(0)
#define GPIOI_CLK_RESET()		do {(RCC->AHB1RSTR |= (1<<8)); (RCC->AHB1RSTR &= ~(1<<8));}while(0)


//MACRO function for disabling clock of I2C clocks
#define I2C1_CLK_DI()		(RCC->APB1ENR &= ~(1 << 21))
#define I2C2_CLK_DI()		(RCC->APB1ENR &= ~(1 << 22))
#define I2C3_CLK_DI()		(RCC->APB1ENR &= ~(1 << 23))


//MACRO function for disabling clock of SPI
#define SPI1_CLK_DI()		(RCC->APB2ENR &= ~(1<<12))
#define SPI2_CLK_DI()		(RCC->APB1ENR &= ~(1<<14))
#define SPI3_CLK_DI()		(RCC->APB1ENR &= ~(1<<15))


//MACRO function for disabling clock of USART
#define USART1_CLK_DI()		(RCC->APB2ENR &=~(1<<4))
#define USART2_CLK_DI()		(RCC->APB1ENR &=~(1<<17))
#define USART3_CLK_DI()		(RCC->APB1ENR &=~(1<<18))
#define USART4_CLK_DI()		(RCC->APB1ENR &=~(1<<19))
#define USART5_CLK_DI()		(RCC->APB1ENR &=~(1<<20))

//GENERIC macros

#define ENABLE 		1
#define DISABLE 	0
#define set 		ENABLE
#define clear 		DISABLE











#include "STM32F407XX_GPIO_DRIVER.h"




#endif /* INC_STM32F407_H_ */
