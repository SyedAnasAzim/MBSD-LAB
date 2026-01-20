/*
 * Lab3s1.cpp
 *
 * Created: 20/01/2026 9:41:12 am
 * Author : Student
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>


int main(void)
{
	DDRA = 0xff;
	DDRB = 0x00;
	char y;
    /* Replace with your application code */
    while (1) 
    {
		y = PINB;
		PORTA = y;
    }
}

