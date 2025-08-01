
/* 
 *  SCHOOL:Orange Park Junior High
 *  COURSE NAME: Coding Fundamentals
 *  PROJECT NAME: LED_BLINK_REQUEST
 *  NAME: Joshua Chun
 *  DATE: 12/2/21
 *  
 *  starts serial moniter
 *  sets pin as output
 *  prints message
 *  while 0 nothing
 *  reads from input and assign to k
 *  for loop j equals 1;j equals k; j=j+1
 *  sets pin to high
 *  sets pin to low
 *  delay
 *  prints "k" to serial moniter
 *  
 */


String msg = "  How many times should I blink? ";
int j;
int redLed=6.;
int k;
int wait=500;
void setup() {
  // put your setup code here, to run once:
Serial.begin (9600);// starts the Serial Moniter
pinMode (redLed,OUTPUT);//Sets redLed as output
}

void loop() {
  // put your main code here, to run repeatedly:
Serial.println (msg);// prints "msg" to the serial moniter
while (Serial.available()==0){//pauses code

}
k=Serial.parseInt();// reads from input and assigns it to k
for (j=1;j<=k;j=j+1){ //  blinks the amount inputted by the user
  digitalWrite (redLed,HIGH);
  delay(wait);
  digitalWrite (redLed,LOW);
  delay (wait);
}
Serial.println(k);//prints the value of "k"

}
