#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <time.h>

#define MAX 80

/*
Modifique el programa anterior para que lea el archivo alumnos.txt y lo muestre por 
pantalla. 
*/

typedef struct{
    int legajo;
    int nota1;
    int nota2;
    float promedio;
}Promedio;

void ingresar_alumno(Promedio arr[],int *contador);

int main(){
    FILE *archivo;
    //Promedio alumno[MAX]={0};
    char buff[MAX];
    archivo=fopen("promedios.txt","r");
    //int contador;
    if(archivo!=NULL){
        printf("se abrio correctamente :)\n");
        while(fgets(buff,sizeof(buff),archivo)!=NULL){
            printf("%s",buff);
        }
        fclose(archivo);
    }else{
        puts("Error");
    }
}