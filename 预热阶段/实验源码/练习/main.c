#include <reg52.h>
#include <intrins.h>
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
	u8 i;
	P2 = 0XFE;
	while(1){
		for(i =0;i<7;i++){
			delay_ms(200);
			P2 = _crol_(P2,1);
			
		
		}
		for(i=0;i<7;i++){
				delay_ms(200);
			P2 = _cror_(P2,1);
			
		}
	
	
	}


}
