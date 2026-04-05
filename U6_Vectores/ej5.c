#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define VMAX 250
#define VMIN 50
#define VEC_TOTAL 50

/*
5. Elementos en posiciones impares de un arreglo
Enunciado:
Generar un arreglo (vector) de 50 elementos cargado aleatoriamente con números
enteros entre 50 y 250. Mostrar los elementos que se encuentran en posiciones impares
(índices 1, 3, 5, ..., 49) y calcular la suma total de esos elementos.
*/

int randint(int vmin, int vmax);
void suma_total(int vec[]);

int main(){
    int vec[VEC_TOTAL],i;
    srand(time(NULL));
    for(i=0;i<VEC_TOTAL;i++){
        vec[i]=randint(vmin,vmax);
    }
    for(i=0;i<VEC_TOTAL;i++){
        if(i%2!=0){
            printf("\nposicion <%d> valor <%d>",i,vec[i]);
        }
    }
    suma_total(vec);
}
void suma_total(int vec[]){
    int suma=0;
    for(int i=0;i<VEC_TOTAL;i++){
        suma+=vec[i];
    }
    printf("\n Suma total: %d",suma);
}

int randint(int vmin, int vmax){
    if(vmin>=vmax){
        int aux=vmin;
        vmin=vmax;
        vmax=aux;
    }
    return rand()%(vmax-vmin+1)+vmin;
}
