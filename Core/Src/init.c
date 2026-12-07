#include "init.h"


void GPIO_Ini(void){
    SET_BIT(RCC->AHB1ENR, RCC_AHB1ENR_GPIOBEN | RCC_AHB1ENR_GPIOCEN); // включение тактирования порта B и C

    SET_BIT(GPIOB->MODER, GPIO_MODER_MODE7_0); // установка 1 в 7 бит MODER (выход)
    CLEAR_BIT(GPIOB->OTYPER, GPIO_OTYPER_OT7); // установка 0 в 7 бит OTYPER (push-pull)
    SET_BIT(GPIOB->OSPEEDR, GPIO_OSPEEDER_OSPEEDR7_0); // установка 1 в 7 бит OSPEEDR (средняя скорость)
    CLEAR_BIT(GPIOB->PUPDR, GPIO_PUPDR_PUPD7_0); // установка 0 в 7 бит PUPDR (без подтяжки)
}