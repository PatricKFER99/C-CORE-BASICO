#include <stdio.h>
#include <time.h>
#include "../include/logger.h" // Nota el ".." para salir de src e ir a include

void log_init() {
    printf("[SYSTEM] Logger inicializado correctamente...\n");
}

void log_msg(LogLevel level, const char *message) {
    // Obtener la hora actual del sistema
    time_t now;
    time(&now);
    struct tm *local = localtime(&now);

    // Definir el prefijo según el nivel (INFO, WARN, ERROR)
    const char *level_str;
    switch (level) {
        case LOG_INFO:    level_str = "INFO"; break;
        case LOG_WARNING: level_str = "WARN"; break;
        case LOG_ERROR:   level_str = "ERROR"; break;
        default:          level_str = "UNKNOWN"; break;
    }

    // Imprimir formato: [HORA] [NIVEL] Mensaje
    printf("[%02d:%02d:%02d] [%s] %s\n", 
           local->tm_hour, local->tm_min, local->tm_sec,
           level_str, message);
}