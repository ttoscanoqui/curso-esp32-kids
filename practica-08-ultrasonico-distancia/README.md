**🎉 Práctica 8: Sensor Ultrasónico - Mide Distancias 🕰️**

¡Bienvenidos a la práctica más emocionante del curso! En esta lección, aprenderás a utilizar un sensor ultrasónico para medir distancias con precisión. Imagina que estás en el lugar de un piloto de radar, detectando objetos en movimiento 🚀.

**Objetivo de aprendizaje**

Al finalizar esta práctica, podrás:

1. Comprender la función del sensor ultrasónico y su aplicación en la detección de proximidad.
2. Aprender a calcular la distancia utilizando el concepto de tiempo de vuelo.
3. Desarrollar habilidades en programación con el lenguaje C++ para ESP32.

**Conceptos que aprenderás**

* **Tiempo de vuelo**: El tiempo que tarda un sonido en viajar desde el sensor hasta el objeto y regresar. ¡Es como medir la distancia recorrida por una flecha en el aire! 🏹
* **pulseIn**: Una función del lenguaje C++ que nos permite contar los pulsos de señal digital recibidos por el sensor.
* **Cálculos**: Aprenderás a calcular la distancia utilizando la fórmula: `distancia = (tiempo de vuelo x velocidad del sonido) / 2`.

**Lista de materiales**

* ESP32 📈
* Sensor HC-SR04 👀
* Cables 🔌

Puedes encontrar imágenes y enlaces a comprar los componentes en:

* [Adafruit](https://www.adafruit.com)
* [Makerfabs](https://makerfabs.com)

**Diagrama de conexión**

1. Conecta el sensor HC-SR04 al pin `TRIG` del ESP32.
2. Conecta el sensor HC-SR04 al pin `ECHO` del ESP32.
3. Conecta una batería (5V) a los pines `VCC` y `GND` del sensor.

**Explicación del código paso a paso**

1. Inicia sesión en el IDE de Arduino o PlatformIO y crea un nuevo proyecto.
2. Carga el código proporcionado en la práctica:
```cpp
const int trigPin = 12;
const int echoPin = 13;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  digitalWrite(trigPin, HIGH); // Envía un pulso de señal
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  int tiempoVuelo = pulseIn(echoPin, HIGH);
  float distancia = (tiempoVuelo * 0.0343) / 2;
  Serial.print("Distancia: ");
  Serial.println(distancia);
  delay(100);
}
```
**Retos adicionales**

1. **Ajusta la velocidad del sonido**: Aprende a ajustar la velocidad del sonido según las condiciones climáticas.
2. **Detector de obstáculos**: Utiliza este proyecto para crear un detector de obstáculos en un entorno simulado.
3. **Carrera de robots**: Integración con una plataforma de robótica para medir distancias y evitar obstáculos.

**¿Qué sigue?**

¡Felicitaciones! Has completado la práctica 8 🎉. En la siguiente lección, aprenderás a integrar sensores adicionales para crear un sistema de navegación autónoma. ¡No te pierdas!

**Conexión con la próxima práctica:**

La próxima práctica se centrará en el uso de sensores de presión y temperatura para desarrollar un sistema de control de velocidad. ¡Aprovecha esta experiencia para mejorar tus habilidades en programación y electrónica!