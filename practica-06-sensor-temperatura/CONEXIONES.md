¡Hola! Vamos a conectar los componentes para hacer un termómetro digital con ESP32.

**Componentes**

* ESP32 (tarjeta de circuito impreso)
* Sensor DHT11/DHT22
* Cables (algunos colores y largos)

**Conexiones pin por pin**

1. **Sensor DHT11/DHT22**
	* VCC del sensor → 3,3V del ESP32
	* GND del sensor → GND del ESP32
	* DAT del sensor → GPIO 4 (DHT11 o DHT22) del ESP32
2. **LED y resistencia**
	* VCC del LED → 3,3V del ESP32
	* Résistencia 220Ω → Ánodo del LED
	* Cátodo del LED → GND del ESP32

**Colores de cables recomendados**

* Negro: GND (tierra)
* Rojo: VCC (+)
* Amarillo: DAT o GPIO ( señal )
* Azul: no se necesita (puedes dejarlo sin usar)

**Ubicación en el protoboard**

1. Coloca la tarjeta de circuito impreso ESP32 en el centro del protoboard.
2. Conecta los cables al ESP32 según las conexiones pin por pin:
	* GND → GND
	* VCC → 3,3V (no te olvides de conectar a ambos lados)
	* DAT o GPIO → GPIO 4
3. Coloca el sensor DHT11/DHT22 cerca del ESP32.
4. Conecta los cables al sensor:
	* VCC → 3,3V del ESP32
	* GND → GND del ESP32
	* DAT → GPIO 4 del ESP32

**Advertencias de seguridad**

1. **No conectes directamente los cables a la tarjeta de circuito impreso sin conectar el cable VCC al ESP32**, de lo contrario, podrías dañar la tarjeta.
2. Asegúrate de que las conexiones estén bien selladas para evitar cortocircuitos.

**Tips para evitar errores comunes**

1. **Verifica las conexiones antes de encender la fuente de alimentación**: asegúrate de que todos los cables estén conectados correctamente y no haya conexión directa entre los pin de señal y GND.
2. No te olvides de conectar el cable VCC a ambos lados (ESP32 y sensor).
3. Si uses un DHT22, asegúrate de conectar a GPIO 4 del ESP32, ya que es compatible con este sensor.

¡Eso es todo! Ahora deberías tener una conexión segura y correcta para tu termómetro digital con ESP32. ¡Buena suerte!