#include <stdio.h>

float CalcularPotencia(float voltaje, float corriente);
void ClasificarConsumo(float potencia);
int main(){
    float voltaje, corriente, potencia;

    for(int i=0; i<4; i++){
        printf("intoducir voltaje: ");
        scanf("%f",&voltaje);
        printf("introducir corriente: ");
        scanf("%f",&corriente);

        potencia  = CalcularPotencia(voltaje, corriente);
        ClasificarConsumo(potencia);
    }


    return 0;
}

float CalcularPotencia(float voltaje, float corriente){
    float promedio, potencia;
    for(int i=0; i<4; i++){
        potencia = voltaje * corriente;
    }
    return potencia;
}

void ClasificarConsumo(float potencia){
    printf("la potencia es: %.2f\n", potencia);
    if(potencia < 5){
        printf("el consumo es bajo\n");
    }else if(potencia>=5 && potencia<=15){
        printf("el consumo es normal\n");
    }else{
        printf("el consumo es alto\n");
    }
}
