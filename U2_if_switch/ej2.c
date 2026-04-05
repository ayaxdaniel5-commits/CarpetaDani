#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Validar tipo de sangre
Solicitar al usuario que ingrese su grupo sanguíneo (A, B, AB+,AB- O+,O-)
están pueden ser opciones numéricas
Validar los datos que sean correctos e
indicar si puede donar sangre a alguien con grupo A.
*/

int main(){
    int sangre;
    printf("INGRESE TIPO DE SANGRE:\n1- A \n2- B\n3- AB+\n4- AB-\n5- O+\n6- O-\n");
    scanf("%d",&sangre);
    if(sangre==1 || sangre==5 || sangre==6){
        printf("es compatible");
    }else
        printf("no es compatible");
}