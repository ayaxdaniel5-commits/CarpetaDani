#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <time.h>

#define MAX 80

/*
Desarrolle un programa que pida por teclado el numero de legajo de un alumno y dos notas; 
que calcule el promedio y guarde toda la información en un archivo de texto alumnos.txt. 
El ingreso de datos finaliza con un legajo igual a -1.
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
    Promedio alumno[MAX]={0};
    archivo=fopen("promedios.txt","w+");
    int contador;
    //int cantidad=sizeof(alumno)/sizeof(alumno[0]);
    if(archivo!=NULL){
        printf("se abrio correctamente :)");
        ingresar_alumno(alumno,&contador);
        for(int i=0;i<contador;i++){
            fprintf(archivo,"legajo: %d nota 1: %d, nota 2: %d, promedio: %.2f\n"
                ,alumno[i].legajo,alumno[i].nota1,alumno[i].nota2,alumno[i].promedio);
        }
        fclose(archivo);
    }else{
        puts("Error");
    }
}

void ingresar_alumno(Promedio arr[],int *contador){
    int i=0,flag=1;
    float prom;
    do{
        printf("notas alumno n%d",i+1);
        printf("\ningrese legajo: ");
        scanf("%d",&arr[i].legajo);
        if(arr[i].legajo!=-1){
            printf("\ningrese primer nota: ");
            scanf("%d",&arr[i].nota1);
            printf("\ningrese segunda nota: ");
            scanf("%d",&arr[i].nota2);
            prom=(arr[i].nota1+arr[i].nota2)/2.0;
            arr[i].promedio=prom;
            (*contador)++;
            i++;
        }else{
            printf("\nchau :)");
            flag=0;
        }
    }while(flag==1);
    
}