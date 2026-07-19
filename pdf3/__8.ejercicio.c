#include <stdio.h>

int calcularTiempoVerde(int vehiculos) {
    return vehiculos * 2;
}

void clasificarTrafico(int v) {
    if (v <= 5){
        printf("Tráfico bajo (%d)\n", v);
    }else if (v <= 15){
            printf("Tráfico medio (%d)\n", v);
    }else if (v <= 30){
        printf("Tráfico alto (%d)\n", v);
    }else{
        printf("Congestión (%d)\n", v);
    }
}

int main() {
    int i, vehiculos, tiempo, suma=0;

    for (i=1; i<=5; i++) {
        printf("Ciclo %d - Vehículos: ", i);
        scanf("%d", &vehiculos);
        if (vehiculos < 0) {
            printf("Lectura inválida\n");
            continue;
        }
        tiempo = calcularTiempoVerde(vehiculos);
        printf("Tiempo verde recomendado: %d seg\n", tiempo);
        clasificarTrafico(vehiculos);
        suma += vehiculos;
    }

    printf("\nPromedio de vehículos por ciclo: %.2f\n", suma/5.0);
    return 0;
}
