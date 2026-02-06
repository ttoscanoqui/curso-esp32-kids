**🎉 Practica 13: Controla los motores DC - Movimiento Básico 🚀**

**Objetivo de aprendizaje:** En esta práctica, aprenderás a controlar la velocidad y dirección de motores DC utilizando un ESP32 y un Driver L298N. ¡Prepárate para dominar el movimiento básico de los motores! 🤖

**Conceptos que aprenderás:**

* **Control de motores:** Aprenderás a hacer que los motores se muevan en diferentes direcciones y a controlar su velocidad.
* **H-Bridge:** Descubrirás cómo funciona el Driver L298N, un H-Bridge que permite controlar la dirección y velocidad de los motores DC.
* **Dirección:** Aprenderás a hacer que los motores se muevan hacia adelante o hacia atrás.

**Materiales necesarios:**

📸 [ESP32](https://es.aliexpress.com/wholesale?catId=400021&initSearcHQuery=e+esp32)

🎉 [Motor DC](https://es.aliexpress.com/wholesale?catId=400021&initSearcHQuery=motor+d+c)

💡 [Driver L298N](https://es.aliexpress.com/wholesale?catId=400021&initSearcHQuery=l+298n)

🔋 [Batería 9V](https://es.aliexpress.com/wholesale?catId=400021&initSearcHQuery=bateria+9v)

💻 [Cables y conectores](https://es.aliexpress.com/wholesale?catId=400021&initSearcHQuery=cabos+conectores)

**Diagrama de conexión:**

![Conexión del motor DC al ESP32](image1.jpg "Conexión del motor DC")

1. Conecta el Driver L298N a la placa ESP32.
2. Conecta los motores DC a los pinos M1 y M2 del Driver L298N.
3. Conecta la batería 9V al Driver L298N.

**Explicación del código:**

El código que se proporcionará en esta práctica utiliza la biblioteca de control de motores para ESP32. A continuación, te explicamos cómo funciona:

1. **Inclusión de bibliotecas:** La biblioteca `MotorControl` se incluye para controlar los motores.
2. **Configuración del driver:** Se configura el Driver L298N con la velocidad y dirección deseada.
3. **Control de motor:** El motor se hace girar en la dirección deseada a una velocidad determinada.

**Código:**
```c
#include <MotorControl.h>

const int velocidad = 50; // Velocidad del motor (0-100)
const int direccion = 1; // Dirección del motor (1 adelante, -1 atrás)

void setup() {
  MotorControl.init(L298N); // Inicializa el Driver L298N
  MotorControl.setSpeed(velocidad); // Establece la velocidad del motor
  MotorControl.setDirection(direccion); // Establece la dirección del motor
}

void loop() {
  MotorControl.run(); // Hace girar el motor en la dirección y velocidad establecidas
}
```
**Retos adicionales:**

1. **Añade un sensor de distancia:** Añade un sensor de distancia para que el robot se detenga antes de chocar con un objeto.
2. **Crea un patrón de movimiento:** Crea un patrón de movimiento que haga que los motores se muevan en diferentes direcciones y velocidades.
3. **Añade una función de reversión:** Añade una función para hacer que el robot gire en sentido contrario.

**¿Qué sigue?**

¡Bien hecho! Has completado la práctica 13. Ahora, prepárate para la siguiente práctica: **Control de Sensores - Detección de Objetos** 🤖 En esta práctica, aprenderás a detectar objetos con un sensor ultrasonico y a controlar el movimiento del robot en consecuencia.

¡Diviértete aprendiendo! 🎉