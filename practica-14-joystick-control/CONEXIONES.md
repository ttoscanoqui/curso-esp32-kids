¡Vamos a conectar los componentes en nuestra práctica de ESP32! 

**Conexiones pin por pin:**

1. **Joystick Analógico**
 * Conecta el **pino VCC** del joystick al **pin 3V3** del ESP32 (rojo)
 * Conecta el **pino GND** del joystick al **pin GND** del ESP32 (negro)
 * Conecta el **pino X** del joystick a un pin de entrada analógica del ESP32 (por ejemplo, **GPIO 27**). Recuerda que este pino lo conectaremos más adelante con una resistencia para proteger al ESP32.
2. **Resistencia**
 * Conecta los **extremos de la resistencia** a dos cables separados: uno al pin del joystick X (GPIO 27) y el otro a un cable libre en el protoboard que conectaremos luego a GND
3. **Cables:**
 * Utiliza cables de color verde para conectar VCC, rojo para GND y cualquier otro color para señales digitales/análógicas (ver más adelante)

**Ubicación en el protoboard:**

1. Coloca el ESP32 en la zona superior del protoboard.
2. Coloca el joystick en la zona central inferior del protoboard, asegurándote de que los pines estén orientados hacia arriba.
3. Coloca las resistencias cerca del joystick, uno para cada señal analógica.

**Colores de cables recomendados:**

1. **VCC**: rojo
2. **GND**: negro
3. **Señales digitales/análógicas**: cualquier otro color (por ejemplo, azul o amarillo)

**Advertencias de seguridad:**

1. Asegúrate de que los cables no estén tocando ninguna parte metálica en el protoboard para evitar cortocircuitos.
2. No conectes VCC a GND directamente; si lo haces, esto podría dañar tu ESP32.

**Tips para evitar errores comunes:**

1. Asegúrate de que cada cable esté conectado correctamente al pin correcto del componente correspondiente. Una forma de asegurarlo es verificar que los cables estén bien sujetos en el protoboard.
2. Si usas un multímetro, asegúrate de que la función de medición no esté activada mientras conectas o desconectas cables.

¡Espero que esta guía te haya ayudado a conectar tus componentes con seguridad y éxito!