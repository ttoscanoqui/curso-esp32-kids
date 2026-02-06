c++
// Práctica 14: Joystick - Control Analógico
// Descripción: Lee posiciones del joystick para controlar motores
// Componentes: ESP32, Joystick analógico, Cables

#include <Arduino.h>

// Constantes para pinos de entrada (joystick)
const int PIN_X = A0;  // Pino de entrada para el eje X
const int PIN_Y = A1;  // Pino de entrada para el eje Y

void setup() {
  Serial.begin(9600);  // Inicializar puerto serie a 9600 baudios
  
  // Configurar pinos como entradas analógicas
  pinMode(PIN_X, INPUT);
  pinMode(PIN_Y, INPUT);

  Serial.println("Práctica 14: Joystick - Control Analógico");
  Serial.println("Estableciendo configuración...");
}

void loop() {
  int valorX = analogRead(PIN_X);  // Leer valor del eje X
  int valorY = analogRead(PIN_Y);  // Leer valor del eje Y

  // Mapear valores de entrada a valores entre -100 y 100 (para controlar motores)
  int valorXMap = map(valorX, 0, 1023, -100, 100);
  int valorYMap = map(valorY, 0, 1023, -100, 100);

  Serial.print("Valor eje X: ");
  Serial.println(valorXMap);
  Serial.print("Valor eje Y: ");
  Serial.println(valorYMap);

  // Debug para valores de entrada (opcional)
  Serial.print("Valor eje X (entrada): ");
  Serial.println(valorX);
  Serial.print("Valor eje Y (entrada): ");
  Serial.println(valorY);

  delay(100);  // Retraso para no saturar el puerto serie
}