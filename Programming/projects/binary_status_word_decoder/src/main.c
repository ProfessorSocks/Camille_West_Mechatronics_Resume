#include <stdio.h>
#include <stdint.h>

#define MOTOR_ENABLED   (1u << 0)
#define MOTOR_OVERLOAD  (1u << 1)
#define TEMP_WARNING    (1u << 2)
#define SENSOR_FAULT    (1u << 3)
#define COMM_ACTIVE     (1u << 4)
#define LOW_BATTERY     (1u << 5)
#define EMERGENCY_STOP  (1u << 6)
#define SYSTEM_READY    (1u << 7)



// Complete the remaining six definitions

int main(void)
{
    uint8_t status = 0;

    // Your implementation

    return 0;
}