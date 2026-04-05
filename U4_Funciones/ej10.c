 #include <stdio.h>
#include <stdlib.h>
/*
Desarrolle la función “areaRectangulo” que reciba 3 parámetros (base, altura y área) 
devolviendo el área en los parámetros. 
*/
float areaRectangulo(float base, float altura);
int main(){
    float base, altura;
    printf("\ningrese la base: ");
    scanf("%f",&base);
    printf("\ningrese la altura: ");
    scanf("%f",&altura);
    float area=areaRectangulo(base,altura);
    printf("\nel area es: %2.2f",area);
}

float areaRectangulo(float base, float altura){
    float area;
    area=base/altura;
    return area;
}