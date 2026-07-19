#include <stdio.h>

float DianosticarCorriente(float corriente);
void MostrarEstado(float estado);


int main(){
    float corriente;
    int condicion, terminar;

    do{
        printf("\nintroducir la corriente (en amperes): ");
        scanf("%f", &corriente);

        condicion = DianosticarCorriente(corriente);

        if(!condicion){
           printf("fin de la captura gracias por usar el sistema.....8)\n");
           terminar +=1;
        }else{
           printf("la corriente si entra en los parametros\n");
           MostrarEstado(corriente);
        }

    }while(!terminar);


    return 0;
}

float DianosticarCorriente(float corriente){
    return (corriente >=1 && corriente <=11);
}

void MostrarEstado(float estado){
    static int contador1, contador2, contador3, contador4;

    if(estado < 2){
        contador1++;
    }else if(estado < 8){
        contador2++;
    }else if(estado < 10){
        contador3++;
    }else{
        contador4++;
    }
    printf("corriente bajas: %d\n", contador1);
    printf("corriente normal: %d\n", contador2);
    printf("corriente alta: %d\n", contador3);
    printf("alarma por sobrecorriente: %d\n",contador4);

}
