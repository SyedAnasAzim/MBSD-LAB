/*
 * Lab 4 q 4.cpp
 *
 * Created: 05/02/2026 10:53:55 pm
 * Author : Anas
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>


int main(void)
{
    DDRA = 0x00;
	DDRB = 0xFF;
    char op,a,b;
	while (1) 
    {
		a = (PINA >> 5) & 0x07;
		b = (PINA >> 2) & 0x07;
		op = PINA & 0x03;
		if (op == 0x00){        //0.add
			PORTB = a+b;
		}
		else if (op == 0x01){	//1.sub
			PORTB = a-b;
		}
		else if (op == 0x02){	//2.and
			PORTB = a&b;
		}
		else{					//3.or
			PORTB = a|b;
		}
	}
}

