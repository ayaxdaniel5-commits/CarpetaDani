#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Cálculo del factorial
Enunciado: Solicitar un número entero y calcular su factorial (ej: 5! = 120).
*/

int main(){
    int i,n,acum=1;
    printf("ingrese valor entero: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        acum*=i;
    }
    printf("resultado: %d",acum);
}