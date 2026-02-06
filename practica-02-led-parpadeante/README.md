**🎉 Practica 2: LED Parpadeante - Luces Intermitentes 🌟**

**Objetivo de aprendizaje**
Aprender a crear efectos de parpadeo con diferentes velocidades utilizando el microcontrolador ESP32, y entender conceptos fundamentales como bucles, variables y tiempos.

**Conceptos que aprenderás**

* **Bucles**: Son secuencias de instrucciones que se repiten varias veces. Imagina que estás haciendo una tarea repetitiva, como lavar platos, y necesitas hacerlo muchas veces. Un bucle es como un ciclo de lavado de platos que se repite hasta que termines.
* **Variables**: Son contenedores para almacenar información. Piensa en una caja donde puedes guardar objetos diferentes cada vez. Una variable es como esa caja, pero en lugar de objetos, almacena valores numéricos o textuales.
* **Tiempos**: Se refieren a la duración de un evento o acción. Imagina que estás contando hasta 10 segundos para hacer una tarea. El tiempo es el número de segundos que pasan mientras esperas.

**Materiales necesarios**

* ESP32 🤖
* LED 🔦
* Resistencia 220Ω 💡
* Cables 👍

Imágenes de referencia:
- [ESP32](https://www.esp32.com/)
- [LED](https://es.wikipedia.org/wiki/Di%C3%B1amo_led)
- [Resistencia 220Ω](https://es.wikipedia.org/wiki/Resistencia_electrica)

**Diagrama de conexión**

Conecta los componentes según el esquema a continuación:

1. Conecta el LED a un pin digital del ESP32 (por ejemplo, GPIO 0). 📏
2. Conecta la resistencia en serie con el LED para protegerlo del circuito. 🔌
3. Conecta el otro extremo de la resistencia a tierra o a un pin GND del ESP32. 💺

**Explicación del código**

El código estará escrito en C++. Aquí te presentamos una guía paso a paso:

1. **Incluye las bibliotecas necesarias**: Al inicio del archivo, incluye la biblioteca para el LED y cualquier otra que sea necesaria.
```c
#include <Arduino.h>
```
2. **Defina las variables**: Crea una variable para almacenar la velocidad de parpadeo (por ejemplo, `int parpadeo = 500;`) y otra para controlar si el LED está encendido o apagado (`boolean led = false;`).
```c
int parpadeo = 500;
boolean led = false;
```
3. **Diseña el bucle principal**: Utiliza un `while` para crear un ciclo que se repita indefinidamente.
```c
void setup() {
  // Configuración inicial
}

void loop() {
  // Código a ejecutar en cada iteración del bucle
}
```
4. **Implementa el parpadeo**: Dentro del bucle, utiliza la variable `parpadeo` para controlar la velocidad y enciende/apolga el LED según sea necesario.
```c
if (millis() % parpadeo < 50) {
  led = !led;
}
```
5. **Actualiza el estado del LED**: Utiliza una función `digitalWrite()` para actualizar el estado del pin digital correspondiente al LED.
```c
digitalWrite(GPIO_0, led ? HIGH : LOW);
```

**Retos adicionales**

1. **Crea un efecto de parpadeo en cascada**: Agrega más LEDs y ajusta la velocidad de cada uno para crear un efecto de parpadeo en cascada.
2. **Implementa un botón para cambiar la velocidad**: Utiliza un sensor de presión o un botón para permitir a los usuarios cambiar la velocidad del parpadeo.
3. **Crea un efecto de luz que cambia de color**: Utiliza componentes adicionales, como LED RGB, para crear efectos de cambio de color.

**¿Qué sigue?**

¡Felicidades por completar esta práctica! A continuación, exploraremos cómo utilizar el ESP32 con sensores y actuadores para crear proyectos más complejos. En la próxima práctica, aprenderás a trabajar con sensores para controlar la velocidad del parpadeo en función de condiciones externas.

¡Esperamos que disfrutes aprendiendo! 🎉