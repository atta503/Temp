#include <stdio.h>
#include <stdlib.h>     // rand() e srand()
#include <time.h>       // time()
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

define LED 2

void app_main(void)
{
       gpio_set_direction(2,GPIO_MODE_OUTPUT);
    // Inicializa a semente do gerador
    srand((unsigned int) time(NULL));

    while (1)
    {
        // Intervalo desejado
        int min = 0;
        int max = 100;

        // Fórmula para intervalo personalizado
        int numero = (rand() % (max - min + 1)) + min;

        printf("Temperatura:%d°C\n",numero);
        if (numero>=40) printf("Overheat! \n");
        if (numero>=40) gpio_set_level(2,1);
        if (numero<=39) printf(" \n");  
         if (numero<=39) gpio_set_level(2,0);
        vTaskDelay(pdMS_TO_TICKS(2000));

    }
}