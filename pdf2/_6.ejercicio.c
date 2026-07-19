#include <stdio.h>

 int clasificacion(float pwm);
 void intencidad(float pwm);

int main(){
    float pwm, validacion;

    for(int i=0; i<6; i++){
        printf("introducir el valor %d del pwm: ", i+1);
        scanf("%f", &pwm);

        validacion = clasificacion(pwm);

        if(!validacion){
           printf("el valor no es valido \n");
           i-=1;
           pwm = 0;
        }else{
           intencidad(pwm);
        }

    }

    return 0;
}

int clasificacion(float pwm){
    return (pwm >= 0 && pwm <= 100);
}

void intencidad(float pwm){
    if(pwm < 30){
        printf("intencidad baja\n");
    }else if(pwm  <70){
        printf ("intencidad normal\n");
    }else{
        printf("intenciadad alta\n");
    }
}

