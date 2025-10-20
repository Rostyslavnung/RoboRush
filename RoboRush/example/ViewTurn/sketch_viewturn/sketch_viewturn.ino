#include <RoboRush.h>

RoboCar myCar; // Створити об'єкт RoboCar для керування авто-роботом

void setup(){
     myCar.init(92,87);  // Ініціалізація вивводів Arduino Nano/Uno та задання кута центрального положення
}                        // сервоприводів для коліс (HELM) 92 градусів, сенсора дистанції (VIEW) 87 градусів

void loop(){
     myCar.center(VIEW); // Позицонувати сенсор дистанції в центральне положення 87 задане в init(92,87)

     for(int i=1; i<=45; i++){ // Повертати сенсора перешкод ВЛІВО від центрального положення на кут від 1 до 45 градуса з кроком 1 градус
         myCar.left(i,VIEW);
         delay(64);
        }
     for(int i=45; i>=1; i--){
         myCar.left(i,VIEW);
         delay(64);
        }

     myCar.center(VIEW);

     for(int i=1; i<=45; i++){ // Повертати сенсора перешкод ВПРАВО від центрального положення на кут від 1 до 45 градуса з кроком 1 градус
         myCar.right(i,VIEW);
         delay(64);
        }
     for(int i=45; i>=1; i--){
         myCar.right(i,VIEW);
         delay(64);
        }
}

