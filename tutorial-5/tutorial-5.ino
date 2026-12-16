// Task is Arduino LED Counter from 0-15 represented through 4 LEDs
const int red = 13;
const int green = 12;
const int white = 11;
const int blue = 10;
const int lights[4] ={blue,white,green,red};

void setup() {
 pinMode(red,OUTPUT);
 pinMode(green,OUTPUT);
 pinMode(white,OUTPUT);
 pinMode(blue,OUTPUT);
 }

void showNumber(int n) {
  for (int i=0;i<4;i++){
    int bit = bitRead(n,i);
    digitalWrite(lights[i],bit ? HIGH:LOW);
  }
}
void loop() {
 for (int i=0;i<15; i++){
   showNumber(i);
   delay(2000);
 } 
}
