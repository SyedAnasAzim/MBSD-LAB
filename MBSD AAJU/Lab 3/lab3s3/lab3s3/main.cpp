/*
 * lab3s3.cpp
 *
 * Created: 20/01/2026 10:18:05 am
 * Author : Student
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>

int main(void)
{
	DDRB = 0x00;
	DDRA = 0xFF;
    /* Replace with your application code */
    int y = 0x00;
	PORTA = 0x00;
	while (1) 
    {	
		if (PINB == 0X01)
		{
		y+=0x01;
		PORTA = y;
		_delay_ms(1000);
		}
		if (PINB == 0b00000010){
		PORTA = 0x00;
		y = 0x00;
		_delay_ms(1000);
		}
    }
}

