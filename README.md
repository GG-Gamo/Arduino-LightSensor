# Arduino Light Sensor (LDR + LED)

A simple **Arduino** project that uses a **Light Dependent Resistor (LDR)** to detect brightness and turn an **LED** on or off depending on the light intensity.  
When it’s dark, the LED turns **on** like a small automatic night light.

---

### Components

| Component | Description |
|------------|-------------|
| Arduino Uno | Microcontroller board |
| LDR (Photoresistor) | Detects light intensity |
| 10kΩ Resistor | Voltage divider with LDR |
| LED | Indicator |
| 220Ω Resistor | to limit the current so the LED won't break |
| Breadboard & Jumper Wires | For circuit connections |
| 9V Battery (optional) | Power source for portability |

---

## Circuit Diagram
![Circuit Diagram](LightSensorCircuit.png)

You can also [download the full PDF version](LightSensorCircuitDiagram.pdf).

**Connections:**
- **LDR:** One leg => 5V, other leg => A0  
- **10kΩ resistor:** One leg => A0, other leg => GND  
- **LED:** Anode => D8, Cathode => 220Ω resistor => GND  
- **9V Battery (optional):** Connected to the Arduino barrel jack for power  

**Voltage Divider Explanation:**  
The LDR and the 10kΩ resistor form a voltage divider.  
This setup converts changing light intensity into a variable voltage that the Arduino can read on the analog pin (A0).

---

## Arduino Code

```cpp
int sensorPin = A0;
int sensorValue = 0;
int LEDPin = 8;

int sensitivity = 300;

void setup() {
  Serial.begin(9600);
  pinMode(LEDPin, OUTPUT);
}

void loop() {
  sensorValue = analogRead(sensorPin);

  if (sensorValue < sensitivity) {
    digitalWrite(LEDPin, HIGH); // Turn LED on when dark
  } else {
    digitalWrite(LEDPin, LOW);  // Turn LED off when bright
  }

  Serial.println(sensorValue);
  delay(100);
}
```

---

## How It Works

1. The **LDR** changes its resistance depending on light intensity.  
   - Bright light => Low resistance => Higher analog value  
   - Darkness => High resistance => Lower analog value  
2. The Arduino reads this analog voltage using `analogRead(A0)` and stores it in the variable `sensorValue`.
3. If the `sensorValue` is **below the sensitivity threshold** (default: 300, you can change it to whatever you want), the LED turns **on**.
4. If not, the LED stays **off**.

---

## What I Learned

- How to read resistor color codes
- How to connect and read analog sensors with Arduino  
- How voltage dividers work with resistors  
- How to use `analogRead()` and `digitalWrite()`  
- How to debug circuits with the Serial Monitor  
- How to use GitHub  

---

## Thoughts

This was my first IoT project and it's pretty cool.
I had a lot of fun doing this. There probably are
better ways to do this, but I'm pretty content
for now. It's simple, but at least it works.

---

## Author

**GG-Gamo**  
GitHub: [@GG-Gamo](https://github.com/GG-Gamo)

---

*Thanks for reading this, hope you have fun!*
