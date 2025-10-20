#include "RoboRush.h"

RoboCar::RoboCar(){}

void RoboCar::init(){
     init(STRAIGHT,STRAIGHT);
}

void RoboCar::init(byte HelmPos, byte ViewPos){
     TCCR2B = TCCR2B & B11111000 | B00000111; // set timer2 divisor to 1024, frequency 30.64Hz (PWM for D3,D11)
     DDRB = B00000110;                        // Set pins of Port B (8,11,12,13) as input and (9,10) as output

     pinMode(RLED_PIN, OUTPUT); digitalWrite(LLED_PIN, LOW);
     pinMode(LLED_PIN, OUTPUT); digitalWrite(RLED_PIN, LOW);
     pinMode(RTAI_PIN, OUTPUT); digitalWrite(RTAI_PIN, LOW);
     pinMode(LTAI_PIN, OUTPUT); digitalWrite(LTAI_PIN, LOW);
     pinMode(BEEP_PIN, OUTPUT); digitalWrite(BEEP_PIN, HIGH);
     pinMode(MOTOR_1A, OUTPUT); digitalWrite(MOTOR_1A, LOW);
     pinMode(MOTOR_1B, OUTPUT); digitalWrite(MOTOR_1B, LOW);

     pinMode(RULE_PIN, INPUT);

     if(HelmPos>=MIN_ANGLE && HelmPos<=MAX_ANGLE) HelmStraight=HelmPos; else HelmStraight=STRAIGHT;
     HelmSrv.attach(HELM_PIN); HelmSrv.write(HelmStraight);

     if(ViewPos>=MIN_ANGLE && ViewPos<=MAX_ANGLE) ViewStraight=ViewPos; else ViewStraight=STRAIGHT;
     ViewSrv.attach(VIEW_PIN); ViewSrv.write(ViewStraight);

     delay(255);
}

//---------------------------------------------- Beep
void RoboCar::beep(byte state){
     digitalWrite(BEEP_PIN, !state);     
}

//---------------------------------------------- Light
void RoboCar::headlight(byte led,byte level){
     switch(level){
            case 3: if(led==0 || led==1) digitalWrite(RLED_PIN, HIGH);
                    if(led==0 || led==2) digitalWrite(LLED_PIN, HIGH);
                    break;
            case 2: if(led==0 || led==1) analogWrite(RLED_PIN, 87);
                    if(led==0 || led==2) analogWrite(LLED_PIN, 87);
                    break;
            case 1: if(led==0 || led==1) analogWrite(RLED_PIN, 15);
                    if(led==0 || led==2) analogWrite(LLED_PIN, 15);
                    break;
           default: if(led==0 || led==1) digitalWrite(RLED_PIN, LOW);
                    if(led==0 || led==2) digitalWrite(LLED_PIN, LOW);
          }
}

void RoboCar::taillight(byte led,byte value){
     switch(led){
            case 1: digitalWrite(RTAI_PIN, value);
                    break;
            case 2: digitalWrite(LTAI_PIN, value);
                    break;
           default: digitalWrite(RTAI_PIN, value);
                    digitalWrite(LTAI_PIN, value);
          }
}

//---------------------------------------------- Servo
void RoboCar::center(byte servoWrk){
     if(servoWrk==HELM)
       HelmSrv.write(HelmStraight);
     else
       ViewSrv.write(ViewStraight);
}

void RoboCar::left(byte angle,byte servoWrk){
     if(servoWrk==HELM){
        HelmSrv.write(constrain(HelmStraight-angle, HelmStraight-TURN_HELM, HelmStraight+TURN_HELM));
       }
     else{
        ViewSrv.write(constrain(ViewStraight+angle, ViewStraight-TURN_VIEW, ViewStraight+TURN_VIEW));
       }
}

void RoboCar::right(byte angle,byte servoWrk){
     if(servoWrk==HELM){
        HelmSrv.write(constrain(HelmStraight+angle, HelmStraight-TURN_HELM, HelmStraight+TURN_HELM));
       }
     else{
        ViewSrv.write(constrain(ViewStraight-angle, ViewStraight-TURN_VIEW, ViewStraight+TURN_VIEW));
       }
}

//---------------------------------------------- Motor
void RoboCar::halt(){

     digitalWrite(MOTOR_1A, LOW);
     digitalWrite(MOTOR_1B, LOW); delay(32);
}

void RoboCar::forward(byte sp){

     halt();
     if(sp>0 && sp<100){
        int varPWM=map(sp, 1, 99, 24, 101);
        digitalWrite(MOTOR_1A,LOW);   // direction = forward
        analogWrite(MOTOR_1B,varPWM); // PWM Speed 24-min, 101-max
       }
}

void RoboCar::backward(byte sp){

     halt();
     if(sp>0 && sp<100){
        int varPWM=-map(sp, 1, 99, -222, -192);

        digitalWrite(MOTOR_1A,HIGH);  // direction = backward
        analogWrite(MOTOR_1B,varPWM); // PWM Speed  222-min, 192-max
       }
}

//---------------------------------------------- Sensors
int RoboCar::readRule(void){
    return !digitalRead(RULE_PIN);
}

int RoboCar::readRulA(void){
    return analogRead(RULA_PIN);
}

int RoboCar::readLine(void){
    return ((PINB>>2) & 0x0E)+(PINB & 0x01);
}

int RoboCar::readDist(void){
    return analogRead(DIST_PIN);
}
