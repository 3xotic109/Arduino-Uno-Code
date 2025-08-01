/*
 * SCHOOL:Orange Park Junior High
 * COURSE: Coding Fundamentals
 * PROJECT NAME: PHOTORESISTOR
 * NAME: Joshua Chun
 * DATE:1/21/22
 * 
 *assign pin 1 as input
 *reads from pin 1 and assigns to variable
 *prints variable
 *wait
 */

int readPin=A0;
int readVal;
int wait=500;
void setup() {
  // put your setup code here, to run once:
pinMode(readPin,INPUT);//sets readPin as input
Serial.begin(9600);//starts serial moniter
}

void loop() {
  // put your main code here, to run repeatedly:
readVal=analogRead(readPin);//reads from readPin and assigns to readVal
Serial.println(readVal);//prints readVal
delay(wait);//wait
}
