#include <stdio.h>

int validarPIR(int lectura) {
    return (lectura == 0 || lectura == 1);
}

void clasificarActividad(int activaciones) {
    if (activaciones <= 2){
            printf("Actividad baja (%d)\n", activaciones);
    }else if (activaciones <= 6){
        printf("Actividad moderada (%d)\n", activaciones);
    }else{
         printf("Actividad alta (%d)\n", activaciones);
    }
}

int main() {
    int i, lectura, activaciones=0;

    for (i=1; i<=12; i++) {
        printf("Intervalo %d (0/1): ", i);
        scanf("%d", &lectura);
        if (!validarPIR(lectura)) {
            printf("Dato inválido\n");
        } else {
            if (lectura == 1)
                activaciones++;
        }
    }

    clasificarActividad(activaciones);
    return 0;
}
