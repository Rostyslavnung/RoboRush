#include <RoboRush.h>

RoboCar myCar; // Створити об'єкт RoboCar для керування авто-роботом

void setup(){
     myCar.init(); // Ініціалізація задіяних вивводів Arduino Nano/Uno та задання кута
}                  // центрального положення сервоприводів за замовчуванням

void loop(){
     myCar.headlight(LED_RIGHT,MIN_LIGHT); // Увімкнути ПРАВУ фару на мінімальну яскравість
     delay(1200);
     myCar.headlight(LED_LEFT,MAX_LIGHT);  // Увімкнути ЛІВУ фару на мінімальну яскравість
     delay(1200);
     myCar.headlight(LED_ALL,MED_LIGHT);   // Увімкнути обидві фари на середню яскравість
     delay(1200);
     myCar.headlight(LED_ALL,OFF_LIGHT);   // Вимкнути обидві фари
     delay(1200);
     myCar.taillight(LED_RIGHT,HIGH);      // Увімкнути ПРАВИЙ стопсигнал  
     delay(1200);
     myCar.taillight(LED_LEFT,HIGH);       // Увімкнути ЛІВИЙ стопсигнал
     delay(2000);
     myCar.taillight(LED_ALL,LOW);         // Вимкнути обидва стопсигнали
     delay(1200);
     
}