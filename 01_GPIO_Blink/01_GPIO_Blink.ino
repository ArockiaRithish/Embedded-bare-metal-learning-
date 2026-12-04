#include <avr/io.h>
#include <util/delay.h>
void setup(){ 
  DDRB |=(1<<5);
}
void loop (){
  PORTB |=(1<<5);
  _delay_ms(500);
  PORTB &=~(1<<5);
  _delay_ms(500);
}