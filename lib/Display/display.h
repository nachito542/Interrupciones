#ifndef DISPLAY_H
#define DISPLAY_H

#include "stm32f103xb.h"
#include "ctype.h"
#include "stdbool.h"


/*
'f': entrada flotante
'p': entrada PullUp
'd': entrada PullDown
'o': salida push pull
*/

void d7s_init(int a, int b, int c, int d, int e, int f, int g);
void d7s(int num,int a, int b, int c, int d, int e, int f, int g);



#endif