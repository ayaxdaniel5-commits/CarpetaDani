#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define MAX 80

/*
Ejercicio 2: Promedio de los valores mayores a 100 
Objetivo: Aplicar filtros y cálculos de promedio. 
Consigna: 
1. Crear un vector de 80 elementos con números aleatorios entre 50 y 200. ok
2. Calcular el promedio de todos los valores que sean mayores a 100. ok
3. Mostrar ese promedio. Si no hay valores mayores a 100, informar que no se puede ok
calcular.
*/

void randint(int vec[]);
float calcula_promedio(int vec[]);
int main(){
    int vec[MAX];
    float promedio=0;
    srand(time(NULL));
    randint(vec);
    promedio=calcula_promedio(vec);
    printf("el promedio es <%.2f>",promedio);
}

float calcula_promedio(int vec[]){
    int i;
    float suma=0,cont=0;
    for(i=0;i<MAX;i++){
        if(vec[i]>100){
            suma+=vec[i];
            cont++;
        }
    }
    if(cont==0){
        printf("\nno se puede calcular, no hay valores mayores a 100");
    }
    return suma/cont;
}

void randint(int vec[]){
    int i;
    for(i=0;i<MAX;i++){
        vec[i]=rand()%(200-50+1)+50;
    }
}