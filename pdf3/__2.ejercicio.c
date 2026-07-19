#include <stdio.h>

int clasificarIluminacion(float lux) {
    if (lux < 0)
        return -1;
    if (lux < 150)
        return 0;
    if (lux <= 500)
    return 1;

    return 2;
}

void mostrarAccionLuz(int estado) {
    switch (estado) {
        case -1:
            printf("Lectura inválida\n");
            break;
        case 0:
            printf("Encender LED al máximo\n");
            break;
        case 1:
            printf("Brillo medio\n");
            break;
        case 2:
            printf("Apagar luminarias\n");
            break;
    }
}

int main() {
    int i, estado;
    int max=0, medio=0, apagado=0;
    float lux;

    for (i=1; i<=8; i++) {
        printf("Medición %d (lux): ", i);
        scanf("%f", &lux);
        estado = clasificarIluminacion(lux);
        mostrarAccionLuz(estado);

        if (estado == 0)
            max++;
        else if (estado == 1)
        medio++;
        else if (estado == 2)
        apagado++;
    }

    printf("\nResumen:\n");
    printf("Máximo: %d veces\n", max);
    printf("Medio: %d veces\n", medio);
    printf("Apagado: %d veces\n", apagado);

    return 0;
}
