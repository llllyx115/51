#ifndef _SEG_H_
#define _SEG_H_

#define SEG(x) = {P0 = x,P2 = (P2 & 0x1F | 0xE0);P2 &= 0x1f;}
#define COM(x) = {P0 = x,P2 = (P2 & 0x1F | 0xC0);P2 &= 0x1f;}

#endif