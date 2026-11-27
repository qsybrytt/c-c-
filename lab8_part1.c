// Author: Bryan Tejeda
// Course: CET 2411
// Lab 8 - Part 1
// Potentiometer Reading

#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/adc.h"

int main() {
    stdio_init_all();

    adc_init();
    adc_gpio_init(26);
    adc_select_input(0);

    while (true) {
        uint16_t raw = adc_read();

        float percentage = raw * 100.0f / 4095.0f;

        printf("Potentiometer: %.2f%%\n", percentage);

        sleep_ms(500);
    }

    return 0;
}