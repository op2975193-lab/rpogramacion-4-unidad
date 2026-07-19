#include <stdio.h>

int area_de_un_rectagulo(int base, int altura);

int main(){
    int base, altura, area, resultado;

    printf("introducir base: ");
    scanf("%d", &base);
    printf("introducir altura: ");
    scanf("%d", &altura);

    resultado = area_de_un_rectagulo(base, altura);

    printf("el area es: %d", resultado);

    return 0;
}

int area_de_un_rectagulo(int base, int altura){
    int multiplicacion = base * altura;

    return multiplicacion;
}
