#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED_PIN 2

void app_main() {
    int contador = 200;

    gpio_reset_pin(LED_PIN);
    gpio_set_direction(LED_PIN, GPIO_MODE_OUTPUT);

    gpio_set_level(LED_PIN, 1); // liga LED no início

    while (contador >= 0) {
        // imprime as iniciais JMM
        printf("%c%c%c | Hexa: 0x%X | ASCII: %c\n", 'J', 'M', 'M', contador, contador);
        contador--;

        vTaskDelay(500 / portTICK_PERIOD_MS);
    }

    gpio_set_level(LED_PIN, 0); // desliga LED no fim
}

    

