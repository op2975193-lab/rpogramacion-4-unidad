#include <stdio.h>


int validarPorcentaje(int porcentaje) {
    if (porcentaje < 0 || porcentaje > 100) {
        return 0;
    }
    return 1;
}


void clasificarNivel(int porcentaje) {
    if (porcentaje < 25) {
        printf("Nivel crítico (%d%%)\n", porcentaje);
    } else if (porcentaje <= 60) {
        printf("Nivel bajo/medio (%d%%)\n", porcentaje);
    } else if (porcentaje <= 90) {
        printf("Nivel adecuado (%d%%)\n", porcentaje);
    } else {
        printf("Tanque casi lleno (%d%%)\n", porcentaje);
    }
}

int main() {
    int nivel;
    printf("Ingrese porcentaje inicial del tanque (0-100): ");
    scanf("%d", &nivel);

    if (!validarPorcentaje(nivel)) {
        printf("Error: porcentaje inválido.\n");
        return 0;
    }

    while (nivel < 100) {
        clasificarNivel(nivel);
        nivel += 7;
    }

    printf("Tanque lleno (100%%)\n");
    return 0;
}
