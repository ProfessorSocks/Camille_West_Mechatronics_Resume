#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t status = 0x49;
    uint8_t mask = 0x08;
    unsigned int position = 3;

    // Task 1
    uint8_t result_a = status & mask >> position;
    uint8_t result_b = (status & mask) >> position;
    printf("Result A = %d\n, Result B = %d\n", result_a, result_b);
    // Task 2
    int check_a = status & mask == mask;
    int check_b = (status & mask) == mask;
    printf("Check A = %d\n, Check B = %d\n", check_a, check_b);
    // Task 3
// when switching status from 0x49 to 0x01 check a/b = 1/1 to check a/b = 1/0. this is because of the () creating a logical order
    return 0;
}
