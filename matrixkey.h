#ifndef _MATRIXKEY_H_
#define _MATRIXKEY_H_

#include "STC15F2K60S2.H"

sbit Column1 = P3^4;
sbit Column2 = P3^5;
sbit Column3 = P4^2;
sbit Column4 = P4^3;

sbit Row1 = P3^0;
sbit Row2 = P3^1;
sbit Row3 = P3^2;
sbit Row4 = P3^3;

void Delay(unsigned int ms);
unsigned char MatrixKey();

#endif