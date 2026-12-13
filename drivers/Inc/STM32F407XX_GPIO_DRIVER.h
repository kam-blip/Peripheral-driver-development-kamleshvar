/*
 * STM32F407XX_GPIO_DRIVER.h
 *
 *  Created on: Dec 9, 2026
 *      Author: LETS
 */


#ifndef INC_STM32F407XX_GPIO_DRIVER_H_
#define INC_STM32F407XX_GPIO_DRIVER_H_

#include "STM32F407XX_GPIO_DRIVER.h"

typedef struct{
	uint8_t GPIO_PinNumber;
	uint8_t GPIO_PinMode;
	uint8_t GPIO_Pinspeed;
	uint8_t GPIO_pinpupdControl;
	uint8_t GPIO_PinOPType;
	uint8_t GPIO_PinAltfunMode;

}GPIO_pinconfig_t;

typedef struct{
	GPIO_REGDEF_t *pGPIOX;
	GPIO_pinconfig_t GPIO_pinconfig;


}GPIO_Handle_t;

//@GPIO_PIN_MODES
// all possible modes for GPIO

#define GPIO_MODE_IN 		0
#define GPIO_MODE_OUT 		1
#define GPIO_MODE_ALTFN 	2
#define GPIO_MODE_ANALOG 	3
#define GPIO_MODE_IT_FT		4
#define GPIO_MODE_IT_RT		5
#define GPIO_MODE_IT_RFT	6


//OUTPUT TYPE MODES
#define GPIO_OUTPUT_PP		0
#define GPIO_OUTPUT_OD		1





// OUTPUT SPEED MODES
#define GPIO_SPEED_LOW		0
#define GPIO_SPEED_MEDIUM	1
#define GPIO_SPEED_FAST		2
#define GPIO_SPEED_HIGH		3

//GPIO PIN PULL UP AND PULL DOWN CONFIG

#define GPIO_PUPD_NOPULL	0
#define GPIO_PUPD_PULLUP	1
#define GPIO_PUPD_PULLDOWN	2


//GPIO ALL POSSIBLE PIN NUMBERS



#define GPIO_PIN_NO_0		0
#define GPIO_PIN_NO_1		1
#define GPIO_PIN_NO_2		2
#define GPIO_PIN_NO_3		3
#define GPIO_PIN_NO_4		4
#define GPIO_PIN_NO_5		5
#define GPIO_PIN_NO_6		6
#define GPIO_PIN_NO_7		7
#define GPIO_PIN_NO_8		8
#define GPIO_PIN_NO_9		9
#define GPIO_PIN_NO_10		10
#define GPIO_PIN_NO_11		11
#define GPIO_PIN_NO_12		12
#define GPIO_PIN_NO_13		13
#define GPIO_PIN_NO_14		14
#define GPIO_PIN_NO_15		15







//Read and write to and frm pins
uint8_t GPIO_ReadFrmPin(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber);
uint16_t GPIO_ReadFrmPort(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber);
void GPIO_WriteToPin(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber,uint8_t value);
void GPIO_WriteToPort(GPIO_REGDEF_t *pGPIOX,uint8_t value);

//toggle pins
void GPIO_ToggleOutputPin(GPIO_REGDEF_t *pGPIOX , uint8_t pinNumber);


//initialize and deinitialize
void GPIO_init(GPIO_Handle_t *pGPIOHANDLE);
void GPIO_deinit(GPIO_REGDEF_t *pGPIOX);


void GPIO_periClockCntrl(GPIO_REGDEF_t *pGPIOX , uint8_t EorD);



#endif /* INC_STM32F407XX_GPIO_DRIVER_H_ */
