#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*
Adivina el número (do-while)
Objetivo: Usar do-while con condición de repetición.
Enunciado: Generar un número aleatorio entre 1 y 10. Pedir al usuario que adivine el número,
indicando si se equivocó, hasta que lo adivine.
Además indique cuantos intentos realizo, para adivinar el número.
Informándolo por pantalla.
*/

int main(){
    srand(time(NULL));
    int azar,valor,contador=0;
    do{
        azar=(rand()%6)+1;
        printf("\nadivine el numero entre el 1 y el 10: ");
        scanf("%d",&valor);
        contador++;
    }while(azar!=valor);
    printf("\nadivinaste!! era: %d\ncantidad de fallos: %d",valor,contador);
}