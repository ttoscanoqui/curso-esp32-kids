c++
// Define las constantes para los pines de entrada/salida
const int ENA = 5;     // Pin del encoder A (en este caso, no se usa)
const int IN1 = 18;    // Pin del encoder B (en este caso, no se usa)
const int IN2 = 19;    // Pin del encoder C (en este caso, no se usa)

// Define las constantes para los pines de salida de los motores
const int ENB = 4;     // Pin del encoder A (en este caso, no se usa)
const int IN3 = 17;    // Pin del encoder B (en este caso, no se usa)
const int IN4 = 16;    // Pin del encoder C (en este caso, no se usa)

// Define la velocidad máxima de los motores en Hz
const int VELOCIDAD_MAXIMA = 100;

void setup() {
  Serial.begin(115200); // Inicializa el puerto serie a 115200 bps

  // Configura los pines como salidas para los motores
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  // Inicializa el estado de los motores a parado
  digitalWrite(ENA, LOW);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(ENB, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void loop() {
  Serial.println("Práctica 13: Control de Motores DC - Movimiento Básico");

  // Configura la velocidad de los motores
  int velocidad = map(analogRead(A0), 0, 1023, 0, VELOCIDAD_MAXIMA);
  analogWrite(ENA, velocidad);
  analogWrite(ENB, velocidad);

  // Cambia la dirección de los motores cada segundo
  static bool direccionAnterior = false;
  bool direccionActual = digitalRead(IN1) == HIGH;

  if (millis() % 1000 < 500 && direccionActual != direccionAnterior) {
    digitalWrite(IN3, !digitalRead(IN3));
    digitalWrite(IN4, !digitalRead(IN4));
    direccionAnterior = direccionActual;
  }

  delay(50); // Tiempo de respuesta del driver L298N
}