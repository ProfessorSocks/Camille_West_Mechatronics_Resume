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

    // task 2
    status |= SYSTEM_READY;
    status |= COMM_ACTIVE;
    status |= MOTOR_ENABLED;
    printf("flag hex = %#X and flag decimal = %u\n", status, status);
    // task 3
    status |= TEMP_WARNING;
    status |= MOTOR_OVERLOAD;
    status ^= MOTOR_ENABLED;
    // printf("flag hex = %#X and flag decimal = %u\n", status, status);

    // Task 4
    uint8_t motor_state = (status & MOTOR_ENABLED) >> MOTOR_ENABLED;
    uint8_t overload_state = (status & MOTOR_OVERLOAD) >> 1;
    uint8_t temperature_state = (status & TEMP_WARNING) >> 2;
    printf("Motor enabled: %u\nMotor overload: %u\nTemperature Warning = %u\n", motor_state, overload_state, temperature_state );


    return 0;
}