#include <stdio.h>

int la_potencia(int volataje, int corriente);

int main(){
    int voltaje, corriente, resultado;

    printf("introduce el coltaje: ");
    scanf("%d",&voltaje);
    printf("introduce la corriente en amperes: ");
    scanf("%d",&corriente);

    resultado = la_potencia(voltaje, corriente);

    printf("====resultado====");
    printf("la potencia es: %d", resultado);
    return 0;
}

int la_potencia(int voltaje, int corriente){
    int potencia;

    potencia = voltaje * corriente;

    return potencia;
}
