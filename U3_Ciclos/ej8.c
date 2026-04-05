#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Mostrar solo los pares entre 1 y N
Enunciado: Pedir al usuario un número N y mostrar todos los números pares desde 1 hasta N.
*/

int main(){
    int i,n;
    printf("ingrese un valor mayor de 0: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        if(i%2==0){
            printf("%d ",i);
        }
    }
}