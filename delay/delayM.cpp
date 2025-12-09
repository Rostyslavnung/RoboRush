#include <delay.h>
#include <Arduino.h>

bool delayM(int interval, unsigned int &previousMillis)
{
  int currentMillis = millis();
  if (currentMillis - previousMillis >= interval)
  {
    previousMillis = currentMillis;
    return true;
  }
  return false;
}