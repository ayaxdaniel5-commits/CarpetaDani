#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
Desarrolle la función “tablaDeMultiplicar” que reciba un entero por parámetro y muestre 
por pantalla su tabla de multiplicar de 0 a 10.
*/

void tablaDeMultiplicar(int n){
    int i;
    for(i=0;i<=10;i++){
        printf("\n%dx%d=%d",n,i,n*i);
    }
}

int main(){
    int n;
    printf("ingrese numero entero: ");
    scanf("%d",&n);
    tablaDeMultiplicar(n);
}