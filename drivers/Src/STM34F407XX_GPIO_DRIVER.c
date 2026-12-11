/*
 * STM34F407XX_GPIO_DRIVER.c
 *
 *  Created on: Dec 9, 2026
 *      Author: LETS
 */

/*
 * STM32F407XX_GPIO_DRIVER.h
 *
 *  Created on: Dec 9, 2026
 *      Author: LETS
 */
#include <stdint.h>
#ifndef INC_STM32F407XX_GPIO_DRIVER_H_
#define INC_STM32F407XX_GPIO_DRIVER_H_
#include "stm32f407.h"
#include "STM32F407XX_GPIO_DRIVER.h"

typedef struct{
	uint8_t GPIO_PinNumber;
	uint8_t GPIO_PinMode;  //POSSIBLE VALUES @GPIO_PIN_MODES
	uint8_t GPIO_Pinspeed;
	uint8_t GPIO_pinpupdControl;
	uint8_t GPIO_PinOPType;
	uint8_t GPIO_PinAltfunMode;

}GPIO_pinconfig_t;

typedef struct{
	GPIO_REGDEF_t *pGPIOX;
	GPIO_pinconfig_t GPIO_pinconfig;


}GPIO_Handle_t;

//initialize and deinitialize
void GPIO_init(GPIO_Handle_t *pGPIOHANDLE){
	uint32_t temp;

	//for mode setting


	if(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinMode<=3){
	temp=(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinMode<<(2*pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber));
		pGPIOHANDLE->pGPIOX->MODER |= temp ;
	}
	else{
		//interrupt mode will code later
	}

	temp=0;


	//for setting clock speed

	temp=(pGPIOHANDLE->GPIO_pinconfig.GPIO_Pinspeed<<(2*pGPIOHADLE->GPIO_pinconfig.GPIO_Pinumber));
	pGPIOHANDLE->pGPIOX->OSPEEDR |= temp;
	temp=0;


	//for setting pull up / down

	temp=(pGPIOHANDLE->GPIO_pinconfig.GPIO_pinpupdControl<<(2*pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber));
	pGPIOHANDLE->pGPIOX->PUPDR |= temp;
	temp=0;

	//for settings pins output type

	temp=(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinOPType<<(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber));
	pGPIOHANDLE->pGPIOX->OTYPER |= temp;


	//for setting alternate functions

	temp1=









}






void GPIO_deinit(GPIO_REGDEF_t *pGPIOX);



// TO ENABLE DISABLE CLOCK

void GPIO_periClockCntrl(GPIO_REGDEF_t *pGPIOX , uint8_t EorD){
	if(EorD == ENABLE){
		if(pGPIOX==GPIOA){
			GPIOA_CLK_EN();
		}
		else if(pGPIOX==GPIOB){
			GPIOB_CLK_EN();
		}
		else if(pGPIOX==GPIOC){
					GPIOC_CLK_EN();
				}
		else if(pGPIOX==GPIOD){
					GPIOD_CLK_EN();
				}
		else if(pGPIOX==GPIOE){
					GPIOE_CLK_EN();
				}
		else if(pGPIOX==GPIOF){
					GPIOF_CLK_EN();
				}
		else if(pGPIOX==GPIOG){
					GPIOG_CLK_EN();
				}
		else if(pGPIOX==GPIOH){
					GPIOH_CLK_EN();
						}
		else if(pGPIOX==GPIOI){
							GPIOI_CLK_EN();
						}

	}
	else{
		if(pGPIOX==GPIOA){
					GPIOA_CLK_EN();
				}
				else if(pGPIOX==GPIOB){
					GPIOB_CLK_DI();
				}
				else if(pGPIOX==GPIOC){
							GPIOC_CLK_DI();
						}
				else if(pGPIOX==GPIOD){
							GPIOD_CLK_DI();
						}
				else if(pGPIOX==GPIOE){
							GPIOE_CLK_DI();
						}
				else if(pGPIOX==GPIOF){
							GPIOF_CLK_DI();
						}
				else if(pGPIOX==GPIOG){
							GPIOG_CLK_DI();
						}
				else if(pGPIOX==GPIOH){
							GPIOH_CLK_DI();
								}
				else if(pGPIOX==GPIOI){
									GPIOI_CLK_DI();
								}

	}
}







//Read and write to and frm pins
uint8_t GPIO_ReadFrmPin(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber);
uint16_t GPIO_ReadFrmPort(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber);
void GPIO_WriteToPin(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber,uint8_t value);
void GPIO_WriteToPort(GPIO_REGDEF_t *pGPIOX,uint8_t value);

//toggle pins
void GPIO_ToggleOutputPin(GPIO_REGDEF_t *pGPIOX , uint8_t pinNumber);







#endif /* INC_STM32F407XX_GPIO_DRIVER_H_ */
