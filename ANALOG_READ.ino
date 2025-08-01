/* 
 *  SCHOOL: Orange Park Junior Parl
 *  COURSE: Coding Fundamentals
 *  PROJECT NAME: ANALOG_READ
 *  NAME: Joshua Chun
 *  DATE:11/2/21
 *  
 *  Set up pin 11 as output
 *  Put 5 volts throught the circuit
 *  measure voltage through resistors
 *  send it to the serial moniter
 *  check voltages
 */
 int volts=11;
 int aVolts=A3;
 int Volt2;
 float readVal;
int wait=500;

void setup() {
  // put your setup code here, to run once:
pinMode (volts,OUTPUT);
pinMode (aVolts,INPUT);
Serial.begin (9600);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite (volts,HIGH);
Volt2=analogRead (aVolts);
readVal=(5./1023.)*Volt2;
Serial.println (readVal);
delay (wait);

}
