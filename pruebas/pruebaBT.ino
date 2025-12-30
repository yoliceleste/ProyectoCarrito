#include <SoftwareSerial.h>
// RX del Arduino (pin 1) <- TX del HC-05
// TX del Arduino (pin 0) -> RX del HC-05 (poner divisor de voltaje)
SoftwareSerial BT(2, 3);
void setup() {
    BT.begin(9600); 
  Serial.begin(9600);     // Logs por USB
        // Comunicación con HC-05/HC-06

void loop() {
  if (BT.available() ) {
    Serial.println(BT.read());
   
  }
}
