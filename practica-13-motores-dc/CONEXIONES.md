¡Hola! Vamos a conectar los componentes para la práctica de Control de Motores DC - Movimiento Básico con ESP32. Esto es emocionante!

**Conexiones pin por pin:**

1. **ESP32 (Microcontrolador):**
	* GPIO 0 → Motor A en el Driver L298N (pin IN1)
	* GPIO 2 → Motor B en el Driver L298N (pin IN2)
	* GND del ESP32 → GND del protoboard
	* VCC del ESP32 → VCC del protoboard
2. **Driver L298N:**
	* IN1 → GPIO 0 del ESP32
	* IN2 → GPIO 2 del ESP32
	* ENA (Enable Motor A) → GND del protoboard (con una resistencia de 10kΩ para proteger el driver)
	* ENB (Enable Motor B) → GND del protoboard (con una resistencia de 10kΩ para proteger el driver)
3. **Motor DC:**
	+ Pin positivo (ánodo) → pin 1 del Driver L298N (ENA)
	+ Pin negativo (cátodo) → GND del protoboard
4. **Batería:**
	* VCC de la batería → VCC del ESP32
	* GND de la batería → GND del protoboard

**Colores de cables recomendados:**

* Negro (GND): para los cables que conectan los componentes a tierra.
* Rojo (VCC): para los cables que conectan los componentes a la fuente de alimentación.
* Azul/Blanco: para los cables que conectan los pines digitales del ESP32 al Driver L298N.

**Ubicación en el protoboard:**

1. Coloca el Driver L298N encima del protoboard, asegurándote de que los pin 1 y 2 estén hacia la izquierda.
2. Conecta las resistencias de 10kΩ entre ENA y GND, y entre ENB y GND, en la parte inferior del protoboard.
3. Coloca el Motor DC debajo del Driver L298N, asegurándote de que los pin positivo esté conectado a pin 1 del Driver L298N.
4. Conecta la batería al ESP32 y al protoboard.

**Advertencias de seguridad:**

* Asegúrate de conectar los cables correctamente para evitar dañar los componentes o corrientes eléctricas indeseadas.
* Utiliza un cargador adecuado para cargar la batería.
* No toques nunca los pines y conectores con las manos mojadas, ya que esto puede causar una descarga eléctrica.

**Tips para evitar errores comunes:**

1. **Verifica las conexiones antes de conectar la batería:** Asegúrate de que todos los cables estén correctamente conectados.
2. **No sobrecargar el Driver L298N:** Asegúrate de que no hayas conectado demasiados motores o carga excesiva en el driver.
3. **Utiliza un protoboard con buena calidad:** Un protoboard bien hecho te ayudará a evitar errores comunes y a conectar los componentes fácilmente.

¡Listo! Ahora tienes todos los pasos para conectar los componentes para la práctica de Control de Motores DC - Movimiento Básico con ESP32. ¡Buena suerte y diviértete experimentando!