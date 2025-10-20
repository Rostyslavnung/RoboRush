#include <RoboRush.h>

RoboCar myCar; // Створити об'єкт RoboCar для керування авто-роботом

void setup(){
     myCar.init(); // Ініціалізація задіяних вивводів Arduino Nano/Uno та задання кута
}                  // центрального положення передніх коліс за замовчуванням

void loop(){
     myCar.beep(HIGH); // Увімкнути звуковий сигнал
     delay(250);
     myCar.beep(LOW);  // Вимкнути звуковий сигнал
     delay(2000);
}