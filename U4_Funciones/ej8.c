#include <stdio.h>
#include <stdlib.h>
/*
Ahora se diseñará una función que reciba tres valores enteros y retorne el promedio de estos. El 
valor devuelto por la función es float. La función (llamémosla promedio) podrá invocarse de 
estos modos
*/

float promedio(int a, int b, int c){
    float aux;
    aux=(a+b+c)/3.0;
    return aux;
}

int main(){
    int a,b,c;
    float prom;
    printf("\ningrese valor: ");
    scanf("%d",&a);
    printf("\ningrese valor: ");
    scanf("%d",&b);
    printf("\ningrese valor: ");
    scanf("%d",&c);
    prom=promedio(a,b,c);
    printf("\nel promedio es: %2.2f",prom);
}