#include <stdio.h>
#include <stdlib.h>
/*
La funcion “redondeo()” recibe un numero decimal y lo devuelve redondeado al
entero mas proximo
*/

float redondeo(float n){
    int valor1;
    n+=0.5;
    valor1=n;
    n=valor1;
    return n;
}

int main(){
    float n,entero_proximo=0;
    printf("Ingrese un numero decimal: ");
    scanf("%f",&n);
    entero_proximo=redondeo(n);
    printf("redondeado: %f",entero_proximo);
}