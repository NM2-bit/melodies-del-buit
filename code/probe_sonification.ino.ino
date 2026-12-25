#include <Wire.h>
#include <SPI.h>
#include <SD.h>
#include <Adafruit_BMP280.h>

#define SD_CS_PIN 10
#define BUZZER_PIN 9
#define READ_INTERVAL_MS 500
#define DATA_TIMEOUT_MS 5000

// Rang real de treball
#define FILTER_MIN_HPA 5.0
#define FILTER_MAX_HPA 1050.0

// === MELODIA ESTRELLITA ===
#define NOTE_C4 262
#define NOTE_D4 294
#define NOTE_E4 330
#define NOTE_F4 349
#define NOTE_G4 392
#define NOTE_A4 440
#define NOTE_C5 523

const int melody[] = {
  NOTE_C4, NOTE_C4, NOTE_G4, NOTE_G4,
  NOTE_A4, NOTE_A4, NOTE_G4,
  NOTE_F4, NOTE_F4, NOTE_E4, NOTE_E4,
  NOTE_D4, NOTE_D4, NOTE_C4
};

const int MELODY_LENGTH = 14;

// Duracions relatives d'"Estrellita"
// 4 = negra, 2 = blanca
const int noteDurations[] = {
  4, 4, 4, 4,
  4, 4, 2,
  4, 4, 4, 4,
  4, 4, 2
};

// Tempo base
const int TEMPO_BASE = 1000;

// Cada quant canvia la nota segons la pressió
const float PRESSURE_STEP_HPA = 2.0;

Adafruit_BMP280 bmp;
unsigned long lastReadTime = 0;
unsigned long lastDataTime = 0;
unsigned long startTime = 0;
int currentNoteIndex = -1;
bool sensorOK = false;
bool sdOK = false;

// === SENSOR ===
bool initSensor() {
  Serial.println("Inicialitzant BMP280...");
  if (!bmp.begin(0x76)) {
    if (!bmp.begin(0x77)) {
      Serial.println("ERROR: BMP280 no trobat!");
      return false;
    }
  }

  bmp.setSampling(
    Adafruit_BMP280::MODE_NORMAL,
    Adafruit_BMP280::SAMPLING_X2,
    Adafruit_BMP280::SAMPLING_X16,
    Adafruit_BMP280::FILTER_X16,
    Adafruit_BMP280::STANDBY_MS_500
  );

  Serial.println("BMP280 OK!");
  return true;
}

// === SD ===
void initSD() {
  Serial.println("Inicialitzant SD...");
  if (!SD.begin(SD_CS_PIN)) {
    Serial.println("ERROR: SD no trobada!");
    sdOK = false;
    return;
  }

  sdOK = true;
  Serial.println("SD OK!");

  if (!SD.exists("dades.csv")) {
    File f = SD.open("dades.csv", FILE_WRITE);
    if (f) {
      f.println("temps_ms,pressio_hPa,temperatura_C,step_index,index_nota,nota_Hz,duracio_ms");
      f.close();
      Serial.println("Fitxer dades.csv creat.");
    }
  } else {
    Serial.println("Fitxer dades.csv ja existeix.");
  }
}

void logToSD(unsigned long temps, float pressio, float temperatura, int stepIndex, int indexNota, int nota, int duracioMs) {
  if (!sdOK) return;

  File f = SD.open("dades.csv", FILE_WRITE);
  if (f) {
    f.print(temps);
    f.print(",");
    f.print(pressio, 2);
    f.print(",");
    f.print(temperatura, 2);
    f.print(",");
    f.print(stepIndex);
    f.print(",");
    f.print(indexNota);
    f.print(",");
    f.print(nota);
    f.print(",");
    f.println(duracioMs);
    f.close();
  } else {
    Serial.println("ERROR escrivint a SD!");
  }
}

// === PRESSIO -> NOTA REPETIDA ===
int pressureToStepIndex(float pressure) {
  if (pressure > FILTER_MAX_HPA) pressure = FILTER_MAX_HPA;
  if (pressure < FILTER_MIN_HPA) pressure = FILTER_MIN_HPA;

  float diff = FILTER_MAX_HPA - pressure;
  int stepIndex = (int)(diff / PRESSURE_STEP_HPA);

  if (stepIndex < 0) stepIndex = 0;
  return stepIndex;
}

int pressureToNoteIndex(float pressure) {
  int stepIndex = pressureToStepIndex(pressure);
  return stepIndex % MELODY_LENGTH;
}

// === REINICI ===
void autoRestart() {
  Serial.println("REINICI AUTOMATIC: timeout de dades.");
  noTone(BUZZER_PIN);
  currentNoteIndex = -1;
  sensorOK = false;
  delay(1000);

  sensorOK = initSensor();
  if (sensorOK) {
    lastDataTime = millis();
    Serial.println("Sensor recuperat.");
  } else {
    delay(2000);
  }
}

// === SETUP ===
void setup() {
  Serial.begin(9600);
  pinMode(BUZZER_PIN, OUTPUT);
  noTone(BUZZER_PIN);

  Serial.println("=== SISTEMA DE SONIFICACIO ===");
  Wire.begin();
  sensorOK = initSensor();
  initSD();
  startTime = millis();
  lastDataTime = millis();

  Serial.print("Pas de pressio per canvi de nota: ");
  Serial.print(PRESSURE_STEP_HPA);
  Serial.println(" hPa");

  Serial.println("Sistema llest!");
}

// === LOOP ===
void loop() {
  unsigned long now = millis();

  if (now - lastDataTime > DATA_TIMEOUT_MS) {
    autoRestart();
    return;
  }

  if (sensorOK && (now - lastReadTime >= READ_INTERVAL_MS)) {
    lastReadTime = now;

    float pressio = bmp.readPressure() / 100.0F;
    float temperatura = bmp.readTemperature();

    if (pressio < FILTER_MIN_HPA || pressio > FILTER_MAX_HPA) {
      Serial.print("FILTRADA: ");
      Serial.println(pressio);
      return;
    }

    lastDataTime = now;
    unsigned long elapsed = now - startTime;

    int stepIndex = pressureToStepIndex(pressio);
    int newNoteIndex = pressureToNoteIndex(pressio);

    currentNoteIndex = newNoteIndex;

    int freq = melody[currentNoteIndex];
    int noteType = noteDurations[currentNoteIndex];
    int noteDurationMs = TEMPO_BASE / noteType;
    int pauseBetweenNotes = (int)(noteDurationMs * 1.30);

    Serial.print(">>> step=");
    Serial.print(stepIndex);
    Serial.print(" | index=");
    Serial.print(currentNoteIndex);
    Serial.print(" | freq=");
    Serial.print(freq);
    Serial.print(" | duracio=");
    Serial.println(noteDurationMs);

    tone(BUZZER_PIN, freq, noteDurationMs);
    delay(noteDurationMs);

    noTone(BUZZER_PIN);
    delay(pauseBetweenNotes - noteDurationMs);

    Serial.print(elapsed);
    Serial.print(" ms | ");
    Serial.print(pressio, 2);
    Serial.print(" hPa | ");
    Serial.print(temperatura, 2);
    Serial.print(" C | step: ");
    Serial.print(stepIndex);
    Serial.print(" | index: ");
    Serial.print(currentNoteIndex);
    Serial.print(" | nota: ");
    Serial.print(freq);
    Serial.print(" | duracio: ");
    Serial.println(noteDurationMs);

    logToSD(elapsed, pressio, temperatura, stepIndex, currentNoteIndex, freq, noteDurationMs);
  }
}
