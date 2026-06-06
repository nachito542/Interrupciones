#include "stm32f103xb.h"
#include "display.h"

int a=0;
int b=1;
int c=2;
int d=3;
int e=4;
int f=5;
int g=6;
int puls=7;
int num=0;

int main(void){ 
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN|RCC_APB2ENR_IOPBEN|RCC_APB2ENR_IOPCEN|RCC_APB2ENR_AFIOEN;

    d7s_init(a,b,c,d,e,f,g);

    GPIOB->CRL&=~(0XF<<(puls)*4);
    GPIOB->CRL|=(0X8<<(puls)*4);
    GPIOB->BSRR|=(1<<(puls)+16);


    AFIO->EXTICR[1] |=  (0x1 << ((puls%4)* 4));

    EXTI->IMR|=(1<<puls);
    EXTI->RTSR|=(1<<puls);
    EXTI->FTSR &=~(1<<puls);

    NVIC_EnableIRQ(EXTI9_5_IRQn);
    NVIC_SetPriority(EXTI9_5_IRQn, 0);
    while(1){
        d7s(num,a,b,c,d,e,f,g);
        for(int i=0;i>2000000;i++);
    }
}

void EXTI9_5_IRQHandler(void){
    if(EXTI->PR &(1<<puls)){
        EXTI->PR|=(1<<puls);
         num++;
        
    }
}