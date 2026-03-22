#include "STC15F2K60S2.h"
#include "led.h"

void led_init(void)
{
    led1 = 1; //Ï¨Ãðled1
    led2 = 1; //Ï¨Ãðled2
}

void Task1_led(void)
{
    led1 = 0; //µãÁÁled1
}

void Task2_led(void)
{
    led2 = 0; //µãÁÁled2
}