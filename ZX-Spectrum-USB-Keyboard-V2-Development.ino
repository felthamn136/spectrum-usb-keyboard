/*
  ZX Spectrum USB Keyboard Driver
  Version 2.0 - Development Build

  Hardware: Arduino Pro Micro (ATmega32U4)
  Keyboard: Sinclair ZX Spectrum 8 x 5 matrix

  Improvements:
  - High-impedance inactive matrix rows
  - Stable consecutive-scan debouncing
  - Reduced RAM usage
  - Simplified pin configuration
  - Preserved original keyboard mapping
  - Preserved reset-button startup
*/

#include <Arduino.h>
#include <Keyboard.h>

// --------------------------------------------------
// Configuration
// --------------------------------------------------

constexpr uint32_t SERIAL_BAUDRATE = 9600;

constexpr uint8_t NUM_ROWS = 8;
constexpr uint8_t NUM_COLUMNS = 5;

constexpr uint8_t DEBOUNCE_SCANS = 5;
constexpr uint8_t SCAN_INTERVAL_MS = 1;

// --------------------------------------------------
// Hardware pin assignments
// --------------------------------------------------

const uint8_t rowPins[NUM_ROWS] = {
  9, 8, 7, 6, 5, 4, 3, 2
};

const uint8_t columnPins[NUM_COLUMNS] = {
  10, 16, 14, 15, 18
};

constexpr uint8_t resetButton = 19;

// --------------------------------------------------
// ZX Spectrum keyboard mapping
// --------------------------------------------------

const uint8_t keyMap[NUM_ROWS][NUM_COLUMNS] = {

  {'1', '2', '3', '4', '5'},

  {'q', 'w', 'e', 'r', 't'},

  {'a', 's', 'd', 'f', 'g'},

  {'0', '9', '8', '7', '6'},

  {'p', 'o', 'i', 'u', 'y'},

  {KEY_LEFT_SHIFT, 'z', 'x', 'c', 'v'},

  {KEY_RETURN, 'l', 'k', 'j', 'h'},

  {' ', KEY_LEFT_CTRL, 'm', 'n', 'b'}

};

// --------------------------------------------------
// Individual keyboard key handler
// --------------------------------------------------

class KeyboardKey {

public:

  uint8_t stableState = HIGH;
  uint8_t candidateState = HIGH;
  uint8_t debounceCount = 0;

  void updateKey(uint8_t rawState, uint8_t keyCode) {

    // A changed raw reading starts a new
    // debounce sequence.

    if (rawState != candidateState) {

      candidateState = rawState;
      debounceCount = 1;

    }
    else if (debounceCount < DEBOUNCE_SCANS) {

      debounceCount++;

    }

    // Only report a change after enough
    // consecutive matching readings.

    if (debounceCount >= DEBOUNCE_SCANS &&
        candidateState != stableState) {

      stableState = candidateState;

      if (stableState == LOW) {

        Keyboard.press(keyCode);

      }
      else {

        Keyboard.release(keyCode);

      }
    }
  }
};

// --------------------------------------------------
// Keyboard state storage
// --------------------------------------------------

KeyboardKey keyHandlers[NUM_ROWS][NUM_COLUMNS];

// --------------------------------------------------
// Matrix driver
// --------------------------------------------------

class MatrixDriver {

public:

  void activateRow(uint8_t row) {

    // Keep the output latch LOW before
    // enabling the output driver.

    digitalWrite(rowPins[row], LOW);
    pinMode(rowPins[row], OUTPUT);

  }

  void deactivateRow(uint8_t row) {

    // High impedance prevents inactive rows
    // from driving against the selected row.

    pinMode(rowPins[row], INPUT);

  }

  void scanMatrix() {

    for (uint8_t row = 0; row < NUM_ROWS; row++) {

      activateRow(row);

      // Allow signals to settle.
      delayMicroseconds(10);

      for (uint8_t column = 0;
           column < NUM_COLUMNS;
           column++) {

        uint8_t rawState =
          digitalRead(columnPins[column]);

        keyHandlers[row][column].updateKey(
          rawState,
          keyMap[row][column]
        );
      }

      deactivateRow(row);
    }
  }
};

// --------------------------------------------------
// Global matrix driver
// --------------------------------------------------

MatrixDriver matrix;

// --------------------------------------------------
// Setup
// --------------------------------------------------

void setup() {

  Serial.begin(SERIAL_BAUDRATE);

  // Configure reset/start button.

  pinMode(resetButton, INPUT_PULLUP);

  // Configure all columns with pull-ups.

  for (uint8_t column = 0;
       column < NUM_COLUMNS;
       column++) {

    pinMode(columnPins[column], INPUT_PULLUP);

  }

  // Configure all rows as inactive,
  // high-impedance inputs.

  for (uint8_t row = 0;
       row < NUM_ROWS;
       row++) {

    digitalWrite(rowPins[row], LOW);
    pinMode(rowPins[row], INPUT);

  }

  // Wait for the Spectrum reset/start button.

  Serial.println(F("Waiting for start button"));

  while (digitalRead(resetButton) == HIGH) {

    delay(100);

  }

  // Initialise USB keyboard.

  Keyboard.begin();
  Keyboard.releaseAll();

  Serial.println(F("ZX Spectrum keyboard ready"));

}

// --------------------------------------------------
// Main loop
// --------------------------------------------------

void loop() {

  matrix.scanMatrix();

  delay(SCAN_INTERVAL_MS);

}