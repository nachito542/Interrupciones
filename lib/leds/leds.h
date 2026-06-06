#ifndef LEDS_H
#define LEDS_H

#include "stm32f103xb.h"

void leds_init(int led1,int led2,int led3,int led4);
void leds(char puls1_est, char puls2_est, int led1, int led2, int led3, int led4);

#endif