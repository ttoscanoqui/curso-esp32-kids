**📱💻 Práctica 12: Comunicación Bluetooth - Chat Inalámbrico 🎉**

**Objetivo de aprendizaje**
En esta práctica, aprenderás a enviar y recibir datos entre dos dispositivos ESP32 mediante Bluetooth. ¡Imagina poder hablar con tus amigos desde cualquier parte del mundo sin necesidad de cables! 😊

**Conceptos que aprenderás**

* **BluetoothSerial**: un protocolo para conectar dispositivos inalámbricos y compartir datos.
* **Emparejamiento**: la forma en que los dispositivos se conectan entre sí.
* **Serial**: una forma de comunicación entre dispositivos a través de cables o inalámbricamente.

**¿Qué son estos conceptos?**

Imagine que estás jugando con un amigo en una ciudad lejana. Quieres compartir tus secretos, pero no hay manera de hacerlo sin hablar en voz alta. ¡Eso es lo que hace el BluetoothSerial! Es como una red de wifi que te permite conectar dispositivos y compartir datos.

El emparejamiento es como cuando dos amigos se conocen por primera vez. Se presentan, se saludan y se conectan. De la misma manera, los dispositivos ESP32 se emparejan para comunicarse entre sí.

La serial es como una forma de comunicación a través de un cable. Imagina que tienes un teléfono viejo con cable y lo conectas a tu computadora. La serial es como eso, pero en este caso, nos permite conectar dispositivos inalámbricamente o por cable.

**Materiales necesarios**

* 2 unidades de ESP32 (pueden ser bordes o tarjetas)
* Cabos USB para conectar los ESP32 a la computadora
* Cables para conectar los ESP32 entre sí (opcional)

![ESP32](https://i.imgur.com/vz6xjJW.jpg "Esp32")

**Diagrama de conexión**

1. Conecta un ESP32 a la computadora mediante el cable USB.
2. Abre el programa Arduino y crea un nuevo proyecto para ese ESP32.
3. Conecta otro ESP32 a la computadora mediante el cable USB.
4. Crea un nuevo proyecto en Arduino para ese segundo ESP32.
5. Conecta ambos ESP32 entre sí con cables (opcional).

![Conexión](https://i.imgur.com/6uQ7eHf.jpg "Conexión")

**Código**

El código es el corazón del proyecto. Aquí te dejo los pasos para crear un chat inalámbrico:

1. En el archivo `sketch.ino`, agrega las bibliotecas necesarias: `#include <BluetoothSerial.h>`
2. Crea una instancia de la clase BluetoothSerial: `BluetoothSerial SerialBT;`
3. Configura el dispositivo como emisor o receptor. Por ejemplo, si quieres enviar datos desde un ESP32 a otro, configúralo como emisor.

```cpp
void setup() {
  Serial.begin(9600);
  SerialBT.begin("ESP32");
}
```

4. En el loop, envía y recibe datos entre los dispositivos. Por ejemplo:

```cpp
void loop() {
  if (Serial.available()) {
    String mensaje = Serial.readStringUntil('\n');
    SerialBT.println(mensaje);
  }
  
  if (SerialBT.available()) {
    String respuesta = SerialBT.readStringUntil('\n');
    Serial.println(respuesta);
  }
}
```

**Retos adicionales**

1. **Adición de seguridad**: agrega un código para que solo los dispositivos emparejados puedan enviar y recibir datos.
2. **Uso de sensores**: conecta sensores como un ultrasonido o una cámara para enviar datos en tiempo real a través del chat inalámbrico.
3. **Interfaz gráfica**: crea una interfaz gráfica utilizando librerías como `LiquidCrystal` o `OLED` para visualizar los mensajes.

**¿Qué sigue?**

¡Felicidades! Has creado un chat inalámbrico con ESP32. En la siguiente práctica, aprenderás a programar un proyecto de Internet de las cosas (IoT) utilizando protocolos como MQTT y HTTP. ¡Estamos emocionados por ver lo que creas en el futuro! 🚀