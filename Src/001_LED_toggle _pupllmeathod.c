/*
 * LED_toggle _pupllmeathod.c
 *
 *  Created on: Dec 12, 2026
 *      Author: LETS
 */
#include "stm32f407.h"
#include "STM32F407XX_GPIO_DRIVER.h"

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

	while(1){
		GPIO_ToggleOutputPin(GPIOD, 13);
		delay();
		GPIO_ToggleOutputPin(GPIOD, 12);
	}










}
