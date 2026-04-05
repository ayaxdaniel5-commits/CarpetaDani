//Ingrese un número y muestre la mitad del siguiente

#include <stdio.h>
#include <stdlib.h>

int main (){
    float x;
    printf("ingrese un numero: ");
    scanf("%f",&x);
    printf("esto es la mitad de lo que pusiste: %f",x/2);
}/*
Ingrese la temperatura en grados Celsius y muéstrelos en grados
Fahrenheit.
*/

#include <stdio.h>
#include <stdlib.h>

int main (){
    float celcius;
    printf("ingrese temperatura en celcius: ");
    scanf("%f",&celcius);
    printf("son %f farenheit",(celcius*1.8)+32);
}