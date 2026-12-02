Link trailer: https://youtu.be/WclRT_WigJI
Link video explicativo: https://youtu.be/ath90FMjdH4

# 🦇 Batman: Operación Bronx

**Videojuego 2D desarrollado en C++.**

Proyecto final de la asignatura **Informática II — Universidad de Antioquia, semestre 2026-2.**

---

## 📖 Descripción

*Batman: Operación Bronx* es un videojuego de escritorio en 2D cuya historia ficticia toma como escenario el Bronx de Bogotá durante el año 2016.

El jugador controla a Batman en una operación que se desarrolla en dos niveles consecutivos. Inicialmente, debe infiltrarse en los callejones, evitar ser detectado por los guardias y reunir tres evidencias que permitan localizar a dos civiles. Posteriormente, debe recorrer las azoteas utilizando saltos y un gancho pendular para conducirlos hasta una zona segura.

El proyecto integra programación orientada a objetos, administración de memoria dinámica, estructuras de datos de la biblioteca estándar de C++, simulación física y un agente autónomo con capacidad de percepción, razonamiento, acción y aprendizaje.

## 🎮 Características principales

### Nivel 1 — Infiltración

- Exploración de un escenario con obstáculos y guardias.
- Sistema de sigilo que reduce la velocidad y el ruido producido por Batman.
- Modo detective para identificar las evidencias pendientes.
- Guardias autónomos que reaccionan a estímulos visuales y auditivos.
- Búsqueda de rutas mediante el algoritmo BFS.
- Sistema de aprendizaje por zonas para uno de los guardias.
- Sistema de alerta con condiciones de detección, protección, derrota y victoria.

### Nivel 2 — Rescate

- Movimiento horizontal y salto con trayectoria parabólica.
- Gancho con movimiento pendular y puntos de anclaje.
- Detección y resolución de colisiones con los techos.
- Seguimiento progresivo de dos civiles mediante un historial de posiciones.
- Puntos de control para recuperarse de las caídas.
- Límite de 180 segundos para completar el rescate.

### Interfaz y sonido

- Menú principal y pantallas de transición.
- Indicadores de estado, objetivos y temporizadores.
- Efectos sonoros y ambiente musical.
- Pantallas de victoria y derrota.
- Sistema de reintento de las misiones.

## 🕹️ Controles

| Tecla         | Acción                                           |
| ------------- | ------------------------------------------------ |
| W, A, S, D    | Movimiento durante la infiltración               |
| A, D          | Movimiento horizontal durante el rescate         |
| Mayús (Shift) | Mantener para activar el sigilo                  |
| Q             | Activar el modo detective                        |
| E             | Recoger evidencias o interactuar con los civiles |
| Espacio       | Saltar                                           |
| F             | Activar o soltar el gancho                       |

## 🏗️ Arquitectura del proyecto

El programa está organizado en dos capas principales:

**Capa lógica:** contiene las reglas del videojuego, los personajes, los niveles, los modelos físicos y el agente autónomo.

**Interfaz gráfica:** administra las entradas del usuario, la representación visual, los temporizadores y la reproducción de sonidos.

La implementación cuenta con 16 clases propias:

| Clase          | Responsabilidad                                  |
| -------------- | ------------------------------------------------ |
| `partida`      | Administración del estado general del videojuego |
| `nivel`        | Clase base abstracta para los escenarios         |
| `infiltracion` | Lógica del primer nivel                          |
| `rescate`      | Lógica del segundo nivel                         |
| `personaje`    | Características comunes de los personajes        |
| `batman`       | Habilidades y estado del protagonista            |
| `guardia`      | Comportamiento de los enemigos                   |
| `civil`        | Estado y seguimiento de los civiles              |
| `percepcion`   | Detección visual y auditiva                      |
| `razonamiento` | Selección de conductas del agente                |
| `accion`       | Ejecución de movimientos y búsqueda de rutas     |
| `aprendizaje`  | Registro de encuentros por zonas                 |
| `pendulo`      | Modelo físico del gancho                         |
| `ventana`      | Administración de la ventana y las entradas      |
| `vista`        | Representación gráfica de los escenarios         |
| `audio`        | Administración de los efectos sonoros            |

La arquitectura aplica abstracción, encapsulamiento, herencia, polimorfismo, composición y asociación.

## 🎓 Propósito académico

Este proyecto fue desarrollado como trabajo final de la asignatura Informática II.

Su propósito es integrar los conceptos fundamentales de programación en C++ mediante una aplicación interactiva, aplicando principios de diseño orientado a objetos, estructuras de datos, gestión de memoria, algoritmos y modelamiento físico.

---

**Batman: Operación Bronx — Informática II, 2026-2.**
