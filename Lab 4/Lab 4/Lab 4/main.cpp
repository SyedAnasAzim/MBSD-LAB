/*
 * Lab 4.cpp
 *
 * Created: 05/02/2026 10:12:06 pm
 * Author : Anas
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>

int main(void)
{
    DDRA = 0x00;
	DDRB = 0xFF;
    char a,b,c;
	while (1) 
    {
		a = PINA & 0x0F;
		b = PINA & 0xF0;
		
		c = a+b;
		PORTB = c;
		_delay_ms(1000);
		
		c = a++;
		PORTB = c;
		_delay_ms(1000);
		
		c = a&b;
		PORTB = c;
		_delay_ms(1000);
		
		c = a^b;
		PORTB = c;
		_delay_ms(1000);
    
		c = a>>2;
		PORTB = c;
		_delay_ms(1000);
		
		c = ~b;
		PORTB = c;
		_delay_ms(1000);
	
		c = a&(~b);
		PORTB = c;
		_delay_ms(1000);
	}
}

