#include "reg52.h"
#include "intrins.h"
typedef unsigned char u8;
typedef unsigned int u16;
typedef unsigned long u32;

void delay_10us(u16 ten_us){
	while(ten_us--);
}

void delay_ms(u16 ms){
	u16 i,j;
	for(i=ms;i>0;i--){
		for(j=110;j>0;j--);
	}

}

sbit KEY1 = P3^1;
sbit KEY2 = P3^0;
sbit KEY3 = P3^2;
sbit KEY4 = P3^3;


sbit LED1 = P2^0;

u8 key_scan(u8 mode){
	u8 keynumber = 0;
	static u8 key = 1;
	if(mode)key=1;//连续扫描按键
	if(key&&(KEY1==0||KEY2==0||KEY3==0||KEY4==0)){
		delay_ms(10);
		key = 0;
		if(KEY1==0||KEY2==0||KEY3==0||KEY4==0){
		if(KEY1==0){
			keynumber = 1;
		}else if(KEY2==0){
				keynumber =2;
		
		}else if(KEY3==0){
				keynumber =3;
		
		}else if(KEY4==0){
				keynumber =4;		
		}
	}
	
	}else if(KEY1==1&&KEY2==1&&KEY3==1&&KEY4==1){
		key = 1;
	
	}
	
	return keynumber;
}



sbit beep = P2^5;
//蜂鸣器
void delay_beep(u16 time,u16 fre_time){
	u16 cycles;
	cycles = (u32)time*100/fre_time;
	while(cycles--){
	beep = ~beep;
	delay_10us(fre_time);
	
	}
	beep = 0;
}



//流水灯
#define LED_PORT P2
void delay_led(){
	u8 i;
	P2 = 0XFE;
	delay_10us(50000);
	
	for(i=0;i<7;i++){
		LED_PORT = _crol_(LED_PORT,1);
		delay_10us(50000);
	}
	for(i=0;i<7;i++){
		LED_PORT = _cror_(LED_PORT,1);
		delay_10us(50000);
	}

}

//数码管
#define SMG_A_DP_POPT  P0
sbit LSA = P2^2;
sbit LSB = P2^3;
sbit LSC = P2^4;
//电话号码
u8 tel_code[12] = {0x06,0x6d,0x6f,0x4f,0x7d,0x6f,0x07,0x6d,0x6d,0x66,0x7d};

void smg_display(u8 pos,u8 num){
	SMG_A_DP_POPT = 0X00;
	switch(pos){
		case 0 : LSC = 1;LSB = 1;LSA = 1; break;
		case 1 : LSC = 1;LSB = 1;LSA = 0; break;
		case 2 : LSC = 1;LSB = 0;LSA = 1; break;
	  case 3 : LSC = 1;LSB = 0;LSA = 0; break;
	  case 4 : LSC = 0;LSB = 1;LSA = 1; break;
	  case 5 : LSC = 0;LSB = 1;LSA = 0; break;
	  case 6 : LSC = 0;LSB = 0;LSA = 1; break;
	  case 7 : LSC = 0;LSB = 0;LSA = 0; break;
	
	}
	
	SMG_A_DP_POPT = tel_code[num];
	delay_ms(2);
	SMG_A_DP_POPT = 0X00;



}



void main(){
	u8 i,offset=0,count=0;
	u8 flag = 0;
	while(1){
	 
	 u8 keynumber = key_scan(0);
	 if(keynumber==1){
	 LED1=~LED1;
	 delay_ms(200);
	 }else if(keynumber==2){
	 delay_beep(200,50);
	 }else if(keynumber==3){
	 delay_led();
	 }else if(keynumber==4){
	 //按一次数码管循环，再按暂停，再按继续循环
		 flag = !flag;
	 }
	 for(i=0;i<8;i++){
				smg_display(i,(i+offset)%12);
			 
			 }
		if(flag){
		
			 count++;
			 if(count>=100){
				offset++;
				count=0;
			 }
		}
	
	
	
	}

}