#include<lpc21xx.h>
#include"header.h"
#define BSW1 ((IOPIN0>>14)&1)
#define FSW2 ((IOPIN0>>15)&1)
#define MSW3 ((IOPIN0>>16)&1)
#define LED 7<<17
#define BULB 1<<17
#define FAN 1<<18
#define MODE 1<<19
int main()
{
    unsigned int temp=0,c=0,b=0,f=0;
    IODIR0=LED;
    IOCLR0=1<<17;
    IOSET0=3<<18;
    uart0_init(9600);
    lcd_init();
    IOSET0=MODE;
    uart0_tx_string("\r\nBLUTOOTH MODE");
    uart0_tx_string("\r\na.BULB ON");
    uart0_tx_string("\r\nb.BULB OFF");
    uart0_tx_string("\r\nc.FAN ON");
    uart0_tx_string("\r\nd.FAN OFF");
    uart0_tx_string("\r\nPRESS SW3 FOR MANUAL MODE");
    uart0_tx_string("\r\n");
    lcd_string("BLUTOOTH MODE");
    while(1)
    {
        if(MSW3==0)
        {
            c=!c;
            while(MSW3==0);
            delay_ms(100);
            lcd_cmd(0x01);
            if(c==0)
            {
                IOSET0=MODE;
                uart0_tx_string("\r\n");
                uart0_tx_string("\r\nBLUTOOTH MODE");
                uart0_tx_string("\r\na.BULB ON");
                uart0_tx_string("\r\nb.BULB OFF");
                uart0_tx_string("\r\nc.FAN ON");
                uart0_tx_string("\r\nd.FAN OFF");
                uart0_tx_string("\r\nPRESS SW3 FOR MANUAL MODE");
                uart0_tx_string("\r\n");
                delay_ms(100);
                lcd_string("BLUTOOTH MODE");
            }
            else
            {
                IOCLR0=MODE;
                uart0_tx_string("\r\n");
                uart0_tx_string("\r\nMANUAL MODE");
                uart0_tx_string("\r\nFIRST PRESS SW1 BULB ON");
                uart0_tx_string("\r\nSECOND PRESS SW1 BULB OFF");
                uart0_tx_string("\r\nFIRST PRESS SW2 FAN ON");
                uart0_tx_string("\r\nSECOND PRESS SW2 FAN OFF");
                uart0_tx_string("\r\nPRESS SW3 FOR BLUTOOTH MODE");
                uart0_tx_string("\r\n");
                delay_ms(100);
                lcd_string("MANUAL MODE");
            }
        }
        if(c==0)
        {
          if(U0LSR&1)
          {
            temp=uart0_rx();
            uart0_tx_string("\r\n");
            uart0_tx(temp);
            switch(temp)
            {
                case 'a':IOSET0=BULB;uart0_tx_string("\r\nBULB ON");break;
                case 'b':IOCLR0=BULB;uart0_tx_string("\r\nBULB OFF");break;
                case 'c':IOCLR0=FAN;uart0_tx_string("\r\nFAN ON");break;
                case 'd':IOSET0=FAN;uart0_tx_string("\r\nFAN OFF");break;
                default:uart0_tx_string("\r\nInvalid option");

            }
            uart0_tx_string("\r\n");
          }
        }
        else
        {
            if(BSW1==0)
            {
                b=!b;
                while(BSW1==0);
                if(b==1)
                {
                    IOSET0=BULB;
                    uart0_tx_string("\r\nBULB ON");
                }
                else
                {
                    IOCLR0=BULB;
                    uart0_tx_string("\r\nBULB OFF");
                }
            }
            if(FSW2==0)
            {
                f=!f;
                while(FSW2==0);
                if(f==1)
                {
                    IOCLR0=FAN;
                    uart0_tx_string("\r\nFAN ON");
                }
                else
                {
                    IOSET0=FAN;
                    uart0_tx_string("\r\nFAN OFF");
                }
            }
        }
    }

}
