/*
 * SCHOOL:Orange Park Junior High
 * COURSE:Coding Fundamentals
 * PROJECT NAME: Dimmable_led
 * NAME: Hajun J. Chun
 * DATE:
 * 
 * start the serial moniter
 * set pin A0 as a input
 * set pin A3 as output
 * 
 */
int aRead=A0;
int aWrite=A3;
int volts;
float pot = 1023.0;
float led = 255.0;
int total;
int high=255;
int mid=127;
int low=63;
int wait = 500;
String dialogue = " this is voltage ";
void setup() {
  // put your setup code here, to run once:
Serial.begin (9600); //set up serial moniter
pinMode (aRead,INPUT); // set up pin A0 as input
pinMode (aWrite,OUTPUT); // set up pin A3 as output

}

void loop() {
  // put your main code here, to run repeatedly:
volts=analogRead (aRead); //
total=(led/pot) * volts; //
Serial.print (total); //
Serial.println (dialogue);
analogWrite (aWrite,total);
delay (wait);
}
