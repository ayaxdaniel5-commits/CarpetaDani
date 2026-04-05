/*
Ingrese dos ángulos internos de un triángulo y muestre el tercero.
*/
#include <stdio.h>
#include <stdlib.h>

int main (){
    int angulo1, angulo2;
    printf("ingrese primer angulo: ");
    scanf("%d",&angulo1);
    printf("ingrese segundo angulo: ");
    scanf("%d",&angulo2);
    printf("el tercer angulo es: %d",180-(angulo1+angulo2));
}