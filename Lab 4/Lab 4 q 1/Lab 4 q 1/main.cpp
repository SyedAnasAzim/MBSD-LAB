/*
 * Lab 4 q 1.cpp
 *
 * Created: 05/02/2026 10:19:38 pm
 * Author : Anas
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>


int main(void)
{
    DDRA = 0x00;
	DDRB = 0xFF;
	char a,b;
    while (1) 
    {
		a = PINA & 0x0F;
		b = PINA & 0xF0;
		if (a > b){
			PORTB = a;
		}
		else{
			PORTB = b;
		}
    }
}

