**¡Hola a todos! 🎉**
**Práctica 1: ¡Hola Mundo! - Encendiendo tu primer LED 💡**

**Objetivo de aprendizaje:** En esta práctica, aprenderás a conectar y programar tu ESP32 para encender un LED. Estás listo para empezar a explorar el mundo del desarrollo de software en la nube con la plataforma ESP32! 🌐

**Conceptos que aprenderás:**

 * **GPIO (Entrada/Salida General)**: Imagine que tienes una caja de música y necesitas conectar un microfono. El GPIO es como la entrada donde conectas el microfono para que la música se escuche.
* **digitalWrite**: Es como presionar un botón en tu walkman favorito. Cuando lo haces, la música comienza a sonar. En este caso, digitalWrite es como enviar una señal eléctrica al LED para que se encienda.
* **pinMode**: Esto es similar a ajustar el volumen de tu walkman. Lo usamos para decirle a nuestro ESP32 qué tipo de conexión (digital o analógica) debe usar con el LED.
* **delay**: Es como pausar la música para que puedas escuchar una parte en particular. En este caso, delay nos permite hacer que el LED se encienda por un momento antes de apagarse.

**Materiales necesarios:**

 * ESP32 (conectado a tu computadora)
 * Un LED 🌟
 * Una resistencia de 220Ω ⚡️
 * Cables para conectar todo 🔗

**Conexión paso a paso:**

1. Conecta el LED al pin **GPIO 2** del ESP32.
2. Coloca la resistencia de 220Ω entre el pin GPIO 2 y la pata negativa del LED (GND).
3. Conecta los cables entre las patas del LED y el ESP32.

**Código paso a paso:**

1. Abre tu editor de texto favorito para escribir código en Python.
2. Instala la biblioteca **microPython** si no lo has hecho antes.
3. Crea un archivo llamado `hello_world.py` y escribe el siguiente código:
```python
import machine

# Configura el pin como salida (para enviar señal al LED)
machine.Pin(2, mode=machine.Pin.OUT)

# Enciende el LED durante 1 segundo
machine.Pin(2).value(1) # digitalWrite: envía señal para encender
delay(1000) # espera un poco antes de apagar

# Apaga el LED
machine.Pin(2).value(0) # digitalWrite: envía señal para apagar
```
4. Conecta tu ESP32 a la computadora y ejecuta `hello_world.py` en el terminal.

**Retos adicionales:**

1. **Añade un botón**: Haz que el LED se encienda cuando presiones un botón conectado al ESP32.
2. **Enciende varios LEDs**: Aprende a controlar múltiples LEDs usando diferentes pines GPIO del ESP32.
3. **Crea un temporizador**: Haz que el LED se encienda y apague de manera cíclica con un determinado tiempo de duración.

**¿Qué sigue? 🤔**

¡Felicidades! Has completado la práctica 1. En la próxima lección, aprenderás a trabajar con sensores para detectar cambios en tu entorno. Está emocionante explorar el mundo del desarrollo de software en la nube con ESP32!

¡Sigue adelante y no tengas miedo de experimentar! 💡