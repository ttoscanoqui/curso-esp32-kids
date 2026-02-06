c++
// Definimos las constantes
const int TRIG_PIN = 5; // Pino de trigger del sensor
const int ECHO_PIN = 4; // Pino de echo del sensor

void setup() {
  Serial.begin(115200); // Iniciamos la comunicación serial a 115200 baudios
  
  // Configuramos los pines como entrada y salida
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  
  Serial.println("Práctica 8: Sensor Ultrasónico - Mide Distancias");
}

void loop() {
  // Generamos un pulso de trigger del sensor para medir la distancia
  digitalWrite(TRIG_PIN, HIGH); // Pino de trigger a nivel alto
  delayMicroseconds(10); // Mantenemos el pino en alto durante 10 microsegundos
  digitalWrite(TRIG_PIN, LOW); // Pino de trigger a nivel bajo
  
  // Lee el tiempo de vuelo del pulso echo
  long tiempoVuelo = pulseIn(ECHO_PIN, HIGH);
  
  // Calcula la distancia en centímetros
  float distanciaCM = (tiempoVuelo * 0.034 / 2); // Formula: distancia = (tiempoVuelo * velocidad del sonido) / 2
  
  Serial.print("Distancia: ");
  Serial.println(distanciaCM);
  
  delay(100); // Esperamos 100 milisegundos antes de medir la distancia nuevamente
}