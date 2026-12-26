# Flight Results and Data Analysis

This section presents the results obtained during the *Melodies del buit* stratospheric flight. It includes the atmospheric measurements collected by the onboard sensors, the GPS and telemetry data, the analysis of the probe's flight dynamics, and the results of the pressure-to-sound sonification system.

The graphs and visual materials presented below were generated from the data collected during the flight.

## 1. Flight Overview

The probe completed its stratospheric flight, reaching an altitude of approximately 30 km before descending and being recovered.

The flight data provides information about the atmospheric conditions encountered throughout the mission, as well as the trajectory, movement and performance of the probe.

<img width="586" height="242" alt="image" src="https://github.com/user-attachments/assets/d4a5202f-e32b-4a77-b627-5bb48c0f8019" />

*Figure 1. Flight profile showing the different phases of the mission.*

## 2. Atmospheric Measurements

### 2.1. Atmospheric Pressure

Atmospheric pressure was recorded throughout the flight using the BMP280 sensor. The measurements show the overall decrease in pressure as the probe ascended and its increase during descent.

<img width="502" height="225" alt="image" src="https://github.com/user-attachments/assets/70d3325c-2419-4009-b397-99916da3fc31" />

*Figure 2. Atmospheric pressure recorded by the BMP280 sensor over time.*

The relationship between atmospheric pressure and altitude is also represented below. This graph illustrates the variation in pressure with increasing altitude.

<img width="392" height="331" alt="image" src="https://github.com/user-attachments/assets/c87e39d6-e835-4a70-bcfd-ed975ad98fa5" />

*Figure 3. Atmospheric pressure as a function of altitude.*

### 2.2. Temperature

Temperature measurements were obtained from two sources: the onboard BMP280 sensor and the GNSS module. Their respective time series are presented below.

<img width="347" height="215" alt="image" src="https://github.com/user-attachments/assets/6dbadbe3-3d3f-4dfd-9926-de4c8f664774" />

*Figure 4. Temperature recorded by the BMP280 sensor over time.*

<img width="461" height="222" alt="image" src="https://github.com/user-attachments/assets/869d7e4d-82cc-438b-a24c-22cbf366544f" />

*Figure 5. Temperature recorded by the GNSS module over time.*

The temperature profile can also be examined in relation to altitude. The following graph compares the profiles obtained using barometric altitude and GPS altitude.

<img width="361" height="328" alt="image" src="https://github.com/user-attachments/assets/bceb75d5-fa0e-4b33-9414-23381a47a03b" />

*Figure 6. Atmospheric temperature as a function of altitude, using barometric and GPS altitude data.*

## 3. Flight Dynamics and GPS Analysis

### 3.1. Altitude Comparison

The altitude calculated from atmospheric pressure was compared with the altitude provided by the GPS system. The comparison reveals an increasing divergence between both measurements at higher altitudes.

<img width="421" height="412" alt="image" src="https://github.com/user-attachments/assets/96f5aa3d-b027-452b-8151-35326fc77b93" />

*Figure 7. Difference between GPS altitude and barometric altitude as a function of GPS altitude.*

The evolution of both altitude measurements throughout the flight is shown below.

<img width="434" height="197" alt="image" src="https://github.com/user-attachments/assets/b5669d94-2f4a-4816-9ff8-86b28bc7f34c" />

*Figure 8. Comparison of barometric and GPS altitude throughout the flight.*

### 3.2. Probe Velocity

The horizontal ground speed and vertical climb/descent speed were calculated from the flight data.

<img width="431" height="187" alt="image" src="https://github.com/user-attachments/assets/80bf271e-4134-4483-b684-35694194b22e" />

*Figure 9. Horizontal ground speed of the probe over time.*

<img width="389" height="380" alt="image" src="https://github.com/user-attachments/assets/58d4e143-9358-4f10-b494-cfdc89c61764" />

*Figure 10. Vertical velocity of the probe as a function of altitude, showing ascent and descent.*

### 3.3. Horizontal Trajectory

The GPS coordinates were used to reconstruct the horizontal trajectory followed by the probe during the mission.

<img width="406" height="113" alt="image" src="https://github.com/user-attachments/assets/49c4df6f-9e2f-4bc5-a7b9-6ba3fc71d9cd" />

*Figure 11. Horizontal trajectory reconstructed from GPS coordinates, showing the launch and landing locations.*

## 4. Atmospheric Pressure Sonification

The central experimental component of the project transformed atmospheric pressure variations into musical notes in real time.

Pressure measurements were mapped to different frequencies using intervals of 2 hPa. As atmospheric pressure changed, the system generated corresponding notes through a buzzer.

The resulting relationship between atmospheric pressure and sound frequency is represented in the following graph.

<img width="374" height="226" alt="image" src="https://github.com/user-attachments/assets/d6d9106a-8c35-4930-bfae-521c8078fcea" />

*Figure 12. Relationship between atmospheric pressure and the frequencies generated by the sonification system.*

This representation illustrates how atmospheric measurements were translated into an audible sequence, providing an alternative way of perceiving changes in the environment during the flight.

## 5. Additional Flight Observations

### 5.1. Relative Humidity

Relative humidity was analysed in relation to altitude using the measurements available from the flight.

<img width="387" height="344" alt="image" src="https://github.com/user-attachments/assets/49d9e867-d99f-4980-8e3b-f6d67ae24e3e" />

*Figure 13. Relative humidity as a function of altitude.*

### 5.2. Battery Performance

The evolution of the battery charge was monitored throughout the flight to examine the power consumption of the onboard system.

<img width="347" height="160" alt="image" src="https://github.com/user-attachments/assets/ee363555-dcf5-496b-800d-6735bbc2097c" />

*Figure 14. Battery charge evolution throughout the flight.*

### 5.3. Visual Documentation

The onboard camera also provided visual records of the flight. The following image shows the Earth's surface from approximately 30,000 metres above sea level.

<img width="370" height="215" alt="image" src="https://github.com/user-attachments/assets/9152b3c5-3475-4e35-a85d-9e43ea21576f" />

*Figure 15. Image of the Earth's surface captured at approximately 30,000 metres altitude.*

The camera also recorded the balloon burst, marking the transition from the ascent to the descent phase.

<img width="371" height="248" alt="image" src="https://github.com/user-attachments/assets/4c5e87ce-b9bc-4280-93ad-3a2aabec4d3d" />

*Figure 16. Balloon burst during the stratospheric flight.*

## 6. Data Limitations

The interpretation of the results must take into account the technical limitations of the measurement instruments.

In particular, the BMP280 sensor has a manufacturer-specified pressure measurement range of approximately 300–1100 hPa. Some pressure values recorded during the stratospheric flight were outside this range.

Therefore, measurements beyond the specified range should not be considered guaranteed accurate absolute pressure values. This limitation is particularly relevant when interpreting the barometric altitude and the atmospheric pressure profile.

Despite these limitations, the collected data provides a record of the system's operation during the flight and allows the different measurements and experimental results to be examined together.
