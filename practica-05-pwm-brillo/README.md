**Título:** 🎉 ¡Controla el brillo de tu LED con PWM! 🔌
=====================================

**Objetivo de aprendizaje:**
En esta práctica, aprenderás a controlar el brillo de un LED utilizando señales PWM (Pulse Width Modulation) en tu ESP32. Esto te permitirá entender cómo manipular la intensidad de una salida digital.

**Conceptos que aprenderás:**

1. **PWM**: Imagina que estás ajustando el volumen de tu música favorita. Puedes hacerlo más fuerte o más suave, ¿verdad? ¡Eso es básicamente lo que hace PWM! En lugar de enviar una señal constante, envíamos una serie de pulsos cortos y largos para controlar la intensidad.
2. **analogWrite**: Esta función en el ESP32 te permite enviar señales PWM a los pines digitales. ¡Es como tener un volúmen en tu código!
3. **Duty cycle**: El duty cycle es la relación entre el tiempo que está activo un pulso y el período total de la señal. Imagina que estás ajustando la intensidad de una luz: si el duty cycle es alto, la luz estará encendida durante más tiempo.

**Materiales necesarios:**

📚 ESP32
💡 LED (rojo o verde funcionan bien)
🔌 Resistencia 220Ω (para conectar el LED al ESP32)
📈 Cables para conectar los componentes

¡Aquí tienes imágenes de referencia! 📸:

* [ESP32](https://www.adafruit.com/product/4347)
* [LED](https://www.sparkfun.com/products/8661)
* [Resistencia 220Ω](https://es.wikipedia.org/wiki/Resistencia_(electricidad))

**Diagrama de conexión:**

1. Conecta el LED a la resistencia 220Ω en serie, como muestra la imagen.
2. Conecta la otra punta de la resistencia al pin digital del ESP32 que deseas utilizar (por ejemplo, GPIO13).
3. Conecta el otro extremo del LED al GND del ESP32.

```mermaid
graph LR;
    A[ESP32] -->|GPIO13|> B[Resistencia 220Ω];
    B --> C[LED];
    D[GND] --> C;
```

**Explicación del código:**

1. Primero, asegúrate de haber instalado la biblioteca ESP32 en tu entorno de desarrollo.
2. En el código, importa la biblioteca `Wire` y declara el pin que vas a utilizar para enviar la señal PWM (en este caso, GPIO13).
3. Utiliza la función `analogWrite()` para enviar una señal PWM con un duty cycle del 50% (la intensidad máxima es del 100% y la mínima es del 0%). Puedes ajustar el duty cycle según tus necesidades.
4. La función `delay(10)` introduce un retardo de 10 milisegundos entre cada cambio en el duty cycle.

```c
#include <Wire.h>

const int ledPin = 13; // Pin que utilizamos para enviar la señal PWM

void setup() {
  pinMode(ledPin, OUTPUT); // Configuramos el pin como salida
}

void loop() {
  analogWrite(ledPin, 128); // Duty cycle del 50%
  delay(10);
}
```

**Retos adicionales:**

1. **Añade un sensor de luz**: Utiliza un sensor de luz (por ejemplo, LDR) para ajustar el brillo del LED según la iluminación ambiente.
2. **Crea un mando a distancia**: Utiliza un botón o una pantalla táctil para controlar el brillo del LED desde una distancia.
3. **Realiza un proyecto de arte**: Utiliza el ESP32 y el LED para crear un artesanado que cambie de color o intensidad según la música que se está reproduciendo.

**¿Qué sigue?**
Después de esta práctica, estarás listo para controlar otros dispositivos electrónicos utilizando señales PWM. ¡No te pierdas la próxima práctica! 🎉