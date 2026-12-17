#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t status = 0x49;
    unsigned int position;

    printf("Enter bit position (0-7): ");
    scanf("%u", &position);

    // Task 1
    uint8_t mask = 1 << position;
    printf("Your mask is 0x%02x\n", mask);
    // Task 2
    status |= mask;
    printf("Your final status is 0x%02x\n", status);
    // Task 3
    unsigned int flag_position;
    printf("Enter flag position (0-7): ");
    scanf("%u", &flag_position);
    uint8_t flag_value = 1 << flag_position;
    uint8_t flag_mask = status & flag_value;
    printf("Final status = 0x%02X\n", status );
    flag_mask >>= flag_position;
    printf("flag value = %u\n", flag_mask);



    return 0;
}