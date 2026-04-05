#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Validación combinada para otorgar crédito
Un sistema debe determinar si se puede otorgar un crédito a un cliente. Se piden los
siguientes datos:
• Edad (entre 18 y 75)
• Sueldo (mayor a 450000)
• Antigüedad laboral en años (mínimo 2 años)
Mostrar si califica o no, y por qué no califica (múltiples motivos posibles).
*/

int main(){
    int edad,sueldo,antiguedad;
    printf("ingrese edad: ");
    scanf("%d",&edad);
    printf("ingrese sueldo: $");
    scanf("%d",&sueldo);
    printf("ingrese antiguedad laboral: ");
    scanf("%d",&antiguedad);
    if(edad>18 && edad<76){
        printf("\ncalifica en edad");
    }else
        printf("\nno califica en edad");
    if(sueldo>=450000){
        printf("\ncalifica en sueldo");
    }else
        printf("\nno califica en sueldo");
    if(antiguedad>=2){
        printf("\ncalifica en antiguedad");
    }else
        printf("\nno califica en antiguedad");
}