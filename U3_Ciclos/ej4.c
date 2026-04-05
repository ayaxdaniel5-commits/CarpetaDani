#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Tabla de multiplicar
Objetivo: Practicar iteración fija con for.
Enunciado: Pedir al usuario un número entero y mostrar su tabla de
multiplicar del 1 al número que desee el usuario.
*/

int main(){
    int i,valor,max;
    printf("ingrese el numero deseado para la tabla: ");
    scanf("%d",&valor);
    printf("\ningrese hasta que numero llega la tabla: ");
    scanf("%d",&max);
    for(i=1;i<=max;i++){
        printf("\n%d x %d = %d",valor,i,valor*i);
    }
}