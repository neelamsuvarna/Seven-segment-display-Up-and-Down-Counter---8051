#include <regx51.h>
#define disp1 P2
#define disp2 P3
sbit upp=P1^2;sbit downn=P1^5;
bit p1=0; bit p2=0;
int count=0;
int seg[]={0xC0,0xCF,0xA4,0xB0,0x99,0x92,0x02,0xF8,0x00,0x98};
void main(){
	disp1=seg[count];
	disp2=seg[count];
	while(1){ 
		if ((upp==0)&&(upp!=p1)){
		count++;
p1=upp;
		}
	else
		p1=upp;
if((downn==0)&&(downn!=p2)){
	count--;
	p2=downn;
}
else
p2=downn;
disp2=seg[count%10];
disp1=seg[count/10];
}
	}