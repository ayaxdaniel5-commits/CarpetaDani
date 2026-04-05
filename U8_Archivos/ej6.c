/*
Desarrolle una función que
lea el archivo config.txt que tiene el siguiente contenido: 
Archivo de configuración 
Tamaño de arrays: 25 
Año: 2019 
Máximo de líneas: 150 
Y devuelva los datos leídos en un struct.
La función no debe recibir datos por parámetro.
*/

#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <time.h>

#define MAX 80

typedef struct{
    int tamanio_arrays;
    int anio;
    int maximo_lineas;
}Datos;

int main(){
    FILE *archivo;
    Datos dato;
    char buff[MAX];
    archivo=fopen("config.txt","r");
    if(archivo!=NULL){
        while(fgets(buff, sizeof(buff), archivo) != NULL){
            if(strstr(buff,"Tamaño de arrays:")){
                sscanf(buff,"Tamaño de arrays: %d",&dato.tamanio_arrays);
            }
            if(strstr(buff,"Año:")){
                sscanf(buff,"Año:%d",&dato.anio);
            }
            if(strstr(buff,"Máximo de líneas:")){
                sscanf(buff,"Máximo de líneas: %d",&dato.maximo_lineas);
            }
        } 
    }else{
        puts("Error");
    }
    fclose(archivo);
    printf("\n%d",dato.tamanio_arrays);
    printf("\n%d",dato.anio);
    printf("\n%d",dato.maximo_lineas);
}

