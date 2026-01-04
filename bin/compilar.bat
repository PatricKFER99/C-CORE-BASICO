@echo off
REM Limpiar pantalla
cls

echo ==========================================
echo      COMPILANDO C-CORE-UTILS-VIEJO
echo ==========================================

REM Comprobamos si gcc existe
where gcc >nul 2>nul
if %errorlevel% neq 0 (
    echo [ERROR] No se encontro GCC. Asegurate de tener MinGW instalado.
    pause
    exit /b
)

REM Compilacion:
REM -I..\include  -> Le dice al compilador dónde buscar los .h
REM ..\src\*.c    -> Compila todos los archivos .c que estén en src
REM -o app.exe    -> Genera el ejecutable aquí mismo (en bin)

gcc -I..\include ..\src\*.c -o app.exe

if %errorlevel% equ 0 (
    echo [EXITO] Compilacion terminada. Ejecutando programa...
    echo ------------------------------------------
    app.exe
    echo ------------------------------------------
) else (
    echo [FALLO] Hubo errores en la compilacion. Revisa el codigo.
)

pause