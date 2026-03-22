#ifndef _KEY_H_
#define _KEY_H_

#include "STC15F2K60S2.H"

sbit key4 = P0^0;
sbit key5 = P0^1;

void key_init(void);
void key_delay(unsigned int ms);
unsigned char key_scan(void);

#endif