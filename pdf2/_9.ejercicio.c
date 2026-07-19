#include <stdio.h>

float calcularPromedio(float suma, int dias) {
    return suma / dias;
}

void clasificarConsumoSemanal(float consumoTotal) {
    if (consumoTotal < 5) {
        printf("Clasificación: Consumo bajo\n");
    } else if (consumoTotal >= 5 && consumoTotal <= 15) {
        printf("Clasificación: Consumo normal\n");
    } else {
        printf("Clasificación: Consumo alto\n");
    }
}

int main() {
    float consumoDia, consumoTotal = 0;
    int dias = 7;

    printf("Registro de consumo energético semanal (kWh)\n");
    printf("-------------------------------------------------\n");

    for (int i = 1; i <= dias; i++) {
        do {
            printf("Ingrese el consumo del día %d (kWh): ", i);
            scanf("%f", &consumoDia);

            if (consumoDia < 0) {
                printf("Error: El consumo no puede ser negativo. Intente de nuevo.\n");
            }
        } while (consumoDia < 0);

        consumoTotal += consumoDia;
    }

    float promedio = calcularPromedio(consumoTotal, dias);

    printf("\nResultados del consumo semanal:\n");
    printf("Consumo total: %.2f kWh\n", consumoTotal);
    printf("Consumo promedio diario: %.2f kWh\n", promedio);


    clasificarConsumoSemanal(consumoTotal);

    return 0;
}
