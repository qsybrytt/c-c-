# Lab 8 - Heat Index Alarm

**Author:** Bryan Tejeda  
**Course:** CET 2411  
**Professor:** Dr. Li  
**Board:** Raspberry Pi Pico 2 W

## Overview

The purpose of this lab was to use the ADC functions of the Raspberry Pi Pico 2 W to read a potentiometer and the internal temperature sensor. I combined both readings to calculate a simulated heat index and control two LEDs.

## Part 1 - Potentiometer Reading

In this part, I used GPIO26 (ADC0) to read the potentiometer position and convert the ADC value into a percentage from 0% to 100%. The results were displayed on the serial monitor.

## Part 2 - Heat Index Alarm

In this part, I combined the potentiometer reading with the internal temperature sensor. The potentiometer simulated relative humidity, while the temperature was displayed in Celsius.

The heat index was calculated using the following formula:

HI = -8.785 + 1.611T + 2.338H

- T = Temperature in Celsius
- H = Simulated humidity from 0 to 1

The final threshold was set to 40.0.

- Green LED: Heat Index below 40.0.
- Red LED: Heat Index equal to or above 40.0.

## Hardware Connections

| Component | Connection |
|---|---|
| Potentiometer | GPIO26 (ADC0) |
| Red LED | GPIO15 |
| Green LED | GPIO14 |
| Power | 3.3V |
| Ground | GND |

## Tools and Materials

- Raspberry Pi Pico 2 W
- Potentiometer
- Red and green LEDs
- Two resistors
- Breadboard and jumper wires
- Visual Studio Code
- Raspberry Pi Pico C/C++ SDK
- Serial Monitor

## Results and Conclusion

Both parts of the lab worked successfully. At first, only one LED was blinking because the threshold did not match the calculated heat index. After checking the serial monitor and adjusting the threshold to 40.0, both LEDs worked as expected.

This lab helped me understand how to use ADC channels, read analog inputs, work with the internal temperature sensor, and control outputs based on calculated values.

## References

- [Raspberry Pi Pico SDK](https://github.com/raspberrypi/pico-sdk)
- [Pico ADC Examples](https://github.com/raspberrypi/pico-examples/tree/master/adc)
