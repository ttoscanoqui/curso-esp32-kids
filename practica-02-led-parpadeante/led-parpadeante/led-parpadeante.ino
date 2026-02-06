
// Práctica 2: LED Parpadeante - Luces intermitentes
// Componentes: ESP32, LED, Resistencia 220Ω, Cables

const int pinLed = 12; // Pin del LED conectado al GPIO 12
const int tiempoMinimo = 100; // Tiempo mínimo de parpadeo (ms)
const int tiempoMaximo = 500; // Tiempo máximo de parpadeo (ms)

void setup() {
  Serial.begin(115200); // Inicializa la comunicación serie a 115200 baudios
  pinMode(pinLed, OUTPUT); // Configura el pin del LED como salida

  Serial.println("Práctica 2: Luces intermitentes");
}

void loop() {
  // Parpadeo lento
  parpadear(tiempoMaximo);
  delay(tiempoMinimo);

  // Parpadeo rápido
  parpadear(tiempoMinimo);
  delay(tiempoMinimo);

  // Parpadeo intermitente con patrón de 3 luces (encendido, apagado, encendido)
  for (int i = 0; i < 10; i++) {
    parpadear(500); // Tiempo de parpadeo fijo
    delay(tiempoMinimo);
  }
}

// Función para hacer que el LED parpadee con un tiempo determinado
void parpadear(int tiempo) {
  Serial.println("Parpadeando...");
  digitalWrite(pinLed, HIGH); // Enciende el LED
  delay(tiempo);
  digitalWrite(pinLed, LOW); // Apaga el LED
}