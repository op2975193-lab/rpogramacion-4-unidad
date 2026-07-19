#include <stdio.h>

void numero_par_impar(int numero);

int main(){
    int numero;

    printf("introducir un numero entero: ");
    scanf("%d", &numero);

    numero_par_impar(numero);

   return 0;

}

void numero_par_impar(int numero){
    if(numero %2==0){
        printf("el numero es par");
    }else{
        printf("el numero es impar");
    }
}
