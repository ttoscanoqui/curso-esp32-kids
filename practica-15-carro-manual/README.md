**🚀 Carro Robot - Control Manual 🤖**

**Objetivo de aprendizaje:**
En esta práctica, aprenderás a integrar diferentes componentes para crear un carro robot que se controle con un joystick. Desarrollarás habilidades en programación y electrónica para crear un proyecto interactivo.

**Conceptos clave:**

* **Integración de sistemas**: Combinar diferentes componentes (electrónicos, mecánicos) para lograr un resultado funcional.
* **Movimientos**: Controlar el carro para que se mueva en diferentes direcciones (adelante, atrás, izquierda y derecha).
* **Velocidad**: Ajustar la velocidad del carro para que pueda moverse a diferentes velocidades.

**Materiales:**

| Componente | Descripción |
| --- | --- |
| ESP32 | Placa de desarrollo para proyectos electrónicos (👉 [https://docs.espressif.com/projects/esp-idf/en/latest/get-started/index.html](https://docs.espressif.com/projects/esp-idf/en/latest/get-started/index.html)) |
| 2 Motores DC | Para mover las ruedas del carro (👉 [https://es.wikipedia.org/wiki/Motor_DC](https://es.wikipedia.org/wiki/Motor_DC)) |
| Driver L298N | Para controlar los motores (👉 [https://www.sparkfun.com/tutorials/268](https://www.sparkfun.com/tutorials/268)) |
| Chasis | Base del carro para montar los componentes (👉 [https://es.wikipedia.org/wiki/Chasis](https://es.wikipedia.org/wiki/Chasis)) |
| Ruedas | Para que el carro se mueva (👉 [https://es.wikipedia.org/wiki/Rueda](https://es.wikipedia.org/wiki/Rueda)) |
| Batería | Fuente de energía para el carro (👉 [https://es.wikipedia.org/wiki/Bater%C3%ADa_(electr%C3%B3nica)](https://es.wikipedia.org/wiki/Bater%C3%ADa_(electr%C3%B3nica))) |

**Diagrama de conexión:**

1. Conecta la placa ESP32 a una fuente de poder (batería).
2. Conecta los motores DC a la salida del driver L298N.
3. Conecta las ruedas al chasis y luego al motor DC.
4. Conecta el joystick a la entrada del ESP32.

**Diagrama de conexión paso a paso:**

[Insertar imagen del diagrama de conexión]

**Explicación del código:**

El código para esta práctica se basará en el framework Arduino para ESP32. Crearemos un programa que lea los datos del joystick y los envíe al driver L298N para controlar los motores.

1. Importamos las bibliotecas necesarias ( `Wire` y `Servo` ).
2. Definimos las pines de conexión para el joystick y los motores.
3. Creamos una función que lea los datos del joystick y los envíe al driver L298N.
4. En el loop principal, llamamos a la función creada en el paso 3.

**Código:**
```cpp
#include <Wire.h>
#include <Servo.h>

const int joystickX = A0;
const int joystickY = A1;
const int motorL = 2;
const int motorR = 3;

void setup() {
  Serial.begin(115200);
  pinMode(joystickX, INPUT);
  pinMode(joystickY, INPUT);
  pinMode(motorL, OUTPUT);
  pinMode(motorR, OUTPUT);
}

void loop() {
  int joystickValueX = analogRead(joystickX);
  int joystickValueY = analogRead(joystickY);

  if (joystickValueX > 500) {
    digitalWrite(motorL, HIGH);
    digitalWrite(motorR, LOW);
  } else if (joystickValueX < 500) {
    digitalWrite(motorL, LOW);
    digitalWrite(motorR, HIGH);
  } else {
    digitalWrite(motorL, LOW);
    digitalWrite(motorR, LOW);
  }

  delay(100);
}
```
**Retos adicionales:**

1. **Ajusta la velocidad**: Ajusta la velocidad del carro para que se mueva a diferentes velocidades.
2. **Control con sensores**: Agrega sensores para detectar obstáculos y controlar el movimiento del carro de forma autónoma.
3. **Creación de un sistema de navegación**: Crea un sistema de navegación para que el carro se dirija hacia una meta específica.

**¿Qué sigue?**

La próxima práctica será sobre Control Remoto con Wi-Fi utilizando el ESP32 y la biblioteca Arduino. En esta práctica, aprenderás a controlar el carro desde una aplicación móvil utilizando la conexión Wi-Fi del ESP32. ¡Está listo para sumergirse en la programación de Internet de las Cosas (IoT)! 📱🤖