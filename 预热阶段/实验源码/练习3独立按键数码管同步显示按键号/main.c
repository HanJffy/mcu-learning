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

u8 gsmg_code [17]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,
0x7f,0x6f,0x77,0x7c,0x39,0x5e,0x79,0x71};

u16 anjian(){
	 u16 col,row;
	 for(col = 0; col <4;col++){
			P1 = ~(0X10 << col);
			if((P1 & 0x0F)!= 0X0f){
				for(row=0;row<4;row++){
					if((P1&(1<<row))==0){
						return row*4+col;
								
					}
							
				}	
						
			}
		   
	 }
	 return 16;

}


void main(){
	
	while(1){
	 u16 key = anjian();
	 P0 = gsmg_code[key];
	 
	}
}