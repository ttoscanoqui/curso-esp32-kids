// PRACTICA 7: BUZZER MUSICAL - CREAR MELODÍAS

// Importar bibliotecas necesarias
#include <WiFi.h>
#include <SparkFun_BMP180.h>

// Definir constantes para frecuencias de nota
const int FRECUENCIA_DO = 262;
const int FRECUENCIA_RE = 294;
const int FRECUENCIA_MI = 330;
const int FRECUENCIA_FA = 349;
const int FRECUENCIA_SOL = 392;
const int FRECUENCIA_LA = 440;

// Definir la nota base
const int NOTA_BASE = FRECUENCIA_DO;

// Definir el buzo pasivo en una pin digital del ESP32
#define BUZO_PIN 25

void setup() {
  // Configurar la comunicación serie para debug
  Serial.begin(9600);
  
  // Inicializar el buzo pasivo
  pinMode(BUZO_PIN, OUTPUT);
}

void loop() {
  // Tocar la melodía de "Twinkle, Twinkle, Little Star"
  tocarMelodia(TWINKLE_TWINKLE_LITTLE_STAR);
  
  // Tocar una pausa para separar las canciones
  delay(1000);
  
  // Tocar la melodía de "Happy Birthday to You"
  tocarMelodia(HAPPY_BIRTHDAY_TO_YOU);
}

// Función para tocar una nota en el buzo pasivo
void tocarNota(int frecuencia) {
  tone(BUZO_PIN, frecuencia, 100); // Toca la nota durante 100ms
  delay(50); // Espera un poco antes de detener la nota
}

// Función para tocar una melodía completa
void tocarMelodia(const char* melodía) {
  int i = 0;
  while (melodía[i] != '\0') {
    switch (melodía[i]) {
      case 'D':
        tocarNota(NOTA_BASE);
        break;
      case 'R':
        tocarNota(FRECUENCIA_RE);
        break;
      case 'M':
        tocarNota(FRECUENCIA_MI);
        break;
      case 'F':
        tocarNota(FRECUENCIA_FA);
        break;
      case 'S':
        tocarNota(FRECUENCIA_SOL);
        break;
      case 'L':
        tocarNota(FRECUENCIA_LA);
        break;
    }
    i++;
  }
}

// Melodías disponibles
const char* TWINKLE_TWINKLE_LITTLE_STAR = "D D R M F S L D";
const char* HAPPY_BIRTHDAY_TO_YOU = "F F G A G F E D C";

void debug(const char* mensaje) {
  Serial.println(mensaje);
}