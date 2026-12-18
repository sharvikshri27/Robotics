
# 🌈 Arduino Disco LED – 5 LED Blinking Patterns

## 📌 Project Overview

The **Arduino Disco LED Project** is an electronics and embedded systems project that creates a disco-light effect using five colourful LEDs controlled by an Arduino UNO R3.

The project uses five LEDs (Red, Yellow, Blue, Green, and White) that blink in different sequences and patterns to create attractive lighting effects.

The Arduino is programmed to control each LED independently, allowing the LEDs to dance in sequences, flash together, alternate, and produce random blinking effects.


## 🎯 Project Objectives

- Learn how to interface multiple LEDs with an Arduino UNO.
- Understand digital input/output pins.
- Implement different LED blinking patterns.
- Understand arrays and loops in Arduino programming.
- Learn how to generate random LED patterns.
- Develop basic embedded systems and hardware interfacing skills.

## 🧰 1. Components Required

| S.No. | Component | Quantity |
|---|---|---|
| 1 | Arduino UNO R3 | 1 |
| 2 | Red LED | 1 |
| 3 | Yellow LED | 1 |
| 4 | Blue LED | 1 |
| 5 | Green LED | 1 |
| 6 | White LED | 1 |
| 7 | 220Ω Resistor | 5 |
| 8 | Breadboard (Optional) | 1 |
| 9 | Jumper Wires | As required |
| 10 | USB Cable | 1 |

## 🔌 2. Circuit Connections / Wiring

Each LED is connected to a separate digital pin of the Arduino through an individual 220Ω current-limiting resistor.

### LED Pin Configuration

| LED Colour | Arduino Digital Pin | Resistor |
|---|---|---|
| 🔴 Red | D2 | 220Ω |
| 🟡 Yellow | D3 | 220Ω |
| 🔵 Blue | D4 | 220Ω |
| 🟢 Green | D5 | 220Ω |
| ⚪ White | D6 | 220Ω |

### Wiring Instructions

Follow these connections for each LED:

1. Connect the Arduino digital pin to one end of a 220Ω resistor.
2. Connect the other end of the resistor to the LED's long leg (Anode/Positive).
3. Connect the LED's short leg (Cathode/Negative) to Arduino GND.
4. Repeat the same connections for all five LEDs.

**Important Notes:**

- Each LED must have its own 220Ω current-limiting resistor.
- Connect all five LED negative legs to the common GND rail of the breadboard.
- Connect the common GND rail to Arduino GND.
- Ensure the LED polarity is correct before powering the circuit.

### 🖼️ Wiring Diagram

![Arduino 5 LED Disco Wiring Diagram](assets/wiring.png)

### Circuit Connection Representation

```text
              ARDUINO UNO R3

          D2 ───[220Ω]─── 🔴 RED LED ─── GND

          D3 ───[220Ω]─── 🟡 YELLOW LED ─ GND

          D4 ───[220Ω]─── 🔵 BLUE LED ─── GND

          D5 ───[220Ω]─── 🟢 GREEN LED ── GND

          D6 ───[220Ω]─── ⚪ WHITE LED ── GND

          GND ───────── COMMON GROUND
```

## ⚙️ 3. Working Principle

The Arduino UNO R3 controls five LEDs through its digital output pins.

Each LED is connected to a separate digital pin, allowing the Arduino to switch individual LEDs ON and OFF.

The program executes different blinking patterns using digitalWrite(), delay(), loops, arrays, and random number generation.

The five LEDs operate in the following patterns:

## 💃 4. LED Disco Patterns

### Pattern 1: Forward Chasing Lights

The LEDs turn ON one after another in the following order:

🔴 Red → 🟡 Yellow → 🔵 Blue → 🟢 Green → ⚪ White

Each LED turns ON briefly before moving to the next LED, creating a forward chasing effect.

### Pattern 2: Reverse Chasing Lights

The LEDs turn ON in the reverse order:

⚪ White → 🟢 Green → 🔵 Blue → 🟡 Yellow → 🔴 Red

This creates a reverse chasing-light effect.

### Pattern 3: Party Flash

All five LEDs blink simultaneously.

- All LEDs turn ON together.
- All LEDs turn OFF together.
- The process repeats to create a party-flash effect.

### Pattern 4: Alternate Flash

The LEDs blink in alternating groups.

- First group: Red, Blue, and White.
- Second group: Yellow and Green.

Both groups take turns blinking, creating an alternating-light effect.

### Pattern 5: Random Disco

The Arduino randomly selects LEDs to turn ON and OFF.

This creates unpredictable blinking combinations and gives the project a dynamic disco-light effect.

## 🔄 5. Project Workflow

```text
                  START
                    |
                    v
             Power ON Arduino
                    |
                    v
          Initialize LED Digital Pins
                    |
                    v
             Set All LEDs OFF
                    |
                    v
           Execute LED Patterns
                    |
          +---------+---------+
          |         |         |
          v         v         v
       Forward   Reverse   Party Flash
       Chasing   Chasing
          |         |         |
          +---------+---------+
                    |
                    v
              Alternate Flash
                    |
                    v
               Random Disco
                    |
                    v
             Repeat All Patterns
                    |
                    v
                   LOOP
```

## 💻 6. Source Code
### You will get the source code for this project in this repository only! <br> Follow along to get the source code... ###
1. Open the src folder in this repository.
2. Open the src file inside that folder.
3. Copy paste the code directly from that file and upload it into your Arduino UNO.

## 📊 7. Expected Output

When the Arduino is powered ON, the five LEDs will continuously execute the programmed disco patterns.

| Pattern | Description |
|---|---|
| Forward Chase | LEDs glow from Red to White |
| Reverse Chase | LEDs glow from White to Red |
| Party Flash | All five LEDs blink together |
| Alternate Flash | Two groups blink alternately |
| Random Disco | Random LEDs flash unpredictably |

The five patterns repeat continuously until the Arduino is disconnected from the power supply.


## 🧠 9. Concepts Learned

Through this project, we learn:

- Arduino UNO R3 programming.
- Digital output control.
- LED interfacing and polarity.
- Current-limiting resistors.
- Arrays and loops.
- User-defined functions.
- Random number generation.
- Sequential and alternate LED operations.
- Basic electronics and embedded systems.

## 🚀 10. Future Improvements

The project can be enhanced by adding:

- More LEDs with different colours.
- A potentiometer to control blinking speed.
- Push buttons to select different patterns.
- Sound sensor for music-responsive lighting.
- Bluetooth control using a smartphone.
- RGB LEDs for more colourful lighting effects.

## 📚 11. Conclusion

The Arduino Disco LED project demonstrates how multiple LEDs can be controlled independently using an Arduino UNO R3.

By implementing five different blinking patterns, the project combines basic electronics with programming concepts such as loops, arrays, functions, and random number generation.

It provides practical experience in hardware interfacing, digital output control, and embedded systems while creating an attractive disco-light effect.

## 👨‍💻 12. Author

**Name:** Sharvik Shrivastava

**My GitHub Profile:** [Your GitHub Profile](https://github.com/sharvikshri27)

---

⭐ If you found this project interesting, consider giving this repository a star!
