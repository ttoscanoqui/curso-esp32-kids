¡Vamos a conectar nuestros componentes!

**Primero, revisemos los componentes**

* ESP32 (microcontrolador)
* LED (luce que parpadeará)
* Resistencia 220Ω (ayuda a controlar la corriente del LED)
* Cables (para conectar los componentes)

**Conexiones pin por pin**

1. **GPIO 2 del ESP32 → Resistencia 220Ω**: Conecta el cable rojo (positivo) del ESP32 en el pin GPIO 2 (que está cerca de la etiqueta "G" en la parte superior derecha del protoboard). Luego, con un cable negro o azul, conecta el otro extremo al pin de entrada del lado derecho de la resistencia 220Ω.
2. **Resistencia 220Ω → Ánodo del LED**: Conecta el otro extremo de la resistencia 220Ω (el que no está conectado a GPIO 2) con un cable rojo al ánodo del LED (la punta larga del LED). Puedes reconocerlo porque es más grande que el cátodo.
3. **Cátodo del LED → GND del ESP32**: Conecta el cátodo del LED (la punta pequeña) con un cable negro o azul al pin de tierra (GND) del ESP32, cerca de la etiqueta "G" en la parte inferior izquierda del protoboard.
4. **5V del ESP32 → Resistencia 220Ω**: Conecta otro cable rojo del ESP32 al otro extremo del lado derecho de la resistencia 220Ω (el que no está conectado a GPIO 2). Esto proporcionará la tensión necesaria para hacer funcionar el LED.

**Colores de cables recomendados**

* Rojo: +5V
* Negro o Azul: GND
* Amarillo: GPIO (no usamos amarillo en esta práctica)

**Ubicación en el protoboard**

Puedes colocar los componentes en cualquier lugar del protoboard, pero asegúrate de que no se toquen entre sí. Aquí te muestro una posible ubicación:

* Coloca la resistencia 220Ω cerca de la etiqueta "R" (resistencia) en la parte superior izquierda del protoboard.
* Coloca el LED cerca de la etiqueta "D" (digital) en la parte inferior derecha del protoboard.
* Coloca el ESP32 cerca de la etiqueta "G" (GPIO) en la parte superior derecha del protoboard.

**Advertencias de seguridad**

1. **No toques los extremos expuestos de los componentes con tus dedos**, ya que pueden causar una descarga eléctrica.
2. **Asegúrate de que el LED no esté tapado o sobrecargado**, ya que puede dañarlo.
3. **No conectes un cable en reverso** (conectando negativo a positivo, por ejemplo), ya que esto puede causar una descarga eléctrica y dañar los componentes.

**Tips para evitar errores comunes**

1. **Revisa las conexiones varias veces antes de conectar la fuente de alimentación**, asegurándote de que todos los cables estén correctamente conectados.
2. **Asegúrate de que la resistencia 220Ω esté en el lugar correcto**, ya que si está mal conectada, no funcionará correctamente.
3. **No toques ningún componente mientras estás trabajando con la fuente de alimentación encendida**.

¡Listo! Ahora tienes una conexión completa entre los componentes y puedes conectar la fuente de alimentación para ver parpadear el LED. Recuerda que si algo no funciona, revisa las conexiones cuidadosamente antes de intentar arreglarlo.