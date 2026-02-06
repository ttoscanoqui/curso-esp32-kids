**🔥 Termómetro Digital con ESP32 🔌**

**Objetivo de aprendizaje:** En esta práctica, aprenderás a leer y mostrar la temperatura ambiente utilizando un sensor DHT11/DHT22 y el microcontrolador ESP32.

**Conceptos que aprenderás:**

* **Sensores**: ¿Qué son los sensores? Son dispositivos que nos permiten detectar cambios en nuestro entorno. En este caso, el sensor DHT11/DHT22 mide la temperatura y la humedad del aire.
* **Librerías**: Las librerías son como cajas de herramientas que nos permiten utilizar funciones predefinidas para interactuar con los sensores y otros dispositivos. En esta práctica, utilizaremos la librería DHT11/DHT22 para leer los datos del sensor.
* **Serial Monitor**: El Serial Monitor es una herramienta que te permite ver lo que está sucediendo en el microcontrolador mientras se ejecuta el programa. Es como tener un "ojo" que te muestra lo que está pasando en la computadora.

**Materiales:**

* ESP32
* Sensor DHT11/DHT22 (compra uno aquí: [Amazon](https://www.amazon.com/s?k=DHT11))
* Cables USB y de conexión al sensor
* Tarjeta SD o una computadora con IDE

**Diagrama de conexión:** 🤔

1. Conecta el sensor DHT11/DHT22 a la ESP32 como se muestra en la imagen:
![Conexión del sensor](https://i.imgur.com/6m0f5eL.jpg)
2. Conecta los cables USB y SD (si utilizas una tarjeta SD) a la ESP32.
3. Conecta el cable de alimentación a la ESP32.

**Explicación del código paso a paso:**

1. **Incluye la librería**: Agrega la siguiente línea al principio del archivo `main.cpp`:
```cpp
#include <DHT.h>
```
2. **Inicializa el sensor**: Crea una variable llamada `dht` y inicialízala con los siguientes valores:
```cpp
DHT dht(DHT_PIN, DHT_TYPE);
```
3. **Lee los datos del sensor**: Utiliza la función `read()` para leer los datos del sensor y almacénalos en variables llamadas `temperature` y `humidity`:
```cpp
float temperature = dht.readTemperature();
float humidity = dht.readHumidity();
```
4. **Envía los datos al Serial Monitor**: Utiliza la función `println()` para enviar los datos al Serial Monitor:
```cpp
Serial.println("Temperatura: " + String(temperature) + " C");
Serial.println("Humedad: " + String(humidity) + "%");
```
**Retos adicionales:**

1. **Agregar un display**: ¿Por qué no agregar un display para mostrar los datos de temperatura y humedad en forma gráfica?
2. **Crear un sistema de alarma**: ¿Qué pasa si la temperatura o la humedad son demasiado altas o bajas? ¡Crea un sistema de alarma que nos avise cuando esto sucede!
3. **Conectar a Internet**: ¿Qué pasaría si conectamos nuestra ESP32 a Internet y enviamos los datos de temperatura y humedad a una base de datos en línea?

**¿Qué sigue?:**

¡Bien hecho! Has completado la práctica 6: Termómetro Digital con ESP32. En la siguiente práctica, aprenderás a crear un sistema de seguridad para tu hogar utilizando la ESP32 y sensores de movimiento. ¡Estoy emocionado de verte allí!