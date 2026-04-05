#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
CARGA UN VECTOR SIN REPETIR DE MEMORIA
*/

const int CANT_MAX = 20;
const int VEC_MIN = 1;
const int VEC_MAX = 30;

int randint(int vmin,int vmax);
void cargar_sr(int vec[],int CANT_MAX,int VEC_MIN,int VEC_MAX);
void mostrar(int vec[],int CANT_MAX);
void ordenamiento_bubble(int vec[],int tam);

int main() {
    srand(time(NULL));
    int sr[CANT_MAX];
    cargar_sr(sr,CANT_MAX,VEC_MIN,VEC_MAX);
    ordenamiento_bubble(sr,CANT_MAX);
    mostrar(sr,CANT_MAX);
}

void ordenamiento_bubble(int vec[],int tam){
    int j, temp;
    for(int i=0;i<tam-1;i++){
        for(j=0;j<tam-i-1;j++){
            if(vec[j]>vec[j+1]){
                //intercambio
                temp=vec[j];
                vec[j]=vec[j+1];
                vec[j+1]=temp;
            }
        }
        j++;
    }
}


int randint(int vmin,int vmax){
    return rand()%(vmax-vmin+1)+vmin;
}

void cargar_sr(int vec[],int tam,int vmin,int vmax){
    for(int i=0;i<tam;++i){
        int aux=randint(vmin,vmax);
        int j=0;
        while(j<i){
            if(aux==vec[j]){
                j=0;
                aux=randint(vmin,vmax);
            }else{
                j++;
            }
        }
        vec[i]=aux;
    }
}

void mostrar(int vec[],int tam){
    for(int i=0;i<tam;i++){
        printf("%d ",vec[i]);
    }
}