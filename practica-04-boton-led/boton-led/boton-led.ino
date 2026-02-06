// Práctica 4: Botón Interactivo - Control Manual

// Constantes para configurar los pines
const int PIN_BOTON = 12; // Pin del botón
const int PIN_LED = 13; // Pin del LED

void setup() {
  Serial.begin(115200); // Inicializar la comunicación serie a 115200 bps
  
  // Configurar el pin del botón como entrada digital con Pull-up
  pinMode(PIN_BOTON, INPUT_PULLUP);
  
  // Configurar el pin del LED como salida digital
  pinMode(PIN_LED, OUTPUT);
}

void loop() {
  int estadoBoton = digitalRead(PIN_BOTON); // Leer el estado del botón
  
  if (estadoBoton == LOW) { // Si el botón está presionado (LOW)
    Serial.println("Botón presionado!");
    digitalWrite(PIN_LED, HIGH); // Encender el LED
  } else {
    Serial.println("Botón no presionado...");
    digitalWrite(PIN_LED, LOW); // Apagar el LED
  }
  
  delay(50); // Retraso para evitar lecturas rápidas
}