/*
 * LED_toggle _pupllmeathod.c
 *
 *  Created on: Dec 12, 2026
 *      Author: LETS
 */
#include "stm32f407.h"
#include "STM32F407XX_GPIO_DRIVER.h"
#define HIGH		 1

void delay(void){
	for(uint32_t i =0;i<500000;i++);
}
int main(void){

	GPIO_Handle_t LEDtoggle_pupll;
	LEDtoggle_pupll.GPIO_pinconfig.GPIO_PinNumber=GPIO_PIN_NO_13;
	LEDtoggle_pupll.pGPIOX=GPIOD;
	LEDtoggle_pupll.GPIO_pinconfig.GPIO_PinMode=GPIO_MODE_OUT;
	LEDtoggle_pupll.GPIO_pinconfig.GPIO_PinOPType=GPIO_OUTPUT_PP;
	LEDtoggle_pupll.GPIO_pinconfig.GPIO_pinpupdControl=GPIO_PUPD_NOPULL;
	LEDtoggle_pupll.GPIO_pinconfig.GPIO_Pinspeed=GPIO_SPEED_FAST;
	GPIOD_CLK_EN();
	GPIO_init(&LEDtoggle_pupll);

	GPIO_Handle_t LEDtoggle1_pupll;
		LEDtoggle1_pupll.GPIO_pinconfig.GPIO_PinNumber=GPIO_PIN_NO_15;
		LEDtoggle1_pupll.pGPIOX=GPIOD;
		LEDtoggle1_pupll.GPIO_pinconfig.GPIO_PinMode=GPIO_MODE_OUT;
		LEDtoggle1_pupll.GPIO_pinconfig.GPIO_PinOPType=GPIO_OUTPUT_PP;
		LEDtoggle1_pupll.GPIO_pinconfig.GPIO_pinpupdControl=GPIO_PUPD_NOPULL;
		LEDtoggle1_pupll.GPIO_pinconfig.GPIO_Pinspeed=GPIO_SPEED_FAST;
		GPIOD_CLK_EN();
		GPIO_init(&LEDtoggle1_pupll);

		GPIO_Handle_t LEDtoggle2_pupll;
				LEDtoggle2_pupll.GPIO_pinconfig.GPIO_PinNumber=GPIO_PIN_NO_12;
				LEDtoggle2_pupll.pGPIOX=GPIOD;
				LEDtoggle2_pupll.GPIO_pinconfig.GPIO_PinMode=GPIO_MODE_OUT;
				LEDtoggle2_pupll.GPIO_pinconfig.GPIO_PinOPType=GPIO_OUTPUT_PP;
				LEDtoggle2_pupll.GPIO_pinconfig.GPIO_pinpupdControl=GPIO_PUPD_NOPULL;
				LEDtoggle2_pupll.GPIO_pinconfig.GPIO_Pinspeed=GPIO_SPEED_FAST;
				GPIOD_CLK_EN();
				GPIO_init(&LEDtoggle2_pupll);


		GPIO_Handle_t LEDtoggle3_pupll;
								LEDtoggle3_pupll.GPIO_pinconfig.GPIO_PinNumber=GPIO_PIN_NO_14;
								LEDtoggle3_pupll.pGPIOX=GPIOD;
								LEDtoggle3_pupll.GPIO_pinconfig.GPIO_PinMode=GPIO_MODE_OUT;
								LEDtoggle3_pupll.GPIO_pinconfig.GPIO_PinOPType=GPIO_OUTPUT_PP;
								LEDtoggle3_pupll.GPIO_pinconfig.GPIO_pinpupdControl=GPIO_PUPD_NOPULL;
								LEDtoggle3_pupll.GPIO_pinconfig.GPIO_Pinspeed=GPIO_SPEED_FAST;
								GPIOD_CLK_EN();
								GPIO_init(&LEDtoggle3_pupll);


		GPIO_Handle_t LEDBTN;
				LEDBTN.pGPIOX=GPIOA;
				LEDBTN.GPIO_pinconfig.GPIO_PinNumber=GPIO_PIN_NO_0;
				LEDBTN.GPIO_pinconfig.GPIO_PinMode=GPIO_MODE_IN;
				LEDBTN.GPIO_pinconfig.GPIO_pinpupdControl=GPIO_PUPD_NOPULL;
				LEDBTN.GPIO_pinconfig.GPIO_Pinspeed=GPIO_SPEED_FAST;
				GPIOA_CLK_EN();
				GPIO_init(&LEDBTN);

	while(1){
		if(GPIO_ReadFrmPin(GPIOA,GPIO_PIN_NO_0)==HIGH){
			delay();
			GPIO_ToggleOutputPin(GPIOD, 12);
			GPIO_ToggleOutputPin(GPIOD, 13);
			GPIO_ToggleOutputPin(GPIOD, 14);
				GPIO_ToggleOutputPin(GPIOD, 15);
		}


	}










}
