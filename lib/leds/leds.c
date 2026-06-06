#include "leds.h"

void leds_init(int led1, int led2, int led3, int led4){
    RCC->APB2ENR|=RCC_APB2ENR_IOPBEN;
    int leds[4]={led1,led2,led3,led4};
    for(int i=0; i<4; i++){
        if(leds[i]<8){
            GPIOB->CRL&=~(0XF<<leds[i]*4);
            GPIOB->CRL|=(0X1<<leds[i]*4);
        }
        else{
            GPIOB->CRH&=~(0XF<<(leds[i]%8)*4);
            GPIOB->CRH|=(0X1<<(leds[i]%8)*4);
        }
    }
}

void leds(char puls1_est,char puls2_est, int led1,int led2, int led3, int led4){
    if(puls1_est=='i' && puls2_est=='i'){
        GPIOB->BSRR|=(1<<led1);
        GPIOB->BSRR|=(1<<led2+16);
        GPIOB->BSRR|=(1<<led3+16);
        GPIOB->BSRR|=(1<<led4+16);
    }

    if (puls1_est=='i' && puls2_est=='a')
    {
        GPIOB->BSRR|=(1<<led1+16);
        GPIOB->BSRR|=(1<<led2);
        GPIOB->BSRR|=(1<<led3+16);
        GPIOB->BSRR|=(1<<led4+16);
    }
    if(puls1_est=='a' && puls2_est=='i'){
        GPIOB->BSRR|=(1<<led1+16);
        GPIOB->BSRR|=(1<<led2+16);
        GPIOB->BSRR|=(1<<led3);
        GPIOB->BSRR|=(1<<led4+16);
    }
    if(puls1_est=='a' && puls2_est=='a'){
        GPIOB->BSRR|=(1<<led1+16);
        GPIOB->BSRR|=(1<<led2+16);
        GPIOB->BSRR|=(1<<led3+16);
        GPIOB->BSRR|=(1<<led4);
    }
}