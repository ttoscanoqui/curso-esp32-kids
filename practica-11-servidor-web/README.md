**📚 Practica 11: Servidor Web - Control desde el Navegador 🌐**

**Objetivo de aprendizaje:** Crea una página web para controlar LEDs con tu ESP32, ¡prueba tus habilidades en programación y tecnología!

**Conceptos que aprenderás:**

📊 **WebServer**: Un servidor que permite que otros dispositivos se conecten a través de Internet. Imagina un lugar donde todos los estudiantes pueden acceder y controlar sus LEDs desde cualquier parte del mundo.

💻 **HTML**: Lenguaje de marcado para crear contenido web. Es como escribir un cuento con etiquetas especiales para decirle al navegador cómo mostrar la información.

📈 **HTTP requests**: Peticiones que se envían entre el cliente (tu navegador) y el servidor (el ESP32). Son como mensajes que decimos: "¡Hola, quiero encender el LED número 1!"

**Materiales necesarios:**

![ESP32](https://cdn-shop.adafruit.com/240x480/3314-01.jpg)
* Un módulo ESP32 (puedes encontrarlos en línea o en tiendas de electrónica)

![LEDs](https://encrypted-tbn0.gstatic.com/images?q=tbn%3AANd9GcSjRkQH8wzOvWnJr3bN6VjIh2LmJ1UuY3l0oQ&usqp=CAU)
* Un par de LEDs (puedes elegir colores diferentes)

![Cables](https://encrypted-tbn0.gstatic.com/images?q=tbn%3AANd9GcR5xjzQ4V1yP8Z4uVtW6M7Bm2KqXoFvYiLsDg&usqp=CAU)
* Cables para conectar el ESP32 a los LEDs

**Diagrama de conexión:**

1. Conecta el módulo ESP32 a tu computadora o tableta.
2. Conecta los LEDs al módulo ESP32 según la tabla de conexiones:
	* LED 1: GPIO 0
	* LED 2: GPIO 1
3. Verifica que todo esté conectado correctamente.

**Explicación del código paso a paso:**

Primero, necesitamos instalar la biblioteca `ESP8266WiFi` en el IDE de Arduino (Arduino IDE). Puedes hacer esto siguiendo las instrucciones en línea.

Ahora, crea un nuevo proyecto y copia el siguiente código:
```c
#include <WiFi.h>

const char* ssid = "tuRed";
const char* password = "tuaContraseña";

// Definir los pines para los LEDs
int led1 = 0;
int led2 = 1;

WiFiServer server(80);

void setup() {
  Serial.begin(115200);
  
  // Conectar a la red Wi-Fi
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.println("Conectando...");
  }
  Serial.println("¡Conectado!");
  Serial.print("Dirección IP: ");
  Serial.println(WiFi.localIP());
  
  // Inicializar el servidor
  server.begin();
}

void loop() {
  WiFiClient client = server.available();
  
  if (client) {
    String request = client.readStringUntil('\r');
    Serial.println(request);
    
    if (request.indexOf("/encender1") != -1) {
      digitalWrite(led1, HIGH);
    } else if (request.indexOf("/apagar1") != -1) {
      digitalWrite(led1, LOW);
    }
    
    if (request.indexOf("/encender2") != -1) {
      digitalWrite(led2, HIGH);
    } else if (request.indexOf("/apagar2") != -1) {
      digitalWrite(led2, LOW);
    }
    
    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/html");
    client.println("");
    client.println("<!DOCTYPE html><html>");
    client.println("<head><title>Control de LEDs</title></head>");
    client.println("<body>");
    client.println("<h1>Control de LEDs</h1>");
    client.println("<button onclick=\"location.href='/encender1'\">Enciende LED 1</button>");
    client.println("<button onclick=\"location.href='/apagar1'\">Apaga LED 1</button>");
    client.println("<button onclick=\"location.href='/encender2'\">Enciende LED 2</button>");
    client.println("<button onclick=\"location.href='/apagar2'\">Apaga LED 2</button>");
    client.println("</body></html>");
    
    delay(1);
    client.stop();
  }
}
```
Este código crea un servidor que escucha en el puerto 80 y espera por peticiones HTTP. Cuando se recibe una petición, lee la URL y si está relacionada con encender o apagar un LED, cambia el estado del LED correspondiente.

**Retos adicionales:**

1. **Agrega más LEDs**: Puedes agregar más LEDs conectándolos a diferentes pines del ESP32.
2. **Crea una página de inicio**: Puedes crear una página de inicio que muestre información sobre los LEDs y sus estados actuales.
3. **Agrega un selector de tiempo**: Puedes agregar un selector de tiempo para que el usuario pueda elegir cuánto tiempo quiere encender o apagar los LEDs.

**¿Qué sigue?**

Ahora que has creado tu servidor web para controlar LEDs, ¡estás listo para la próxima práctica! En la práctica 12, aprenderás a crear una aplicación móvil para controlar tus dispositivos conectados. ¡Esperamos verte allí!