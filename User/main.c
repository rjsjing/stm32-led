#include "stm32f10x.h"
#include "Delay.h"

int main(void)
{	
	int i;
	uint16_t led_table[] =
	{
		~0x0001,  // 0  PA0亮
		~0x0002,  // 1  PA1亮
		~0x0004,  // 2  PA2亮
		~0x0008,  // 3  PA3亮
		~0x0010,  // 4  PA4亮
		~0x0020,  // 5  PA5亮
		~0x0040,  // 6  PA6亮
		~0x0080,  // 7  PA7亮
	};
	
    GPIO_InitTypeDef GPIO_InitStruct;

    // 开 GPIOA 时钟
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);

    // PA0 推挽输出
    GPIO_InitStruct.GPIO_Pin = (1 << 8) - 1;
    GPIO_InitStruct.GPIO_Mode = GPIO_Mode_Out_PP;
    GPIO_InitStruct.GPIO_Speed = GPIO_Speed_50MHz;
    GPIO_Init(GPIOA, &GPIO_InitStruct);
	

	
	
	while (1)
{
	    // 顺向流水灯：PA0 → PA7
	for(i=0; i<8; i++)
		{
			GPIO_Write(GPIOA, led_table[i]);
			Delay_ms(100);
		}
}

}

