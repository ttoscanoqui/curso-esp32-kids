**🎉 Conecta tu ESP32 a Internet 🌐**

**Objetivo de aprendizaje**
------------------------

En esta práctica, aprenderás a conectar tu ESP32 a una red WiFi y acceder a Internet. ¡Es hora de que tu dispositivo conectado se unan al mundo digital! 😊

**Conceptos a aprender**
-------------------------

### ¿Qué es WiFi? 🤔

WiFi es una forma de conectar tus dispositivos a Internet sin usar cables. Funciona como una radio, pero en lugar de música, envía y recibe datos.

### ¿Qué son SSID y Password? 🔒

SSID (Service Set Identifier) es el nombre de tu red WiFi. Es como el nombre de tu escuela o de tu casa. 🏫👀

Password es la contraseña para acceder a tu red WiFi. Es como la combinación secreta para abrir tu puerta. 🔓

### ¿Qué es IP Address? 💻

IP Address (Dirección IP) es como la dirección de tu casa en Internet. Es un número especial que identifica a tu dispositivo en la red.

**Lista de materiales**
-------------------------

* ESP32
* Tarjeta de cable USB para conectar el ESP32 al ordenador
* Cable de alimentación para el ESP32 (no incluido)
* Ordenador con IDE Arduino (no incluido)

¡Puedes encontrar más información sobre estos componentes en la siguiente imagen! 👉 [Material de referencia](https://www.sparkfun.com/tutorials/220/fig01.jpg) 🔗

**Diagrama de conexión**
-------------------------

1. Conecta el ESP32 a tu ordenador utilizando la tarjeta de cable USB.
2. Conecta el cable de alimentación al ESP32.
3. Abre el IDE Arduino en tu ordenador y selecciona el tipo de dispositivo como "ESP32".
4. Configura el WiFi seleccionando el SSID y Password de tu red.

**Explicación del código paso a paso**
--------------------------------------

1. Primero, debes importar la biblioteca WiFi.h en tu proyecto:
```cpp
#include <WiFi.h>
```
2. Luego, debes configurar tus credenciales de WiFi (SSID y Password) en el código:
```cpp
const char* ssid = "TuSSID";
const char* password = "TuPassword";
```
3. Después, debes conectar tu ESP32 a la red WiFi utilizando la función `WiFi.begin(ssid, password)`:
```cpp
WiFi.begin(ssid, password);
```
4. Finalmente, puedes verificar si se ha conectado correctamente mediante la función `WiFi.status()`:
```cpp
if (WiFi.status() == WL_CONNECTED) {
  Serial.println("¡Conectado a Internet!");
} else {
  Serial.println("Error al conectar");
}
```

**Retos adicionales**
----------------------

1. **Mejora la seguridad**: Crea un sistema de autenticación para acceder a tu dispositivo.
2. **Mide la velocidad**: Utiliza el ESP32 para medir la velocidad de tu conexión WiFi.
3. **Controla dispositivos**: Conecta otros dispositivos a Internet utilizando el ESP32 como puente.

**¿Qué sigue?**
----------------

¡Excelente! Has conectado tu ESP32 a Internet. En la próxima práctica, aprenderás a enviar y recibir datos entre dispositivos utilizando protocolos de comunicación como TCP/IP y MQTT 📈👍