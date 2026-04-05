#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Contar cuántos números positivos ingresa el usuario
Objetivo: Usar while.
Enunciado: Permitir al usuario ingresar números enteros hasta
que escriba cero. Contar cuántos números positivos ingresó.
*/

int main(){
    int flag=1,valor,contador=0;
    while(flag==1){
        printf("\ningrese valores distintos de 0: ");
        scanf("%d",&valor);
        if(valor%2==0){
            contador++;
        }
        if(valor==0){
            flag=0;
        }
    }
    printf("ingreso %d numeros positivos",contador);
}