#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*
Ejercicio 02: Registro y Ranking de Atletas
Se realiza una competencia de atletismo con 10 atletas. Por cada uno se
conoce:
• El ID. De los atletas, como dato único e irrepetible. OK
• El tiempo en segundos que tardó en completar la carrera (vector
numérico) OK
Se pide:
1. Cargar en dos vectores paralelos:
o El ID. De los atletas OK
o El tiempo que realiza cada uno para completar su carrera. OK
2. Mostrar el listado original (Id y tiempo por atleta) OK
3. Ordenar los vectores de menor a mayor tiempo (es decir, el que
corrió más rápido primero), manteniendo la relación entre Id y
tiempo.
4. Mostrar el ranking ordenado, indicando la posición (1°, 2°, etc.),
nombre del atleta y su tiempo.
*/

const int TAMANIO_VECTOR = 10;
const int MAX_NUM = 10;
const int MIN_NUM = 1;
const int TIME_MAX = 999;
const int TIME_MIN = 1;

int generar_aleatorio_entre(int vmin, int vmax);
void generar_aletorios_sr(int vec[], int tam, int vmin, int vmax);
void mostrar_vector(int vec[],int tiempo[], int CANT_VEC);
void ordenamiento_bubble(int vec1[],int vec2[],int tam);

int main() {
    srand(time(NULL));
    int id[TAMANIO_VECTOR],tiempo[TAMANIO_VECTOR];
    generar_aletorios_sr(id,TAMANIO_VECTOR,MIN_NUM,MAX_NUM); //CARGO ID's
    generar_aletorios_sr(tiempo,TAMANIO_VECTOR,TIME_MIN,TIME_MAX); //CARGO TIEMPOS
    mostrar_vector(id,tiempo,TAMANIO_VECTOR);
    ordenamiento_bubble(id,tiempo,TAMANIO_VECTOR);
    mostrar_vector(id,tiempo,TAMANIO_VECTOR);
}

void ordenamiento_bubble(int vec1[],int vec2[],int tam){
    int j, temp;
    for(int i=0;i<tam-1;i++){
        for(j=0;j<tam-i-1;j++){
            if(vec2[j]>vec2[j+1]){
                //intercambio
                temp=vec1[j];
                vec1[j]=vec1[j+1];
                vec1[j+1]=temp;

                temp=vec2[j];
                vec2[j]=vec2[j+1];
                vec2[j+1]=temp;
            }
        }
        j++;
    }
}

void mostrar_vector(int vec1[],int vec2[], int CANT_VEC){
    for(int i=0;i<CANT_VEC;i++){
        printf("\nID <%d> tiempo :<%d>",vec1[i],vec2[i]);
    }
}

void generar_aletorios_sr(int vec[], int tam, int vmin, int vmax) {//vec es vector a ordenar, tam tamaño del vector
  for (int i = 0; i < tam; ++i) {
    int aux = generar_aleatorio_entre(vmin, vmax);
    int j = 0;
    while (j < i) {
      if (vec[j] == aux) {
        j = 0;
        aux = generar_aleatorio_entre(vmin, vmax);
      } else {
        j++;
      }
    }
    vec[i] = aux;
  }
}

int generar_aleatorio_entre(int vmin, int vmax) {
  return rand() % (vmax - vmin + 1) + vmin;
}