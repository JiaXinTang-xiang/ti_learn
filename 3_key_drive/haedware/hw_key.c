#include "hw_key.h"




KEY_VALUE key_scan(void)
{
    KEY_VALUE keys;
    // 读取每个按键的状态
    keys.up = DL_GPIO_readPins(GPIO_KEY_UP_PORT, GPIO_KEY_UP_PIN) ? 1 : 0;
    keys.left = DL_GPIO_readPins(GPIO_KEY_LEFT_PORT, GPIO_KEY_LEFT_PIN) ? 1 : 0;
    keys.right = DL_GPIO_readPins(GPIO_KEY_RIGHT_PORT, GPIO_KEY_RIGHT_PIN) ? 1 : 0;
    keys.down = DL_GPIO_readPins(GPIO_KEY_DOWN_PORT, GPIO_KEY_DOWN_PIN) ? 1 : 0;
	keys.mid = DL_GPIO_readPins(GPIO_KEY_MID_PORT, GPIO_KEY_MID_PIN) ? 1 : 0;
    return keys;
	
//	return DL_GPIO_readPins(GPIO_KEY_UP_PORT, GPIO_KEY_UP_PIN) ? 1 : 0;
}