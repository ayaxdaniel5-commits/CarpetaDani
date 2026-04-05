/*
    Ingrese su año de nacimiento y muestre la edad que alcanzara en 2030.
*/
#include <stdio.h>
#include <stdlib.h>

int main (){
    int nacimiento;
    printf("ingrese su nacimiento: ");
    scanf("%d",&nacimiento);
    printf("usted cumplira %d en el 2030",(nacimiento-2030)*-1);
}