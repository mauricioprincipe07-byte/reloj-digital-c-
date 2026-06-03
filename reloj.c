#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    time_t segundos;
    struct tm *mi_tiempo;
    time(&segundos);
    mi_tiempo = localtime(&segundos);
    printf("Hora actual: %02d:%02d:%02d\n", mi_tiempo->tm_hour, mi_tiempo->tm_min, mi_tiempo->tm_sec);


}