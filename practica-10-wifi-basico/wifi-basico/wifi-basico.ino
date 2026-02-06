c++
// Práctica 10: Conectando a WiFi - ESP32 en Internet

// Definir las constantes para la red WiFi
const char* ssid = "Tu_SSID"; // Sustituye por tu SSID de WiFi
const char* password = "Tu_PASSWORD"; // Sustituye por tu contraseña de WiFi

// Incluir la biblioteca WiFi.h
#include <WiFi.h>

void setup() {
  Serial.begin(115200); // Inicializar el puerto serie a 115200 bps
  
  // Conectar al WiFi
  WiFi.begin(ssid, password);
  
  // Esperar a que se conecte
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.println("Intentando conectar...");
  }
  
  // Mostrar mensaje de conexión exitosa
  Serial.println("Conectado a la red WiFi!");
  Serial.println("Dirección IP: ");
  Serial.println(WiFi.localIP());
}

void loop() {
  // No hace falta hacer nada aquí, ya que el ESP32 se quedará conectado a la red WiFi.
}