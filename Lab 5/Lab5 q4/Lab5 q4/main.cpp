/*
 * Lab5 q4.cpp
 *
 * Created: 06/02/2026 12:14:53 am
 * Author : Anas
 */ 


#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>


int main(void)
{
	DDRB = 0xFF;
	int arr[16] = {
		0b11000000, // 0
		0b11111001, // 1
		0b10100100, // 2
		0b10110000, // 3
		0b10011001, // 4
		0b10010010, // 5
		0b10000010, // 6
		0b11111000, // 7
		0b10000000, // 8
		0b10010000, // 9
		0b10001000, // A
		0b10000011, // b
		0b11000110, // C
		0b10100001, // d
		0b10000110, // E
		0b10001110  // F
	};
	while (1)
	{
		for (int i = 0; i<16; i++){
			PORTB = arr[i];
			_delay_ms(700);
		}
	}
}
