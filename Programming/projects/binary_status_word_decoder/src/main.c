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




int main(void)
{
    uint8_t status = 0;



    // task 2
    status |= SYSTEM_READY;
    status |= COMM_ACTIVE;
    status |= MOTOR_ENABLED;
    printf("flag hex = %#X and flag decimal = %u\n", status, status);
    // task 3
    status |= TEMP_WARNING;
    status |= MOTOR_OVERLOAD;
    status &= (uint8_t)~MOTOR_ENABLED;
    printf("flag hex = %#X and flag decimal = %u\n", status, status);

    // Task 4
    uint8_t motor_state = (status & MOTOR_ENABLED) != 0u;
    uint8_t overload_state = (status & MOTOR_OVERLOAD) != 0u;
    uint8_t temperature_state = (status & TEMP_WARNING) != 0u;
    printf("Motor enabled: %u\nMotor overload: %u\nTemperature Warning = %u\n", motor_state, overload_state, temperature_state );


    // 
    // Part 2
    // 
    // status |= MOTOR_ENABLED;
    // Task 1
    if ((status & MOTOR_ENABLED) != 0u)
    {
        printf("Motor Enabled\n");
    }
    else
    {
        printf("Motor Disabled\n");
    }

    // Task 2

    return 0;
}