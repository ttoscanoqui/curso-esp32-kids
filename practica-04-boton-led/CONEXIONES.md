¡Vamos a conectar nuestros componentes para crear un botón interactivo con el ESP32!

**Componentes que necesitaremos:**

* Un módulo ESP32
* Un LED rojo
* Un pulsador normal (no es resistente al agua)
* 2-3 resistencias de 220Ω cada una
* Cables para conectarlos a la protoboard

**Conexiones pin por pin:**

1. **Pulsador:**
	* Conecta el cable rojo del pulsador a un GPIO específico en el ESP32 (por ejemplo, GPIO 0). Utiliza un cable amarillo.
	* Conecta el otro extremo del cable rojo al pin de entrada del pulsador (no es un pin especial).
2. **LED:**
	* Conecta el anodo del LED (+) a un GPIO específico en el ESP32 (por ejemplo, GPIO 2). Utiliza un cable azul.
	* Conecta la resistencia de 220Ω entre el anodo del LED y GND en la protoboard. Asegúrate de que la resistencia esté conectada correctamente para evitar dañar el ESP32.
3. **Resistencias:**
	* Deja dos pines libres en la protoboard para conectar las resistencias. Utiliza cables de color negro o blanco.

**Colores de cables recomendados:**

* Amarillo (cable rojo del pulsador): GPIO 0
* Azul (anodo del LED y GPIO 2): Conecta el anodo del LED a GPIO 2 en el ESP32.
* Negro/Blanco (resistencias): Deja dos pines libres para conectar las resistencias.

**Ubicación en la protoboard:**

1. Coloca la protoboard en una superficie plana y estable.
2. Conecta los cables al módulo ESP32 según se indicó anteriormente.
3. Ubica el LED rojo cerca del pin GPIO 2 en el ESP32 (donde conectamos el anodo del LED).
4. Coloca las resistencias en la protoboard, dejando dos pines libres para conectarlas.

**Advertencias de seguridad:**

* Asegúrate de que los cables estén bien sujetos a evitar cualquier contacto accidental.
* No toques los pinillos (los pequeños clavos metálicos) en la protoboard, pueden causar lesiones.
* Utiliza un cargador para alimentar el ESP32, no conectes directamente al conector micro-USB del módulo.

**Tips para evitar errores comunes:**

1. Verifica que los cables estén bien conectados antes de encender el ESP32.
2. Asegúrate de que las resistencias estén bien sujetas y no se toquen entre sí o con otros componentes.
3. No conectes los cables al revés (por ejemplo, conectar el anodo del LED a GND en lugar de a GPIO 2).
4. Si notas algún problema durante la conexión, desenchúfalo todo y comienza de nuevo.

¡Eso es todo! Con estas instrucciones detalladas, deberías poder crear un botón interactivo con el ESP32. ¡Buena suerte y diviértete conectando los componentes!