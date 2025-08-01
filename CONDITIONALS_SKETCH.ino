/* 
 *  SCHOOL: Orange Park Junior Park
 *  COURSE: Coding Fundamentals
 *  PROJECT NAME: Conditionals_sketch
 *  NAME: Joshua Chun
 *  DATE: 11/12/21
 *  
 *  set pins 12,7, and 4 as outputs and set up the serial moniter
 *  set pin A0 as input
 *  assign "volts" to what ever is being read from pin A0
 *  assign "serial" to 5./1023.*"volts"
 *  print "serial" to the serial moniter
 *  print "dialogue" to the serial moniter
 *  if "serial is less than or equal to 3.0, make pin 12 as HIGH
 *  if "serial" is greater than 4.1 set pin 7 as high
 *  if "serial" is greater than 3.1 and less than 4.0, set pin 4 as high
 *  repeat
 */
int Volts;
int analog=A0;
float serial;
int wait=500;
String dialogue= " this is the voltage after potentiometer ";
int greenLed=12;
int redLed=7;
int yellowLed=4;
void setup() {
  // put your setup code here, to run once:
Serial.begin (2000000);
pinMode (analog,INPUT);
pinMode (greenLed,OUTPUT);
pinMode (redLed,OUTPUT);
pinMode (yellowLed,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
Volts=analogRead (analog); //Reads from A0 and assigns it to the variable "Volts"
serial= (5./1023.)*Volts;// Is calculating volts and assigns it to the variable "serial"
Serial.print (serial);// Prints the value of "serial"
Serial.println (dialogue); //Prints the value of "dialogue"
if (serial<=3.0){ // if "serial" is less than or equal to 3.0
  digitalWrite (redLed,LOW);
  digitalWrite (yellowLed,LOW);
  digitalWrite (greenLed,HIGH);
}
if (serial>4.1) {
  digitalWrite (redLed,HIGH);
  digitalWrite (greenLed,LOW);
  digitalWrite (yellowLed,LOW);
}
if (serial>3.1&&serial<4.0) {
  digitalWrite (yellowLed,HIGH);
  digitalWrite (greenLed,LOW);
  digitalWrite (redLed,LOW);
}
delay (wait);// waiting and repeating code

}
