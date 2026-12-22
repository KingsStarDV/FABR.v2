/**
 * Marlin 3D Printer Firmware
 * Copyright (c) 2025 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * Based on Sprinter and grbl.
 * Copyright (c) 2011 Camiel Gubbels / Erik van der Zalm
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 */
#pragma once

#include "env_validate.h"

#define BOARD_INFO_NAME "Pi Pico DIY (FABR.v2)"
#define DEFAULT_MACHINE_NAME "FABR v2"

#ifndef MARLIN_EEPROM_SIZE
  #define MARLIN_EEPROM_SIZE              0x1000U  // 4K
  #define FLASH_EEPROM_EMULATION
#endif

//
// Limit Switches
// J15 -> GP18, J16 -> GP19, J17 -> GP20 (active-low, switch to GND)
//
#define X_STOP_PIN                            18  // GP18 - J15
#define Y_STOP_PIN                            19  // GP19 - J16
#define Z_STOP_PIN                            20  // GP20 - J17

//
// Steppers (TMC2225 modules, shared enable)
// EN is shared on GP1 for M1-M5.
//
// Motor mapping (FABR.v2 / Schematic_Connections.txt):
//   M1 = X  (J5)  STEP=GP11 DIR=GP10
//   M2 = Y  (J4)  STEP=GP8  DIR=GP9
//   M3 = Z  (J3)  STEP=GP6  DIR=GP7
//   M4 = E0 (J2)  STEP=GP4  DIR=GP5
//   M5 = Z2 (J1)  STEP=GP2  DIR=GP3
//
#define X_STEP_PIN                            11  // GP11 - M1 STEP
#define X_DIR_PIN                             10  // GP10 - M1 DIR
#define X_ENABLE_PIN                           1  // GP1  - shared EN

#define Y_STEP_PIN                             8  // GP8  - M2 STEP
#define Y_DIR_PIN                              9  // GP9  - M2 DIR
#define Y_ENABLE_PIN                X_ENABLE_PIN

#define Z_STEP_PIN                             6  // GP6  - M3 STEP
#define Z_DIR_PIN                              7  // GP7  - M3 DIR
#define Z_ENABLE_PIN                X_ENABLE_PIN

#define E0_STEP_PIN                            4  // GP4  - M4 STEP
#define E0_DIR_PIN                             5  // GP5  - M4 DIR
#define E0_ENABLE_PIN               X_ENABLE_PIN

#define Z2_STEP_PIN                            2  // GP2  - M5 STEP
#define Z2_DIR_PIN                             3  // GP3  - M5 DIR
#define Z2_ENABLE_PIN               X_ENABLE_PIN

//
// Heaters / Fans
// J14 -> GP17 hotend MOSFET signal, J13 -> GP16 bed MOSFET signal
// No fan connected.
//
#define HEATER_0_PIN                          17  // GP17 - Hotend MOSFET (J14)
#define HEATER_BED_PIN                        16  // GP16 - Bed MOSFET (J13)

#ifndef FAN0_PIN
  #define FAN0_PIN                            -1  // No fan
#endif

//
// Temperature Sensors
// J11 hotend thermistor -> GP26 (ADC0), J12 bed thermistor -> GP27 (ADC1)
// 4.7k pull-ups to 3.3V, 100nF filter caps to GND.
//
#define TEMP_0_PIN                            A0  // GP26 - Hotend thermistor (J11)
#define TEMP_BED_PIN                          A1  // GP27 - Bed thermistor (J12)

//
// Misc. Functions
//
#define LED_PIN                               25  // GP25 - on-board LED
