c++
// PÁGINA WEB PARA CONTROLAR LEDs CON ESP32

// Importar bibliotecas necesarias
#include <WiFi.h>
#include <ESPWebServer.h>

// Definir constantes para conectividad WiFi
const char* ssid = "TuRed";
const char* password = "TuPassword";

// Definir constantes para los pines de los LEDs
const int ledRojo = 2;
const int ledVerde = 4;
const int ledAzul = 5;

// Definir el objeto del servidor web
ESPWebServer server(80);

void setup() {
  // Inicializar la comunicación serie para depuración
  Serial.begin(115200);
  
  // Conectar a la red WiFi
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(1000);
    Serial.println("Intentando conectar a la red...");
  }
  Serial.println("Conectado a la red con éxito!");
  Serial.print("Dirección IP: ");
  Serial.println(WiFi.localIP());
  
  // Inicializar los pines de los LEDs como entradas
  pinMode(ledRojo, OUTPUT);
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAzul, OUTPUT);
  
  // Definir la página principal del servidor web
  server.on("/", []() {
    String pagina = "<html><body>";
    pagina += "<h1>Control de LEDs</h1>";
    pagina += "<form action=\"/ledon\" method=\"post\">";
    pagina += "<button type=\"submit\" name=\"led\" value=\"rojo\">Enciende LED Rojo</button>";
    pagina += "</form>";
    pagina += "<form action=\"/ledon\" method=\"post\">";
    pagina += "<button type=\"submit\" name=\"led\" value=\"verde\">Enciende LED Verde</button>";
    pagina += "</form>";
    pagina += "<form action=\"/ledon\" method=\"post\">";
    pagina += "<button type=\"submit\" name=\"led\" value=\"azul\">Enciende LED Azul</button>";
    pagina += "</form>";
    pagina += "<form action=\"/leoff\" method=\"post\">";
    pagina += "<button type=\"submit\" name=\"led\" value=\"todos\">Apaga todos los LEDs</button>";
    pagina += "</form>";
    pagina += "</body></html>";
    server.send(200, "text/html", pagina);
  });
  
  // Definir la página para encender un LED
  server.on("/ledon", []() {
    String led = server.arg("led");
    if (led == "rojo") {
      digitalWrite(ledRojo, HIGH);
      Serial.println("LED Rojo encendido!");
    } else if (led == "verde") {
      digitalWrite(ledVerde, HIGH);
      Serial.println("LED Verde encendido!");
    } else if (led == "azul") {
      digitalWrite(ledAzul, HIGH);
      Serial.println("LED Azul encendido!");
    }
    server.send(200, "text/plain", "LED encendido con éxito!");
  });
  
  // Definir la página para apagar un LED
  server.on("/leoff", []() {
    digitalWrite(ledRojo, LOW);
    digitalWrite(ledVerde, LOW);
    digitalWrite(ledAzul, LOW);
    Serial.println("Todos los LEDs apagados!");
    server.send(200, "text/plain", "Todos los LEDs apagados con éxito!");
  });
  
  // Inicializar el servidor web
  server.begin();
}

void loop() {
  // Esperar a que lleguen peticiones al servidor web
  server.handleClient();
}