#include <stdio.h>

float calcularRPM(int pulsosPorSegundo) {
    float vueltas = (float)pulsosPorSegundo / 20.0;
    return vueltas * 60.0;
}

void clasificarRPM(float rpm) {
    if (rpm < 300){
        printf("Velocidad baja (%.2f RPM)\n", rpm);
    }else if (rpm <= 900){
        printf("Velocidad normal (%.2f RPM)\n", rpm);
    }else if (rpm <= 1500){
       printf("Velocidad alta (%.2f RPM)\n", rpm);
    }else{
        printf("Riesgo mecánico (%.2f RPM)\n", rpm);
    }
}

int main() {
    int i, pulsos;
    float rpm, suma=0;

    for (i=1; i<=6; i++) {
        printf("Lectura %d (pulsos/seg): ", i);
        scanf("%d", &pulsos);
        rpm = calcularRPM(pulsos);
        clasificarRPM(rpm);
        suma += rpm;
    }

    printf("\nRPM promedio: %.2f\n", suma/6);
    return 0;
}
