#include "hw_encoder.h"

int encoder_value_temp = 0;
int encoder_value = 0;

void encoder_init(void)
{
	//清除GPIOB中断标志
	NVIC_ClearPendingIRQ(GPIO_ENCODER_INT_IRQN);
    //使能GPIOB中断
    NVIC_EnableIRQ(GPIO_ENCODER_INT_IRQN);
}

//获取编码器的数据
int get_encoder_value(void)
{
	return encoder_value;
}

//更新编码器的数据
void encoder_value_up(void)
{
	encoder_value = encoder_value_temp;
	encoder_value_temp =0;
}


void GROUP1_IRQHandler(void)//Group1的中断服务函数
{
	//判断是否A相引脚的中断被触发
	if(DL_GPIO_getRawInterruptStatus(GPIO_ENCODER_PORT,GPIO_ENCODER_PIN_A_PIN) == GPIO_ENCODER_PIN_A_PIN )
	{
		if(DL_GPIO_readPins(GPIO_ENCODER_PORT, GPIO_ENCODER_PIN_B_PIN) == 0)
		{
			encoder_value_temp++;  			//顺时针
		}
		else
		{
			encoder_value_temp--;			//逆
		}
	}	
	
	if(DL_GPIO_getRawInterruptStatus(GPIO_ENCODER_PORT,GPIO_ENCODER_PIN_B_PIN) == GPIO_ENCODER_PIN_B_PIN )
	{
		if(DL_GPIO_readPins(GPIO_ENCODER_PORT, GPIO_ENCODER_PIN_A_PIN) == 0)
		{
			encoder_value_temp--;  			
		}
		else
		{
			encoder_value_temp++;			
		}
	}		
//	encoder_value++;
	///清除GPIO中断标志位
	DL_GPIO_clearInterruptStatus(GPIO_ENCODER_PORT,GPIO_ENCODER_PIN_A_PIN);
	DL_GPIO_clearInterruptStatus(GPIO_ENCODER_PORT,GPIO_ENCODER_PIN_B_PIN);

}
