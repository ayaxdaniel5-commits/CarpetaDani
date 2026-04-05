#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Suma de los primeros N números naturales
Objetivo: Usar for y acumulador.
Enunciado: Solicitar al usuario un número entero N y mostrar la suma de los primeros N números naturales.
(suponemos que el usuario no se equivoca en este ingreso)
Si lograste llegar a realizar bien el ejercicio, te pido lo evoluciones y valides el ingreso,
no permitiendo el ingreso de números negativos.
*/

int main(){
    int i,acum=0,n=3,valor;
    for(i=0;i<n;i++){
        printf("\ningrese valor %d de %d: ",i+1,n);
        scanf("%d",&valor);
        if(valor>0){
            acum+=valor;
        }else{
            printf("\nque sea mayor a 0 kpo");
            i--;
        }
    }
    printf("\nsuma total: %d",acum);
}