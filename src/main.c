#include <stdio.h>
#include "../include/logger.h" // Importamos nuestra propia librería

int main() {
    // 1. Iniciamos el logger
    log_init();

    // 2. Simulamos algunas operaciones del sistema
    log_msg(LOG_INFO, "Iniciando el sistema Core Utils...");
    log_msg(LOG_INFO, "Cargando configuraciones...");

    // Simulamos una advertencia
    log_msg(LOG_WARNING, "El archivo de config es antiguo, usando valores por defecto.");

    // Simulamos un error
    log_msg(LOG_ERROR, "No se pudo conectar a la base de datos (Simulacion).");

    log_msg(LOG_INFO, "Sistema finalizado.");

    return 0;
}