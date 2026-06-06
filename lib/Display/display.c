#include "display.h"
display7[10][7]={
              {1,1,1,1,1,1,0},/*0*/
              {0,0,0,0,0,1,1},/*1*/
              {1,1,0,1,1,0,1},/*2*/
              {1,1,1,1,0,0,1},/*3*/
              {1,1,0,0,1,1,0},/*4*/
              {1,1,0,1,1,0,1},/*5*/
              {1,1,1,1,1,0,1},/*6*/
              {1,1,1,0,0,0,0},/*7*/
              {1,1,1,1,1,1,1},/*8*/
              {1,1,1,1,0,1,1}/*9*/
};


void d7s(int num,int a, int b, int c, int d, int e, int f, int g){
     int leds[7]={a,b,c,d,e,f,g};    
    for(int i=0; i<7;i++)
    {
            if(display7[num][i]) GPIOA->BSRR |= (1<<leds[i]);
            else GPIOA->BSRR |= (1<<(leds[i]+16));
    }
}

void d7s_init(int a, int b, int c, int d, int e, int f, int g){
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN;
    int leds[7]={a,b,c,d,e,f,g};
    for(int i=0;i<7;i++){
    GPIOA->CRL&=~(0XF<<(leds[i]*4));
    GPIOA->CRH&=~(0XF<<(leds[i]%8)*4);
    if(leds[i]<8){
        GPIOA->CRL|=(0X1<<(leds[i]*4));
    }
    else{
        GPIOA->CRH|=(0X1<<(leds[i]%8)*4);
    }
    }
    
}