#include "puls.h"

void puls_init(int puls1, int puls2){
    RCC->APB2ENR|=RCC_APB2ENR_IOPAEN;
    int pulsadores[2]={puls1,puls2};
    for(int i=0;i<2; i++){
        if(pulsadores[i]<8){
            GPIOA->CRL&=~(0XF<<pulsadores[i]*4);
            GPIOA->CRL|=(0X8<<pulsadores[i]*4);
            GPIOA->BSRR|=(1<<pulsadores[i]);
        }
        else{
            GPIOA->CRL&=~(0XF<<(pulsadores[i]%8)*4);
            GPIOA->CRL|=(0X8<<(pulsadores[i]%8)*4);
            GPIOA->BSRR|=(1<<pulsadores[i]+16);
        }
    }
};

void puls(char puls1_est,char puls2_est, int puls1, int puls2){
        if(GPIOA->IDR&(1<<puls1)) puls1_est='a'; 
        else puls1_est='i';
        return puls1_est;
        if(GPIOA->IDR&(1<<puls2)) puls2_est='a';
        else puls2_est='i';
        return puls2_est;
}