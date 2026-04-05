#include "palabras.h"
#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

#define MAX_JUGADORES 25
#define MAX_JUGADAS 100
#define LONG_PALABRA 5
#define MAX_INTENTOS 6


typedef struct {
    int indice_palabra;
    int intentos; // 1-6: adivinada, 0: no adivinada
}jugada_t;

typedef struct {
    char nombre[50];
    int palabras_jugadas;
    float promedio_adivinacion;
    jugada_t jugadas[MAX_JUGADAS];
}jugador_t;

int main(){
    srand(time(NULL));
    jugador_t jugadores[MAX_JUGADORES];
    bool enjuego=true;
    while(enjuego){
        menu();
        int opcion=opcion_menu();
        switch (opcion){
        case '1': // jugar
            /* code */
            break;
        case '2': // top 10
            /* code */
            break;
        case '0':
            enjuego=false;
            break;
        }
    }
}

void menu(){
    puts("1) JUGAR\n"
         "2) TOP 10\n"
         "0) SALIR\n");
}
int opcion_menu(){
    int option;
    printf("\nINGRESE OPCION: ");
    scanf("%d",&option);
    return option;
}

void jugada(){

}

void palabra(char str[]){
    str[5]=*palabra
    printf("");
}

int randint(int vmin,int vmax){
    return rand()%(vmax-vmin+1)+vmin;
}