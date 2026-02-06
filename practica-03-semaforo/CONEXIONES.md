¡Vamos a conectar nuestros componentes para crear un semáforo inteligente con ESP32!

**Recuerda:** siempre trabaja en una superficie plana y segura, y asegúrate de que los cables no estén sueltos ni cortando nada.

### Conexiones Pin por Pin

¡Vamos a conectar nuestros componentes uno a uno!

1. **LED Rojo**
	* GPIO 22 del ESP32 → Resistencia 220Ω (roja) → Ánodo del LED Rojo
	* Cátodo del LED Rojo → GND del protoboard
2. **LED Amarillo**
	* GPIO 23 del ESP32 → Resistencia 220Ω (amarilla) → Ánodo del LED Amarillo
	* Cátodo del LED Amarillo → GND del protoboard
3. **LED Verde**
	* GPIO 19 del ESP32 → Resistencia 220Ω (verde) → Ánodo del LED Verde
	* Cátodo del LED Verde → GND del protoboard

### Colores de los cables recomendados:

* Negro: Tierra (GND)
* Amarillo: VCC (5V)
* Rojo: Dato en código GPIO específico del ESP32 para cada LED

### Ubicación en el protoboard:

1. Ubica las resistencias (220Ω) en la fila de encima del protoboard, cerca del borde izquierdo.
2. Conecta los cables al LED correspondiente y luego a la resistencia.
3. Conecta la resistencia al GPIO específico del ESP32 para cada LED.

### Advertencias de seguridad:

* ¡Asegúrate de que los LEDs no estén sobrecargados! Los 220Ω son una buena elección para evitar dañarlos o cortocircuitos.
* No conectes un LED directamente al GPIO sin resistencia, ya que esto puede causar daño a tu ESP32.

### Tips para evitar errores comunes:

1. **Verifica las conexiones**: Asegúrate de que los cables estén bien conectados y no estés pinchando ningún pino o conexión en error.
2. **Utiliza un diagrama de circuito**: Si lo deseas, crea un diagrama simple del circuito para asegurarte de que todo esté correctamente conectado.
3. **Conecta la alimentación (5V)**: Asegúrate de conectar la alimentación (5V) al protoboard.

¡Listo! Ahora deberías tener tu semáforo inteligente listo y funcionando con ESP32. Recuerda que necesitarás programar el ESP32 para hacer que los LEDs cambien entre rojo, amarillo y verde en secuencia.

Si tienes alguna pregunta o necesitas ayuda adicional, no dudes en preguntar. ¡Buena suerte!