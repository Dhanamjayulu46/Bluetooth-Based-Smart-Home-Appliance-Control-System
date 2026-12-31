#include<lpc21xx.h>
extern void delay_sec(unsigned int sec );
extern void delay_ms(unsigned int ms);
extern void lcd_init(void);
extern void lcd_cmd(unsigned char );
extern void lcd_data(unsigned char );
extern void lcd_string(char *ptr);
extern void uart0_init(unsigned int baud);
extern void uart0_tx(unsigned char data);
extern unsigned char uart0_rx(void);
extern void uart0_tx_string(char *ptr);
