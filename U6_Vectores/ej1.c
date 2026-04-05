#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define MAX 100
/*
1. Crear un vector de 100 elementos cargado automáticamente con números 
enteros entre 1 y 500. OK
2. Contar cuántos de esos números son pares y cuántos son impares.
3. A su vez guardar los pares en un vector de pares e impares en un vector de 
impares.
4. Mostrar los resultados por pantalla de estos vectores.
*/

void randint(int vec[]);
void parimpar(int vec[]);
int main(){
    int vec[MAX];
    srand(time(NULL));
    randint(vec);
    parimpar(vec);
}

//verifica cantidad de numeros pares e impares dentro del vector
void parimpar(int vec[]){
    int i,par=0,impar=0,vecpar[MAX],vecimpar[MAX];
    for(i=0;i<MAX;i++){
        if(vec[i]%2==0){
            vecpar[par]=vec[i];//primero pasamos el valor entre vectores
            par++;//despues sumamos al contador, el tamaño del vector varia, se necesita contador
        }else{
            vecimpar[impar]=vec[i];
            impar++;
        }
    }
    printf("Total pares: %d\nTotal impares: %d",par,impar);
    for(i=0;i<par;i++){
        printf("\nnumero par: %d",vecpar[i]);
    }
    for(i=0;i<impar;i++){
        printf("\nnumero impar: %d",vecimpar[i]);
    }
}
 
//Carga el vector con 100 numeros enteros entre 1 y 500
void randint(int vec[]){
    int i;
    for(i=0;i<MAX;i++){//carga el vector con numeros al azar
        vec[i]=rand()%(500-1+1)+1;
    }
    for(i=0;i<MAX;i++){//muestra las 100 posiciones con sus respectivos valores
        printf("posicion <%d> vale <%d>\n",i+1,vec[i]);
    }
}


