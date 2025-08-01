

/* 
 *  SCHOOL: Orange Park Junior High
 *  COURSE: Coding Fundamentals
 *  PROJECT NAME: FOR_LOOP_COUNTER
 *  NAME: Joshua Chun
 *  DATE:11/18/21
 *  
 *  begin serial moniter
 *  assign j a value of 10; if j<=10 then print the value of j and then wait; j=j+1
 *  print a space
 *  repeat
*/
int j;
int wait=500;



void setup() {
  // put your setup code here, to run once:
Serial.begin (9600);
}

void loop() {
  // put your main code here, to run repeatedly:
for (j=10;j<=10&&j>=1;j=j-1) {
  Serial.println (j);
  delay (wait);
}
Serial.println ();
}
