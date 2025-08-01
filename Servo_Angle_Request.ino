/* 
 *  SCHOOL:Orange Park Junior High
 *  COURSE NAME: Coding Fundamentals
 *  PROJECT NAME:Servo_Angle_Request
 *  NAME: Joshua Chun
 *  DATE: 2/3/22
 *  
 *  starts serial moniter
 *  assign servo to pin 1
 *  write servo to variable 1
 *  print variable 2 in serial moniter
 *  While there is no input from the serial moniter, do nothing
 *  read from serial moniter and assign to variable 3
 *  if variable 3 is inbetween 0 and 180
 *  print variable 3 in serial moniter
 *  if variable 3 is greater than 180
 *  print variable 4 in serial moniter
 *  print variable 5 in serial moniter
 *  write servo to variable 1
 *  if variable 3 is less than 0
 *  print variable 4 in serial mointer
 *  print variable 5
 *  write servo to variable 1
 *  
 */
#include <Servo.h>//adds special servo code
int servoPin=5;
int servoPos=0;
int wait=100;
int p;
float j;
String ask= " what angle bro? ";
String response= " cant go that far bro ";
String response1= " Heres 180 instead ";
String response2= " heres 0 instead ";
Servo myServo;//names servo
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);//starts serial moniter
myServo.attach(servoPin);//assigns myServo to servoPin; Kind of like pinMode
myServo.write(servoPos);
}

void loop() {
  // put your main code here, to run repeatedly
  Serial.println(ask);//Prints the variable ask to the serial moniter
while(Serial.available()==0){//While there is no input from the serial moniter, do nothing
  
}
j=Serial.parseFloat();//reads from the serial moniter for input
if(j<=180&&j>=0){//if j is inbetween 180 and 0
  Serial.println(j);// print j to serial moniter
}
Serial.println(j);//prints j to the serial moniter
if(j>180){//if j is greater than 180
  Serial.println(response);
  Serial.println(response1);
  myServo.write(servoPos);
}
if(j<0){
  Serial.println(response);
  Serial.println(response2);
  myServo.write(servoPos);
}
}
