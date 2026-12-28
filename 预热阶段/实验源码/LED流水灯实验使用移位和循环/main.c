#include <reg52.h>
typedef unsigned char u8;
typedef unsigned int u16;
//Œ¢√Î    ten_us =1     
void delay_us(u16 ten_us){
   while(ten_us--);
}

void main(){
  while(1){
      P2=0X00;   
      delay_us(20000);
      P2=0XFF;
      delay_us(20000);
    }

}