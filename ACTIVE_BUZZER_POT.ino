/*
 * SCHOOL:Orange Park Junior High
 * COURSE: Coding Fundamentals
 * PROJECT NAME: ACTIVE_BUZZER_POT
 * NAME: Joshua Chun
 * DATE:1/10/22
 * 
 *start serial moniter
 *assign pin 1 as output
 *assign pin 2 as input
 *read from pin 2 and assign it to a variable
 *print what is read from pin 2
 *if the value of pin 2 is over 750
 *turn on pin 1
 *wait 
 *turn off pin 1
 */

int buz=4;
int number;
int wait=500;
int pot=A5;
int pot1;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);//starts serial moniter
pinMode(buz,OUTPUT);//assigns buz as output
pinMode(pot,INPUT);//assigns pot as input
}

void loop() {
  // put your main code here, to run repeatedly:
pot1=analogRead(pot);//reads from pot and assigns to pot1
delay(wait);//wait
Serial.println(pot1);//print pot1 to serial moniter
if(pot1>750){//if pot1 is greater than 750
  digitalWrite(buz,HIGH);//turn on buz
  delay(wait);
  digitalWrite(buz,LOW);//turn off buz
}
}
