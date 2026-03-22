#include "STC15F2K60S2.H"
#include "matrixkey.h"

void Delay(unsigned int ms)
{
    unsigned int i.j;
    for(i = ms;i > 0;i ++)
    for(j = 110;j > 0;j ++);
}

unsigned char MatrixKey()
{
    unsigned char KeyValue = 0;
    
    Column1 = 0; //第一列
    if(Row1 == 0){Delay(20);while(Row1 == 0);Delay(20);KeyValue = 7;} //第一行
    if(Row2 == 0){Delay(20);while(Row2 == 0);Delay(20);KeyValue = 6;} //第二行
    if(Row3 == 0){Delay(20);while(Row3 == 0);Delay(20);KeyValue = 5;}
    if(Row4 == 0){Delay(20);while(Row4 == 0);Delay(20);KeyValue = 4;}

    Column2 = 0; //第二列
    if(Row1 == 0){Delay(20);while(Row1 == 0);Delay(20);KeyValue = 11;} //第一行
    if(Row2 == 0){Delay(20);while(Row2 == 0);Delay(20);KeyValue = 10;} //第二行
    if(Row3 == 0){Delay(20);while(Row3 == 0);Delay(20);KeyValue = 9;}
    if(Row4 == 0){Delay(20);while(Row4 == 0);Delay(20);KeyValue = 8;}
            
    Column3 = 0; //第三列
    if(Row1 == 0){Delay(20);while(Row1 == 0);Delay(20);KeyValue = 15;} //第一行
    if(Row2 == 0){Delay(20);while(Row2 == 0);Delay(20);KeyValue = 14;} //第二行
    if(Row3 == 0){Delay(20);while(Row3 == 0);Delay(20);KeyValue = 13;}
    if(Row4 == 0){Delay(20);while(Row4 == 0);Delay(20);KeyValue = 12;}

    Column4 = 0; //第四列
    if(Row1 == 0){Delay(20);while(Row1 == 0);Delay(20);KeyValue = 19;} //第一行
    if(Row2 == 0){Delay(20);while(Row2 == 0);Delay(20);KeyValue = 18;} //第二行
    if(Row3 == 0){Delay(20);while(Row3 == 0);Delay(20);KeyValue = 17;}
    if(Row4 == 0){Delay(20);while(Row4 == 0);Delay(20);KeyValue = 16;}

    
    return KeyValue;
}
