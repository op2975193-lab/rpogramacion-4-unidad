#include <stdio.h>

float promedio_de_5_voltajes(float voltajes[], float n);
void diagnosticoFuente(float promedio);

int main(){
    float voltajes[5], promedio;

    for(int i=0; i<5; i++){
        printf("introducir voltaje %d: ", i+1);
        scanf("%f", &voltajes[i]);
    }

    promedio = promedio_de_5_voltajes(voltajes, 5);
    diagnosticoFuente(promedio);

return 0;
}

float  promedio_de_5_voltajes(float voltajes[], float n){
    float suma, promedio;
    for(int i=0; i<n; i++){
        suma += voltajes[i];
    }
    promedio = suma/n;
    return promedio;
}

void diagnosticoFuente(float promedio){
    printf("\n=====resultados=====\n");
    printf("el promedio de los voltajes es: %.2fV\n", promedio);

    if(promedio < 4.8){
        printf("la fuente esta trabajando a voltaje bajo\n");
    }else if(promedio>=4.8 && promedio <=5.2){
        printf("la fuenta esta trabajando con voltaje normal\n");
    }else{
        printf("la fuente esta trabajando con sobre voltaje\n");
    }

}

