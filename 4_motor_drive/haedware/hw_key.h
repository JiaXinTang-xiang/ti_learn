#ifndef __HW_KEY_H__
#define __HW_KEY_H__

#include "ti_msp_dl_config.h"
typedef struct{
	char up;
	char left;
	char right;
	char down;
	char mid;
}KEY_VALUE;

KEY_VALUE key_scan(void);


#endif
