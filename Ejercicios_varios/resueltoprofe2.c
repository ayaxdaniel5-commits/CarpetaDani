/**
 * parcial1.c
 * Autor: Prof. Matías Ávalos
 * Fecha: 01/07/2025
 * Descripción: Generar un boleto de bingo de 7 números,
 *              realizar un sorte y calcula el premio
 *              según cantidad de aciertos.
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

const int TAMANIO_VECTOR = 7;
const int MIN_NUM = 1;
const int MAX_NUM = 18;
const int PREMIO_MAX = 1400000;
const int PRECIO_BOLETO = 5;

int generar_aleatorio_entre(int vmin, int vmax);
void generar_aletorios_sr(int vec[], int tam, int vmin, int vmax);
int buscar_coincidencias(int vec1[], int vec2[], int tam);
void mostrar_premios(int coincidencias, int max_coincidencias);
void mostrar_vector(int vec[], int tam, const char msj[]);
void ripple_sort(int vector[], int tamanyo);

int main() {
  srand(time(NULL));
  int boleto[TAMANIO_VECTOR], sorteo[TAMANIO_VECTOR];
  generar_aletorios_sr(boleto, TAMANIO_VECTOR, MIN_NUM, MAX_NUM);
  generar_aletorios_sr(sorteo, TAMANIO_VECTOR, MIN_NUM, MAX_NUM);
  ripple_sort(boleto,TAMANIO_VECTOR);
  ripple_sort(sorteo,TAMANIO_VECTOR);
  mostrar_vector(boleto, TAMANIO_VECTOR, "Boleto generado: ");
  mostrar_vector(sorteo, TAMANIO_VECTOR, "Números sorteados: ");
  int coincidencias = buscar_coincidencias(boleto, sorteo, TAMANIO_VECTOR);
  mostrar_premios(coincidencias, TAMANIO_VECTOR);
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

void mostrar_vector(int vec[], int tam, const char msj[]) {
  printf(msj);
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

int buscar_coincidencias(int vec1[], int vec2[], int tam) {
  int coincidencias = 0;
  for (int i = 0; i < tam; ++i) {
    for (int j = 0; j < tam; ++j) {
      if (vec1[i] == vec2[j])
        coincidencias++;
    }
  }
  return coincidencias;
}

void mostrar_premios(int coincidencias, int max_coincidencias) {
  printf("Cantidad de coincidencias: %d\n", coincidencias);
  if (coincidencias == max_coincidencias) {
    printf("¡Felicitaciones! Premio: $%d\n", PREMIO_MAX);
  } else if (coincidencias == (max_coincidencias - 1)) {
    printf("¡Felicitaciones! Premio: $%d\n", (int)(PREMIO_MAX * .2));
  } else if (coincidencias == (max_coincidencias - 2)) {
    printf("¡Felicitaciones! Premio: $%d\n", (int)(PREMIO_MAX * .03));
  } else if (coincidencias == (max_coincidencias - 3)) {
    printf("¡Felicitaciones! Premio: $%d\n", PRECIO_BOLETO);
  } else {
    puts("Sin premio.");
  }
}