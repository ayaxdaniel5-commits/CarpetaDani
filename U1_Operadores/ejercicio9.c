/*
Ingrese el valor de lista de un producto y muestre el valor sumando el
IVA (21 %), redondear 2 decimales
*/

#include <stdio.h>
#include <stdlib.h>

int main (){
    float producto;
    printf("ingrese valor de su producto: ");
    scanf("%f",&producto);
    printf("su valor: %.2f",producto*1.21);
}