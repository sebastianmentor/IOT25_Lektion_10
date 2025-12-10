#include <avr/io.h>
#include <avr/delay.h>

int main(void){
    
    DDRB |= (1 << PB2);
    
    while (1)
    {
        PORTB |= (1 << PB2);
        _delay_ms(500);

        PORTB &= ~(1 << PB2);
        _delay_ms(500);
        
    }
    

}