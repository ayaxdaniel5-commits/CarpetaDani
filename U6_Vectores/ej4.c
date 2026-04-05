#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define MAX 70
/*
Ejercicio 4: Suma de múltiplos de X
Objetivo: Trabajar con condiciones y acumuladores.
Consigna:
1. Crear un vector de 70 elementos con números aleatorios entre 1 y 500. OK
2. Calcular la suma total de los elementos que sean múltiplos de X., donde X lo 
decidirá el usuario. OK
3. Mostrar luego solo los elementos que son múltiplos de la elección del usuario y la 
suma obtenida.
*/

void randint(int vec[]);
void validar(int vec[]);

int main(){
    int vec[MAX];
    srand(time(NULL));
    randint(vec);
    validar(vec);
}

void validar(int vec[]){
    int i, suma=0,multiplo,contador=0,vecu[MAX];
    printf("\ningrese un valor: ");
    scanf("%d",&multiplo);
    for(i=0;i<MAX;i++){
        if(vec[i]%multiplo==0){
            vecu[contador]=vec[i];
            contador++;
            suma+=vec[i];
        }
    }
    for(i=0;i<contador;i++){
        printf("posicion <%d> valor <%d>\n",i+1,vecu[i]);
    }
    printf("\nsuma total es: %d",suma);
}

void randint(int vec[]){
    for(int i=0;i<MAX;i++){
        vec[i]=rand()%(500-1+1)+1;
    }
    for(int i=0;i<MAX;i++){
        printf("posicion <%d> vale <%d>\n",i+1,vec[i]);
    }
}
