#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Menú interactivo con do-while
Objetivo: Usar menú con repetición hasta salir.
Enunciado: Crear un menú con opciones (1: Sumar, 2: Restar, 3: Salir).
Repetir hasta que el usuario elija salir.
*/

int main(){
    int n;
    do{
        printf("\nOPCION 1: SUMAR");
        printf("\nOPCION 2: RESTAR");
        printf("\nOPCION 3 PARA SALIR");
        printf("\ningrese opcion: ");
        scanf("%d",&n);
    }while(n!=3);
    printf("bye");
}