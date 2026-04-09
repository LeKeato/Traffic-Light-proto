#include <Arduino.h>
#include <limits.h>


constexpr uint16_t BAUD{ 9600 };

constexpr uint8_t RED{ 4 };
constexpr uint8_t YELLOW{ 3 };
constexpr uint8_t GREEN{ 2 };

void lightDuration(uint8_t COLOR, uint32_t sec);

void setup() 
{
  Serial.begin(BAUD);

  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
}

void loop() 
{
  lightDuration(GREEN, 4);
  lightDuration(YELLOW, 2);
  lightDuration(RED, 4);
}

void lightDuration(uint8_t COLOR, uint32_t sec)
{
  if(sec < UINT32_MAX/1000) 
  {
  uint32_t duration{ sec * 1000 };

  digitalWrite(COLOR, HIGH);
  delay(duration);
  digitalWrite(COLOR, LOW);
  }
  else
    Serial.print("[ERROR] Duration exceeds maximum integer limit! Call skipped to avoid overflow!");
}