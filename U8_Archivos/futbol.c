#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define NOMBRE 30
#define TOTAL_EQUIPOS 2
/*
Desarrolle un software que sea capaz de leer datos de hasta 20 equipos de futbol
para poder generar una tabla de posiciones con la siguiente información
*Nombre del equipo
*Total de partidos jugados
*Cantidad de partidos ganados
*Puntos totales
Mostrarlos ordenados por puntos de forma ascendente ( puntos )
*/

typedef struct{
    char equipo[NOMBRE];
    int total_jugados;
    int total_ganados;
    int puntos;
}futbol;

void cargar_equipos(futbol arr[],int tam);
void ordenamiento_bubble(futbol arr[],int tam);

int main(){
    FILE *archivo;
    futbol arr[TOTAL_EQUIPOS];
    char leer[TOTAL_EQUIPOS];
    archivo=fopen("tabla.txt","w+");
    cargar_equipos(arr,TOTAL_EQUIPOS);
    ordenamiento_bubble(arr,TOTAL_EQUIPOS);
    if(archivo!=NULL){
        puts("Entramos :)\n");
        for(int i=0;i<TOTAL_EQUIPOS;i++){
            fprintf(archivo,"Equipo: %s,Jugados: %d,Ganados: %d,Puntos: %d\n",arr[i].equipo,arr[i].total_jugados,arr[i].total_ganados,arr[i].puntos);
        }
        fseek(archivo, 0, SEEK_SET);//resetea el puntero
        while(!feof(archivo)){ //PARA LEER DATOS
            fgets(leer,2000,archivo);
            printf("%s",leer);
        }
        fclose(archivo);
    }else{
        puts("\nError");
    }
}

void cargar_equipos(futbol arr[],int tam){
    int i=0;
    while(tam>i){
        puts("|||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||");
        printf("\n%d) NOMBRE DEL EQUIPO: ",i+1);
        fflush(stdin);
        scanf("%[^\n]",arr[i].equipo);
        puts("\nPARTIDOS JUGADOS: ");
        scanf("%d",&arr[i].total_jugados);
        getchar();
        puts("\nPARTIDOS GANADOS: ");
        scanf("%d",&arr[i].total_ganados);
        getchar();
        puts("\nPUNTOS: ");
        scanf("%d",&arr[i].puntos);
        getchar();
        i++;
    }
}

void ordenamiento_bubble(futbol arr[], int tam){
    for(int i = 0; i < tam - 1; i++){
        for(int j = 0; j < tam - i - 1; j++){
            if(arr[j].puntos > arr[j+1].puntos){
                futbol temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

