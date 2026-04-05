#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define MAX 50
/*
Ejercicio 3: Buscar un número específico 
Objetivo: Aplicar búsqueda dentro de un vector. 
Consigna: 
1. Crear un vector de 50 elementos con números aleatorios entre 50 y 100. OK
2. Solicitar al usuario que ingrese un número, entre esos rangos, validar OK
3. Verificar en la búsqueda, si ese número se encuentra en el vector. OK
4. Informar si fue encontrado y en qué posición o posiciones aparece, si estuviese más de una vez. OK
*/

void randint(int vec[]);
int validar();
void verificar(int vec[], int valor);

int main(){
    int vec[MAX], valor=0;
    srand(time(NULL));
    randint(vec);
    valor=validar(vec);
    verificar(vec,valor);
}
//VERIFICA COMPARANDO UNA VARIABLE INGRESADA POR TECLADO CON LOS DATOS DE UN VECTOR
void verificar(int vec[], int valor){
    for(int i=0;i<MAX;i++){
        if(valor==vec[i]){
            printf("posicion <%d> valor <%d>\n",i+1,vec[i]);
        }
    }
}
//VALIDA QUE EL USUARIO INGRESE ENTRE 50 Y 100
int validar(){
    int valor;
    do{
        printf("ingrese un valor entre 50 y 100: ");
        scanf("%d",&valor);
    }while(valor>100 || valor<50);
    return valor;
}
//GENERA NUMEROS AL AZAR
void randint(int vec[]){
    for(int i=0;i<MAX;i++){
        vec[i]=rand()%(100-50+1)+50;
    }
    for(int i=0;i<MAX;i++){
        printf("posicion <%d> vale <%d>\n",i+1,vec[i]);
    }
}
