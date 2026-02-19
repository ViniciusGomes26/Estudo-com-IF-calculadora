#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

void app_main() {
 
  int A=10;  
  int B=10;
  int soma= A+B; // ou (a+b)/2=div

  int div= soma/2;

  if(div>=5) 

  printf("Aprovado! \n");
  
  else 

  printf("Reprovado! \n");

  
}
