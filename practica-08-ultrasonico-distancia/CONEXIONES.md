¡Vamos a conectar los componentes del Sensor Ultrasónico con ESP32! 

**Componentes:**

*   ESP32 (Board de desarrollo)
*   HC-SR04 (Sensor Ultrasónico)

**Conexiones pin por pin:**

1.  **TRIGGER**: VCC del sensor → Pin GPIO 19 del ESP32
2.  **ECHO**: GND del sensor → Pin GPIO 22 del ESP32
3.  **VCC**: VCC del sensor → Pin VIN del ESP32 (para alimentar el sensor)
4.  **GND**: GND del sensor → GND del protoboard

**Colores de cables recomendados:**

1.  **Negro**: Cable Negro para conectar los componentes a tierra
2.  **Rojo**: Cable Rojo para conectar los componentes con tensión positiva
3.  **Verde**: No se necesita un cable verde en este caso

**Ubicación en el protoboard:**

1.  Coloca el ESP32 en la posición principal de tu protoboard.
2.  Conecta las conexiones de GPIO como se indica anteriormente.
3.  Ubica el sensor HC-SR04 cerca del ESP32 y conecta los cables.

**Advertencias de seguridad:**

1.  **No conectar a tierra un pin con tensión positiva**, ya que esto podría dañar tu protoboard.
2.  **Utiliza protectores para evitar cortocircuitos** en tus conexiones, especialmente al conectar múltiples componentes.

**Tips para evitar errores comunes:**

1.  Comprueba las conexiones antes de encender el ESP32 y asegúrate de que no haya cables sueltos.
2.  Utiliza un multímetro para verificar la tensión en cada pin conectado a tu protoboard.
3.  **No conectar dos componentes con la misma función en el mismo pin**, ya que esto podría dañar tus componentes.

¡Eso es todo! Recuerda siempre seguir las instrucciones de seguridad al trabajar con electrónica.