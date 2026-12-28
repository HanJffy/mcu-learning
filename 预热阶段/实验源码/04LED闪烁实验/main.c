#include "reg52.h"
#define LED_POPT P2
typedef unsigned char u8;
typedef unsigned int u16;
//Î¢Ãë
void delay_us(u16 ten_us){
	while(ten_us--);
}
// ºÁÃë
void delay_ms(u16 ten_ms){
	u16 i,j;
	for(i = ten_ms;i>0;i--){
		for(j=110;j>0;j--);
	}
}
void main(){
	u8 i = 0;
	while(1)
	{
		for(i = 0;i<8;i++)
		{
			LED_POPT =~ (0X01<<i);
			delay_us(50000); //500ºÁÃë
			
		}
	
	
	}
	

}
