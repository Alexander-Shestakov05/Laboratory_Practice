
#include "init.h"

int main(void){

    for(int i=0; i<1000000; i++); // задержка для стабилизации питания

    GPIO_Ini();

    // // выключаем все светодиоды: PF13 (D7), PF12 (D8), PF15 (D2), PE11 (D5)
    // CLEAR_BIT(GPIOF->ODR, GPIO_ODR_ODR_13 | GPIO_ODR_ODR_12 | GPIO_ODR_ODR_15);
    // CLEAR_BIT(GPIOE->ODR, GPIO_ODR_ODR_11);

    unsigned int led = 0;
    unsigned int secnBut = 0;

    while(1){
        
        // проверяем нажатие кнопки PF14 (D4)
            if((READ_BIT(GPIOF->IDR, GPIO_IDR_IDR_14) == 0)){
                // включаем следующий светодиод
                if(led == 0){
                    SET_BIT(GPIOF->ODR, GPIO_ODR_ODR_13); // PF13 (D7)
                }
                else if(led == 1){
                    SET_BIT(GPIOF->ODR, GPIO_ODR_ODR_12); // PF12 (D8)
                }
                else if(led == 2){
                    SET_BIT(GPIOF->ODR, GPIO_ODR_ODR_15); // PF15 (D2)
                }
                else if(led == 3){
                    SET_BIT(GPIOE->ODR, GPIO_ODR_ODR_11); // PE11 (D5)
                }

                led++;

                if(led == 5){
                    // выключаем все светодиоды: PF13 (D7), PF12 (D8), PF15 (D2), PE11 (D5)
                    CLEAR_BIT(GPIOF->ODR, GPIO_ODR_ODR_13 | GPIO_ODR_ODR_12 | GPIO_ODR_ODR_15);
                    CLEAR_BIT(GPIOE->ODR, GPIO_ODR_ODR_11);
                    led = 0;
                }

            
            for(int i=0; i<1000000; i++); // задержка для стабилизации питания
            // // ждём отпускания кнопки PF14 (D4)
            // while(READ_BIT(GPIOF->IDR, GPIO_IDR_IDR_14) == 0){
            // }
            
        }
    }
}
