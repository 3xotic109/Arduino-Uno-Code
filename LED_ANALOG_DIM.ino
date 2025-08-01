/*
 * SCHOOL: Orange Park Junior High
 * COURSE: Coding Fundamentals
 * PROJECT NAME: LED_ANALOG_DIM
 * NAME: Joshua Chun
 * Date:10/28/21
 *
 *Setup pin 3 as output
 *Make the Red led pulse
 */
int redLed1=3;
int redLed2=5;
int redLed3=9;
int redLed4=11;
int wait=200;
int off=0;
int mid =82;
int middle=172;
int high=255;
void setup() {
  // put your setup code here, to run once:
pinMode (redLed1,OUTPUT);
pinMode (redLed2,OUTPUT);
pinMode (redLed3,OUTPUT);
pinMode (redLed4,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
analogWrite (redLed1,mid); //Turn LED to low brightness
delay (wait); // wait 1000 milliseconds
analogWrite (redLed1,middle); //turn LED to medioum brightness
delay (wait);
analogWrite (redLed1,high); //turn LED to high brightness
delay (wait);
analogWrite (redLed1,middle);
delay (wait);
analogWrite (redLed1,mid);
delay (wait);
analogWrite (redLed1,off);
delay (wait);
analogWrite (redLed2,mid);
delay (wait);
analogWrite (redLed2,middle);
delay (wait);
analogWrite (redLed2,high);
delay (wait);
analogWrite (redLed2,middle);
delay (wait);
analogWrite (redLed2,mid);
delay (wait);
analogWrite (redLed2,off);
delay (wait);
analogWrite (redLed3,mid);
delay (wait);
analogWrite (redLed3,middle);
delay (wait);
analogWrite (redLed3,high);
delay (wait);
analogWrite (redLed3,middle);
delay (wait);
analogWrite (redLed3,mid);
delay (wait);
analogWrite (redLed3,off);
delay (wait);
analogWrite (redLed4,mid);
delay (wait);
analogWrite (redLed4,middle);
delay (wait);
analogWrite (redLed4,high);
delay (wait);
analogWrite (redLed4,middle);
delay (wait);
analogWrite (redLed4,mid);
delay (wait);
analogWrite (redLed4,off);
delay (wait);

}
