#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t a = 256;
    uint8_t b = 300;
    uint8_t c = -1;

    printf("a = %d\n", (int)a);

    // Task 1: Print b and c.
    printf("b = %d\n", (int)b);
    printf("c = %d\n", (int)c);
    // Task 2: Declare counter, initialize it
    // to UINT8_MAX, increment it, and print it.

    uint8_t counter = UINT8_MAX;
    counter++;
    printf("counter = %d\n", (int) counter);

    return 0;
}