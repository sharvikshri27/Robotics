
# 💡 Blink an LED – Arduino Project

## 📌 Project Overview
### Welcome to our first project with Arduino UNO!
The **Blink an LED** project is a beginner-friendly electronics project that demonstrates how to control an LED using an Arduino UNO microcontroller.

In this project, an LED is connected to an Arduino UNO through a current-limiting resistor. The Arduino is programmed to turn the LED ON and OFF at regular intervals, creating a blinking effect.

This project introduces basic concepts of embedded systems, digital output, circuit connections, and Arduino programming.

## 🎯 Objectives

- Understand the working of an Arduino UNO.
- Learn how to interface an LED with a microcontroller.
- Understand digital output pins.
- Learn basic Arduino programming.
- Understand the importance of current-limiting resistors.

## 🧰 Components Required

| S.No. | Component | Quantity |
|---|---|---|
| 1 | Arduino UNO | 1 |
| 2 | LED (Any color) | 1 |
| 3 | 220Ω Resistor | 1 |
| 4 | Breadboard | 1 |
| 5 | Jumper Wires | 2 |
| 6 | USB Cable | 1 |

## 🔌 Circuit Connections / Wiring

The LED is connected to digital pin 13 of the Arduino through a 220Ω resistor.

### Wiring Table

| Arduino Pin | Component | Connection |
|---|---|---|
| Digital Pin 13 | 220Ω Resistor | One end of resistor |
| Resistor other end | LED Anode (+) | Long leg of LED |
| LED Cathode (-) | GND | Short leg of LED |

**Note:** The resistor is used to limit the current flowing through the LED and protect it from damage.


![Arduino LED Wiring Diagram](assets/circuit-diagram.png)

## 👨‍💻 Source Code ##
### You will find the source code of this project in this repository only! <br>Follow along to find it... ###
1. Navigate to the folder named src in this repo.
2. Open the file named as src inside the src folder.
3. Copy the code directly from that file and upload it into arduino UNO.

## ⚙️ Working PrincIple

1. The Arduino UNO is connected to a computer using a USB cable.
2. The Arduino program configures digital pin 13 as an OUTPUT.
3. The digital pin is set HIGH, allowing current to flow through the LED.
4. The LED turns ON.
5. After a delay of 1 second, the digital pin is set LOW.
6. The LED turns OFF.
7. This process repeats continuously, making the LED blink.

## 🔄 Project Workflow

```text
       START
         |
         v
  Connect Arduino UNO
         |
         v
   Connect LED and
    220Ω Resistor
         |
         v
   Write Arduino Code
         |
         v
   Upload Code to UNO
         |
         v
  Configure Pin 13
     as OUTPUT
         |
         v
     LED ON
         |
         v
     Wait 1 Second
         |
         v
     LED OFF
         |
         v
     Wait 1 Second
         |
         v
    Repeat Process
```


## 📊 Expected Output

- The LED turns ON for 1 second.
- The LED turns OFF for 1 second.
- The cycle repeats continuously.


## 🧠 Applications

- Learning embedded systems.
- Understanding microcontroller GPIO pins.
- Basic electronics experimentation.
- Introduction to automation and control systems.

## 🚀 Future Improvements

- Control LED blinking speed.
- Interface multiple LEDs.
- Control LEDs using a push button.
- Implement different blinking patterns.
- Control LEDs using sensors.

## 📚 Conclusion

The Blink an LED project is a simple introduction to Arduino programming and hardware interfacing. It demonstrates how a microcontroller can control an external electronic component using digital output signals.

This project builds a foundation for learning more advanced embedded systems and IoT applications.

---

## 👨‍💻 Author

**Sharvik Shrivastava**

GitHub Profile: [My GitHub Profile](https://github.com/)

⭐ If you found this project helpful, consider giving this repository a star!
