#include <stdio.h>
#include <stdlib.h>
/*
Desarrolle la función “menu” que muestre por pantalla 4 opciones, pida ingresar una de esas 
opciones y devuelva por resultado la opción elegida. La función debe validar que la opción 
ingresada sea valida si hay 4 opciones, no debo poder elegir la opción 6). 
*/

void menu(int opcion){
    printf("\nopcion 1"
        "\nopcion 2"
        "\nopcion 3"
        "\nopcion 4");
        if(opcion<=4 && opcion>=1){
        switch(opcion){
            case 1:
                printf("\neligio la opcion 1");
                break;
            case 2:
                printf("\neligio la opcion 2");
                break;
            case 3:
                printf("\neligio la opcion 3");
                break;
            case 4:
                printf("\neligio la opcion 4");
                break;
            case 0:
                printf("\nbye");
                break;
        }
    }else{
        printf("\ningreso mal el valor");
    }
}

int main(){
    int opcion;
    printf("\ningrese valor: ");
    scanf("%d",&opcion);
    menu(opcion);
}