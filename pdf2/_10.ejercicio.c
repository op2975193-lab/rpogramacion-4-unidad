#include <stdio.h>


int validarEncendido(float voltaje) {
    if (voltaje < 4.8) {
        return 0;
    } else if (voltaje >= 4.8 && voltaje <= 5.2) {
        return 1;
    } else {
        return 2;
    }
}

void mostrarDiagnosticoEncendido(int estado) {
    switch (estado) {
        case 0:
            printf("Resultado: Bajo voltaje\n");
            break;
        case 1:
            printf("Resultado: Encendido correcto\n");
            break;
        case 2:
            printf("Resultado: Sobrevoltaje\n");
            break;
        default:
            printf("Resultado: Estado desconocido\n");
    }
}

int main() {
    int repetir = 1, estado;

    printf("Prueba de encendido de módulo electrónico\n");
    printf("-----------------------------------------\n");

    while (repetir == 1) {
        int encendidoCorrecto = 0;


        for (int intento = 1; intento <= 3; intento++) {
            float voltaje;
            printf("\nIntento %d: Ingrese voltaje de salida (V): ", intento);
            scanf("%f", &voltaje);

            estado = validarEncendido(voltaje);
            mostrarDiagnosticoEncendido(estado);

            if (estado == 1) {
                printf("El módulo se encendió correctamente en el intento %d.\n", intento);
                encendidoCorrecto = 1;
                break;
            }
        }

        if (!encendidoCorrecto) {
            printf("\nFalla de arranque: No se logro encender en 3 intentos.\n");
        }

        printf("\n¿Desea repetir la prueba completa? (1 = Sí, 0 = No): ");
        scanf("%d", &repetir);
    }

    printf("\nFin de las pruebas.\n");
    return 0;
}
