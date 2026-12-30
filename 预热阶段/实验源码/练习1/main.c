#include <reg52.h>
#include <intrins.h>
#define LED_POPT P2
typedef unsigned char u8;
typedef unsigned int u16;
void delay_us(u16 ten_us){
	
	while(ten_us--);
	
}
void delay_ms(u16 ten_ms){
	u16 i,j;
	for(i=ten_ms;i>0;i--){
		for(j=110;j>0;j--);
	}
}

void main(){
	while(1){
	u8 i;
	LED_POPT = 0XFE;
	for(i = 0;i<7;i++){
	LED_POPT = _crol_(LED_POPT,1);
	delay_us(50000);
	}
	
	for(i=0;i<7;i++){
	LED_POPT = _cror_(LED_POPT,1);
		delay_us(50000);
	
	}
	
	
	}
}