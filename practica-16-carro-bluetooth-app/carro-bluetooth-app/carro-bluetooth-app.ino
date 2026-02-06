// Práctica 16: Carro Bluetooth - Control desde App Móvil

#include <Bluetooth.h>

// Definir pines para motores DC
const int motor1Pin = 12;     // Pin del motor 1
const int motor2Pin = 13;     // Pin del motor 2
const int enable1Pin = 9;      // Pin de habilitación del motor 1
const int enable2Pin = 10;    // Pin de habilitación del motor 2

// Definir pines para el driver L298N
const int in1Pin = 4;         // Pin de control del motor 1 (A)
const int in2Pin = 5;         // Pin de control del motor 1 (B)

// Definir velocidad inicial de los motores
const int velocidadInicial = 150;

void setup() {
  Serial.begin(9600);        // Inicializar la comunicación serie a 9600 bps

  // Configurar pines como salida
  pinMode(motor1Pin, OUTPUT);
  pinMode(motor2Pin, OUTPUT);
  pinMode(enable1Pin, OUTPUT);
  pinMode(enable2Pin, OUTPUT);

  // Configurar pines del driver L298N como salida
  pinMode(in1Pin, OUTPUT);
  pinMode(in2Pin, OUTPUT);

  // Establecer velocidad inicial de los motores
  analogWrite(motor1Pin, velocidadInicial);
  analogWrite(motor2Pin, velocidadInicial);

  Serial.println("Carro Bluetooth - Control desde App Móvil");
  Serial.println("Presione 'A' para adelante, 'D' para atrás, 'I' para izquierda y 'D' para derecha");

}

void loop() {
  if (Serial.available()) {
    char comando = Serial.read();

    // Comando: Adelante
    if (comando == 'a') {
      digitalWrite(in1Pin, HIGH);
      digitalWrite(in2Pin, LOW);
      analogWrite(enable1Pin, velocidadInicial);

    } 
    // Comando: Atrás
    else if (comando == 'd') {
      digitalWrite(in1Pin, LOW);
      digitalWrite(in2Pin, HIGH);
      analogWrite(enable1Pin, velocidadInicial);

    } 
    // Comando: Izquierda
    else if (comando == 'i') {
      digitalWrite(in1Pin, HIGH);
      digitalWrite(in2Pin, HIGH);
      analogWrite(enable1Pin, 200);
      analogWrite(motor2Pin, 150);

    } 
    // Comando: Derecha
    else if (comando == 'd') {
      digitalWrite(in1Pin, LOW);
      digitalWrite(in2Pin, LOW);
      analogWrite(motor2Pin, 200);
      analogWrite(enable1Pin, 150);
    }
  }

}