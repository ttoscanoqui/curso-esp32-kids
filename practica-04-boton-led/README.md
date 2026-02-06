**🔌 Botón Interactivo: Control Manual 🔌**
=====================================================

¡Bienvenidos a la práctica 4 del curso de ESP32! En esta sesión, aprenderás a controlar un LED con un botón presionando el mismo. ¡Vamos a hacer que nuestro proyecto sea interactivo!

**Objetivo de aprendizaje:**
-------------------------

* Entender cómo leer entradas digitales con la función `digitalRead()`.
* Aprender sobre Pull-up/Pull-down y su aplicación en circuitos electrónicos.

**Conceptos clave:**
--------------------

### Entradas digitales

Imagina que tienes un interruptor de luz en tu habitación. Puede estar encendido o apagado, ¡eso es básicamente una entrada digital! En el mundo de los microcontroladores como ESP32, podemos leer estos estados (encendido/apagado) usando la función `digitalRead()`.

### Pull-up/Pull-down

Imagina que tienes un cable eléctrico y quieres conectarlo a una fuente de poder. Si no hay nada conectado al otro extremo, el cable estará "a tierra" o con un voltaje cero. Los Pull-up y Pull-down son componentes que ayudan a establecer este valor (alta/voltaje cero) en ausencia de señal.

**Materiales necesarios:**
-------------------------

* ESP32
* LED (encendido)
* Pulsador (botón)
* Resistencias (220 ohmios)
* Cables Jumper

¡Aquí tienes imágenes de referencia para los materiales!

[Imagen del ESP32](https://github.com/espressif/esp-idf/blob/master/components/esp32/include/sys/param.h#L22)

[Imagen del LED](https://www.amazon.com/s?k=led+encendido&ref=nb_sb_noss_1)

[Imagen del Pulsador](https://www.amazon.com/s?k=botón+pulsador&ref=nb_sb_noss_2)

**Diagrama de conexión:**
-------------------------

### Paso 1: Conecta el LED

* Conecta los cables al ESP32. El negativo va en GND, el positivo (corto) en GPIO 25 y el otro extremo conectado a un resistor de 220 ohmios.

### Paso 2: Conecta el botón

* Conecta el pulso a la salida del interruptor digital SCL (GPIO 27).

**Código paso a paso:**
----------------------

### Inclusión de bibliotecas y configuración inicial
```c
#include <WiFi.h>
```
### Configuración de GPIO como entrada/digitalRead
```c
void setup() {
  pinMode(25, OUTPUT); // Configura LED como salida
  pinMode(27, INPUT_PULLUP); // Configura botón como entrada con Pull-up
}
```

### Lectura del estado del botón y encendido del LED
```c
void loop() {
  int estadoBoton = digitalRead(27);
  if (estadoBoton == LOW) { // Si está presionado...
    digitalWrite(25, HIGH); //...encender el LED.
  } else {
    digitalWrite(25, LOW); // De lo contrario, apagarlo.
  }
}
```

**Retos adicionales:**
----------------------

1. **¡Añade un reloj!** Añade una pantalla LCD para mostrar la hora en tiempo real.
2. **¡Más interacción!** Agrega más botones o controles de usuario y haz que el proyecto sea más interactivo.
3. **¡Control remoto!** Utiliza Wi-Fi para controlar el LED desde tu teléfono o tableta.

**¿Qué sigue?**
----------------

Ahora que has aprendido a controlar un LED con un botón, ¡estás listo para la práctica 5: Sensores y actuadores! Conectaremos sensores de movimiento y luz para hacer que nuestro proyecto sea aún más interesante. ¡Vamos allá!