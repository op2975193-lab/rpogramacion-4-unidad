#include <stdio.h>

float convercion(float temperatura);

int main(){
    float temperatura, resultado;

    printf("introducir la temperatura en celcius: ");
    scanf("%f", &temperatura);

    resultado = convercion(temperatura);

    printf("la temperatura en fahrenhet es: %.2f", resultado);

    return 0;
}

float convercion(float temperatura){
    float fahrenhet;

    fahrenhet = ((temperatura *9)/5)+32;

    return fahrenhet;
}
