#include "reg52.h"
#define LED_POPT P2
typedef unsigned char u8;
typedef unsigned int u16;
void delay_us(u16 ten_us){
	while(ten_us--);
}
void main(){
	u8 i = 0;
	while(1)
	{
		for(i = 0;i<8;i++)
		{
			LED_POPT =~ (0X01<<i);
			delay_us(50000);
			
		}
	
	
	}
	

}
