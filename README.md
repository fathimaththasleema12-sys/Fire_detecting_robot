# Fire Detection Robot using Arduino

A simple Arduino-based Fire Detection Robot that detects the presence of fire using a flame sensor. When a flame is detected, the robot moves forward toward the fire source while activating a buzzer as an alert. If no fire is detected, the robot stops and turns off the buzzer.

##  Features

- Detects fire using a flame sensor
- Automatically moves forward when fire is detected
- Activates a buzzer for fire indication
- Stops when no fire is detected
- Displays flame sensor readings on the Serial Monitor

##  Components Used

- Arduino Uno
- L298N Motor Driver
- DC Motors
- Flame Sensor
- Buzzer
- Robot Chassis
- Battery Pack
- Jumper Wires

##  Project Structure

```
Fire-Detection-Robot/
│── Fire_Detection_Robot.ino
│── README.md
```

##  Pin Connections

| Component | Arduino Pin |
|-----------|-------------|
| ENA | D10 |
| IN1 | D9 |
| IN2 | D8 |
| ENB | D5 |
| IN3 | D7 |
| IN4 | D6 |
| Flame Sensor | A0 |
| Buzzer | D4 |

##  Working Principle

1. The flame sensor continuously monitors for fire.
2. The Arduino reads the sensor value.
3. If the sensor value is below the threshold:
   - The robot moves forward.
   - The buzzer turns ON.
4. If no fire is detected:
   - The robot stops.
   - The buzzer turns OFF.
5. Sensor readings are displayed on the Serial Monitor.

##  Code Overview

The program includes:

- Motor control using the L298N motor driver
- Flame detection using analog sensor input
- Buzzer activation during fire detection
- Serial monitoring for debugging

##  How to Run

1. Connect all components according to the wiring table.
2. Open the Arduino sketch in the Arduino IDE.
3. Select the correct board and COM port.
4. Upload the code to the Arduino Uno.
5. Open the Serial Monitor (9600 baud).
6. Place a flame near the sensor to test the robot.

##  Output

- **Fire Detected**
  - Robot moves forward.
  - Buzzer turns ON.
  - Fire detection message appears in the Serial Monitor.

- **No Fire Detected**
  - Robot stops.
  - Buzzer turns OFF.
  - No fire detected message appears in the Serial Monitor.

##  Future Improvements

- Add multiple flame sensors for directional detection.
- Integrate a water pump for automatic fire extinguishing.
- Add Bluetooth or Wi-Fi control.
- Include obstacle avoidance.
- Improve fire source localization.

##  Author

**Fathimath Thasleema**

Bachelor of Computer Applications (Artificial Intelligence, Machine Learning, Robotics & IoT)

## 📄 License

This project is open-source and available under the MIT License.
