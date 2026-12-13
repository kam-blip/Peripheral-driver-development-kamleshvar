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
	pGPIOHANDLE->pGPIOX->MODER &= ~(3U<<(2*pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber)) ;
		pGPIOHANDLE->pGPIOX->MODER |= temp ;
	}
	else{
		if(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinMode==GPIO_MODE_IT_FT){
			EXTI->EXTI_RTSR &= ~(1<<pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber);
			EXTI->EXTI_FTSR |= (1<<pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber) ;
		}
		else if(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinMode==GPIO_MODE_IT_RT){
			EXTI->EXTI_FTSR &= ~(1<<pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber) ;
			EXTI->EXTI_RTSR |= (1<<pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber);
		}
	}

	temp=0;


	//for setting clock speed

	temp = pGPIOHANDLE->GPIO_pinconfig.GPIO_Pinspeed<<(2*(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber));
	pGPIOHANDLE->pGPIOX->OSPEEDR &= ~(3U<<(2*pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber));
	pGPIOHANDLE->pGPIOX->OSPEEDR |= temp;
	temp=0;


	//for setting pull up / down

	temp = pGPIOHANDLE->GPIO_pinconfig.GPIO_pinpupdControl;

	pGPIOHANDLE->pGPIOX->PUPDR &= ~(3U << 2*pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber);
	pGPIOHANDLE->pGPIOX->PUPDR |= (temp << 2*pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber);
	temp=0;

	//for settings pins output type

	temp=(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinOPType<<(pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber));
	pGPIOHANDLE->pGPIOX->OTYPER &= ~(1<<pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber);
	pGPIOHANDLE->pGPIOX->OTYPER |= temp;
	temp=0;

	//for setting alternate functions

	uint8_t temp1 = pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber / 8U;
	uint8_t temp2 = pGPIOHANDLE->GPIO_pinconfig.GPIO_PinNumber % 8U;

	uint32_t pos = 4U * temp2;

	temp = pGPIOHANDLE->GPIO_pinconfig.GPIO_PinAltfunMode;

	pGPIOHANDLE->pGPIOX->AFR[temp1] &= ~(0xFU << pos);

	pGPIOHANDLE->pGPIOX->AFR[temp1] |= (temp << pos);

}






void GPIO_deinit(GPIO_REGDEF_t *pGPIOX){
	if(pGPIOX==GPIOA){
				GPIOA_CLK_RESET();
			}
			else if(pGPIOX==GPIOB){
				GPIOB_CLK_RESET();
			}
			else if(pGPIOX==GPIOC){
						GPIOC_CLK_RESET();
					}
			else if(pGPIOX==GPIOD){
						GPIOD_CLK_RESET();
					}
			else if(pGPIOX==GPIOE){
						GPIOE_CLK_RESET();
					}
			else if(pGPIOX==GPIOF){
						GPIOF_CLK_RESET();
					}
			else if(pGPIOX==GPIOG){
						GPIOG_CLK_RESET();
					}
			else if(pGPIOX==GPIOH){
						GPIOH_CLK_RESET();
							}
			else if(pGPIOX==GPIOI){
								GPIOI_CLK_RESET();
							}


}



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







//READ FROM A SINGLE PIN

uint8_t GPIO_ReadFrmPin(GPIO_REGDEF_t *pGPIOX,uint8_t pin_number){

	uint8_t value;

	value= pGPIOX->IDR >> pin_number & 0x00000001;

	return value;


}


// READ FROM A PORT

uint16_t GPIO_ReadFrmPort(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber){

	uint8_t value;

	value = pGPIOX->IDR;

	return value;
}


// WRITE VALUE TO THE PORT

void GPIO_WriteToPin(GPIO_REGDEF_t *pGPIOX,uint8_t pinNumber,uint8_t value){

	if(value==1){
		pGPIOX->ODR |= (1<<pinNumber);
	}
	else if (value==0){
		pGPIOX->ODR &= ~(1<<pinNumber);
	}
}

// WRITE VALUE TO THE PORT
void GPIO_WriteToPort(GPIO_REGDEF_t *pGPIOX,uint8_t value){
	pGPIOX->ODR=value;
}





//toggle pins
void GPIO_ToggleOutputPin(GPIO_REGDEF_t *pGPIOX , uint8_t pinNumber){
	pGPIOX->ODR ^= (1<< pinNumber);
}







#endif /* INC_STM32F407XX_GPIO_DRIVER_H_ */
