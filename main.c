#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

int numero= 20;
char simbolo= '+';
int resultado;
bool pronto= false;
int tempo;

 
void app_main() {
  resultado= numero;
   while (true) {  
  printf("O resultado %d\n", resultado);
  resultado--; //resultado=resultado + 1;
  if (resultado <0) resultado= 20;

    vTaskDelay(200 / portTICK_PERIOD_MS);
   
gpio_set_direction(2,GPIO_MODE_OUTPUT);
 
  if (resultado ==0) gpio_set_level(2,1);
  vTaskDelay(tempo / portTICK_PERIOD_MS);
vTaskDelay(200/portTICK_PERIOD_MS);


  }
}
