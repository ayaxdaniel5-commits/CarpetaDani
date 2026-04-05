#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define MAX 11

void dados(int TIRADAS);
int main(){
    const int TIRADAS=10000;
    srand(time(NULL));
    dados(TIRADAS);
}

void dados(int TIRADAS){
    int i, dado1[MAX], dado2[MAX],cont[MAX];
    for(i=0; i<TIRADAS; i++){
        dado1[i]=rand()%(6-1+1)+1;
        dado2[i]=rand()%(6-1+1)+1;
        cont[i]=dado2[i]+dado1[i];
    }
    printf("el %d salio %d veces\n",i+2,cont[i]);
}

