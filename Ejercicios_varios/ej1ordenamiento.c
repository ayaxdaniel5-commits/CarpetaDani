#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*
1. Pida ingresar 10 numeros y muéstrelos ordenados.
*/
const int TAMANIO_VECTOR = 10;
const int MAX_NUM = 20;
const int MIN_NUM = 1;

int generar_aleatorio_entre(int vmin, int vmax);
void generar_aletorios_sr(int vec[], int tam, int vmin, int vmax);
void mostrar_vector(int vec[], int tam);
void ripple_sort(int vector[], int tamanyo);

int main() {
    srand(time(NULL));
    int vec[TAMANIO_VECTOR];
    generar_aletorios_sr(vec,TAMANIO_VECTOR,MIN_NUM,MAX_NUM);
    ripple_sort(vec,TAMANIO_VECTOR);
    mostrar_vector(vec,TAMANIO_VECTOR);
}

void ripple_sort(int vector[], int tamanyo) {
  // El pívot se inicializa en 0 y se desplaza hasta el
  // anteúltimo elemento.
  for (int pivot = 0; pivot < tamanyo - 1; pivot++) {
    // Luego se compara sucesivamente con los demás elementos,
    // intercambiándolos cuando es necesario.
    for (int i = pivot + 1; i < tamanyo; i++) {
      if (vector[pivot] > vector[i]) { // swap:
        int aux = vector[pivot];
        vector[pivot] = vector[i]; // nuevo valor de pivote
        vector[i] = aux;
      }
    }
  }
}

void mostrar_vector(int vec[], int tam) {
  for (int i = 0; i < tam; ++i) {
    printf("%d ", vec[i]);
  }
  puts("");
}

int generar_aleatorio_entre(int vmin, int vmax) {
  return rand() % (vmax - vmin + 1) + vmin;
}

void generar_aletorios_sr(int vec[], int tam, int vmin, int vmax) {//vec es vector a ordenar, tam tamaño del vector
  for (int i = 0; i < tam; ++i) {
    int n = generar_aleatorio_entre(vmin, vmax);
    int c = 0;
    while (c < i) {
      if (vec[c] == n) {
        c = 0;
        n = generar_aleatorio_entre(vmin, vmax);
      } else {
        c++;
      }
    }
    vec[i] = n;
  }
}