/*
Pida ingresar una cantidad de canicas rojas, y sabiendo que hay canicas
rojas, amarillas y trasparentes, que las rojas son el doble que las
transparentes y las amarillas el triple de las rojas, muestre cuantas
canicas de cada color hay y el total.
*/
#include <stdio.h>
#include <stdlib.h>

int main (){
    int CanRoja, CanTransparente, CanAmarilla;
    printf("ingrese canicas rojas: ");
    scanf("%d",&CanRoja);
    CanTransparente=CanRoja/2;
    CanAmarilla=CanRoja*3;
    printf("Rojas: %d \nTransparente: %d \nAmarillas: %d",CanRoja,CanTransparente,CanAmarilla);
}