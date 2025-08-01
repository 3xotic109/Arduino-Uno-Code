/* 
 *  SCHOOL:Orange Park Junior High
 *  COURSE NAME: Coding Fundamentals
 *  PROJECT NAME: LED_BLINK_REQUEST
 *  NAME: Joshua Chun
 *  DATE: 12/8/21
 *  
 *  starts serial moniter
 *  sets pin 1 as output
 *  sets pin 2 as output
 *  sets pin 3 as output
 *  prints message 1
 *  while 0 nothing
 *  reads from input and assign to k
 *  prints message 2
 *  prints k
 *  if k equals red or Red
 *  sets pin 1 to high
 *  sets pin 2 and 3 to low
 *  if k equals blue or Blue
 *  sets pin 2 high
 *  sets pin 1 and 3 to low
 *  if k equals green or Green
 *  sets pin 3 as high
 *  sets pin 1 and 2 as low
 */


String msg = "  What color do you want? ";
int wait=500;
String k;
int redLed=6;
int blueLed=4;
int greenLed=8;
String msg2 = " Your color is: ";
void setup() {
  // put your setup code here, to run once:
Serial.begin (9600);//Starts Serial Moniter
pinMode (redLed,OUTPUT);//Sets redLed as an Output
pinMode (blueLed,OUTPUT);//sets blueLed as an output
pinMode(greenLed,OUTPUT);//sets greenLed as an output
}

void loop() {
  // put your main code here, to run repeatedly:
Serial.println (msg); //prints "msg" to the serial moniter
while (Serial.available()==0){// pauses code

}
k=Serial.readString();// reads from input and assigns it to k
Serial.print (msg2);//prints msg 2 to the serial moniter
Serial.println (k);//prints k to the serial moniter

if (k=="red"||k=="Red"){ //if the user writes red or Red turn on the redLed
digitalWrite (redLed,HIGH);
digitalWrite (greenLed,LOW);
digitalWrite (blueLed,LOW);
}

if (k=="blue"||k=="Blue"){//if the user writes blue or Blue turn on the blueLed
digitalWrite (blueLed,HIGH);
digitalWrite (redLed,LOW);
digitalWrite (greenLed,LOW);
}
if(k=="green"||k=="Green"){//if the user writes green or Green turn on the greenLed
digitalWrite (greenLed,HIGH);
digitalWrite (redLed,LOW);
digitalWrite (blueLed,LOW);
}
}
