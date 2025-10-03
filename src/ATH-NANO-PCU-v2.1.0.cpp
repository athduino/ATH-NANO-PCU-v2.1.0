// ATH-NANO-PCU-v2.1.0.h
/******************************************************************************
This library includes all the definitions of the GPIOs for the ATHENA NANO PCU

IENAI SPACE
*******************************************************************************/

#include "ATH-NANO-PCU-v2.1.0.h"
#include "ADC128s-v1.0.0.h"
size_t nChannels = 8;        // Number of channels
void initVars(){

#pragma region PORT A
pinMode(PD2_EN, OUTPUT);   	digitalWrite(PD2_EN, LOW);
pinMode(PD3_EN, OUTPUT);		digitalWrite(PD3_EN, LOW);
pinMode(PD4_EN, OUTPUT);		digitalWrite(PD4_EN, LOW);
pinMode(PD5_EN, OUTPUT);		digitalWrite(PD5_EN, LOW);
pinMode(WDI, OUTPUT);			  digitalWrite(WDI, LOW);
pinMode(TNK_KEAT, OUTPUT);	digitalWrite(TNK_KEAT, LOW);
pinMode(SEL_VAL, OUTPUT);		digitalWrite(SEL_VAL, LOW);
pinMode(WDT_DIS, OUTPUT);		digitalWrite(WDT_DIS, LOW);
#pragma endregion

#pragma region PORT B
pinMode(HV_PWM_SWCC, OUTPUT);	digitalWrite(HV_PWM_SWCC, LOW);
pinMode(HV_PWM_SW, OUTPUT);	digitalWrite(HV_PWM_SW, LOW);
pinMode(PWM_VAL, OUTPUT);		digitalWrite(PWM_VAL, LOW);
#pragma endregion

#pragma region PORT C
pinMode(WP_FRAM, OUTPUT);		digitalWrite(WP_FRAM, HIGH);
pinMode(CS_FRAM, OUTPUT);		digitalWrite(CS_FRAM, HIGH);	
pinMode(CS_ADCB, OUTPUT);		digitalWrite(CS_ADCB, HIGH);
pinMode(CS_ADCA, OUTPUT);		digitalWrite(CS_ADCA, HIGH);
#pragma endregion

#pragma region PORT E
pinMode(HV_SEL_SW, OUTPUT);	digitalWrite(HV_SEL_SW, LOW);
pinMode(HV_PWM_BF2, OUTPUT);	digitalWrite(HV_PWM_BF2, LOW);
pinMode(HV_PWM_BF1, OUTPUT);	digitalWrite(HV_PWM_BF1, LOW);
pinMode(HV_PWM_FFCW, OUTPUT);	digitalWrite(HV_PWM_FFCW, LOW);
pinMode(MCU_PPS, INPUT);	
pinMode(PFO, INPUT);
#pragma endregion

#pragma region PORT F
pinMode(DBUG2, OUTPUT);		digitalWrite(DBUG2, LOW);
pinMode(DBUG1, OUTPUT);		digitalWrite(DBUG1, LOW);
#pragma endregion

#pragma region PORT G
pinMode(VAL_REL, OUTPUT);		digitalWrite(VAL_REL, LOW);
#pragma endregion

}

void readConfig()
{
// Print header
Serial1.println(F("------------------------------------------------"));
Serial1.println(F("|     Pin       | Direction | Initial Value    |"));
Serial1.println(F("------------------------------------------------"));

/**********PORT A************/
Serial1.println(F("|  PD2_EN       |  OUTPUT   | LOW              |"));
Serial1.println(F("|  PD3_EN       |  OUTPUT   | LOW              |"));
Serial1.println(F("|  PD4_EN       |  OUTPUT   | LOW              |"));
Serial1.println(F("|  PD5_EN       |  OUTPUT   | LOW              |"));
Serial1.println(F("|  WDI          |  OUTPUT   | LOW              |"));
Serial1.println(F("|  TNK_KEAT     |  OUTPUT   | LOW              |"));
Serial1.println(F("|  SEL_VAL      |  OUTPUT   | LOW              |"));
Serial1.println(F("|  WDT_DIS      |  OUTPUT   | LOW              |"));

/**********PORT B************/
Serial1.println(F("|  HV_PWM_SWCC  |  OUTPUT   | LOW              |"));
Serial1.println(F("|  HV_PWM_SW    |  OUTPUT   | LOW              |"));
Serial1.println(F("|  PWM_VAL      |  OUTPUT   | LOW              |"));

/**********PORT C************/
Serial1.println(F("|  WP_FRAM      |  OUTPUT   | HIGH             |"));
Serial1.println(F("|  CS_FRAM      |  OUTPUT   | HIGH             |"));
Serial1.println(F("|  CS_ADCB      |  OUTPUT   | HIGH             |"));
Serial1.println(F("|  CS_ADCA      |  OUTPUT   | HIGH             |"));

/**********PORT E************/
Serial1.println(F("|  HV_SEL_SW    |  OUTPUT   | LOW              |"));
Serial1.println(F("|  HV_PWM_BF2   |  OUTPUT   | LOW              |"));
Serial1.println(F("|  HV_PWM_BF1   |  OUTPUT   | LOW              |"));
Serial1.println(F("|  HV_PWM_FFCW  |  OUTPUT   | LOW              |"));
Serial1.println(F("|  MCU_PPS      |  INPUT    | N/A              |"));
Serial1.println(F("|  PFO          |  INPUT    | N/A              |"));

/**********PORT F************/
Serial1.println(F("|  DBUG2        |  OUTPUT   | LOW              |"));
Serial1.println(F("|  DBUG1        |  OUTPUT   | LOW              |"));

/**********PORT G************/
Serial1.println(F("|  VAL_REL      |  OUTPUT   | LOW              |"));

Serial1.println(F("------------------------------------------------"));

// Print header
Serial.println(F("------------------------------------------------"));
Serial.println(F("|     Pin       | Direction | Initial Value    |"));
Serial.println(F("------------------------------------------------"));

/**********PORT A************/
Serial.println(F("|  PD2_EN       |  OUTPUT   | LOW              |"));
Serial.println(F("|  PD3_EN       |  OUTPUT   | LOW              |"));
Serial.println(F("|  PD4_EN       |  OUTPUT   | LOW              |"));
Serial.println(F("|  PD5_EN       |  OUTPUT   | LOW              |"));
Serial.println(F("|  WDI          |  OUTPUT   | LOW              |"));
Serial.println(F("|  TNK_KEAT     |  OUTPUT   | LOW              |"));
Serial.println(F("|  SEL_VAL      |  OUTPUT   | LOW              |"));
Serial.println(F("|  WDT_DIS      |  OUTPUT   | LOW              |"));

/**********PORT B************/
Serial.println(F("|  HV_PWM_SWCC  |  OUTPUT   | LOW              |"));
Serial.println(F("|  HV_PWM_SW    |  OUTPUT   | LOW              |"));
Serial.println(F("|  PWM_VAL      |  OUTPUT   | LOW              |"));

/**********PORT C************/
Serial.println(F("|  WP_FRAM      |  OUTPUT   | HIGH             |"));
Serial.println(F("|  CS_FRAM      |  OUTPUT   | HIGH             |"));
Serial.println(F("|  CS_ADCB      |  OUTPUT   | HIGH             |"));
Serial.println(F("|  CS_ADCA      |  OUTPUT   | HIGH             |"));

/**********PORT E************/
Serial.println(F("|  HV_SEL_SW    |  OUTPUT   | LOW              |"));
Serial.println(F("|  HV_PWM_BF2   |  OUTPUT   | LOW              |"));
Serial.println(F("|  HV_PWM_BF1   |  OUTPUT   | LOW              |"));
Serial.println(F("|  HV_PWM_FFCW  |  OUTPUT   | LOW              |"));
Serial.println(F("|  MCU_PPS      |  INPUT    | N/A              |"));
Serial.println(F("|  PFO          |  INPUT    | N/A              |"));

/**********PORT F************/
Serial.println(F("|  DBUG2        |  OUTPUT   | LOW              |"));
Serial.println(F("|  DBUG1        |  OUTPUT   | LOW              |"));

/**********PORT G************/
Serial.println(F("|  VAL_REL      |  OUTPUT   | LOW              |"));

Serial.println(F("------------------------------------------------"));

}


#pragma region ADC
void getProcessed(uint8_t adcID, double* buffer) {

// 1. First read: ADC returns CH0 (default), request CH1
buffer[0] = ADCs[adcID].channelParams[0].convert(readADCsingle(ADCs[adcID].csPin, 1), ADCs[adcID].channelParams[1].scale);

// 2. Loop through channel 1 → numChannels-1
for (size_t i = 1; i < nChannels - 1; i++) {

  // Read returns previous channel's value
  buffer[i] = ADCs[adcID].channelParams[i].convert(readADCsingle(ADCs[adcID].csPin, i+1), ADCs[adcID].channelParams[i].scale);
}

// 3. Last channel: request CH0 again to complete wraparound
buffer[nChannels - 1] = ADCs[adcID].channelParams[nChannels - 1].convert(readADCsingle(ADCs[adcID].csPin, 0), ADCs[adcID].channelParams[nChannels - 1].scale);

}

namespace SteinhartHart {
constexpr double A = 1.120163810e-3;
constexpr double B = 2.366964964e-4;
constexpr double C = 0.6849019526e-7;
}

double steinhartHart(uint16_t adcBin) {

double ratio = static_cast<double>(adcBin) / ADC_RES;

if (ratio >= 1.0) {
  // if (ratio <= 0.0 || ratio >= 1.0) {
  return NAN;  // invalid ADC value
}

double Rntc = RREF * (1.0 - ratio) / ratio;
double lnR = log(Rntc);
double invT = SteinhartHart::A + SteinhartHart::B * lnR
              + SteinhartHart::C * pow(lnR, 3);

return (1.0 / invT) - 273.15;  // °C
}

// Convert raw ADC value from NTC channel to temperature [°C]
double convertNTC(uint16_t adcVal, double /*scale*/) {
// The scale and vref parameters are ignored because NTC uses fixed hardware constants
return steinhartHart(adcVal);
}

// --- Voltage channel conversion function. Takes a ADC code and returns an eng. value based on the TF
double convertVoltage(uint16_t adcVal, double tf) {

double vin = (static_cast<double>(adcVal) / (ADC_RES - 1)) * VREF;
return vin * tf; 

}

double convertCurrent(uint16_t adcVal, double Rsense) {
double vMon = convertVoltage(adcVal, 1000);
double vMon_mV = vMon;
return ((vMon_mV / Rsense) - I_OS) / TPS_GAIN;

}

#pragma endregion