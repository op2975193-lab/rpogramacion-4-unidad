#include <stdio.h>
float CalcularResistencia(float voltaje, float corriente);
float CalcularCorriente(float voltaje, float resistencia);
float CalcularPotencia(float voltaje, float corriente);

int main(){
    int opcion;
    float corriente, resistencia, voltaje, potencia;

    do{
        printf("\n===== MENU =====\n");
        printf("1).Calcular Resistencia\n");
        printf("2).Calcular la Corriente\n");
        printf("3).Calcular la Potencia\n");
        printf("4).salir\n");
        printf("seleccion: ");
        scanf("%d", &opcion);

        switch(opcion){
        case 1:
            printf("introducir voltaje: ");
            scanf("%f",&voltaje);
            printf("intoducir la corriente (en amperes): ");
            scanf("%f",&corriente);

            resistencia= CalcularResistencia(voltaje, corriente);

            printf("la resistencia es: %.2f ohm \n", resistencia);

            break;
        case 2:
            printf("intoducir el voltaje: ");
            scanf("%f",&voltaje);
            printf("introducir la resistencia: ");
            scanf("%f",&resistencia);

            corriente = CalcularCorriente(voltaje, resistencia);

            printf("la corriente es: %.2fA\n", corriente);

            break;
        case 3:
            printf("introducir el voltaje: ");
            scanf("%f",&voltaje);
            printf("introducir corriente: ");
            scanf("%f",&corriente);

            potencia = CalcularPotencia(voltaje, corriente);

            printf("la potencia es: %.2fW\n", potencia);

            break;
        case 4:
            printf("\nsaliendo.....8)\n");
            printf("gracias por utilizar el sistema....8)\n");
            break;
        default:
            printf("\nopcion no valida...8(\n");
            break;

        }
    }while(opcion != 4);

    return 0; //&& || !=
}

float CalcularResistencia(float voltaje, float corriente){
    float resistencia;
    resistencia = voltaje / corriente;
    return resistencia;
}

float CalcularCorriente(float voltaje, float resistencia){
    float corriente;
     corriente = voltaje / resistencia;
    return corriente;
}

float CalcularPotencia(float voltaje, float corriente){
    float potencia;
    potencia = voltaje * corriente;
    return potencia;
}
