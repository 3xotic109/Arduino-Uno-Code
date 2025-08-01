/*
 * SCHOOL:Orange Park Junior High
 * COURSE: Coding Fundamentals
 * PROJECT NAME: ACTIVE_BUZZER
 * NAME: Joshua Chun
 * DATE:1/10/22
 * 
 *start serial moniter
 *assign pin 1 as output
 *print message to serial moniter
 *while there is no input, do nothing
 *read from the serial moniter and assigns it to number
 *prints number to the serial moniter
 *if the number is over 10 
 *turn on pin 1
 *wait 
 *turn off pin 1
 */

int buz=4;
String msg=" Input a number ";
int number;
int wait=500;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);//starts serial moniter
pinMode(buz,OUTPUT);//assigns buz as output
}

void loop() {
  // put your main code here, to run repeatedly:
Serial.println (msg);//prints msg to serial moniter
while (Serial.available()==0){//while there is no input, do nothing
}
number=Serial.parseInt();//reads from serial moniter and assigns to "number"
Serial.println(number);//prints "number" to serial moniter
if(number>10){ //if "number" is greater than 10
  digitalWrite(buz,HIGH);//turn on buz
  delay(wait);//wait
  digitalWrite(buz,LOW);//turn off buz
}
}
