int LED_pin= 5;
void setup(){
pinMode(LED_pin, OUTPUT);
}
Void loop() {
digitalWrite(LED_pin, HIGH);
delay(3000);
digitalWrite(LED_pin, LOW);
}
