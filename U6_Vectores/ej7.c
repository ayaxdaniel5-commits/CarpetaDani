#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define TAMANIO_VECTOR 200
#define EDADES 100
#define VMIN 1
#define VMAX 100


/*
7. Edad con mayor frecuencia
Enunciado:
Ingresar 200 edades en un vector (valores enteros positivos). OK
Determinar cuál es la edad que más se repite (la de mayor frecuencia) e informar ese valor.
*/

int randint(int vmin, int vmax);
void max_edad(int edad[]);

int main(){
    int vec[TAMANIO_VECTOR],i, edad[EDADES]={0},j=0;
    srand(time(NULL));
    for(i=0;i<TAMANIO_VECTOR;i++){
        vec[i]=randint(VMIN,VMAX);
        j=vec[i];
        edad[j]++;
    }
    int maximo=0, posicion=0;
    for(i=0;i<EDADES;i++){
        if(maximo<edad[i]){
            maximo=edad[i];
            posicion=i;
        }
    }
    printf("\ncantidad <%d> edad <%d>",maximo,vec[posicion]);
}


int randint(int vmin, int vmax){
    if(vmin>vmax){
        int temp=vmax;
        vmax=vmin;
        vmin=temp;
    }
    return rand()%(vmax-vmin+1)+vmin;
}
