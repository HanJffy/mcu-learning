#include <reg52.h>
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


sbit LED1 = P2^0;
sbit LED2 = P2^1;

void main(){
	while(1){
	LED1 = ~LED1;
	LED2 = ~LED2;
	delay_us(20000); //200ms
	
	}
}

