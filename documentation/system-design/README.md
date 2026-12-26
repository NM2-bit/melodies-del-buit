# System Design

## 1. System Overview

*Melodies del buit* is a stratospheric probe designed to measure atmospheric pressure and temperature and transform pressure variations into musical notes through real-time sonification.

The system combines an environmental sensor, a microcontroller, a sound-generation component and a data-storage module. During the flight, the Arduino Nano processes the measurements obtained by the BMP280 sensor, converts pressure changes into musical notes and records the collected data on a microSD card.

The main objective of this design is to establish a direct relationship between atmospheric conditions and sound, making variations in the atmosphere perceptible through music.

### 1.1. General architecture

The system is based on four main stages:

1. **Data acquisition:** the BMP280 sensor measures atmospheric pressure and temperature.
2. **Data processing:** the Arduino Nano processes the measurements and determines the corresponding musical note.
3. **Sonification:** a passive buzzer generates the sound associated with the pressure measurement.
4. **Data storage:** the measurements and their corresponding musical parameters are saved on a microSD card for subsequent analysis.

<img width="279" height="256" alt="image" src="https://github.com/user-attachments/assets/c37706ce-d29a-4b7f-9033-5bd8b13091df" />

*Figure 1. General concept of the sonification system (original Figure 83 from the research report).*

## 2. Electronic Components

The final sonification system consists of the following main components:

| Component | Function |
|---|---|
| Arduino Nano | Main microcontroller. Processes sensor readings and controls the sonification system. |
| BMP280 | Measures atmospheric pressure and temperature. |
| Passive buzzer | Generates the musical notes corresponding to pressure variations. |
| microSD card reader | Stores the measurements and sonification data in CSV format. |
| Printed circuit board (PCB) | Provides the final electronic assembly and connections. |
| Power supply | Provides electrical energy to the electronic system. |

The probe also incorporated a camera and a GNSS/telemetry system, which were part of the wider flight and tracking infrastructure rather than the core sonification circuit.

## 3. Electronic Connections

The components of the sonification system were connected to the Arduino Nano through the I²C and SPI communication interfaces, together with the digital output used by the buzzer.

The following table summarises the connections used in the final configuration:

| Component | Pin | Arduino Nano |
|---|---|---|
| BMP280 | VIN | 3.3V |
| BMP280 | GND | GND |
| BMP280 | SDA | A4 |
| BMP280 | SCL | A5 |
| microSD reader | VCC | 5V |
| microSD reader | GND | GND |
| microSD reader | MOSI | D11 |
| microSD reader | MISO | D12 |
| microSD reader | SCK | D13 |
| microSD reader | CS | D10 |
| Passive buzzer | Signal | D9 |

The BMP280 communicates with the Arduino Nano through the I²C protocol, using the SDA and SCL lines. The microSD reader uses the SPI interface, while the passive buzzer is controlled through a digital output.

<img width="375" height="329" alt="image" src="https://github.com/user-attachments/assets/23c0b352-2ae2-4570-aa11-46dcc4f13ab4" />

*Figure 2. Connection diagram of the electronic components (original Figure 84 from the research report).*

<img width="389" height="260" alt="image" src="https://github.com/user-attachments/assets/074f1fdc-31ec-4c68-80a8-7060df4c19b1" />

*Figure 3. Circuit schematic of the sonification system (original Figure 95 from the research report).*

## 4. Operating Sequence

The system follows a continuous measurement and sonification cycle during operation.

### 4.1. Initialisation

When the system is switched on, the Arduino Nano initialises the required communication interfaces and modules.

The BMP280 sensor is initialised through the I²C interface, while the microSD module is prepared for data recording. The system also configures the buzzer output.

### 4.2. Data acquisition

Once the initialisation process is complete, the Arduino obtains atmospheric pressure and temperature readings from the BMP280 sensor.

The program is configured with a nominal measurement interval of 500 milliseconds. However, the actual time between consecutive readings can also be affected by the duration of the sound-generation process.

### 4.3. Pressure processing and note assignment

The measured pressure is processed by the Arduino Nano and converted into a musical index.

The system uses pressure intervals of 2 hPa to determine changes in the musical sequence. Each pressure step corresponds to a change in the assigned note index.

The note index is then used to select a frequency from the programmed 14-position musical sequence, which follows a cyclic order and contains seven distinct frequencies.

### 4.4. Sound generation

The Arduino sends the selected frequency to the passive buzzer, generating the corresponding musical note.

The duration of each note is controlled by a predefined rhythm pattern. The program uses a base tempo of 1000 milliseconds and divides it by the corresponding duration value.

Consequently:

- A duration value of `4` produces a 250 ms note (quarter note).
- A duration value of `2` produces a 500 ms note (half note).

The programmed rhythm pattern is:

`4, 4, 4, 4, 4, 4, 2, 4, 4, 4, 4, 4, 4, 2`

This pattern determines the duration of the notes, while their pitch is determined by the pressure-based note assignment.

### 4.5. Data recording

The system records the measurements and sonification parameters on the microSD card in CSV format.

The resulting file contains the following fields:

- `temps_ms`: elapsed time in milliseconds.
- `pressio_hPa`: atmospheric pressure in hPa.
- `temperatura_C`: temperature in °C.
- `step_index`: pressure-step index.
- `index_nota`: assigned musical note index.
- `nota_Hz`: generated note frequency in Hz.
- `duracio_ms`: note duration in milliseconds.

These records make it possible to compare the atmospheric measurements with the musical output and analyse the relationship between pressure variations and the generated sound.


<img width="167" height="364" alt="image" src="https://github.com/user-attachments/assets/c90cc10a-9303-4cc9-9cc0-b70b6fc5dad1" />

*Figure 4. General operating sequence of the system (original Figure 85 from the research report).*


<img width="431" height="398" alt="image" src="https://github.com/user-attachments/assets/2f02d097-a207-48d7-bf57-963fd756a07a" />
<img width="389" height="386" alt="image" src="https://github.com/user-attachments/assets/0b5faba5-5f6a-4a29-89a2-e11cd0e98977" />

*Figure 5. Detailed system operation diagram (original Figure 96 from the research report).*

## 5. Final Electronic Assembly

The final electronic configuration was developed after several stages of testing, troubleshooting and modification.

The system was built around an **Arduino Nano**, which acted as the main control unit. A **BMP280 sensor** measured atmospheric pressure and temperature, while a **passive buzzer** reproduced the musical notes generated by the sonification algorithm. A **microSD card reader** stored the sensor measurements and the corresponding sonification data.

The physical assembly also evolved throughout the development process. The initial prototype relied on a breadboard and multiple connecting wires. However, this configuration presented a risk of disconnections during operation. To address this issue, the final assembly incorporated a more compact **PCB-based configuration**, reducing the number of connections and improving the physical integration of the electronic components.

The final software included mechanisms for validating and filtering sensor readings, as well as an automatic restart system in case of data loss. Atmospheric pressure was converted into musical notes using pressure intervals of **2 hPa**, with each note having a defined duration.

These modifications resulted in a more compact and integrated system, designed to operate autonomously during the stratospheric flight.
