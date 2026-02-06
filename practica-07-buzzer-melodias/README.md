**🎵 Buzzer Musical: Crea Tu Propia Melodía! 🎵**

¡Bienvenidos a la práctica 7 del curso de ESP32 para niños y niñas! En esta emociante aventura, vamos a programar nuestro módulo ESP32 para que toque melodías con un buzzer pasivo. ¡Esto es emocionante!

**Objetivo de aprendizaje:**

* Programar el ESP32 para reproducir melodías con un buzzer.
* Entender cómo funciona la función `tone()` y las frecuencias.
* Trabajar con arrays de notas para crear una canción.

**Conceptos a aprender:**

🎶 **Frecuencias:** Las frecuencias son los números que indican cuántas veces vibra un objeto en un segundo. Imagina que estás tocando una cuerda de guitarra, si la pones más alta, tocará con una frecuencia mayor y suena como un grito agudo. Si la pones baja, tocará con una frecuencia menor y suena como un trueno.

🎶 **Arrays de notas:** Un array es como un contenedor donde puedes guardar valores. En este caso, guardamos las notas (frecuencias) que queremos tocar en una secuencia. ¡Es como escribir la letra de nuestra canción!

**Materiales:**

* 1 módulo ESP32
* 1 buzzer pasivo 🎵
* Cables para conectar los componentes

![Imagen del módulo ESP32 y buzzer](https://www.esp32.com/esp32-buzzer.jpg)

**Diagrama de conexión:**

Conecta el pin digital D2 del módulo ESP32 con el terminal positivo (+) del buzzer. Conecta el terminal negativo (-) del buzzer a tierra (GND).

![Imagen del diagrama de conexión](https://www.esp32.com/conexion-buzzer.jpg)

**Explicación del código paso a paso:**

1. **Incluir la biblioteca:** Necesitamos incluir la biblioteca `tone()` para poder usar el buzzer.
```cpp
#include <Tone.h>
```
2. **Definir las frecuencias:** Creamos un array de notas con las frecuencias que queremos tocar.
```c
const int notes[] = {261, 293, 329, 349, 392}; // C4 E4 G4 A4 C5
```
3. **Programar el buzzer:** Usamos la función `tone()` para programar el buzzer a reproducir las frecuencias en el array.
```cpp
void setup() {
  pinMode(D2, OUTPUT);
  for (int i = 0; i < sizeof(notes) / sizeof(notes[0]); i++) {
    tone(D2, notes[i], 500); // Reproduce la nota durante 500 milisegundos
    delay(100);
  }
}
```
4. **Reproducir la melodía:** En el `loop()`, llamamos a la función `setup()` para empezar a reproducir la melodía.
```cpp
void loop() {
  setup();
}
```

**Retos adicionales:**

1. **Crea una canción original:** ¡No te limites a las notas proporcionadas! Crea tu propia melodía con frecuencias diferentes y repite el código para reproducirla.
2. **Añade efectos de sonido:** Explora cómo puedes modificar la función `tone()` para agregar efectos de sonido, como vibrato o echo.
3. **Conecta un sensor:** Conecta un sensor de movimiento o luz para que el buzzer toque en función del entorno.

**¿Qué sigue?**

¡Felicidades! Has completado con éxito la práctica 7. ¡Estás listo para la siguiente aventura!

En la próxima práctica, aprenderás a conectar un módulo LCD al ESP32 y crear una interfaz gráfica para mostrar datos en tiempo real. ¡No te pierdas el próximo desafío! 🎉