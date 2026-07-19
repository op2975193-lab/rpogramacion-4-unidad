#include <stdio.h>

void comparacion_de_voltaje(float voltaje);
int main(){
    float voltaje;

    printf("introducir voltaje: ");
    scanf("%f", &voltaje);

    comparacion_de_voltaje(voltaje);

    return 0;

}

void comparacion_de_voltaje(float voltaje){
    if(voltaje < 5){
        printf("voltaje bajo");
    }else if(voltaje >= 5 && voltaje <=12){
        printf("el voltaje es normal");
    }else{
        printf("el voltaje es alto");
    }
}
