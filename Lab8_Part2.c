// Author: Bryan Tejeda
// Course: CET 2411
// Lab 8 - Part 2
// Heat Index Alarm

#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/adc.h"

#define RED_LED 15
#define GREEN_LED 14
#define POT_PIN 26

int main() {
    stdio_init_all();

    gpio_init(RED_LED);
    gpio_set_dir(RED_LED, GPIO_OUT);

    gpio_init(GREEN_LED);
    gpio_set_dir(GREEN_LED, GPIO_OUT);

    adc_init();
    adc_gpio_init(POT_PIN);
    adc_set_temp_sensor_enabled(true);

    const float threshold = 40.0f;

    while (true) {

        // Read humidity
        adc_select_input(0);
        adc_read();
        uint16_t potRaw = adc_read();
        float humidity = potRaw / 4095.0f;

        // Read temperature
        adc_select_input(4);
        adc_read();
        uint16_t tempRaw = adc_read();

        float voltage = tempRaw * 3.3f / 4096.0f;
        float temperature =
            27.0f - (voltage - 0.706f) / 0.001721f;

        // Calculate Heat Index
        float HI = -8.785f + 1.611f * temperature
                   + 2.338f * humidity;

        printf("ADC: %u\n", (unsigned)potRaw);
        printf("Temperature: %.2f C\n", temperature);
        printf("Humidity: %.2f%%\n", humidity * 100);
        printf("Heat Index: %.2f\n", HI);
        printf("Threshold: %.2f\n", threshold);

        gpio_put(RED_LED, 0);
        gpio_put(GREEN_LED, 0);

        if (HI >= threshold) {
            gpio_put(RED_LED, 1);
            printf("Status: RED LED\n");
        } else {
            gpio_put(GREEN_LED, 1);
            printf("Status: GREEN LED\n");
        }

        sleep_ms(500);

        gpio_put(RED_LED, 0);
        gpio_put(GREEN_LED, 0);

        printf("------------------------\n");

        sleep_ms(500);
    }
}