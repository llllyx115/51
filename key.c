#include "STC15F2K60S2.H"
#include "key.h"

//unsigned char key_current_state;
//unsigned char key_last_state;

//按键初始化函数
void key_init(void)
{
    key4 = 1;
    key5 = 1; 
}

//延时函数
void key_delay(unsigned int ms)
{
    unsigned int i,j;
    for(i = ms;i > 0;i --)
    for(j = 110;j > 0;j --);
}

//按键扫描函数
unsigned char key_scan(void)
{
    unsigned char key_value; //中间变量传递按键键值
    //检测s4下降沿
    if(key4 == 0)
    {
        key_delay(10); //消抖
        if(key4 == 0) //再次检测s4按下，防止误触
        {
        key_value = 4;
        }
    }
    //检测s5下降沿
    if(key5 == 0)
    {
        key_delay(10);
        if(key5 == 0)
        {
        key_value = 5;
        }
    }
    return key_value;
}