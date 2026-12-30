#include <stdio.h>
#include <stdint.h>

#define MOTOR_ENABLED   (1u << 0)
#define MOTOR_OVERLOAD  (1u << 1)
#define TEMP_WARNING    (1u << 2)
int main(void)
{
  int status = 5;
  status &= ~MOTOR_ENABLED;
  printf("flag hex = 0x%02X\n and flag decimal = %u\n", status, status);
}