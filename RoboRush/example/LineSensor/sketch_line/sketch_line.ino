#include <RoboRush.h>

RoboCar myCar; // Створити об'єкт RoboCar для керування авто-роботом

void setup(){
     myCar.init(); // Ініціалізація задіяних вивводів Arduino Nano/Uno та задання кута
                   // центрального положення сервоприводів за замовчуванням
     Serial.begin(9600); // Ініціалізація послідовного порта
}

void loop(){
     int sLine=myCar.readLine(); // Зчитати у змінну sLine поточний стан сенсора лінії
     Serial.print(sLine);        // Вивести зчитане значення через послідовний порт в десятковому форматі
     Serial.print(" ");
     Serial.println(sLine, BIN); // Вивести зчитане значення через послідовний порт двійковому форматі
     delay(255);
}