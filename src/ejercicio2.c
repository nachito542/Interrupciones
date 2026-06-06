#include "stm32f103xb.h"
#include "leds.h"
#include "puls.h"

int led1=0;
int led2=1;
int led3=2;
int led4=3;

int puls1=2;
int puls2=3;

char puls1_est;
char puls2_est;
int main(void){
    puls_init(puls1,puls2);
    leds_init(led1,led2,led3,led4);

    while(1){
        puls(puls1_est,puls2_est,puls1,puls2);
        leds(puls1_est,puls2_est,led1,led2,led3,led4);
    }
}