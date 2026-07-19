#include <stdio.h>

float limiteInferior(float nominal, float tolerancia) {
    return nominal - (nominal * tolerancia / 100.0);
}

float limiteSuperior(float nominal, float tolerancia) {
    return nominal + (nominal * tolerancia / 100.0);
}

int evaluarResistencia(float medida, float min, float max) {
    if (medida < min){
        return -1;
    }else if (medida > max){
        return 1;
    }else{
        return 0;
    }

}

int main() {
    float nominal, tolerancia, medida, min, max;
    int n, i, resultado;

    printf("Valor nominal: ");
    scanf("%f", &nominal);
    printf("Tolerancia (%%): ");
    scanf("%f", &tolerancia);
    printf("Cantidad de resistencias: ");
    scanf("%d", &n);

    min = limiteInferior(nominal, tolerancia);
    max = limiteSuperior(nominal, tolerancia);

    for (i=1; i<=n; i++) {
        printf("Resistencia %d medida: ", i);
        scanf("%f", &medida);
        resultado = evaluarResistencia(medida, min, max);
        if (resultado == 0)
            printf("Aceptada\n");
        else if (resultado == -1)
        printf("Rechazada: valor bajo\n");
        else
        printf("Rechazada: valor alto\n");
    }

    return 0;
}
