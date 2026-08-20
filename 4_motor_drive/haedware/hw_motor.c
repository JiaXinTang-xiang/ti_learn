#include "hw_motor.h"


//设置电机的bi引脚速度，speed_value 0~10000
//  DL_TimerG_setCaptureCompareValue(PWM_LED_INST,i,GPIO_PWM_LED_C1_IDX);
static void set_motor_bi(int speed_value)
{
	DL_TimerG_setCaptureCompareValue(PWM_MOTOR_INST,speed_value,GPIO_PWM_MOTOR_C0_IDX);
}

static void set_motor_fi(int speed_value)
{
	DL_TimerG_setCaptureCompareValue(PWM_MOTOR_INST,speed_value,GPIO_PWM_MOTOR_C1_IDX);
}

/*顺时针
	set_motor_bi(8000);
	set_motor_fi(0);
*/
/*逆时针
	set_motor_bi(0);
	set_motor_fi(8000);
*/
void set_all_motor(int  bi_speed,int fi_speed)
{
//	 转换问题int i = -100;
//	unsigned int 0     -1=65535-2 65534  -3=65533
	//限制最大值
	if( bi_speed >= 10000) bi_speed = 9999;
	if( fi_speed >= 10000) fi_speed = 9999;

		//限制最大值
	if( bi_speed <= 0) bi_speed = 0;
	if( fi_speed <= 0) fi_speed = 0;

	set_motor_bi(bi_speed);
	set_motor_fi(fi_speed);
}
