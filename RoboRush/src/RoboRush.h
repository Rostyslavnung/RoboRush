#ifndef RoboRush_h
#define RoboRush_h

#include <Arduino.h>
#include <Servo.h>

// Arduino NANO/UNO pins
#define BEEP_PIN 7
#define RLED_PIN 5
#define LLED_PIN 6
#define RTAI_PIN A1
#define LTAI_PIN A2

#define HELM_PIN 9
#define VIEW_PIN 10
#define MOTOR_1A 4
#define MOTOR_1B 3
#define RULE_PIN 2
#define DIST_PIN A0
#define RULA_PIN A7
// Line IR sensors are on pins 8,11,12,13

// Stearing position and turn value (Servo)
#define STRAIGHT  90
#define MIN_ANGLE 70
#define MAX_ANGLE 120
#define TURN_HELM 41
#define TURN_VIEW 45

// HeadLight led numbers and values
#define LED_ALL   0
#define LED_RIGHT 1
#define LED_LEFT  2
#define MAX_LIGHT 3
#define MED_LIGHT 2
#define MIN_LIGHT 1
#define OFF_LIGHT 0
#define HELM 0
#define VIEW 1

class RoboCar{
      public:
        RoboCar();
        void init(void);
        void init(byte,byte);
        void beep(byte);
        void headlight(byte,byte);
        void taillight(byte,byte);

        void center(byte);
        void left(byte,byte);
        void right(byte,byte);

        void halt(void);
        void forward(byte);
        void backward(byte);

        int readRule(void);
        int readRulA(void);
        int readLine(void);
        int readDist(void);

      private:
        int HelmStraight = STRAIGHT;
        int ViewStraight = STRAIGHT;

        Servo HelmSrv;
        Servo ViewSrv;
};
#endif
