#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Contador del 1 al 100
Objetivo: Usar un ciclo for.
Enunciado: Mostrar por pantalla los números del 1 al 100, pero, en filas de 10 elementos
*/

int main(){
    int i,j,contj=0,num=1;
    for(i=0;i<10;i++){
        contj+=10;
        for(j=num;j<=contj;j++){
            printf("%d ",j);
        }
        printf("\n");
        num+=10;
    }
}