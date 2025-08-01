#include <TimerOne.h>
#include<Stepper.h>
int in1 = 8;
int in2 = 9;
int in3 = 10;
int in4 = 11;
int SPM = 2048;
int RPM = 10;
int bPin = 3;
int oldState=1;
int newState;
int motDir = 1;
Stepper myMotor(SPM, 8, 10, 9, 11);
void setup() {
  // put your setup code here, to run once:
  pinMode(bPin, INPUT);//sets bPin as input
  digitalWrite(bPin, HIGH);//sets bPin high and starts the internal resistance from the arduino
  myMotor.setSpeed(RPM);//sets the speed of the stepper motor to 10
  Timer1.initialize(500000);
  Timer1.attachInterrupt (BitRead);
}



void loop() {
  // put your main code here, to run repeatedly:
  newState = digitalRead(bPin);//reads from bPin and assigns to newState
  if(newState==0&&oldState==1){
myMotor.step(SPM);
SPM=SPM*-1;
oldState=0;
  }
  else{

}
  newState=digitalRead(bPin);
  

  oldState=newState;
}
void BitRead()
{
newState=digitalRead(bPin);
}
