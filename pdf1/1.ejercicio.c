#include <stdio.h>

int sumar_dos_numeros(int n1, int n2);

int main(){
    int n1, n2, resultado;

    printf("introducir dos nuemros: ");
    scanf ("%d %d", &n1, &n2);

    resultado = sumar_dos_numeros(n1, n2);

    printf("\n====resusltados====\n");
    printf("la suma de los numeros es: %d\n", resultado);
    printf("gracias por usar el programa....8)\n");

    return 0;
}

int sumar_dos_numeros(int n1, int n2){
    int suma;
    suma = n1 + n2;
    return suma;
}
