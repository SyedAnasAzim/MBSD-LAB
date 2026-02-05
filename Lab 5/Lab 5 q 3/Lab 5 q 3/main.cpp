/*
 * Lab 5 q 3.cpp
 *
 * Created: 05/02/2026 11:59:31 pm
 * Author : Anas
 */ 

#include <avr/io.h>
#define F_CPU 1000000UL
#include <util/delay.h>


int main(void)
{
    DDRA = 0xFF;
	int arr[10] = {0xF0,0xF8,0xF4,0xFC,0xF2,0xFA,0xF6,0xFE,0xF1,0xF9};
    while (1) 
    {
		for (int i = 0; i<10; i++){
			PORTA = arr[i];
			_delay_ms(700);
		}
    }
}

