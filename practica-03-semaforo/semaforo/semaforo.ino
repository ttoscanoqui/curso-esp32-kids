
// Inicializar pines de salida para los LEDs
const int PIN_ROJO = 12;
const int PIN_AMARILLO = 13;
const int PIN_VERDE = 14;

void setup() {
  // Configurar los pines como salidas
  pinMode(PIN_ROJO, OUTPUT);
  pinMode(PIN_AMARILLO, OUTPUT);
  pinMode(PIN_VERDE, OUTPUT);

  // Imprimir en consola que se está configurando el hardware
  Serial.println("Configurando hardware...");
}

void loop() {
  // Secuencia de colores para simular un semáforo inteligente
  digitalWrite(PIN_ROJO, HIGH); // Encender LED rojo
  delay(1000); // Esperar durante 1 segundo

  digitalWrite(PIN_AMARILLO, HIGH); // Encender LED amarillo
  digitalWrite(PIN_VERDE, LOW); // Apagar LED verde
  delay(2000); // Esperar durante 2 segundos

  digitalWrite(PIN_ROJO, LOW); // Apagar LED rojo
  digitalWrite(PIN_AMARILLO, LOW); // Apagar LED amarillo
  digitalWrite(PIN_VERDE, HIGH); // Encender LED verde
  delay(1000); // Esperar durante 1 segundo

  // Imprimir en consola la secuencia de colores actual
  Serial.println("Rojo...");
  delay(500);

  Serial.println("Amarillo...");
  delay(500);

  Serial.println("Verde...");
}

// Función para comprobar si hay errores en el código
void error(const char *mensaje) {
  // Imprimir en consola el mensaje de error
  Serial.println("Error: " + String(mensaje));
  while (1); // Bucle infinito para evitar que el programa siga adelante con errores
}