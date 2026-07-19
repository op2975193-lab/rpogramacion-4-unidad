#include <stdio.h>

int clasificarHumedad(int h) {
    if (h < 0 || h > 100){
        return -1;
    }else if (h <= 30){
        return 0;
    }else if (h <= 70){
        return 1;
    }else{
        return 2;
    }
}

void mostrarAccionRiego(int estado) {
    switch(estado) {
        case -1:
            printf("Lectura inválida\n");
            break;
        case 0:
            printf("Activar bomba\n");
            break;
        case 1:
            printf("Humedad adecuada\n");
            break;
        case 2:
            printf("Desactivar riego\n");
            break;
    }
}

int main() {
    int h, estado, total=0, activaciones=0;

    printf("Ingrese humedad (-1 para terminar):\n");
    while (1) {
        scanf("%d", &h);
        if (h == -1) break;
        estado = clasificarHumedad(h);
        mostrarAccionRiego(estado);
        if (estado != -1)
            total++;
        if (estado == 0)
        activaciones++;
    }

    printf("\nTotal lecturas válidas: %d\n", total);
    printf("Activaciones de bomba: %d\n", activaciones);
    return 0;
}
