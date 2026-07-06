#ifndef __ENCODER_H
#define __ENCODER_H

#include "stm32f1xx_hal.h"

void encoder_init(void);
int encoder_read_left(void);
int encoder_read_right(void);

#endif
