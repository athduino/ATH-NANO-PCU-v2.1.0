// ATH-NANO-PCU-v2.1.0.h
/******************************************************************************
This library includes all the definitions of the GPIOs for the ATHENA NANO PCU

IENAI SPACE
*******************************************************************************/

#ifndef ATH_NANO_PCU_v210_h
#define ATH_NANO_PCU_v210_h

#pragma once 
#include "Arduino.h"
#include <ADC128s-v1.0.0.h>

void initVars();
void readConfig();
void getProcessed(uint8_t adcID, double* buffer);
double steinhartHart(uint16_t adcBin);
double convertNTC(uint16_t adcVal, double /*scale*/);
double convertVoltage(uint16_t adcVal, double tf);
double convertCurrent(uint16_t adcVal, double Rsense);


#pragma region GPIO definitions
#pragma region PORT A
#define PD2_EN 38
#define PD3_EN 39
#define PD4_EN 37
#define PD5_EN 40
#define WDI 41
#define TNK_KEAT 42
#define SEL_VAL 43
#define WDT_DIS 44
#pragma endregion

#pragma region PORT B
#define HV_PWM_SWCC 13
#define HV_PWM_SW 14
#define PWM_VAL 15
#pragma endregion

#pragma region PORT C
#define WP_FRAM 32
#define CS_FRAM 33
#define CS_ADCB 34
#define CS_ADCA 35
#pragma endregion

#pragma region PORT E
#define HV_SEL_SW 2
#define HV_PWM_BF2 3
#define HV_PWM_BF1 4
#define HV_PWM_FFCW 5 
#define MCU_PPS 6
#define PFO 7
#pragma endregion

#pragma region PORT F
#define DBUG2 47
#define DBUG1 46
#pragma endregion

#pragma region PORT G
#define VAL_REL 26
#pragma endregion
#pragma endregion


#pragma region Analog Front End parameters
#pragma region ADC constants
// -- Analog Front End constants ---
constexpr uint16_t ADC_RES = 4096;  // 12-bit ADC native LSB steps
const double VREF = 2.850;      // Vref value in Volts
constexpr double TF_3V3 = 2.0;      // 3.3V bus resistive divider factor
constexpr double TF_12V = 5.7;      // 12V bus resistive divider factor
constexpr double RREF = 18e3;      // NTC divider reference resistor - [Ohm]

// --- TPS25942 HW configuration constants ---
constexpr double I_OS = 0.8e-6;     // Offset current [A]
constexpr double TPS_GAIN = 52e-6;  // Current monitor gain [A/A]

// --- TMPS units ---
constexpr const char* UNIT_CELSIUS = "degC";  // U+00B0 degree symbol
constexpr const char* UNIT_VOLT = "V";
constexpr const char* UNIT_AMP = "A";
constexpr const char* UNIT_mA = "mA";


// R_IMON resistors [Ohm] for each switch
constexpr double RIMON_SW1 = 26.1e3;  // SW1: 26.1 [kOhm]
constexpr double RIMON_SW2 = 88.7e3;  // SW2: 88.7 [kOhm]
constexpr double RIMON_SW3 = 88.7e3;  // SW3: 88.7 [kOhm]
constexpr double RIMON_SW4 = 26.1e3;  // SW4: 26.1 [kOhm]
constexpr double RIMON_SW5 = 26.1e3;  // SW5: 26.1 [kOhm]
constexpr double RIMON_SW6 = 24.3e3;  // SW6: 24.3 [kOhm]
#pragma endregion

constexpr size_t numADCs = 2;


// Veriable "channel" contains the information for each ADC channel
struct channel {
  uint8_t chNum;                        // ADC channel number: 0, 1, 2...
  const char* label;                    // Label for this channel
  double (*convert)(uint16_t, double);  // Pointer to the needed ADC channel converstion function
  double scale;                         // Conversion factor from RAW to ENG units
  const char* unit;                     // Unit string: "°C", "V", "A"
};

// Configure each ADC channel here
/*****************************************/
// --- ADC A channel arrangement ---
static const channel adcAchannels[8] = {
  { 0, "Tbuff_2A", convertNTC, 0.0, UNIT_CELSIUS },      // NTC, no scale needed
  { 1, "Tbuff_1A", convertNTC, 0.0, UNIT_CELSIUS },      // NTC, no scale needed
  { 2, "Ttank_1A", convertNTC, 0.0, UNIT_CELSIUS },      // NTC, no scale needed
  { 3, "Ttank_2A", convertNTC, 0.0, UNIT_CELSIUS },      // NTC, no scale needed
  { 4, "Vmon_12V", convertVoltage, TF_12V, UNIT_VOLT },  // 12V Rail Bus
  { 5, "I_sw1", convertCurrent, RIMON_SW1, UNIT_mA },    // 3V3 Load SW1 of PD1
  { 6, "I_sw3", convertCurrent, RIMON_SW3, UNIT_mA },    // 12V Load SW1 of PD1
  { 7, "I_sw5", convertCurrent, RIMON_SW5, UNIT_mA }     // 12V Load SW1 of PD1
};

// --- ADC B channel arrangement ---
static const channel adcBchannels[8] = {
  { 0, "Tbuff_2B", convertNTC, 0.0, UNIT_CELSIUS },      // NTC, no scale needed
  { 1, "Tbuff_1B", convertNTC, 0.0, UNIT_CELSIUS },      // Voltage, gain=2
  { 2, "Ttank_2B", convertNTC, 0.0, UNIT_CELSIUS },      // Current, Rsense=0.1 Ω
  { 3, "Ttank_1B", convertNTC, 0.0, UNIT_CELSIUS },      // Voltage, gain=5
  { 4, "Vmon_3V3", convertVoltage, TF_3V3, UNIT_VOLT },  // Voltage
  { 5, "I_sw4", convertCurrent, RIMON_SW4, UNIT_mA },    // Voltage, unity gain
  { 6, "I_sw6", convertCurrent, RIMON_SW6, UNIT_mA },    // Current, Rsense=0.05 Ω
  { 7, "I_sw2", convertCurrent, RIMON_SW2, UNIT_mA }     // Voltage, divider ×10
};
/*****************************************/

// Variable ADC128s contains the information for each ADC: channels and chip select pint
struct ADC128s {
    uint8_t csPin;             // Chip-select pin
    const channel* channelParams;   // Pointer to array of channels
};

// Create an array containing each "ADC"
/*****************************************/
static const ADC128s ADCs[numADCs] = {
    { CS_ADCA, adcAchannels},
    { CS_ADCB, adcBchannels}
};

#pragma endregion

#endif

