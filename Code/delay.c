#include<lpc21xx.h>
/* delay for seconds */
void delay_sec(unsigned int sec)
{
	T0PR=15000000-1; 		//if VPBDIV=0
	T0PC=0;							//prescale counter
	T0TC=0;							//timer counter
	T0TCR=1<<0;					//start the timer register
	while(T0TC<sec);		//wait for sec delay
	T0TCR=0;						//stop the timer register
}
/* delay for milliseconds */
void delay_ms(unsigned int ms)
{
	T0PR=15000-1;  			//if VPBDIV=0
	T0PC=0;							//prescale counter
	T0TC=0;							//timer counter
	T0TCR=1<<0;					//start the timer register
	while(T0TC<ms);			//wait for ms delay
	T0TCR=0;						//stop the timer register
}
