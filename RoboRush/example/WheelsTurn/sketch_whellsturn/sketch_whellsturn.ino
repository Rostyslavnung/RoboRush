#include <RoboRush.h>

RoboCar myCar; // Створити об'єкт RoboCar для керування авто-роботом

void setup(){
     myCar.init(97,87);  // Ініціалізація вивводів Arduino Nano/Uno та задання кута центрального положення
}                        // сервоприводів для коліс (HELM) 92 градуси, сенсора дистанції (VIEW) 87 градусів

void loop(){
     myCar.center(HELM); // Позицонувати передні колеса в центральне положення 92 задане в init(92,87)

     for(int i=1; i<=41; i++){ // Повертати передні колеса ВЛІВО від центрального положення на кут від 1 до 41 градуса з кроком 1 градус
         myCar.left(i,HELM);
         delay(64);
        }
     for(int i=41; i>=1; i--){
         myCar.left(i,HELM);
         delay(64);
        }

     myCar.center(HELM);

     for(int i=1; i<=41; i++){ // Повертати передні колеса ВПРАВО від центрального положення на кут від 1 до 41 градусів з кроком 1 градус
         myCar.right(i,HELM);
         delay(64);
        }
     for(int i=41; i>=1; i--){
         myCar.right(i,HELM);
         delay(64);
        }
}
