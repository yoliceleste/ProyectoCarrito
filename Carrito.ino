#include <SoftwareSerial.h> //Libreria bluethoot

SoftwareSerial BT(10,9);
char leer=0;
#include <AFMotor.h>

// 1. Declarar objetos para los 4 motores
// El número en paréntesis indica el terminal del shield: 
// (1) = M1, (2) = M2, (3) = M3, (4) = M4
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);
AF_DCMotor motor3(3);
AF_DCMotor motor4(4);



void setup() {
 BT.begin(9600);
 // Establecer la velocidad inicial (de 0 a 255) para todos los motores
  int velocidad = 255; // Una velocidad moderada para pruebas
  
  motor1.setSpeed(velocidad);
  motor2.setSpeed(velocidad);
  motor3.setSpeed(velocidad);
  motor4.setSpeed(velocidad);

}

void loop() {
  if(BT.available()>0){
    leer=BT.read();
    Serial.print("Dato recibido por BT: ");
      Serial.println(leer);
    switch(leer){ 

     case 'F':
     Adelante();
     break;

     case 'B':
     Atras();
     break;

     case 'R':
     Derecha();
     break;

     case 'L':
     Izquierda();
     break;

     case 'S':
     Detener();
     break;
   }
 }
}

void Adelante(){

motor1.run(FORWARD);
motor2.run(FORWARD);
motor3.run(FORWARD);
motor4.run(FORWARD);
}
   
void Atras(){

  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
  motor3.run(BACKWARD);
  motor4.run(BACKWARD);

}

void Derecha(){
  motor1.run(RELEASE);
motor2.run(FORWARD);
motor3.run(FORWARD);
motor4.run(RELEASE);

}

void Izquierda(){
 
 
 motor1.run(FORWARD);
 motor2.run(RELEASE);
motor3.run(RELEASE); 
motor4.run(FORWARD);
}

void Detener(){
motor1.run(RELEASE);
motor2.run(RELEASE);
motor3.run(RELEASE);
motor4.run(RELEASE);
}




