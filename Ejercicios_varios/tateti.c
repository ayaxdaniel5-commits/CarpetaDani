#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 3

void inicializar_tablero(char tablero[][TAM]);
void mostrar_tablero(char tablero[][TAM]);
void leer_jugada(char tablero[][TAM], char jugador);
bool verificar_ganador(char tablero[][TAM]);
bool esta_ocupado(char tablero[][TAM], int i, int j);

int main() {
  char tablero[TAM][TAM];
  inicializar_tablero(tablero);
  char jugadores[] = {'X', 'O'};
  bool en_juego = true;
  int turno = 0;
  int jugador = 0;
  while (en_juego) {
    // 1) mosrtrar estado del juego:
    mostrar_tablero(tablero);
    // 2) Leer entrada de los jugadores:
    leer_jugada(tablero, jugadores[jugador]);
    // 3) Aplicar lógica del juego:
    if (verificar_ganador(tablero)) {
      printf("Gano %c.\n", jugadores[jugador]);
      en_juego = false;
    } else if (turno == 8) {
      puts("Empate");
      en_juego = false;
    }
    
    // cambio de turno
    turno++;
    jugador = turno % 2;
  }
  mostrar_tablero(tablero);
  return EXIT_SUCCESS;
}

void inicializar_tablero(char tablero[][TAM]) {
  for (size_t i = 0; i < TAM; ++i) {
    for (size_t j = 0; j < TAM; ++j) {
      tablero[i][j] = ' '; // <- se inicializa todo el tablero con espacios
    }
  }
}

void mostrar_tablero(char tablero[][TAM]) {
  for (size_t i = 0; i < TAM; ++i) {
    for (size_t j = 0; j < TAM; ++j) {
      printf(" %c ", tablero[i][j]);
      if (j != (TAM - 1))
        printf("|");
    }
    printf("\n");
    if (i != (TAM - 1))
      printf("---+---+---\n");
  }
}

bool esta_ocupado(char tablero[][TAM], int i, int j) {
  return tablero[i][j] != ' ';
}

void leer_jugada(char tablero[][TAM], char jugador) {
  int i, j;
  printf("Es el turno de %c\n", jugador);
  do {
    printf("Ingrese fila: ");
    scanf("%d", &i);
    printf("Ingrese columna: ");
    scanf("%d", &j);
    i--; j--;
  } while (i > 2 || i < 0 || j > 2 || j < 0 || esta_ocupado(tablero, i, j));
  tablero[i][j] = jugador;
}

bool verificar_ganador(char tablero[][TAM]) {
  for (size_t i = 0; i < TAM; ++i) {
    if ((tablero[i][0] == tablero[i][1] && tablero[i][0] == tablero[i][2] && tablero[i][0] != ' ') ||
        (tablero[0][i] == tablero[1][i] && tablero[0][i] == tablero[2][i] && tablero[0][i] != ' ')) {
      return true;
    }
  }
  if ((tablero[0][0] == tablero[1][1] && tablero[0][0] == tablero[2][2] && tablero[1][1] != ' ') ||
      (tablero[0][2] == tablero[1][1] && tablero[0][2] == tablero[2][0] && tablero[1][1] != ' ')) {
    return true;
  }
  return false;
}