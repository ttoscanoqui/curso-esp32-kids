c++
// Importar bibliotecas necesarias
#include <Wire.h>

// Definir constantes para I2C
const int PIN_SDA = 21; // Pin SDA del ESP32 conectado a pin D4 del LCD
const int PIN_SCL = 22; // Pin SCL del ESP32 conectado a pin D5 del LCD

// Definir constantes para la pantalla LCD
const int ADDR_LCD = 0x27; // Dirección I2C de la pantalla LCD (16x2)
const int ROWS_LCD = 2;    // Número de filas de la pantalla LCD
const int COLS_LCD = 16;   // Número de columnas de la pantalla LCD

// Definir variables para almacenar el texto a mostrar en la pantalla
char texto[] = "Práctica 9: Pantalla LCD - Mostrando Información";

void setup() {
  // Inicializar la comunicación I2C del ESP32
  Wire.begin(PIN_SDA, PIN_SCL);
  
  // Inicializar el baudrate de la comunicación serie para depuración
  Serial.begin(9600);
  
  // Comprobar si se puede establecer una conexión con la pantalla LCD
  if (!Wire.beginTransmission(ADDR_LCD)) {
    Serial.println("Error al conectar a la pantalla LCD.");
    while (1); // Ciclo infinito en caso de error
  }
}

void loop() {
  // Limpiar el texto en la pantalla LCD
  Wire.beginTransmission(ADDR_LCD);
  Wire.write(0x00); // Borrar todo
  Wire.endTransmission();
  
  // Mover al primer caracter de la primera fila
  int pos = 0;
  int fila = 0;
  if (fila < ROWS_LCD) {
    Wire.beginTransmission(ADDR_LCD);
    Wire.write((char)(0x80 | fila)); // Posición para escribir en la pantalla LCD
    Wire.endTransmission();
    
    for (int i = 0; i < COLS_LCD; ++i) {
      if (pos < strlen(texto)) { // Comprobar si hay texto que mostrar
        Wire.beginTransmission(ADDR_LCD);
        Wire.write((char)(texto[pos])); // Escribir el caracter en la pantalla LCD
        pos++;
        Wire.endTransmission();
      } else {
        break; // Salir del bucle cuando se haya terminado de escribir el texto
      }
    }
  }
  
  // Esperar un poco antes de refrescar la información
  delay(1000);
}