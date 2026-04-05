#include <stdio.h>
#include <stdlib.h>
/*
La funcion recibe dos numeros cualquiera y devuelve el valor del menor.
*/

int menor(int valor){
    int valor1,valor2;
    printf("\ningrese primer valor: ");
    scanf("%d",&valor1);
    printf("\ningrese segundo valor: ");
    scanf("%d",&valor2);
    if(valor1<valor2){
        valor=valor1;
    }else{
        valor=valor2;
    } 
    return valor;
}

int main(){
    int valor=0, es_menor=0;
    es_menor = menor(valor);
    printf("\nEl menor valor es: %d",es_menor);
}