# Trabajo-Integrador-Final-de-C

# - Integrantes:
- Alvarado Rolón, Analuz Agustina
- Lezcano Olmedo, Liz Rebeca
- Mayol, Ana Paula
  
# - Comisión: 
  D K1.4

# - Grupo:
  Innova3.0
  
# Escenario designado: 
_Inserción y Estabilidad en Órbita Terrestre Baja — LEO (MCU y Gravitación)_
Tras apagar sus motores de ascenso, la nave Orion es inyectada en una órbita terrestre baja (LEO) de estacionamiento, donde realiza un Movimiento Circular Uniforme (MCU) a una altitud constante de h = 192,0 km (192.000,0 m) sobre la superficie terrestre. Considere que la masa de la Tierra es MT = 5,972 × 10²⁴ kg, el radio terrestre medio es RT = 6.371,0 km (6.371.000,0 m), la radio orbital total es r = RT + h = 6.563,0 km (6.563.000,0 m), y la constante de gravitación universal es G = 6,674 × 10⁻¹¹ N·m²/kg². La masa total de la nave Orion en órbita es morion = 33.000,0 kg.

  --Parámetros Físicos del Sistema:
    **Masa de la Tierra (MT):** 5,972 × 10²⁴ kg
    **Radio Terrestre Medio (RT):** 6.371,0 km (6.371.000,0 m)
    **Radio Orbital Total (r = RT + h):** 6.563,0 km (6.563.000,0 m)
    **Constante de Gravitación Universal (G):** 6,674 × 10⁻¹¹ N·m²/kg²
    **Masa Total de la Nave Orion (m_orion):** 33.000,0 kg

  --Reglas y Preguntas Analíticas de la Simulación:
    1. **Velocidad Orbital (v):** La fuerza de atracción gravitatoria actúa como la fuerza centrípeta del sistema (Fg = Fc), derivando en: v = √(G × MT / r)
    2. **Período Orbital (T):** Tiempo en segundos y minutos que tarda la nave en completar una vuelta alrededor de la Tierra: T = 2 × π × r / v
    3. **Aceleración Centrípeta (ac):** Módulo de la aceleración experimentada dentro de la cápsula: ac = v² / r
    4. **Desviación Lateral (y):** Desplazamiento instantáneo tras activar un propulsor lateral constante (a = 0,50 m/s²) durante t = 10,0 s: y = (1/2) × a × t²


# El software está desarrollado bajo un esquema puramente modularizado para garantizar la separación lógica de responsabilidades:
  1. **main.c (Módulo Principal):** Contiene el bucle del menú (do-while), la selección de opciones (switch-case) y el historial de simulaciones en memoria.
  2. **simulador.h / simulador.c (Módulo de Física y Lógica):** Define las constantes universales, las estructuras de datos (ParametrosOrbita, ResultadosOrbita) y las funciones de cálculo implementadas mediante paso por referencia con punteros.
  3. **validaciones.h / validaciones.c (Módulo de Validaciones e Interfaz):** Gestiona la lectura segura de datos (fgets + sscanf), limpia el búfer stdin, filtra caracteres no numéricos y controla que las magnitudes sean estrictamente positivas.


# Para asegurar que el código compile y funcione correctamente en cualquier sistema operativo, se requiere instalar las siguientes herramientas básicas:
  1. **Compilador C (GCC):**
    - *Windows:** MinGW-w64 instalado y agregado a las Variables de Entorno del Sistema (PATH).
    - *Linux (Ubuntu/Debian):** Instalable mediante sudo apt install build-essential.
  2. **macOS:** Xcode Command Line Tools (xcode-select --install).
  3. **Biblioteca Matemática (libm):** Incluida por defecto en entornos GCC. Es obligatorio utilizar la bandera -lm durante la compilación para vincular <math.h>.
  4. **Editor o Entorno de Desarrollo (IDE):** Visual Studio Code (recomendado), CLion o la consola/terminal del sistema operativo.
  5. **Sistema de Control de Versiones:** Git instalado para la gestión del repositorio.


#  Instrucciones de Compilación y Ejecución
  1. **Clonar el Repositorio**
  git clone https://github.com/TU_USUARIO/TU_REPOSITORIO.git cd TU_REPOSITORIO

  2. **Compilación del Proyecto**
  Abre la terminal en la raíz del proyecto y ejecuta el compilador GCC uniendo todos los módulos:
  gcc -Wall main.c simulador.c validaciones.c -o simulador -lm

  3. **Explicación de los parámetros:**
  - **Wall:* Activa todas las advertencias de compilación para garantizar código limpio.
  - **main.c simulador.c validaciones.c:* Archivos fuente a integrar.
  - **o simulador:* Asigna el nombre del ejecutable de salida.
  - **lm:* Vincula la biblioteca de funciones matemáticas <math.h>.

  4. Ejecución
  - **Windows (PowerShell / Command Prompt):* .\simulador.exe
  - **Linux / macOS:* ./simulador


# Prompts:
  - Para la arquitectura del software solicitamos el prompt:
    **¿Cómo estructurar modularmente en C un menú interactivo con validaciones y simulación LEO?**

  - Para la validación de entradas solicitamos el prompt:
    **¿Cómo evitar bucles infinitos con _scanf_ cuando el usuario ingresa letras en vez de números?**

  - Para los cálculos de Física y MCU:
    **Formular analíticamente v, T, ac y la desviación lateral para la nave de Orion a 192km.**
    
  - Para correcciones de errores:
    **¿Nos ayudas a revisar la sintaxis de nuestro código en C? Estamos teniendo dudas con el uso de punteros, estructuras y cómo leer datos sin que tire error el compilador**


# Link al video subido a Youtube:
https://www.youtube.com/watch?v=YGjSBVFhxtM


