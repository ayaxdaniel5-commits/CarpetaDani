//Bingo.c
//Ayax Daniel Realini
//Programacion 1
//Primer Parcial
//Legajo 153776
//Fecha 24/6/2025
/*
DESCRIPCION:
GENERA UN BOLETO DE BINGO DE 7 NUMEROS, REALIZA UN SORTEO
Y CALCULA EL PREMIO SEGUN CANTIDAD DE ACIERTOS
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <stdbool.h>
#define NUMEROS_BINGO 7
#define VMIN 1
#define VMAX 18

int randint(int vmin, int vmax);
void carga_vector_boleto(int boleto_jugador[],int m);
void carga_vector_bingo(int sorteo_bingo[],int m);
int ExisteValor(int num, int v[], int TamActual);
void MostrarVector(int v[], int m);
void comparar_aciertos(int boleto_jugador[],int sorteo_bingo[]);

int main(){
    int boleto_jugador[NUMEROS_BINGO]={0},sorteo_bingo[NUMEROS_BINGO]={0};
    srand(time(NULL));
    carga_vector_boleto(boleto_jugador, NUMEROS_BINGO); // Cargar el vector con números aleatorios
    MostrarVector(boleto_jugador, NUMEROS_BINGO); // mostramos boleto del jugador
    carga_vector_bingo(sorteo_bingo, NUMEROS_BINGO);//cargamos el vector del sorteo
    MostrarVector(sorteo_bingo, NUMEROS_BINGO);//mostramos el vector del sorteo
    comparar_aciertos(boleto_jugador,sorteo_bingo);// comparamos los vectores, contamos los aciertos y los premios
}

void comparar_aciertos(int boleto_jugador[],int sorteo_bingo[]){
    int i,j,contador=0,pozo=1400000;
    for(i=0;i<NUMEROS_BINGO;i++){// 2 for anidados para leer ambos vectores y compararlos
        for(j=0;j<NUMEROS_BINGO;j++){
            if(boleto_jugador[i]==sorteo_bingo[j]){
                contador++;// contamos los asiertos 
            }
        }
    }
    printf("\nCantidad de aciertos: %d",contador);//mostramos el contador de asiertos
    if(contador==4){//analizamos los premios
        printf("\nvalor fijo del billete: $5");
    }else if(contador==5){
        printf("\n3 del pozo: $%d.-",(pozo*3)/100);
    }else if(contador==6){
        printf("\n20 del pozo: $%d.-",(pozo*20)/100);
    }
    else if(contador==7){
        printf("\nFELICITACIONES! Premio: $%d.-",pozo);
    }else{
        printf("\nSin premio");
    }
}

void MostrarVector(int v[], int m){//Mostramos los vectores
    int i;
    for (i = 0; i < m; i++){
        printf(" %2d ",v[i]);
    }
}

void carga_vector_bingo(int sorteo_bingo[],int m){//cargamos el vector del bingo
    int num, i=0,posicion;
    printf("\nNumeros sorteados: ");
    while(i<m){
        num=randint(VMIN,VMAX);//lo cargamos al azar
        posicion=ExisteValor(num,sorteo_bingo,i);
        if (posicion!=-1){                      // Verificar si el número ya existe en el vector
        }
        else{                 
            sorteo_bingo[i] = num;    // Si no existe, lo agrego al vector
            i++;           // Incrementar el índice del vector principal
        }
    }
}

void carga_vector_boleto(int boleto_jugador[],int m){//cargamos el vecto del jugador
    int num, i=0,posicion;
        printf("\nBoleto generado: ");
    while(i<m){
        num=randint(VMIN,VMAX);//lo cargamos al azar
        posicion=ExisteValor(num,boleto_jugador,i);
        if (posicion!=-1){                      // Verificar si el número ya existe en el vector
        }
        else{                 
            boleto_jugador[i] = num;    // Si no existe, lo agrego al vector
            i++;           // Incrementar el índice del vector principal
        }
    }
}

int ExisteValor(int num, int v[], int TamActual){// Funcion para verificar si el numero ya existe en el vector
    if (TamActual==0){
        return -1; // Si el vector está vacío, retornar -1
    }
    else{
        for (int i = 0; i < TamActual; i++){
            if (v[i] == num){ // Verificar si el número ya existe en el vector
                return i;
                // Si existe, retornar la posicion donde se encuentra para despues incrementar
                // el contador en esa posicion en el vector contador
            }
        }
        return -1; // Si no existe, retornar -1 y como es un valor fuera de rango no se incrementa el contador
    }
}

int randint(int vmin, int vmax){// random para cargar los vectores
    if(vmin>vmax){//correjimos el error de carga de minimo y maximo
        int temp=vmax;
        vmax=vmin;
        vmin=temp;
    }
    return rand()%(vmax-vmin+1)+vmin;// retornamos cada azar
}
