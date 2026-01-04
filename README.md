# C-CORE-UTILS-VIEJO

Este proyecto es una implementación modular en lenguaje C que simula utilidades del sistema (Core Utils). El objetivo principal es demostrar una arquitectura de software limpia, separando la lógica (`src`), las cabeceras (`include`) y los ejecutables (`bin`).

Actualmente cuenta con un sistema de **Logging** personalizado que registra eventos con marca de tiempo (Timestamp) en tiempo real.

## 📂 Estructura del Proyecto

El proyecto sigue una organización estándar para facilitar la escalabilidad:

```text
C-CORE-UTILS-VIEJO/
│
├── bin/           # Contiene los scripts de compilación y el ejecutable final
│   └── compilar.bat
│
├── include/       # Archivos de cabecera (.h) - Contratos de funciones
│   └── logger.h
│
├── src/           # Código fuente (.c) - Implementación lógica
│   ├── main.c     # Punto de entrada del programa
│   └── logger.c   # Lógica del sistema de logs
│
└── README.md      # Documentación del proyecto