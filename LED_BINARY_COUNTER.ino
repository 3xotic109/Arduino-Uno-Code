
/*
 * SCHOOL: Orange Park Junior High
 * COURSE: Coding Fundamentals
 * PROJECT NAME: LED_BINARY_COUNTER
 * NAME:Joshua Chun
 * DATE:10/25/21
 * 
 * Set up pins 2,6,10, and 12 as output
 * Make the LEDs write out binary number for 0
 * pause for 1 second
 * Leds write out binary for 1-15
 * pause for 1 second
 * repeat
 * 
 */
int redLed1=2;
int redLed2=6;
int redLed3=10;
int redLed4=12;
int lwait=1000;
void setup() {
  // put your setup code here, to run once:
pinMode (redLed1,OUTPUT);
pinMode (redLed2,OUTPUT);
pinMode (redLed3,OUTPUT);
pinMode (redLed4,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,HIGH);
delay (lwait);
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,HIGH);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,HIGH);
digitalWrite(redLed4,HIGH);
delay (lwait);
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,HIGH);
delay (lwait);
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,HIGH);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,LOW);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,HIGH);
digitalWrite (redLed4,HIGH);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,HIGH);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,HIGH);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,LOW);
digitalWrite (redLed3,HIGH);
digitalWrite (redLed4,HIGH);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,LOW);
digitalWrite (redLed4,HIGH);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,HIGH);
digitalWrite (redLed4,LOW);
delay (lwait);
digitalWrite (redLed1,HIGH);
digitalWrite (redLed2,HIGH);
digitalWrite (redLed3,HIGH);
digitalWrite (redLed4,HIGH);
delay (lwait);

}
