#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t a = 200;
    uint8_t b = 100;

    // Task 1
    printf("%zu\n", sizeof(a));
    printf("%zu\n", sizeof(b));
    printf("%zu\n", sizeof(a + b));
    printf("%zu\n", sizeof((uint8_t)(a + b)));

    // Task 2
    int promoted_result = a + b;
    uint8_t implict_result = a + b;
    uint8_t explicit_result = (uint8_t)(a + b);

    printf("promoted result = %u , implict result = %u ,explict_result = %u\n", promoted_result, implict_result, explicit_result);
    // Task 3
    uint8_t status = 0x49;
    printf("status size = %zu, status inverse size = %zu, hex status inverse = %#X02", sizeof(status), sizeof(~status) , (uint8_t)(~status));
    return 0;
}