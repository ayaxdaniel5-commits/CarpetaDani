#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Dígitos de un número (de derecha a izquierda)
Enunciado: Pedir un número entero y mostrar sus dígitos uno por uno, de derecha a izquierda.
*/

int main(){
    int valor,flag=1,resto;
    printf("ingrese valor: ");
    scanf("%d",&valor);
    resto=valor%10;
    printf("\nvalor: %d",resto);
    while(flag==1){
        if(valor>0){
            valor/=10;
            resto=valor%10;
            if(resto>0){
                printf("\n%d",resto);
            }
        }else
            flag=0;
    }
}