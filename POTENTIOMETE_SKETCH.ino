                                                                                                                                                                                                           /* 
 *  SCHOOL: Orange Park Junior Park
 *  COURSE: Coding Fundamentals
 *  PROJECT NAME: POTENTIOMETER_SKETCH
 *  NAME: Joshua Chun
 *  DATE: 
 *  
 *  Set up pin 12 as output and A0 as a input
 *  begin the serial moniter
 *  Read volts from A0
 * calculate it to true voltage
 * print on serial moniter
 */
int output=12;
int Volts;
int analog=A0;
float serial;
int wait=500;
String dialogue= " this is the voltage after potentiometer ";
void setup() {
  // put your setup code here, to run once:
pinMode (output,OUTPUT);
Serial.begin (9600);
pinMode (analog,INPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
Volts=analogRead (analog); //Reads from A0 and assigns it to the variable "Volts"
serial= (5./1023.)*Volts;// Is calculating volts and assigns it to the variable "serial"
Serial.print (serial);// Prints the value of "serial"
Serial.println (dialogue); //Prints the value of "dialogue"
delay (wait);// waiting and repeating code
}
