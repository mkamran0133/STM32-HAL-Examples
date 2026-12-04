#include "main3.h"

#define LED(x) \
(x ? (HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_SET)) :\
(HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_RESET)))

void main3()
{
	while(1)
	{
		LED(1);
		HAL_Delay(100);
		LED(0);
		HAL_Delay(100);
	}
	
}
