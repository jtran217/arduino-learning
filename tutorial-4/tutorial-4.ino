int yellow = 13;
int dit = 100;
int dat = 500;
int longWait = 1000;
void setup() {
 pinMode(yellow,OUTPUT); 
}

void loop() {
  for (int i=0;i<3;i++){
   digitalWrite(yellow,HIGH);
   delay(dit);
   digitalWrite(yellow,LOW);
   delay(dit);
  }
  delay(longWait);
  for (int i=0;i<3;i++){
   digitalWrite(yellow,HIGH);
   delay(dat);
   digitalWrite(yellow,LOW);
   delay(dat);
  }
  delay(longWait);
  for (int i=0;i<3;i++){
   digitalWrite(yellow,HIGH);
   delay(dit);
   digitalWrite(yellow,LOW);
   delay(dit);
  }
  delay(longWait);
}
