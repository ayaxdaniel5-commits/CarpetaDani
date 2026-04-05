//Ingrese 3 números y muestre el producto de los dos primeros sumado al
//tercero. Ingrese 2 números, muestre la diferencia entre ambos.
#include <stdio.h>
#include <stdlib.h>

int main(){
    float num1, num2, num3;
    printf("ingrese primer valor: ");
    scanf("%f",&num1);
    printf("ingrese segundo valor: ");
    scanf("%f",&num2);
    printf("ingrese tercer valor: ");
    scanf("%f",&num3);
    printf("producto y suma de los primeros 3: %f",(num1*num2)+num3);
    float num4, num5;
    printf("\ningrese cuarto valor valor: ");
    scanf("%f",&num4);
    printf("ingrese quinto valor: ");
    scanf("%f",&num5);
    printf("la diferencia entre ambos es de: %f",num4-num5);
}