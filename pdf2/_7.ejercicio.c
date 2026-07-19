#include <stdio.h>

float RangoDeVoltaje(float voltaje);
void  clasificacion(float voltaje);

int main(){
    float voltaje, rango;

    for(int i=0; i<10; i++){
        printf("\nintruducir lectura %d del sentor analogico: ", i+1);
        scanf("%f", &voltaje);

        rango = RangoDeVoltaje(voltaje);

        if(!rango){
            printf("\nfuera de rango\n");
            i -= 1;
        }else{
            clasificacion(voltaje);
        }
    }
    return 0;
}

float RangoDeVoltaje(float voltaje){
    return (voltaje>= 0 && voltaje <=5);
}

void clasificacion(float voltaje){
    static int contador1, contador2, contador3; //para declarar utilice static que me ayuda que los contadores no sumen valores basuras

    if(voltaje <= 1.5){
        printf("nivel bajo\n");
        contador1++;
    }else if(voltaje <=3.5){
        printf("nivel medio\n");
        contador2++;
    }else{
        printf("nivel alto\n");
        contador3++;
    }
    printf("nivel bajo son: %d\n", contador1);
    printf("nivel medio son: %d\n", contador2);
    printf("nivel alto son: %d\n", contador3);
}
