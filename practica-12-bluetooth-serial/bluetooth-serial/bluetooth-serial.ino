// PRACTICA 12: Comunicación Bluetooth - Chat Inalámbrico

// Importar la biblioteca de comunicación serial sobre bluetooth
#include <BluetoothSerial.h>

// Definir una constante para la velocidad de comunicación (baudrate)
const int BAUD_RATE = 9600;

// Definir una constante para el nombre del dispositivo
const char *DEVICE_NAME = "ESP32 Chat";

// Crear un objeto de tipo BluetoothSerial
BluetoothSerial SerialBT;

void setup() {
  // Inicializar la comunicación serial a la velocidad definida
  Serial.begin(BAUD_RATE);
  
  // Inicializar la comunicación bluetooth con el nombre definido
  SerialBT.setDeviceName(DEVICE_NAME);
  
  // Establecer el modo de emparejamiento
  SerialBT.setPairMode(true);
  
  // Imprimir un mensaje en el monitor serial para debug
  Serial.println("Inicializando...");
}

void loop() {
  // Leer datos desde la entrada serie
  String data = Serial.readStringUntil('\n');
  
  // Si se recibió algo, imprimirlo y enviarlo por bluetooth
  if (data.length() > 0) {
    Serial.println("Recibido: " + data);
    SerialBT.print(data);
    
    // Esperar a que el otro dispositivo envíe algo
    delay(100);
    
    // Leer respuesta desde la entrada serie bluetooth
    String respuesta = SerialBT.readStringUntil('\n');
    
    // Imprimir la respuesta recibida
    Serial.println("Respuesta: " + respuesta);
  }
}