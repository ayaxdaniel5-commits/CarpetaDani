#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Evaluar si es posible armar un triángulo según lados
Solicitar al usuario que ingrese las longitudes de tres lados de un triángulo. Validar que
puedan formar un triángulo (teorema de desigualdad triangular) y determinar si es
posible armar el triángulo o no.
¿Qué significa esto del teorema?
Imaginemos que tenemos tres segmentos de línea. Para que estos segmentos puedan
formar un triángulo, deben cumplir con esta regla. Si tienes segmentos con longitudes
a, b y c, entonces deben cumplirse las siguientes tres condiciones:
• a + b > c
• a + c > b
• b + c > a
*/

int main(){
    int primero, segundo, tercero, triangulo;
    printf("INGRESE 3 LADOS DE UN TRIANGULO: ");
    scanf("%d %d %d",&primero, &segundo, &tercero);
    triangulo=(primero+segundo>tercero) && (primero+tercero>segundo) && (segundo+tercero>primero)? 1:0;
    if(triangulo==1){
        printf("se puede formar un triangulo");
    }else
        printf("no se puede");
}