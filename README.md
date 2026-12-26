# Melodies del buit
### A Stratospheric Probe Exploring Atmospheric Physics Through Music

**Melodies del buit** is an independent student-led research and engineering project that explores the relationship between atmospheric physics and sound through the design, construction, and launch of a stratospheric probe.

The probe collected atmospheric measurements during a high-altitude balloon flight, reaching a maximum altitude of **30,489 metres**. Its central experimental component transformed atmospheric pressure measurements into musical notes in real time, creating an audible representation of the changing atmospheric environment.

## Project overview

The project combines several disciplines:

- **Physics:** investigation of atmospheric pressure, temperature, altitude, and environmental conditions.
- **Electronics and engineering:** design and integration of sensors, microcontrollers, data storage, and the probe's electronic system.
- **Programming:** development of an Arduino-based system for data acquisition and pressure-to-frequency mapping.
- **Data analysis:** examination of measurements collected during the flight.
- **Sonification:** transformation of scientific measurements into an alternative, musical representation.

## The sonification system

An Arduino-based system connected to a BMP280 sensor measured atmospheric pressure and temperature.

Pressure variations were mapped to musical notes using pressure intervals of 2 hPa. A buzzer generated the corresponding notes while measurements were recorded for subsequent analysis.

The purpose was to explore how scientific data can be represented through sound, making changes in the atmospheric environment perceptible in a different way.

## The flight

The probe was launched using a high-altitude balloon and reached **30,489 m** before descending and being recovered.

The flight generated two complementary datasets:

- Sensor and sonification measurements.
- GPS and telemetry measurements.

These datasets provide the basis for analysing the probe's behaviour and the atmospheric conditions encountered during the flight.

## Repository contents

- [`code/`](code/) — Arduino source code used in the sonification system.
- [`flight-data/`](flight-data/) — recorded sensor, sonification, GPS, and telemetry datasets.
- [`documentation/`](documentation/) — technical explanations, system design, experimental testing, and technical challenges.
- [`results/`](results/) — graphs and analysis of flight measurements.
- [`media/`](media/) — photographs and audiovisual documentation of the project.
  
## Technical limitations

The BMP280 sensor has a manufacturer-specified pressure measurement range of approximately 300–1100 hPa. Some measurements recorded during the stratospheric flight fell outside this range.

Consequently, those measurements should not be interpreted as guaranteed accurate absolute pressure values. The dataset is presented transparently, and this limitation is considered when interpreting the results.

## Acknowledgements

This project was developed independently with support from **GoSTEM NewSpace**, which provided assistance and equipment for the balloon flight and tracking system, and from organisations that contributed to its development.

---

*This repository documents the engineering process, experimental work, and data collected throughout the Melodies del buit project.*
