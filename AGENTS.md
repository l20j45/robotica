# AGENTS.md

Contexto para agentes que trabajen en este repositorio.

## Qué es este repo

Materiales de un curso de robótica y electrónica para niños, impartido por Daniel (docente). Todo está en HTML estático (sin build, sin dependencias) y se publica en GitHub Pages. Los textos están en español. Mantén ese idioma en cualquier contenido nuevo.

## Estructura

- `index.html`: portal del curso. Tiene una tarjeta por sesión con enlaces a diapositivas o guías. Hoy solo lista las sesiones 1 a 6.
- `contenidoCurso/index.html`: programa completo con 34 sesiones en 4 bloques, buscador y materiales. Es la referencia oficial del plan.
- `sesionN/`: carpeta por sesión. Cada una contiene normalmente:
  - `sesion.html` o `clase.html`: guía docente con pestañas por grupo de edad (`showTab`). Es lo que el docente ve en clase.
  - `material.html` o `materiales.html`: fichas imprimibles, una por hoja (`.page` con `page-break-after`), con botón de impresión que se oculta en `@media print`.
  - Archivos extra como `linksSesion1.html` o `Actividades Expandidas - Sesión 03.pdf`.
- `sesion8/`: creada en esta fase (ver abajo).

## Convenciones de sesiones

- Duración: la guía de las sesiones 5 y 6 dice 1 h 30 min por grupo. El programa general (`contenidoCurso`) dice 3 h por sesión. Hay que confirmar cuál aplica en cada caso antes de cambiar tiempos.
- Grupos de edad: **5–7, 7–9 y 9–11 años** (sesiones 5 y 6). Usar esta división y no la de 6–7, 8–9, 10–11.
- Pestañas de la guía: 1) "Explicación y armado" (o "Visión general"), 2) 5–7, 3) 7–9, 4) 9–11. Cada grupo tiene una tabla con columnas Min / Etapa / Acción docente.
- Estilo visual: fondo crema `#fff8e7` con modo oscuro por `prefers-color-scheme`. Colores por grupo: amarillo `#f59e0b` (5–7), verde `#16a34a` (7–9), morado `#9333ea` (9–11), azul `#0284c7` (general). Tipografía "Comic Sans MS" / "Chalkboard SE". Las fichas usan fondo blanco y tarjetas `.c-a`, `.c-b`, `.c-c`.
- Las guías y fichas son HTML autocontenido, con CSS y JS inline. No agregues frameworks.

## Progreso del curso (lo que ya vieron)

- **Sesión 1**: qué es la electricidad, circuito cerrado con portabatería, LED y resistencia.
- **Sesión 2**: primer circuito real, polaridad.
- **Sesión 3**: pulsadores e interruptores, serie y paralelo (lógica simple).
- **Sesión 4**: serie y paralelo con pulsadores, lógica AND/OR.
- **Sesión 5**: alarma con 2 botones en paralelo y buzzer activo.
- **Sesión 6**: primer Arduino. Usaron botones en pines 8 y 9, buzzer pasivo en pin 3, `INPUT_PULLUP`, `digitalRead`, `LOW`/`HIGH`, `if`, `tone()`. Mencionaron arreglos y `for`.
- **Sesión 7**: Motor DC, Botón e Inversión de Giro. Sí se dio (no estaba en la copia local): `sesion7/index.html`.
- **Sesión 8**: dada. Programación sin electrónica (reglas SI/SINO, orden de reglas, ciclo del juego) + estaciones con Scratch + Plan B con Arduino, en `sesion8/sesion.html`.
- **Sesión 9**: programada. Primera de un bloque de programación en Scratch (ver abajo).

Discrepancias de numeración pendientes de confirmar con Daniel:
- `contenidoCurso/index.html` define la sesión 8 como "Almacenando energía" (condensador y temporizador de LED), que no corresponde a ninguna de las dos sesiones 8 existentes.
- El remoto tiene `sesion8/index.html` = "El Eco del Murciélago (HC-SR04)" (commit del 4-nov). La sesión de videojuegos (19-nov) también vive en `sesion8/`. En el portal `index.html` la de HC-SR04 es "Sesión 08" y la de videojuegos figura como "Sesión de Programación" para no duplicar el número. Confirmar cuál es la oficial y si el HC-SR04 se renumera.

## Bloque de programación (sesiones 9–12)

Recomendación registrada (Daniel la solicitó explícitamente; 6 meses restantes y la meta es un robot con Arduino):

- **Sesión 9 — Tu primer programa**: eventos y secuencias (los bloques corren en orden).
- **Sesión 10 — Condicionales y colisiones**: SI/SINO con sensores de Scratch (tocando borde, teclas). Puente directo con el `if/digitalRead` de Arduino.
- **Sesión 11 — Variables y bucles**: puntos, vidas y REPETIR.
- **Sesión 12 — De Scratch a Arduino**: el mismo programa traducido a C++; primer sketch con LED y botón.

No ampliar el bloque más allá de 4 sesiones: la motivación viene del robot físico y con estas 4 ya tienen todo el vocabulario (secuencia, condicional, bucle, variable) que cada sesión posterior de Arduino usará. Las sesiones 13+ de hardware deben incluir programación en cada una (sketch corto por sesión), no solo armado.

## Sesión 8: Programar un Videojuego

Dada en su momento. Enfoque: lógica de programación con temas de videojuego, sin Arduino ni cables.

- `sesion8/sesion.html`: guía docente con pestañas (plan general, 5–7, 7–9, 9–11).
- `sesion8/material.html`: fichas imprimibles. Hoja 0 de preparación, hoja 1 para 5–7, hoja 2 para 7–9, hoja 3 para 9–11.
- `sesion8/respuestas.html`: clave de respuestas solo para el docente. No imprimir con las fichas.
- `sesion8/scratch/`: proyectos listos para abrir en scratch.mit.edu (Archivo → Cargar desde tu computadora):
  - `5-7_gato_flechas.sb3`: gato que camina con flechas izquierda y derecha.
  - `7-9_auto_bordes.sb3`: auto con flechas que avisa al tocar el borde.
  - `9-11_nitro_gasolina.sb3`: Nitro con espacio que gasta la variable `gasolina` (empieza en 100, cada Nitro gasta 20 y no funciona con 20 o menos).
  Estos archivos se generaron con un script de Python, no con el editor de Scratch. Si Scratch no los abre, reconstruirlos en el editor a partir de los bloques de `sesion.html`.
- `sesion8/planb_nitro.ino`: código del Plan B. Botón en pin 8 (INPUT_PULLUP, LOW al presionar), LED verde en pin 5, LED rojo en pin 6. Es la regla SI/SINO de la ficha en físico. La pestaña "Plan B: Arduino" de `sesion.html` y la hoja 4 de `material.html` tienen el armado y las variantes por edad.

Ideas centrales de la clase:
1. Un programa es una lista de reglas.
2. El juego repite el ciclo MIRAR → DECIDIR → ACTUAR.
3. El orden de las reglas importa: gana la primera que se cumple.

Actividades:
- 5–7: "Personaje de colores" (tarjetas roja, verde y amarilla con reglas SI/ENTONCES). Ficha de reglas.
- 7–9: "Simulador de tráfico" con reglas SI/SINO y orden de prioridad. Ficha con cazador de bugs (`=` en vez de `==`).
- 9–11: "Batalla en el minimapa" (coordenadas y distancia Manhattan) y ficha con código de estrellas (caso de 2 estrellas sin cubrir), función `distancia` y pseudocódigo de Nitro con `gasolina > 20`.

Estaciones opcionales con Scratch (scratch.mit.edu/projects/editor) en 2 computadoras, con rotación de 10–12 min por equipo. El resto del grupo trabaja en la ficha.

Respuestas de referencia para el docente (no las pongas en las fichas de los alumnos):
- Ficha 7–9, cazador de bugs: el error es `Semaforo = ROJO`, que asigna en vez de comparar. Corrección: `SI (Semaforo == ROJO)`.
- Ficha 7–9, orden de reglas: si hay semáforo en rojo y patrulla atrás, la primera regla que se cumple es la de frenar.
- Ficha 9–11, distancia: 4 cuadras en X, 3 en Y, mínimo 7. Función: `abs(x2 - x1) + abs(y2 - y1)`.
- Ficha 9–11, caso de 2 estrellas: no hay ninguna rama para `estrellas == 2`. Ejemplo de corrección: `else if (estrellas == 2) { enviarPatrullaNormal(); }`.

## Sesión 9: Tu Primer Programa en Scratch

Primera del bloque de programación (sesiones 9–12). Concepto central: el programa es una fila de bloques que se ejecuta de arriba hacia abajo, y todo programa arranca con un evento (bandera verde).

- `sesion9/sesion.html`: guía docente con pestañas (plan general, 5–7, 7–9, 9–11). El plan general incluye la tabla del bloque de 4 sesiones y la justificación de no extenderlo.
- `sesion9/material.html`: fichas imprimibles. Hoja 0 de preparación, hoja 1 para 5–7 (receta ordenada y numeración de bloques), hoja 2 para 7–9 (predicción de posición y coreografía), hoja 3 para 9–11 (programa largo vs. REPETIR y figuras por ángulos), hoja 4 con tarjetas de bloques para recortar.
- `sesion9/respuestas.html`: clave de respuestas solo para el docente.
- `sesion9/scratch/`: proyectos listos para abrir en scratch.mit.edu (Archivo → Cargar desde tu computadora):
  - `5-7_gato_secuencia.sb3`: el gato saluda y ejecuta una fila de 4 bloques en orden.
  - `7-9_coreografia_repetir.sb3`: el gato recorre un cuadrado pequeño con REPETIR 4 [mover 60, girar 90].
  - `9-11_cuadrado_lapiz.sb3`: cuadrado de 100 pasos dibujado con la extensión Lápiz (incluida en el .sb3).
  Generados con script de Python; si Scratch no los abre, reconstruirlos con los bloques de `sesion.html`.

Respuestas de referencia:
- Ficha 5–7: receta 1-mezclar, 2-amasar, 3-hornear, 4-comer; bloques: decir(1), mover(2), girar(3).
- Ficha 7–9: A) el gato termina mirando abajo; B) no, girar primero cambia la ruta. Orden de la coreografía: bandera(1), repetir(2), girar(3), decir(4) — el girar va DENTRO del repetir.
- Ficha 9–11: A tiene 8 bloques y B tiene 3; cambiar tamaño: 4 cambios vs 1. Figuras: 3×120° triángulo; 4×120° triángulo con lado repetido; 6×60° hexágono; 5×72° pentágono. Los giros de una figura cerrada suman 360° (ángulo exterior).

## Sesión 10: Condicionales y Colisiones

Segunda del bloque de programación: sensores de Scratch + reglas SI/SINO. El paquete completo vive en `sesion10/`; los proyectos .sb3 se movieron desde `sesion9/scratch/` (antes `extra_*.sb3`).

- `sesion10/sesion.html`: guía docente con pestañas. Demostración con el explorador de bordes; para 7–9 el bug en vivo del SI fuera del "por siempre"; para 9–11 el concepto centro-vs-disfraz (límite 200, no 240) y el sistema de vidas que llegará al robot.
- `sesion10/material.html`: hoja 0 de preparación, fichas por grupo (mensajes por posición, numeración del programa de persecución, bug del SI fuera del ciclo, cálculo de límites por tamaño de disfraz, vidas en pseudocódigo, puente al robot con banco de palabras).
- `sesion10/respuestas.html`: clave de respuestas solo para el docente.
- `sesion10/scratch/explorador_bordes.sb3`: Gato con flechas que detecta QUÉ borde tocó (posición x > 200, x < -200, y > 140, y < -140), dice el mensaje y lo cuenta en la variable `bordes` (monitor visible). Una Pelota rebota sola con "rebotar si toca borde" + cambio de color.
- `sesion10/scratch/persecucion_2jugadores.sb3`: Gato con WASD vs Auto con flechas; al tocarse el Auto dice "¡Perdiste! ¡Se tocaron!" y detiene todo (control_stop "all").
  Generados con script de Python; si Scratch no los abre, reconstruirlos con los bloques de `sesion.html`.

Respuestas de referencia:
- Ficha 7–9, bug: el "si tocando borde" está fuera del "por siempre" y solo se pregunta una vez; corregido va dentro del ciclo, después del movimiento.
- Ficha 7–9, esquina superior derecha: 2 mensajes, primero DERECHA y luego ARRIBA (el orden de las reglas decide).
- Ficha 9–11, límites del centro (240 − mitad del ancho): gato 80→200, pelota 40→220, auto 96→192. Sprite más alto que ancho frena antes en vertical (180 − mitad del alto); el gato (80 de alto) frena en 140, el valor del demo.
- Ficha 9–11, vidas: poner vidas en 3; si tocando borde → cambiar vidas por -1 y esperar 1 segundo (evita descontar en cascada); si vidas = 0 → decir "¡PERDISTE!" y detener todo.

## Reglas al editar

- Empujar: el remoto SSH falla (llave no autorizada). Usar `git push https://github.com/l20j45/robotica.git master`; el token de `gh` (protocolo HTTPS) maneja las credenciales. Antes de empujar, siempre hacer fetch: el docente publica desde otras máquinas.

- No cambies sesiones anteriores sin pedirlo. Son materiales ya usados en clase.
- Si creas una sesión nueva, sigue la estructura de `sesion6/` o `sesion8/`. Si agregas una tarjeta a `index.html`, copia el formato de las existentes.
- Las citas tipo `[cite: 4]` en `sesion6/` son artefactos de una herramienta anterior. No las copies a material nuevo.
- Verifica que el HTML abra sin errores en el navegador. Revisa que las etiquetas `<pre>` usen `&gt;` y `&lt;` cuando haya comparaciones.
