#include <stdio.h>

int clasificarDistancia(float d) {
    if (d < 10)
        return 0;
    if (d <= 30)
        return 1;
    if (d <= 80)
        return 2;

    return 3;
}

float obtenerMinimo(float actual, float nuevo) {
    return (nuevo < actual) ? nuevo : actual;
}

int main() {
    int n, i, estado, peligro=0;
    float d, min=9999;

    printf("Cantidad de mediciones: ");
    scanf("%d", &n);

    for (i=1; i<=n; i++) {
        printf("Distancia %d (cm): ", i);
        scanf("%f", &d);
        estado = clasificarDistancia(d);

        switch(estado) {
            case 0:
                printf("Peligro inmediato\n");
                peligro++;
                break;
            case 1:
                printf("Precaución\n");
                break;
            case 2:
                printf("Distancia segura\n");
                break;
            case 3:
                printf("Sin obstáculo cercano\n");
                break;
        }
        min = obtenerMinimo(min, d);
    }

    printf("\nDistancia mínima: %.2f cm\n", min);
    printf("Mediciones en zona de peligro: %d\n", peligro);
    return 0;
}
