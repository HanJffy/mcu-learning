#include "reg52.h"
typedef unsigned char u8;
typedef unsigned int u16;
typedef unsigned long u32;
 
void delay_us(u16 ten_us){
	while(ten_us--);


}

void delay_ms(u16 ms){
	u16 i,j;
	for(i=ms;i>0;i--){
		for(j=110;j>0;j--);
	
	}
}

sbit beep = P2^5;


//封装函数   time:响的时间(ms)    fre_time:半周期/10 = 50000/频率 (us)
void delay_deep(u16 time,u16 fre_time){
	u32 cycles;
	cycles = (u32)time*100/fre_time;
	while(cycles--){
		beep= ~beep;
		delay_us(fre_time);	
	}
	beep = 0;
}


void main(){	
	delay_beep(2000,50)
}