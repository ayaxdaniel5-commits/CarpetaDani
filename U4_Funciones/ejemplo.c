#include <stdio.h>
#include <stdlib.h>
/*
Desarrolle la función “mayorDeDos” que reciba dos enteros por parámetro y muestre por 
pantalla al mayor de ellos. Luego modifíquela a “getMayorDeDos” para que devuelva el mayor 
como resultado.
*/

int lee() { 
    int aux; 
    printf("Ingrese un valor entero"); 
    scanf("%d", &aux); 
    return aux; 
} 

int main() { 
    int a,b; 
    a=lee(); 
    printf("a vale %d\n", a); 
    b=lee(); 
    printf("b vale %d\n", b); 
    a=lee(); 
    printf("Ahora a vale %d\n", a); 
    return 0; 
}