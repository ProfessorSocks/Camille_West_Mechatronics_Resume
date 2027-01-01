#include <stdio.h>
#include <stdint.h>
#include <minwindef.h>

#define MOTOR_ENABLED   (1u << 0)
#define MOTOR_OVERLOAD  (1u << 1)
#define TEMP_WARNING    (1u << 2)
#define SENSOR_FAULT    (1u << 3)
#define COMM_ACTIVE     (1u << 4)
#define LOW_BATTERY     (1u << 5)
#define EMERGENCY_STOP  (1u << 6)
#define SYSTEM_READY    (1u << 7)
#define GOOD 0u


void calculateSystem(uint8_t status);

int main(void)
{
    uint8_t status = 0x97;



    // // task 2
    // status |= SYSTEM_READY;
    // status |= COMM_ACTIVE;
    // status |= MOTOR_ENABLED;
    // printf("flag hex = %#X and flag decimal = %u\n", status, status);
    // // task 3
    // status |= TEMP_WARNING;
    // status |= MOTOR_OVERLOAD;
    // status &= (uint8_t)~MOTOR_ENABLED;
    // printf("flag hex = %#X and flag decimal = %u\n", status, status);

    // // Task 4
    // uint8_t motor_state = (status & MOTOR_ENABLED) != 0u;
    // uint8_t overload_state = (status & MOTOR_OVERLOAD) != 0u;
    // uint8_t temperature_state = (status & TEMP_WARNING) != 0u;
    //     printf("Motor enabled: %u\nMotor overload: %u\nTemperature Warning = %u\n", motor_state, overload_state, temperature_state );

// 2.2.5
    // //task 1
    // if ((status & MOTOR_ENABLED) == 1){
    //     printf("Motor : ENABLED\n");
    // }
    // else{
    //     printf("Motor : DISABLED\n");
    // }

    // //task 2
    // if ((status & MOTOR_OVERLOAD) != GOOD){
    //     printf("Overload : DETECTED\n");
    // }
    // else{
    //     printf("Overload : NONE\n");
    // }

    // if ((status & TEMP_WARNING) != GOOD){
    //     printf("Temperature: WARNING\n");
    // }
    // else{
    //     printf("Temperature: NO WARNING\n");
    // }

    // if ((status & SENSOR_FAULT) != GOOD){
    //     printf("Sensor: FAULT\n");
    // }
    // else{
    //     printf("Sensor: NO FAULT\n");
    // }

    // //TASK 3

    // if ((status & LOW_BATTERY) != GOOD){
    //     printf("Battery: LOW\n");
    // }
    // else{
    //     printf("Battery: NOT LOW\n");
    // }

    // if ((status & COMM_ACTIVE) != GOOD){
    //     printf("Communication: ACTIVE\n");
    // }
    // else{
    //     printf("Communication: INACTIVE\n");
    // }

  // 2.2.8
  unsigned int word;

  printf("Enter status word (00-FF): ");

  if (scanf("%x", &word) != 1 || word > UINT8_MAX)
  {
      printf("Invalid status word.\n");
      return 1;
  }

calculateSystem((uint8_t)word);

  return 0;
}


uint8_t calculateSystem(uint8_t status){
    printf("status word hex = 0x%X\n", status);

  if ((status & COMM_ACTIVE) && (status & SYSTEM_READY)){
    printf("System operational\n");
  }

  if((status & MOTOR_OVERLOAD) || (status & TEMP_WARNING) || (status & SENSOR_FAULT)){
    printf("Fault detected\n");
  }
  
  if(!((status & EMERGENCY_STOP)) && (status & MOTOR_ENABLED)){
    printf("Motor running permitted\n");
  }
  return 0;
}