void setup() {
pinMode(13,HIGH);
pinMode(12,HIGH);
pinMode(11,HIGH);
}

void loop() {
  // Blink Red 5 times 
  for(int i = 0; i<5; i++){
    digitalWrite(13,HIGH);
    delay(500);
    digitalWrite(13,LOW);
    delay(500);
  }
  // Blink Blue 10 times
  for(int i = 0; i<10; i++){
    digitalWrite(12,HIGH);
    delay(500);
    digitalWrite(12,LOW);
    delay(500);
  }
  // Blink Green 15 times
  for(int i = 0; i<15; i++){
    digitalWrite(11,HIGH);
    delay(500);
    digitalWrite(11,LOW);
    delay(500);
  }

}
