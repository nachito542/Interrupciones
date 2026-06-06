#ifndef PULS_H
#define PULS_H

#include "stm32f103xb.h"

void puls_init(int puls1, int puls2);
void puls(char puls1_est,char puls2_est, int puls1, int puls2);

#endif