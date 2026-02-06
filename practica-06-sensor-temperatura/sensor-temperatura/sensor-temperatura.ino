c++
// Importar la librería DHT (DHT11/DHT22)
#include "DHT.h"

// Definir constantes
const int PIN_DHT = 5; // Pin en el que se conecta el sensor DHT11/DHT22
const int TIEMPO_LECTURA = 200; // Tiempo de lectura del sensor (ms)

// Definir la función setup() para inicializar los pines y la comunicación serial
void setup() {
  Serial.begin(115200); // Inicializar la comunicación serial a 115200 baudios

  // Configurar el pin como entrada
  pinMode(PIN_DHT, INPUT);

  // Imprimir mensaje en la consola del IDE
  Serial.println("Termómetro digital ESP32");
  Serial.println("Lectura de temperatura ambiente...");
}

// Definir la función loop() para leer y mostrar la temperatura ambiente
void loop() {
  // Leer el sensor DHT11/DHT22
  int humedad = dht.readHumidity(PIN_DHT);
  float temperatura = dht.readTemperature(PIN_DHT);

  // Imprimir mensaje en la consola del IDE con la temperatura y humedad actual
  Serial.print("Temperatura: ");
  Serial.print(temperatura);
  Serial.println(" °C");
  Serial.print("Humedad: ");
  Serial.print(humedad);
  Serial.println(" %");

  // Esperar un tiempo determinado antes de leer nuevamente el sensor
  delay(TIEMPO_LECTURA);

  // Imprimir mensaje en la consola del IDE para debug
  Serial.println("Lectura realizada");
}

// Instanciar la clase DHT con el pin correspondiente
DHT dht(PIN_DHT, DHT11);