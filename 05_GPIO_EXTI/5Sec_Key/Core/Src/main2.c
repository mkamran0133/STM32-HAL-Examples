#include "main2.h"

#define LED(x) \
(x ? HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_SET) :\
			HAL_GPIO_WritePin(LED_GPIO_Port, LED_Pin, GPIO_PIN_RESET))

#define KEY \
HAL_GPIO_ReadPin(KEY_GPIO_Port, KEY_Pin) ? 0 : 1
void main2()
{
	uint16_t cnt = 0;
	while(1)
	{
		if(KEY)
		{
			HAL_Delay(10);
			cnt++;
			if(cnt == 500)
			{
				LED(1);
				HAL_Delay(3000);
				LED(0);
			}
		}else
			cnt = 0;
	}
}