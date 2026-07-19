#include <stdio.h>

void AnalicisTemperaturas(float temperaturas);

int main(){
    float temperatura;

    while (temperatura >= 0){
        printf("ingresar la temperatura: ");
        scanf("%f", &temperatura);

        AnalicisTemperaturas(temperatura);
    }
return 0;
}

void AnalicisTemperaturas(float temperatura){
    int contador1, contador2, contador3, contador4;

    if(temperatura <40){
        printf("motor frio\n");
        contador1 += 1;
    }else if(temperatura >= 40 && temperatura < 80){
        printf("temperatura normal\n");
        contador2 += 1;
    }else if(temperatura >=80 && temperatura <=100){
        printf("advertencia\n");
        contador3 += 1;
    }else{
        printf("sobre calentamiento\n");
        contador4 += 1;
    }
}
