/*
 * Lab 4 q 3.cpp
 *
 * Created: 05/02/2026 10:38:01 pm
 * Author : Anas
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>
 


int main(void)
{
    DDRA = 0xFF;
    int stream = 0x00;
	int threshold = 0x0A;
	while (1) 
    {
		if (stream == threshold){
			PORTA = 0b00001000;
		}
		else if (stream < threshold){
			PORTA = 0b00000101;
		}
		else if (stream > threshold){
			PORTA = 0b00000110;
		}
		stream++;
		
		if(stream > 20){
			stream = 0x00;
		}
		
		_delay_ms(500);
    }
}

