# Technical Challenges and Solutions

## Overview

During the development and integration of the stratospheric probe, several technical difficulties arose. Some appeared when testing individual components, while others only became evident when the complete system was assembled or operated outdoors.

Each problem required testing, troubleshooting and, in several cases, modifications to the hardware or software. This iterative process helped improve the reliability and autonomy of the final system.

## 1. Arduino Communication

**Problem:** The initial Arduino Pro Mini required an external FTDI converter to upload programs. This added cables and connections and made programming more complicated. Incorrect serial port selection also prevented some uploads.

**Solution:** The communication port was checked and corrected when necessary. Eventually, the Pro Mini was replaced with an Arduino Nano, which has an integrated USB connection.

**Result:** Programming became simpler, and the number of connections was reduced.

## 2. BMP280 Detection

**Problem:** During the initial integration, the Arduino could not detect the BMP280 sensor because the configured I²C address did not match the sensor's actual address.

**Solution:** An I²C scanner program was used to identify the correct address (`0x77`). The program configuration and sensor connections were then checked.

**Result:** The sensor was successfully detected and communicated with the Arduino.

## 3. Pressure Sensor Limitations

**Problem:** The BMP280's pressure range was identified as a limitation for the intended stratospheric measurements.

**Solution:** An alternative sensor, the MS5611, was considered and tested because it appeared more suitable for the expected pressure range.

**Result:** The MS5611 was eventually discarded after producing incorrect pressure readings. The system returned to the BMP280, taking its measurement limitations into account.

## 4. MS5611 and Soldering Problems

**Problem:** The MS5611 required soldering its pins before installation. During this process, the sensor was damaged. Other soldering attempts also caused detached pins and unintended electrical bridges between connections.

**Solution:** Connections were inspected, soldering was repeated where necessary, and damaged components were replaced.

**Result:** The experience led to a more stable hardware assembly and greater attention to connection reliability.

## 5. microSD Data Logging

**Problem:** Initially, the Arduino could not detect the microSD reader correctly. Formatting the card did not solve the issue, and further reading and writing errors appeared.

**Solution:** Both the card format and the reader's wiring were checked and corrected.

**Result:** The system was able to create and write the data file correctly. The final configuration used SPI communication to store flight measurements independently of sound playback.

## 6. Sound Generation

**Problem:** Several issues affected the buzzer:
- In some tests, the buzzer produced no sound because of a connection problem.
- Early versions of the program generated continuous sound instead of distinct notes because note durations had not been properly defined.
- The initial pressure intervals were too wide, so musical changes occurred too infrequently.

**Solution:** Connections and digital pins were checked, note durations and pauses were introduced, and the pressure interval was reduced to 2 hPa per note change.

**Result:** The buzzer produced distinguishable notes, and pressure variations became more perceptible through the sonification system.

## 7. Sensor Interruptions and Anomalous Readings

**Problem:** During field tests, the sensor occasionally stopped providing data, interrupting sound generation. Some pressure readings were also anomalous; for example, a value of −77 hPa was recorded during the Mont Caro test.

Initially, recovering from these interruptions required manually restarting the system, which was not a viable solution for an autonomous flight.

**Solution:** Several software protection mechanisms were introduced:
- Pressure-range validation.
- Filtering of sensor readings.
- Detection of consecutive incorrect readings.
- Automatic sensor restart.
- Automatic restart after a period without valid data.

The later program version incorporated a five-reading moving average, a restart after five consecutive invalid readings, and a restart after five seconds without valid data.

**Result:** The system could recover from interruptions without requiring manual intervention.

## 8. Physical Assembly and Component Layout

**Problem:** The initial prototype used a breadboard and independent wires. As more components were added, the assembly became larger and more complex. During outdoor tests, some wires also disconnected because of movement and wind.

The layout inside the probe enclosure also required attention to available space, component protection and heat generation.

**Solution:** The breadboard-based assembly was replaced with a PCB, reducing the number of independent connections. The Arduino Nano was adopted, and the internal component layout was reorganised. The battery and camera were kept separated to reduce overheating risks.

**Result:** The final assembly became more compact, integrated and mechanically stable.

## 9. Camera Overheating

**Problem:** During pre-launch tests, the camera overheated at room temperature, temporarily causing its screen to turn black. The day before launch, the problem became permanent, although the camera was still recording.

**Solution:** After an alternative camera proved unsuitable, GoSTEM provided an equivalent replacement.

**Result:** The replacement camera was installed shortly before launch, preserving the planned recording capabilities.

## 10. Recovery of Video Files

**Problem:** After the flight, several video files disappeared from the memory card during the transfer process.

**Solution:** The missing audiovisual recordings were recovered and stored in a separate database.

**Result:** The recordings were successfully recovered, although the incident highlighted the importance of data preservation and transfer procedures.

## Final Outcome

The successive modifications transformed the initial prototype into a more integrated and autonomous system.

The main improvements included:
- Replacing the Arduino Pro Mini with an Arduino Nano.
- Replacing the breadboard assembly with a PCB.
- Correcting sensor communication and microSD connections.
- Improving note generation and defining a 2 hPa pressure interval.
- Introducing software validation, filtering and automatic restart mechanisms.
- Reorganising the components inside the probe enclosure.

These modifications addressed the main difficulties encountered during development and helped prepare the system for the final stratospheric flight.

*For further details, see Annex 5: Errors and Modifications in the project report.*
