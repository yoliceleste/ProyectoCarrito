#include <SoftwareSerial.h> //Libreria bluethoot

SoftwareSerial BT(10,9);
#include <AFMotor.h>

// 1. Declarar objetos para los 4 motores
// El número en paréntesis indica el terminal del shield: 
// (1) = M1, (2) = M2, (3) = M3, (4) = M4
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);

void setup() {
  // Establecer la velocidad inicial (de 0 a 255) para todos los motores
  int velocidad = 150; // Una velocidad moderada para pruebas
  
  motor1.setSpeed(velocidad);
  motor2.setSpeed(velocidad);
  motor3.setSpeed(velocidad);
  motor4.setSpeed(velocidad);

  // Opcional: Iniciar la comunicación serial para depuración
  // Serial.begin(9600);
  // Serial.println("Probando los 4 motores...");
}

void loop() {
  // --- Prueba Motor 1 (M1) ---
  // Serial.println("M1 - Adelante");
  motor1.run(FORWARD);
  delay(1500); 

  // --- Prueba Motor 2 (M2) ---
  // Serial.println("M2 - Adelante");
  motor1.run(RELEASE); // Detener M1
  motor2.run(FORWARD);
  delay(1500); 

  // --- Prueba Motor 3 (M3) ---
  // Serial.println("M3 - Adelante");
  motor2.run(RELEASE); // Detener M2
  motor3.run(FORWARD);
  delay(1500); 

  // --- Prueba Motor 4 (M4) ---
  // Serial.println("M4 - Adelante");
  motor3.run(RELEASE); // Detener M3
  motor4.run(FORWARD);
  delay(1500); 
  
  // Detener todos y probar marcha atrás

  // Detener M4
  motor4.run(RELEASE);
  delay(1000); 

  // --- Prueba Marcha Atrás ---
  // Mover los 4 motores hacia atrás simultáneamente
  // Serial.println("M1-M4 - Atrás");
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  motor3.run(BACKWARD);
  motor4.run(BACKWARD);
  delay(2000); // Giran hacia atrás por 2 segundos
  
  // Detener todos los motores
  // Serial.println("Todos - Detener");
  motor1.run(RELEASE);
  motor2.run(RELEASE);
  motor3.run(RELEASE);
  motor4.run(RELEASE);
  delay(2000); // Pausa antes de repetir
}