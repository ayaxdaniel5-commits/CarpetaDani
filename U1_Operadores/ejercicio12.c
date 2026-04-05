/*
Mariano quiere un algoritmo que al ingresar el dinero que posee,
determine cuantos alfajores puede comprar. Sabiendo que cada
caramelo cuesta $1.25, el algoritmo debe calcular y mostrar la siguiente
información:
1. Cantidad total de caramelos que puede comprar con el dinero
ingresado.
2. Cantidad de caramelos distribuidos, considerando que cada
amigo debe recibir la misma cantidad. son 2
3. Cantidad de caramelos que recibe cada amigo.
4. Cantidad de caramelos que le quedan a Pablo después de
repartirlos.
Si el dinero ingresado no es suficiente para cumplir con la condición de que
Pablo se quede al menos con 1 caramelo después de repartir entre sus
amigos, el programa debe indicarlo.
*/

#include <stdio.h>
#include <stdlib.h>

int main (){
    float dinero, ValorAlfajor=1.25;
    printf("ingrese cantidad de dinero disponible: ");
    scanf("%f",&dinero);
    float cuantospuede=dinero/ValorAlfajor;
    printf("1 puede comprar %.2f caramelos",cuantospuede);
    float CadaUno=dinero/ValorAlfajor;
    if(CadaUno>2){
        printf("2 puede darle %.2f a cada uno",CadaUno);
    }else{
        printf("no le alcanza a repartir");
    }
    printf("3 puede darle %.2f a cada uno",CadaUno);
}