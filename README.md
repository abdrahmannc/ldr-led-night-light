# LDR-Controlled LED Night Light

## Project Overview
The **LDR-Controlled LED Night Light** is a beginner-friendly Arduino project that uses a **Light Dependent Resistor (LDR)** to detect ambient light levels and automatically control an LED. When it gets dark, the LED turns on, and it turns off in bright light.  

This project is ideal for learning **Embedded Systems fundamentals**:  
- Reading analog sensor values with Arduino  
- Using voltage dividers to measure changing resistance  
- Controlling outputs (LEDs) based on sensor input  
- Debugging and monitoring sensor data via the Serial Monitor  

It also serves as a foundation for more advanced projects with multiple sensors, displays, or actuators.

---

## Folder Structure
ldr-led-night-light/
│
├── README.md # This documentation file
├── code/
│ └── LDR_LED.ino # Arduino sketch
├── hardware/
│ ├── schematic.png # Circuit diagram
│ └── real_video.mp4 # Real hardware demonstration
└── sitl/
├── simulation.gif # Tinkercad simulation GIF


---

## Hardware Requirements
- 1 × Arduino Uno (or compatible board)  
- 1 × LED  
- 1 × 220Ω resistor (for LED)  
- 1 × LDR (Light Dependent Resistor)  
- 1 × 10kΩ resistor (for LDR voltage divider)  
- Breadboard and jumper wires  

---

## Software Requirements
- Arduino IDE  

---

## Circuit Diagram
![Circuit Diagram](hardware/schematic.png)


## Simulation (SITL)
Before testing on real hardware, you can simulate the project in **Tinkercad**.  

![Tinkercad Simulation](sitl/simulation.gif)  

> The GIF shows the LED responding to light changes in a simulated environment. This helps you verify wiring and logic before using real components.


## Real Hardware Demo (HIL)
See the project in action on actual hardware:  

[Watch Video](hardware/real_video.mp4)  

> The LED reacts to ambient light, validating the LDR readings and control logic.


---

**Notes:**  
- Connect the LDR in a voltage divider with the 10kΩ resistor.  
- Connect the junction of LDR + resistor to **A0** to read analog values.  
- Connect the LED with a 220Ω resistor to pin **3** of Arduino.  

---

## How It Works
1. The LDR detects ambient light intensity.  
2. Arduino reads the analog value from **A0** (0–1023).  
3. If the light level drops below a set threshold (e.g., 400), the LED turns on; otherwise, it remains off.  
4. Serial Monitor displays real-time LDR readings for debugging and monitoring.  

---

## Arduino Code
```cpp
const int LDR_PIN = A0;  // LDR connected to analog pin A0
const int led = 3;       // LED pin

void setup() {
  pinMode(LDR_PIN, INPUT);  
  pinMode(led, OUTPUT);  
  Serial.begin(9600);
}

void loop() {
  int val = analogRead(LDR_PIN);
  Serial.println(val);

  if(val >= 400){
    digitalWrite(led, HIGH);
  } else {
    digitalWrite(led, LOW);
  }

  delay(500);
}
