#include "reg52.h"
#include "intrins.h"
#define LED_POPT P2
typedef unsigned char u8;
typedef unsigned int u16;
void delay_us(u16 ten_us){
	while(ten_us--);
}
void main(){
	u8 i = 0;
	LED_POPT=~0X00;
	delay_us(50000);
	while(1){
		for(i=0;i<7;i++)
		{
			LED_POPT=_crol_(LED_POPT,1);
			delay_us(50000);
		}
		for(i=0;i<7;i++)
		{
			LED_POPT=_cror_(LED_POPT,1);
			delay_us(50000);
		}
	}
	

}
