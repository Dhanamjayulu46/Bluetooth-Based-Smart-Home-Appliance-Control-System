#include<lpc21xx.h>
#include<stdio.h>
#include"header.h"
void lcd_cmd(unsigned char cmd)
{
	unsigned int temp;
	IOCLR1=0XFE<<16;
	temp=(0XF0&cmd)<<16;
	IOSET1=temp;
	IOCLR1=1<<17;
	IOCLR1=1<<18;
	IOSET1=1<<19;
	delay_ms(2);
	IOCLR1=1<<19;
	
	IOCLR1=0xFE<<16;
	temp=(0x0F&cmd)<<20;
	IOSET1=temp;
	IOCLR1=1<<17;
	IOCLR1=1<<18;
	IOSET1=1<<19;
	delay_ms(2);
	IOCLR1=1<<19;
}
void lcd_data(unsigned char data)
{
	unsigned int temp;
	IOCLR1=0xFE<<16;
	temp=(0xF0&data)<<16;
	IOSET1=temp;
	IOSET1=1<<17;
	IOCLR1=1<<18;
	IOSET1=1<<19;
	delay_ms(2);
	IOCLR1=1<<19;
	
	IOCLR1=0xFE<<16;
	temp=(0x0F&data)<<20;
	IOSET1=temp;
	IOSET1=1<<17;
	IOCLR1=1<<18;
	IOSET1=1<<19;
	delay_ms(2);
	IOCLR1=1<<19;
}
void lcd_init(void)
{
	IODIR1=0xFE<<16;
	PINSEL2|=0x0;
	lcd_cmd(0x02);
	lcd_cmd(0x28);
	lcd_cmd(0x0E);
	lcd_cmd(0x01);
}
void lcd_string(char *ptr)
{
	while(*ptr!=0)
	{
		lcd_data(*ptr);
		ptr++;
	}
}
void lcd_integer(int num)
{
	int a[10],i=0;
	if(num==0)
	{
		lcd_data('0');
	}
	if(num<0)
	{
		num=-num;
		lcd_data('-');
	}
	while(num>0)
	{
		a[i]=num%10+48;
		num=num/10;
		i++;
	}
	for(i=i-1;i>=0;i--)
		lcd_data(a[i]);
}

void lcd_cgram(void)
{
	unsigned char a[] = {0x05,0x01,0x05,0x12,0x04,0x34,0x45,0x00}; // Custom character pattern
	lcd_cmd(0x40);     //Point CGRAM address to start
	for(int i = 0; i < 8; i++)
	{
		lcd_data(a[i]);    //Write 8 bytes pattern
	}
}
void lcd_float(float num){
	signed char buf[10];
	sprintf(buf,"%.2f",num);
	lcd_string(buf);
}

