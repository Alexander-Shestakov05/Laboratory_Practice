#include "init.h"

int main(void){
       
    GPIO_Ini();
    while (1){

        if(READ_BIT(GPIOC->IDR, GPIO_IDR_IDR_13) != 0){ // если на PC13 высокий уровень
            SET_BIT(GPIOB->BSRR, GPIO_BSRR_BS7); // то на PC13 высокий уровень
        }
        else{
            SET_BIT(GPIOB->BSRR, GPIO_BSRR_BR7); // иначе на PC13 низкий уровень
        }
    }
    
}