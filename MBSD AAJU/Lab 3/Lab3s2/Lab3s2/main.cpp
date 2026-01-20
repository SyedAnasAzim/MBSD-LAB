/*
 * Lab3s2.cpp
 *
 * Created: 20/01/2026 9:51:50 am
 * Author : Student
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>

int main(void)
{
	DDRA = 0xff;
    /* Replace with your application code */
    while (1) 
    {
		_delay_ms(1000);
		PORTA = 0xAA;
		_delay_ms(1000);
		PORTA = 0x55;

    }
}

