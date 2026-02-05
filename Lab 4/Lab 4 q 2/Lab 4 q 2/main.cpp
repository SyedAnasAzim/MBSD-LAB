/*
 * Lab 4 q 2.cpp
 *
 * Created: 05/02/2026 10:24:18 pm
 * Author : Anas
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>

int main(void)
{
    DDRA = 0xFF;
	int start;
    while (1) 
    {
		start = 0b00000001;
		for (int i = 0; i<8 ; i++){
			PORTA = start;
			start <<=1;
			_delay_ms(200);
		}
		start = 0b01000000;
		for (int i = 0; i<6 ; i++){
			PORTA = start;
			start >>=1;
			_delay_ms(200);
		}
    }
}

