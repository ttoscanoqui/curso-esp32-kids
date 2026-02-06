
// Importamos la librería necesaria para trabajar con el ESP32
#include <WiFi.h>

// Definimos constantes para los pines GPIO que conectaremos al LED
const int PIN_LED = 2; // Pin donde se conectará el LED
const int RESISTENCIA = 220; // Valor de la resistencia en ohmios

void setup() {
  Serial.begin(115200); // Inicializamos la comunicación serie a 115200 baudios
  
  // Configuramos el pin como salida (GPIO)
  pinMode(PIN_LED, OUTPUT);
  
  // Imprimimos un mensaje para verificar que todo esté funcionando correctamente
  Serial.println("¡Hola Mundo!");
}

void loop() {
  // Encendemos el LED durante 1 segundo
  digitalWrite(PIN_LED, HIGH); // Configuramos el pin como salida y lo encendemos
  delay(1000);
  
  // Apagamos el LED durante 1 segundo
  digitalWrite(PIN_LED, LOW); // Configuramos el pin como salida y lo apagamos
  delay(1000);
}