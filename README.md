# IoT & C Embedded Programming Internship – Week 1

Embedded C basics and GPIO (Arduino-style C, tested on Arduino Uno pinouts).

## Contents
| Folder | Task |
|---|---|
| `01_led_blink` | LED blink |
| `02_button_toggle` | Push button toggles LED with debounce |
| `03_bitwise_8led_sequence` | 8 LEDs sequenced using bitwise operations |
| `04_traffic_light` | 3-LED traffic light, non-blocking with `millis()` |
| `mini_project_digital_dice` | 7-LED dice, button roll, piezo buzzer |

## Wiring (all LEDs use a 220 ohm series resistor)
- Blink: LED on pin 13
- Button toggle: button pin 2 to GND, LED pin 13
- 8 LEDs: pins 2-9
- Traffic light: red 2, yellow 3, green 4
- Dice: LEDs pins 2-8, button pin 9 to GND, buzzer pin 10

## Author
Paluru Santhoah– Skill Nexis Internship
