# 🕰️ Reloj Digital en Tiempo Real (Lenguaje C)

Este es un proyecto de consola que muestra un reloj digital en tiempo real.

## 🧠 Lógica del Programa
1. **Medir el tiempo:** Lee los segundos con <time.h>.
2. **Separar variables:** Usa struct tm para horas, minutos y segundos.
3. **Limpiar pantalla:** Borra la consola con system("cls").
4. **Mostrar formato:** Imprime con %02d:%02d:%02d.
5. **Pausar ejecución:** Espera 1 segundo con Sleep(1000).

## 🛠️ Librerías usadas
* stdio.h, stdlib.h, time.h, windows.h

## 🚀 Cómo compilar
gcc reloj.c -o reloj
./reloj
