#include <stdio.h>

float promedio_de_calificaciones(float calificaciones[], float n);

int main(){
    float calificaciones[3], resultado;

    for(int i=0; i<3; i++){
        printf("introducir la calificacion %d: ", i+1);
        scanf("%f", &calificaciones[i]);
    }

    resultado = promedio_de_calificaciones(calificaciones, 3);

    printf("\nel promedio de las tres calificaciones es: %.2f\n",resultado);

    return 0;
}

float promedio_de_calificaciones(float calificaciones[], float n){
    float promedio, suma;

    for(int i=0; i<n;  i++){
        suma += calificaciones[i];
    }
    promedio = suma/n;

    return promedio;
}
