/* 
 *  SCHOOL:Orange Park Junior High
 *  COURSE NAME: Coding Fundamentals
 *  PROJECT NAME:Joystick_servo
 *  NAME: Joshua Chun
 *  DATE: 2/8/22
 *  
 *  starts serial moniter
 *  assign button as input
 *  write button to high
 *  assign pot 1 as input
 *  assign pot 2 as input
 *  assign servo to pin 4
 *  assign servo1 to pin 5
 *  read from button and assigns to variable 1
 *  read from pot 1 and assigns to variable 2
 *  read from pot 2 and assigns to variable 3
 *  map from variable 2 and assign to varaible 4 
 *  map from variable 3 and assign to variable 5
 *  print variable 4 in serial moniter
 *  print variable 5 in serial moniter
 *  if variable 4 is between 0 and 180
 *  write servo to variable 4
 *  if variable 5 is betwenn 0 and 180
 *  write servo to variable 5
 *  
  */
#include<Servo.h>
int bVal;
int bPin=2;
int yPin = A1;
int xPin=A0;
int xVal;
int yVal;
int xServopin=5;
int yServopin=10;
Servo yServo;
Servo xServo;
int angle1;
int angle2;
int wait=100;
int buzzer=12;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);//starts serial moniter
pinMode(bPin,INPUT);//assigns bPin as input
digitalWrite(bPin,HIGH);//writes bPin high(starts the internal up resistor in arduino)
pinMode(yPin,INPUT);
pinMode(xPin,INPUT);
pinMode(buzzer,OUTPUT);
yServo.attach(yServopin);//assigns yServo to yServopin(is like pinMode but for servo)
xServo.attach(xServopin);
}

void loop() {
  // put your main code here, to run repeatedly:
bVal=digitalRead(bPin);//reads a 1 or 0 from bPin and assigns to bVal
xVal=analogRead(xPin);//reads 0-1023 from xPin and assigns to xVal
yVal=analogRead(yPin);
angle1=180./1023.*xVal;//maps xVal,0,1023,0, and 180 and assigns to angle1
angle2=180./1023.*yVal;
Serial.println(angle1);//prints the value of angle1 to the serial moniter
Serial.println(angle2);
Serial.println(bVal);
if(bVal==0){
  digitalWrite(buzzer,HIGH);
  delay(wait);
  digitalWrite(buzzer,LOW);
}
if(angle1<=180&&angle1>=0){//if angle1 is between 180 and 0
  xServo.write(angle1);//write xServo to the value of angle1
}
if(angle2<=180&&angle2>=0){//if angle 2 is between 180 and 0
  yServo.write(angle2);//write yServo to the value of angle 2
}
}
