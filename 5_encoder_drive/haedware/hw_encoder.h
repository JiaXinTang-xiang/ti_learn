#ifndef __HW_ENCODER_H__
#define __HW_ENCODER_H__

#include "ti_msp_dl_config.h"


void encoder_init(void);
int get_encoder_value(void);
void encoder_value_up(void);

#endif
