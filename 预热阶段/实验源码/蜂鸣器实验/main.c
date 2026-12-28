#include "reg52.h"
#define LED_POPT P2
typedef unsigned char u8;
typedef unsigned int u16;
sbit BEEP = P2^5;
void delay_us(u16 ten_us)
{
	while(ten_us--);
}
void main()
{
	u16 i = 2000;
	while(1)
	{
		while(i--)
		{
			BEEP = !BEEP; //产生一定频率的脉冲信号
			delay_us(100);
		}
		i=0;
		BEEP = 0;
	
	
	}
	

}
