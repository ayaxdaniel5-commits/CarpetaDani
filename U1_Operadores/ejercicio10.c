/*
Ingresando la cotización del dólar estadounidense y la cantidad que se
desea comprar,calcule y muestre la cantidad de pesos argentinos necesarios para dicha
compra redondeado a 2 decimales
*/

#include <stdio.h>
#include <stdlib.h>

int main (){
    float dolar=1320, cantidad;
    printf("ingrese cantidad que desea comprar: ");
    scanf("%f",&cantidad);
    printf("son %.2f pesos argentinos",cantidad*dolar);
}