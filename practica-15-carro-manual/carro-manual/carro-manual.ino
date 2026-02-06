c++
// Configuración del ESP32
const int pinM1 = 12; // Pin que controla el motor 1 (izquierdo)
const int pinM2 = 13; // Pin que controla el motor 2 (derecho)

// Configuración de velocidad y dirección
const int velocidadMaxima = 255; // Velocidad máxima en escala de 0 a 255
const int aceleracionMinima = 10; // Aceleración mínima para evitar giros bruscos

// Variables para controlar el movimiento del carro
int joystickX, joystickY; // Coordenadas del joystick (izquierda-derecha y adelante-atrás)
int velocidadIzquierda, velocidadDerecha; // Velocidades de los motores

void setup() {
  Serial.begin(9600); // Inicializa la comunicación serie para debug
  pinMode(pinM1, OUTPUT); // Configura el pin del motor 1 como salida
  pinMode(pinM2, OUTPUT); // Configura el pin del motor 2 como salida
  
  // Establece las velocidades iniciales de los motores en cero
  velocidadIzquierda = 0;
  velocidadDerecha = 0;
}

void loop() {
  // Lee las coordenadas del joystick y calcula la dirección y velocidad deseada
  joystickX = analogRead(A0); // Lee el valor del joystick en la pin A0 (izquierda-derecha)
  joystickY = analogRead(A1); // Lee el valor del joystick en la pin A1 (adelante-atrás)

  // Calcula las velocidades de los motores según la dirección y velocidad deseada
  if (joystickX < 512) { // Si el joystick está a la izquierda
    velocidadDerecha = map(joystickX, 0, 512, 0, velocidadMaxima); // Reduce la velocidad derecha
  } else if (joystickX > 512) { // Si el joystick está a la derecha
    velocidadIzquierda = map(joystickX, 512, 1023, 0, velocidadMaxima); // Aumenta la velocidad izquierda
  }

  if (joystickY < 512) { // Si el joystick está hacia adelante
    velocidadDerecha += aceleracionMinima; // Aumenta la velocidad derecha
    velocidadIzquierda -= aceleracionMinima; // Reduce la velocidad izquierda
  } else if (joystickY > 512) { // Si el joystick está hacia atrás
    velocidadDerecha -= aceleracionMinima; // Reduce la velocidad derecha
    velocidadIzquierda += aceleracionMinima; // Aumenta la velocidad izquierda
  }

  // Limita las velocidades de los motores para evitar valores extremos
  velocidadIzquierda = constrain(velocidadIzquierda, 0, velocidadMaxima);
  velocidadDerecha = constrain(velocidadDerecha, 0, velocidadMaxima);

  // Establece las velocidades en los motores según la dirección y velocidad deseada
  analogWrite(pinM1, velocidadIzquierda); // Establece la velocidad del motor izquierdo
  analogWrite(pinM2, velocidadDerecha); // Establece la velocidad del motor derecho

  // Imprime las velocidades de los motores en la consola para debug
  Serial.print("Velocidad Izquierda: ");
  Serial.print(velocidadIzquierda);
  Serial.print(", Velocidad Derecha: ");
  Serial.println(velocidadDerecha);

  delay(50); // Tiempo de actualización del movimiento (ms)
}