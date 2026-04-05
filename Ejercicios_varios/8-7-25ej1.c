#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*
1 ANALISIS DE RENDIMIENTO POR EXTREMOS
se registraron las puntuaciones de 50 participantes en un certamen tecnico
se desea analizar los mejores y peores desempeños
* generar un vector de 50 elementos con valores aleatorios entre 1 y 500. OK
* calcular y mostrar el promedio de los valores mas altos inclusive 250 al 500
y el promedio el de los mas bajos que 250. OK
* utilizar subalgoritmos y funciones para desarrollar el programa. OK
*/
const int TAMANIO_VECTOR = 50;
const int MAX_NUM = 500;
const int MIN_NUM = 1;

int generar_aleatorio_entre(int vmin, int vmax);
void cargar_aleatorio(int vec[],int tam,int vmin,int vmax);
void mostrar_vector(int vec[], int CANT_VEC);
void mayor_menor_promedio(int vec[],int tam);
void ordenamiento_bubble(int vec[],int tam);

int main() {
    srand(time(NULL));
    int vec[TAMANIO_VECTOR];
    cargar_aleatorio(vec,TAMANIO_VECTOR,MIN_NUM,MAX_NUM);
    ordenamiento_bubble(vec,TAMANIO_VECTOR);
    mostrar_vector(vec,TAMANIO_VECTOR);
    mayor_menor_promedio(vec, TAMANIO_VECTOR);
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

void mayor_menor_promedio(int vec[],int tam){
    int contador_mayores=0, contador_menores=0;
    float acum_mayor=0, acum_menor=0;
    for(int i=0;i<tam;i++){
        if(vec[i]>=250){
            contador_mayores++;
            acum_mayor+=vec[i];
        }else{
            contador_menores++;
            acum_menor+=vec[i];
        }
    }
    printf("\nmayor: %.2f\nmenor: %.2f",acum_mayor/contador_mayores,acum_menor/contador_menores);
}

void mostrar_vector(int vec[], int CANT_VEC){
    for(int i=0;i<CANT_VEC;i++){
        printf("\nposicion <%d> valor :<%d>",i+1,vec[i]);
    }
}

void cargar_aleatorio(int vec[],int tam,int vmin,int vmax){
    for(int i=0;i<tam;i++){
        vec[i]=generar_aleatorio_entre(vmin,vmax);
    }
}

int generar_aleatorio_entre(int vmin, int vmax) {
  return rand() % (vmax - vmin + 1) + vmin;
}
