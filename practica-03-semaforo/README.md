**🚨 Práctica 3: Semáforo Inteligente 🚨**

**Objetivo de aprendizaje:** Crear un semáforo inteligente con LEDs rojo, amarillo y verde utilizando el ESP32.

**Conceptos que aprenderás:**

 * **Múltiples salidas**: Imagina que tienes varias luces en una habitación y quieres encenderlas todas al mismo tiempo. Eso es lo que vamos a hacer con nuestro semáforo inteligente.
* **Secuencias**: Recuerda la secuencia de un baile, donde debes seguir los pasos en orden para bailar correctamente. En este proyecto, crearás una secuencia de luces para simular el funcionamiento de un semáforo real.
* **Estados**: Pregúntate qué es lo que hace que algo esté "encendido" o "apagado". En este proyecto, aprenderás a controlar los estados de tus LEDs.

**Materiales:**

* ESP32
* 3 LEDs (rojo, amarillo, verde) 🌟
* 3 Resistencias 220Ω ⚙️
* Cables 🔌

[Tienes una imagen de referencia aquí](https://www.esp32.com/es/descargas/docs/esp32-reference-manual.pdf)

**Diagrama de conexión:**

1. Conecta el ESP32 a un cable USB para alimentarlo.
2. Conecta los LEDs a las salidas del ESP32 según la siguiente tabla:

| LED | Salida ESP32 |
| --- | --- |
| Rojo | GPIO 5 (D1) |
| Amarillo | GPIO 4 (D2) |
| Verde | GPIO 13 (D7) |

Conecta las resistencias de 220Ω entre los LEDs y la salida correspondiente del ESP32.

**Explicación del código paso a paso:**

1. Carga el IDE de Arduino en tu computadora.
2. Abre un nuevo proyecto y selecciona el board ESP32.
3. Agrega las bibliotecas necesarias (`WiFi` y `ESP32`) y crea una variable para cada LED.
4. En el setup(), inicializa los LEDs a estado apagado.
5. En el loop(), crea una secuencia de luces que simule un semáforo real:
 * Rojo: 3 segundos
 * Amarillo: 1 segundo
 * Verde: 3 segundos
6. Utiliza la función `digitalWrite()` para encender y apagar los LEDs según la secuencia.

**Reto extra:** 👀

* Agrega una opción de tiempo para que el semáforo cambie automáticamente cada cierto número de segundos.
* Incorpora un botón para cambiar manualmente la secuencia del semáforo.
* Crea un sistema de seguridad para evitar que se encienda el semáforo en estado rojo durante más de 5 segundos.

**¿Qué sigue? 🤔**

¡Felicidades! Has completado la práctica 3. Ahora, prepárate para la siguiente práctica: **Control de motores con ESP32**. ¡Tienes mucho que aprender y crear! 💻