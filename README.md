# LED Level Indicator

A five-LED bar graph controlled by a potentiometer on an Arduino UNO R4 Minima.
The LEDs fill up as you turn the knob and all flash at the maximum.

## Behaviour

| Potentiometer reading (0-1023) | LEDs |
|---|---|
| 0-204 | all off |
| 205-409 | 1 |
| 410-613 | 2 |
| 614-818 | 3 |
| 819-1022 | 4 |
| 1023 | all flash (50 ms on, 50 ms off) |

## Parts

- Arduino UNO R4 Minima
- 5 LEDs
- 5 resistors, 470 ohm (the R4 allows only about 8 mA per pin)
- 10 k potentiometer
- Breadboard and jumper wires

## Wiring

| Part | Connect to |
|---|---|
| LED 1 to LED 5 (long leg, through a resistor) | D6, D5, D4, D3, D2 |
| LED short legs | GND |
| Potentiometer outer pins | 5V and GND |
| Potentiometer middle pin | A0 |

## Upload

1. Open `LedLevelIndicator/LedLevelIndicator.ino` in the Arduino IDE.
2. Install **Arduino UNO R4 Boards** from the Boards Manager.
3. Select **Tools > Board > Arduino UNO R4 Minima** and the right port.
4. Click **Upload**. If it fails, press RESET twice quickly and select the port again.
