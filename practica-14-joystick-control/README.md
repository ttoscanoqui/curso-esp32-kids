**🎉 Practica 14: Joystick - Control Analógico 🤖**

**Objetivo de aprendizaje**
------------------------

En esta práctica, aprenderás a leer posiciones del joystick analógico y utilizarlas para controlar motores. ¡Vamos a hacer que nuestro ESP32 se convierta en un controlador inteligente! 🤓

**Conceptos que aprenderás**
---------------------------

* **analogRead**: ¿Sabes qué es la lectura analógica? Es como leer una escalera de 10 puntos, donde cada punto representa una posición diferente. En esta práctica, aprenderás a leer estas posiciones en el joystick.
* **Mapeo de valores**: Imagina que tienes un mapa con diferentes lugares y quieres saber dónde estás exactamente. El mapeo de valores es como crear un mapa para entender qué significa cada valor leído del joystick.
* **Ejes X-Y**: ¿Recuerdas la gráfica de coordenadas? Bueno, en esta práctica aprenderás a trabajar con ejes X-Y para controlar el movimiento del motor.

**Lista de materiales**
-----------------------

Para empezar, necesitarás los siguientes componentes:

1. **ESP32**: ¡Este es nuestro cerebro! 🧠
2. **Joystick analógico**: Es como un juego de ajedrez, pero en lugar de piezas, tenemos un joystick que nos dice dónde estamos. 🎲
3. **Cables**: Para conectar todo a su lugar. 🔌

**Diagrama de conexión**
-------------------------

Conecta los cables del joystick a las entradas analógicas del ESP32 de la siguiente manera:

1. Conecta el cable rojo (VCC) del joystick al pin 3V3 del ESP32.
2. Conecta el cable negro (GND) del joystick al pin GND del ESP32.
3. Conecta los cables de datos X e Y del joystick a los pines A0 y A1 del ESP32, respectivamente.

**Explicación del código**
---------------------------

El código es como un manual de instrucciones para nuestro ESP32. Aquí te explico paso a paso cómo funciona:

1. Inicializa la biblioteca analogRead y configura las entradas analógicas.
2. Lee las posiciones del joystick utilizando analogRead.
3. Mapea los valores leídos en el joystick a movimientos de motor.
4. Controla los motores según las posiciones del joystick.

Código:
```c
const int xPin = A0;  // Pin para leer la posición X del joystick
const int yPin = A1;  // Pin para leer la posición Y del joystick

void setup() {
  Serial.begin(115200);  // Inicializa la comunicación serial
  pinMode(xPin, INPUT);  // Configura la entrada analógica X
  pinMode(yPin, INPUT);  // Configura la entrada analógica Y
}

void loop() {
  int xValue = analogRead(xPin);  // Lee la posición X del joystick
  int yValue = analogRead(yPin);  // Lee la posición Y del joystick

  // Mapea los valores leídos en el joystick a movimientos de motor
  if (xValue < 512) {
    // Movimiento hacia la izquierda
  } else if (xValue > 512) {
    // Movimiento hacia la derecha
  }

  if (yValue < 512) {
    // Movimiento hacia abajo
  } else if (yValue > 512) {
    // Movimiento hacia arriba
  }
}
```
**Retos adicionales**
--------------------

¿Quieres hacer que tu proyecto sea aún más emocionante? ¡Prueba estos retos!

1. **Añade un botón**: Agrega un botón para pausar y reproducir el movimiento del motor.
2. **Utiliza un display**: Conecta un display para mostrar las posiciones del joystick en tiempo real.
3. **Crea un juego**: Desafía a tus amigos a controlar el motor con el joystick y crea un juego de habilidad.

**¿Qué sigue?**
----------------

¡Felicitaciones! Has completado la práctica 14: Joystick - Control Analógico 🎉. En la siguiente práctica, aprenderás a utilizar sensores ultrasonicos para controlar el movimiento del motor con precisión y seguridad 🔒.

¡Vamos a seguir aprendiendo y creando proyectos increíbles! 💻