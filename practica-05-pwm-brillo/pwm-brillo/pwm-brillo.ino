c++
// Constantes
const int ledPin = 13; // Pin del LED conectado a la ESP32
const int resistencia = 220; // Valor de la resistencia en ohmios

void setup() {
  Serial.begin(9600); // Inicializa el puerto serie a 9600 bps
  pinMode(ledPin, OUTPUT); // Configura el pin del LED como salida
  
  // Mensaje para confirmar que se ha iniciado el programa
  Serial.println("Práctica 5: Control de Brillo con PWM");
}

void loop() {
  // Establece un duty cycle de 0% (apagado)
  analogWrite(ledPin, 0);
  delay(1000); // Espera durante 1 segundo
  
  // Establece un duty cycle de 50% (media intensidad)
  analogWrite(ledPin, 512);
  delay(1000); // Espera durante 1 segundo
  
  // Establece un duty cycle de 100% (maxima intensidad)
  analogWrite(ledPin, 1023);
  delay(1000); // Espera durante 1 segundo
  
  // Bucle infinito para mantener la aplicación en ejecución
}

// No hay funciones adicionales ni variables globales definidas