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




//initialize and deinitialize
void GPIO_init(GPIO_Handle_t *pGPIOHANDLE){




}






void GPIO_deinit(GPIO_REGDEF_t *pGPIOX);



//Read and write to and frm pins
uint8_t GPIO_ReadFrmPin(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber);
uint16_t GPIO_ReadFrmPort(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber);
void GPIO_WriteToPin(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber,uint8_t value);
void GPIO_WriteToPort(GPIO_REGDEF_t *pGPIOX,uint8_t value);

//toggle pins
void GPIO_ToggleOutputPin(GPIO_REGDEF_t *pGPIOX , uint8_t pinNumber);







#endif /* INC_STM32F407XX_GPIO_DRIVER_H_ */
