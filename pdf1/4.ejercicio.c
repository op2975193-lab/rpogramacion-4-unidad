#include <stdio.h>

float la_resistensia(float voltaje, float corriente);

int main(){
    float voltaje, corriente, resultado;

    printf("introducir el voltaje: ");
    scanf("%f", &voltaje);
    printf("introducir la corriente: ");
    scanf("%f", &corriente);

    resultado = la_resistensia(voltaje, corriente);

    printf("la resistencia es: %.2f", resultado);

    return 0;
}

float la_resistensia(float voltaje, float corriente){
    float resistencia;

    resistencia = voltaje/corriente;

    return resistencia;
}
