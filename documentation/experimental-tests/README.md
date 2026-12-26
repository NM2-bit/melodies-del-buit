# Experimental Tests

This section documents the experimental tests carried out during the development of the *Melodies del buit* stratospheric probe. The testing process was essential to verify the feasibility of the sonification system, identify technical limitations and progressively improve the prototype before the final flight.

## 1. Initial Prototype Tests

The development of the sonification system followed a progressive approach. Initially, individual electronic components were tested separately. Later, sensors were incorporated to establish a relationship between physical measurements and sound frequencies.

Both Tinkercad simulations and physical prototypes were used during this stage.

The main development stages were:

| Stage | System | Objective |
|---|---|---|
| 1 | Arduino + LED | Verify the basic operation of the board |
| 2 | Arduino + buzzer | Generate different sound frequencies |
| 3 | TMP36 | Obtain an environmental variable |
| 4 | TMP36 + buzzer | Relate temperature measurements to sound |
| 5 | TMP36 + melody | Transform different values into a musical sequence |
| 6 | Potentiometer + buzzer | Simulate pressure variations |
| 7 | BMP280 + buzzer | Sonify atmospheric pressure |
| 8 | BMP280 + data logging | Integrate measurement and data storage |

These tests demonstrated the feasibility of the underlying concept: a physical variable could be measured or simulated, processed by the Arduino and converted into a frequency reproduced by the buzzer.

<img width="194" height="214" alt="image" src="https://github.com/user-attachments/assets/341eb23b-f18e-4c8c-82e1-320907163950" />

*Figure 1. Initial electronic prototype used during the development of the sonification system.*

## 2. First Field Test: Mont Caro

The first field test was conducted on **11 January 2026** at Mont Caro, in the Els Ports Natural Park (Tarragona, Spain). It lasted approximately 30 minutes.

### Objectives

The main objectives were:
- Test the pressure and temperature sonification system in a real mountain environment.
- Identify possible sensor-related problems.
- Evaluate the reliability of the Arduino-buzzer system.

### Equipment

The prototype consisted of:
- Arduino Elegoo Uno R3.
- BMP280 pressure and temperature sensor.
- Buzzer.
- Connecting wires.
- Power supply.

The program continuously read pressure and temperature from the BMP280, estimated altitude and converted pressure variations into musical notes. Measurements were displayed in real time through the Arduino Serial Monitor.

### Procedure and observations

The test began inside a vehicle, where the system recorded a temperature of 25.9 °C, a pressure of 997 hPa and an estimated altitude of 120 m.

The route then continued on foot, reaching approximately 987 m in altitude. At this point, the recorded pressure was 898 hPa and the temperature was 11.9 °C.

The system remained operational throughout the test, allowing its behaviour to be monitored under changing environmental conditions.

## 3. Second Field Test: Rat-Penat

The second field test was conducted at Rat-Penat, in the Garraf area. The test reached an altitude of approximately 535 m.

Its purpose was to evaluate the prototype after the first field test and assess its behaviour during another outdoor experiment.

The tests helped identify further aspects requiring improvement, particularly the pressure intervals used to select musical notes, note duration and the reliability of the physical connections.

<img width="245" height="329" alt="image" src="https://github.com/user-attachments/assets/ef90fc15-190a-47e1-aa73-4fdfe94dd9b0" />

*Figure 2. Electronic prototype during outdoor testing.*

## 4. Integration and Final Validation

Following the field tests, the system underwent further development and integration.

The main improvements included:
- Replacing the Arduino Pro Mini setup with an Arduino Nano.
- Replacing the breadboard-based assembly with a PCB.
- Adjusting the pressure-to-note conversion, using intervals of 2 hPa per note step.
- Defining note durations to produce clearly differentiated sounds.
- Improving the overall electronic assembly.

The final integration brought together the pressure and temperature sensor, Arduino, buzzer and microSD data-logging system.

<img width="203" height="320" alt="image" src="https://github.com/user-attachments/assets/cdafb58a-a9b9-47f5-bb18-a21759ba7fba" />

*Figure 3. Electronic system integrated inside the probe's enclosure.*

## 5. Conclusion

The experimental process was fundamental to the development of *Melodies del buit*. The successive tests made it possible to identify limitations that could not have been detected through simulations or theoretical design alone.

The prototype evolved through repeated testing, troubleshooting and hardware and software modifications. This iterative process contributed to the development of a more reliable system for the final stratospheric flight.
