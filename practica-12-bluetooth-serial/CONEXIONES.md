¡Vamos a conectar los componentes en la protoboard para la práctica de Comunicación Bluetooth - Chat Inalámbrico con el ESP32! Esta es una actividad divertida y emocionante, pero asegúrate de seguir las instrucciones detalladas aquí para evitar problemas.

**Componentes necesarios:**

* Un módulo ESP32 (con un chip WROVER o WROOM)
* Una protoboard
* Algunos cables jumper (de diferentes colores)
* Un LED rojo y verde (para indicar el estado de la comunicación)
* Dos resistencias de 220Ω cada una
* Un conector USB para alimentar el ESP32

**Conexiones pin por pin:**

1. **GND del ESP32**: Conecta un cable jumper negro a este pin.
	* Lo conectaremos al GND de la protoboard (el punto más bajo en la parte inferior de la placa).
2. **GPIO 5 del ESP32**: Conecta un cable jumper azul a este pin.
	* Necesitamos conectar el LED rojo aquí. Primero, conecta una resistencia de 220Ω entre GPIO 5 y GND (el extremo más cercano a la parte superior).
	* Luego, conecta el ánodo del LED rojo al otro lado de la resistencia.
3. **GPIO 12 del ESP32**: Conecta un cable jumper azul a este pin.
	* Necesitamos conectar el LED verde aquí. Primero, conecta una resistencia de 220Ω entre GPIO 12 y GND (el extremo más cercano a la parte superior).
	* Luego, conecta el ánodo del LED verde al otro lado de la resistencia.
4. **GPO del ESP32**: Conecta un cable jumper rojo a este pin.
	* Lo conectaremos al conector USB para alimentar el ESP32.
5. **VCC del ESP32**: Conecta un cable jumper amarillo a este pin.
	* Lo conectaremos también al conector USB para alimentar el ESP32.

**Colores de cables recomendados:**

* Negro: GND
* Azul: Datos digitales (GPIO 5 y GPIO 12)
* Rojo: Alimentación (GPO y VCC)

**Ubicación en la protoboard:**

1. Coloca la protoboard sobre una superficie plana.
2. Ubica el ESP32 en la esquina superior izquierda de la protoboard, dejando un poco de espacio para manipular los cables.
3. Conecta los cables jumper según las instrucciones anteriores.

**Advertencias de seguridad:**

1. Asegúrate de que no haya cables cruzados o conectados incorrectamente, ya que esto puede causar daños en el ESP32.
2. No toques los pines del ESP32 con tus dedos desnudos, ya que esto puede causar cortocircuitos.
3. Utiliza un cable USB adecuado para alimentar el ESP32, y asegúrate de conectarlo al puerto correcto (no te confíes en la etiqueta).

**Tips para evitar errores comunes:**

1. Lee las instrucciones cuidadosamente antes de empezar a conectar los componentes.
2. Verifica que todos los cables estén conectados correctamente antes de encender el ESP32.
3. No cambies la configuración del ESP32 sin entender lo que haces, ya que esto puede causar problemas en la comunicación Bluetooth.

¡Eso es todo! Ahora debes tener la protoboard preparada para la práctica de Comunicación Bluetooth - Chat Inalámbrico con el ESP32. ¡Buena suerte y diviértete aprendiendo sobre programación y electrónica!