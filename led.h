#ifndef _LED_H_
#define _LED_H_

sbit led1 = P0^0;//定义led1引脚
sbit led2 = P0^1;//定义led2引脚

void led_init(void);
void Task1_led(void);
void Task2_led(void);

#endif 