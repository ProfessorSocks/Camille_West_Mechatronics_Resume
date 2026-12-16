#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t status = 0x49;

    printf("Initial status: 0x%02X\n", (unsigned int)status);

    // Task 1
    status |= 0x04;
    printf("Hexadecimal set bit 2/temp warning: 0x%02X\n", (unsigned int)status);
    // Task 2
    uint8_t mask = 0x08; 
    status &= ~mask;
    printf("Hexadecimal Mask: 0x%02X\n", (unsigned int)mask);
    printf("Hexadecimal status after AND Mask: 0x%02X\n", (unsigned int)status);
    // Task 3
    uint8_t xormask = 0x01;
    status ^= xormask;
    printf("Hexadecimal XOR Mask: 0x%02X\n", (unsigned int)xormask);
    printf("Hexadecimal status after XOR Mask: 0x%02X\n", (unsigned int)status);
    // Task 4
    uint8_t status2 = 0x09;
    uint8_t emergency_stop = 0x40;
    status2 &= emergency_stop;
    printf("Hexadecimal emergency_stop: 0x%02X\n",(unsigned int)status2);
    printf("Decmial emergency_stop: %u\n",(unsigned int)status2);
    return 0;
}