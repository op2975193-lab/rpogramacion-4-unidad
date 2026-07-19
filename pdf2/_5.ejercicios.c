#include <stdio.h>

float PromedioDelAnalisis(float vateria[], float n);
void DianosticoDeLaVateria(float promedio);
int main(){
    float vateria[3], promedio;

    for(int i=0; i<3; i++){
        printf("introduce el analisis del voltaje de la vateria: ");
        scanf("%f", &vateria[i]);
    }
    promedio = PromedioDelAnalisis(vateria, 3);
    DianosticoDeLaVateria(promedio);

    return 0;
}

float PromedioDelAnalisis(float vateria[], float n){
    float suma, promedio;
    for(int i=0; i<n; i++){
        suma += vateria[i];
    }
    promedio = suma / n;
    return promedio;
}

void DianosticoDeLaVateria(float promedio){
    if(promedio< 11.5){
        printf("\nbateria descargada\n");
    }else if(promedio>=11.5 && promedio<12.2){
        printf("\nbateria baja");
    }else if(promedio>=12.2 && promedio<=12.8){
        printf("\nbateria en buen estado\n");
    }else{
        printf("\nen carga o sobre carga\n");
    }
    printf("el promedio es: %.2f\n", promedio);
}
