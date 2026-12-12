
#include "init.h"

int main(void){

    for(int i=0; i<1000000; i++); // задержка для стабилизации питания

    GPIOF_INI();
    GPIOE_PE11();
    GPIO_Ini();

    unsigned int led = 0;
    unsigned int secnBut = 0;

    while(1){
        
        // проверяем нажатие кнопки PF14 (D4)
            if((READ_BIT(GPIOF->IDR, GPIO_IDR_IDR_14) == 0)){
                // включаем следующий светодиод
                if(led == 0){
                    GPIOF->BSRR = GPIO_BSRR_BS13; // PF13 (D7)
                }
                else if(led == 1){
                    GPIOF->BSRR = GPIO_BSRR_BS12; // PF12 (D8)
                }
                else if(led == 2){
                    GPIOF->BSRR = GPIO_BSRR_BS15; // PF15 (D2)
                }
                else if(led == 3){
                    GPIOE->BSRR = GPIO_BSRR_BS11; // PE11 (D5)
                }

                led++;

                if(led == 5){
                    // выключаем все светодиоды: PF13 (D7), PF12 (D8), PF15 (D2), PE11 (D5)
                    GPIOF->BSRR = GPIO_BSRR_BR13 | GPIO_BSRR_BR12 | GPIO_BSRR_BR15;
                    GPIOE->BSRR = GPIO_BSRR_BR11;
                    led = 0;
                }

            
            for(int i=0; i<1000000; i++); // задержка для стабилизации питания
            // // ждём отпускания кнопки PF14 (D4)
            // while(READ_BIT(GPIOF->IDR, GPIO_IDR_IDR_14) == 0){
            // }
            
        }
    }
}
