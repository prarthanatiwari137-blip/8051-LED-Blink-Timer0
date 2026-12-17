#include <reg51.h>

sbit LED = P1^0;

void Timer0_Delay_50ms(void) {
    TMOD = 0x01;       // Timer0 Mode 1 (16-bit timer)
    TH0 = 0x4B;        // 50ms delay high byte (11.0592 MHz)
    TL0 = 0xFD;        // 50ms delay low byte
    TR0 = 1;           // Timer0 start
    while (TF0 == 0);  // Overflow chi vaat bagha
    TR0 = 0;           // Timer0 stop
    TF0 = 0;           // Flag clear kara
}

void delay_500ms(void) {
    unsigned int i;
    for (i = 0; i < 10; i++) {
        Timer0_Delay_50ms();
    }
}

void main(void) {
    LED = 0;
    while (1) {
        LED = ~LED;    // LED ON/OFF toggle
        delay_500ms();
    }
}