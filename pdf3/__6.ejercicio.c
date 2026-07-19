#include <stdio.h>

int validarPWM(float duty) {
    return (duty >= 0 && duty <= 100);
}

void clasificarServo(float duty) {
    if (duty <= 30){
        printf("Giro mínimo (%.1f%%)\n", duty);
    }else if (duty <= 70){
    printf("Posición media (%.1f%%)\n", duty);
    }else{
    printf("Giro máximo (%.1f%%)\n", duty);
    }
}

int main() {
    float duty;
    int i, validas=0;

    for (i=1; i<=10; i++) {
        printf("PWM %d (%%): ", i);
        scanf("%f", &duty);
        if (!validarPWM(duty)) {
            printf("Señal inválida\n");
        } else {
            clasificarServo(duty);
            validas++;
        }
    }

    printf("\nSeñales válidas registradas: %d\n", validas);
    return 0;
}
