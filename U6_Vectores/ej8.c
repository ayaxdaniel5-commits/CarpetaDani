#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define TAMANIO_VECTOR 120
#define VMIN 1
#define VMAX 100


/*
Suma de posiciones específicas entre dos vectores
Enunciado:
Generar dos vectores de 120 elementos cada uno, cargados aleatoriamente con números
enteros entre 1 y 100. OK

Crear un nuevo vector llamado resultado, donde cada elemento sea la suma del elemento en
posición par del primer vector con el elemento en la misma posición impar del segundo vector.

Por ejemplo, resultado[0] = vector1[0] + vector2[1],
resultado[2] = vector1[2] + vector2[3], y así sucesivamente, una vez realizado informar el vector resultado.
*/

int randint(int vmin, int vmax);

int main(){
    int primer_vec[TAMANIO_VECTOR]={0},segundo_vec[TAMANIO_VECTOR]={0},resultado[TAMANIO_VECTOR]={0},i,j=1;
    srand(time(NULL));
    for(i=0;i<TAMANIO_VECTOR;i++){
        primer_vec[i]=randint(VMIN,VMAX);
        segundo_vec[j]=randint(VMIN,VMAX);
        j++;
    }
    j=1;
    for(i=0;i<TAMANIO_VECTOR;i++){
        resultado[i]=primer_vec[i]+segundo_vec[j];
        printf("\np <%d> primer_vec <%d> + p <%d> segundo_vec <%d> = resultado <%d>, posicion <%d>",i,primer_vec[i],j,segundo_vec[j],resultado[i],i);
        j++;
    }
}

int randint(int vmin, int vmax){
    if(vmin>vmax){
        int temp=vmax;
        vmax=vmin;
        vmin=temp;
    }
    return rand()%(vmax-vmin+1)+vmin;
}
