/*
Ingrese un numero decimal, multiplíquelo por 3.125 y muestre el
resultado redondeado en 2 decimales.
*/
#include <stdio.h>
#include <stdlib.h>

int main (){
    float num1;
    printf("ingrese un numero decimal: ");
    scanf("%f",&num1);
    printf("su numero es: %.2f",num1*3.125);
}