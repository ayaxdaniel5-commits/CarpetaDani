#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
Desarrolle la función “sumaIntervalo” que reciba dos enteros por parámetro y devuelva por 
resultado la suma de todos los números enteros entre dichos valores (inclusive).
*/

void sumaIntervalo(int n, int m){
    int suma=0,i;
    if(n<m){
        for(i=n+1;i<m;i++){
            suma+=i;
        }
        printf("\ntotal: %d",suma);
    }else{
        for(i=m+1;i<n;i++){
            suma+=i;
        }
        printf("\ntotal: %d",suma);
    }
}

int main(){
    int n,m;
    printf("ingrese numero entero: ");
    scanf("%d",&n);
    printf("ingrese numero distinto: ");
    scanf("%d",&m);
    sumaIntervalo(n,m);
}