#include "app_key_task.h"
#include "lcd.h" 


void up_btn_evt_cb(void *arg)
{
    flex_button_t *btn = (flex_button_t *)arg;
	
	switch( btn->event)
	{
		case FLEX_BTN_PRESS_CLICK:	//单击事件
			LCD_ShowChinese(40,0,"中景园电子",RED,WHITE,16,1);
		 break; 
		
		case FLEX_BTN_PRESS_LONG_START:	//长按开始
			LCD_ShowString(40,0,"          ",RED,BLUE,16,0);
		 break; 
	}

}

void left_btn_evt_cb(void *arg)
{
    flex_button_t *btn = (flex_button_t *)arg;
	
	switch(btn->event)
	{
		case FLEX_BTN_PRESS_CLICK:	//单击事件
			LCD_ShowChinese(40,16,"中景园电子",RED,WHITE,16,1);
		 break; 
//		FLEX_BTN_PRESS_LONG_HOLD//长按保持
		case FLEX_BTN_PRESS_LONG_START:	
			LCD_ShowString(40,16,"          ",RED,BLUE,16,0);
		 break; 
	}
}

void right_btn_evt_cb(void *arg)
{
    flex_button_t *btn = (flex_button_t *)arg;
}

void down_btn_evt_cb(void *arg)
{
    flex_button_t *btn = (flex_button_t *)arg;
}

void mid_btn_evt_cb(void *arg)
{
    flex_button_t *btn = (flex_button_t *)arg;
}