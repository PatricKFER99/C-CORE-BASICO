#ifndef LOGGER_H
#define LOGGER_H

// Tipos de log para diferenciar la gravedad
typedef enum {
    LOG_INFO,
    LOG_WARNING,
    LOG_ERROR
} LogLevel;

// Inicializa el sistema de logs (opcional, pero buena práctica)
void log_init();

// Función principal para enviar mensajes
void log_msg(LogLevel level, const char *message);

#endif // LOGGER_H