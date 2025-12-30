// Este código permite controlar dos LEDs (Rojo y Verde) usando comunicación
// Bluetooth o Serial Software en Arduino.
// También actúa como un puente (bridge) para enviar datos desde el Serial USB
// a través del Bluetooth.

#include <SoftwareSerial.h>

// 1. Configuración del Bluetooth (Software Serial)
// RX (Recibir datos del BT) en Pin 10
// TX (Transmitir datos al BT) en Pin 11
SoftwareSerial miBT(10, 11); 

// 2. Variables de control
char dato = 0; // Almacena el dato recibido
int ledRojo = 2; // Pin digital para el LED Rojo
int ledVerde = 3; // Pin digital para el LED Verde

void setup() {
  // Inicializa la comunicación Serial USB (para debugging)
  Serial.begin(9600);
  Serial.println("Sistema de Control de LEDs Iniciado. Esperando comandos BT...");
  
  // Inicializa la comunicación con el módulo Bluetooth (HC-05/06)
  // Asegúrate de que esta velocidad coincida con la configuración de tu módulo.
  miBT.begin(9600); 
  
  // Configura los pines de los LEDs como salidas
  pinMode(ledRojo, OUTPUT);
  pinMode(ledVerde, OUTPUT);

}

void loop() {
  // --- Bloque 1: Recibir comandos del Bluetooth ---
  if (miBT.available()) {   
      // Lee el carácter que llega por Bluetooth
      dato = miBT.read();
      
      // Imprime el dato recibido en el Monitor Serial (USB) para depuración
      Serial.print("Dato recibido por BT: ");
      Serial.println(dato);
      
      // Control del LED Rojo (Nota: Usamos '1' y '2' como caracteres)
      if (dato == '1') {
        digitalWrite(ledRojo, HIGH); // Enciende LED Rojo
        Serial.println("-> LED Rojo ON");
      }
      if (dato == '2') {
        digitalWrite(ledRojo, LOW); // Apaga LED Rojo
        Serial.println("-> LED Rojo OFF");
      }
      
      // Control del LED Verde
      if (dato == '3') {
        digitalWrite(ledVerde, HIGH); // Enciende LED Verde
        Serial.println("-> LED Verde ON");
      }
      if (dato == '4') {
        digitalWrite(ledVerde, LOW); // Apaga LED Verde
        Serial.println("-> LED Verde OFF");
      }
  }

if (miBT.available()) {   
    // 1. Lee el dato
    dato = miBT.read();
    
    // 2. IMPRIME LO QUE LLEGÓ
    Serial.print("Dato recibido por BT: ");
    Serial.println(dato);
    // ... el resto de tu lógica de LEDs
}
}
// ...