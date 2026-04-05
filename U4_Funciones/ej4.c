#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
Desarrolle la función “potencia” que reciba por parámetros un entero X y una potencia Y; y 
devuelva por resultado XY. 
*/

void potencia(int entero, int up){
    int suma;
    suma=pow(entero,up);
    printf("%d",suma);
}

int main(){
    int entero, up;
    printf("ingrese numero entero: ");
    scanf("%d",&entero);
    printf("\ningrese potencia: ");
    scanf("%d",&up);
    potencia(entero, up);
}