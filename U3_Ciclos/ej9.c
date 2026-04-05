#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Ingreso de notas
Enunciado: Permitir al usuario ingresar notas (valores entre 1 y 10) hasta que ingrese -1.
Al final, mostrar el promedio.
*/

int main(){
    int i=0,n,acum=0;
    float prom;
    do{
        printf("\ningrese valor entre 1 y 10: ");
        scanf("%d",&n);
        if(n>0 && n<=10){
        i++;
        acum+=n;
        }else
            printf("\nno esta en el rango");
    }while(n!=-1);
    prom=acum/i;
    printf("\npromedio: %3.2f",prom);
}