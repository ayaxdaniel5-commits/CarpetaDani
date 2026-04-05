#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <time.h>
#include <stdbool.h>

#define MAX_ALUMNO 15
#define NOTAS 3
#define NOMBRE 30

/*
    Se desea desarrollar un programa en lenguaje C para administrar los datos de alumnos de una materia.
    legajo nombre edad nota1 nota2 nota3
*/

typedef struct{
    int legajo;
    char nombre[NOMBRE];
    int edad;
    int notas[NOTAS];
    float promedio;
}Alumnos;

int cargar_alumno(Alumnos arr[],int tam,int cont);
void mostrar_alumnos(Alumnos arr[],int cont,int cant_notas);
void ordenamiento_bubble(Alumnos arr[],int tam);

int main(){
    int cont_alumnos=0,flag=1;
    Alumnos estudiante[MAX_ALUMNO];
    FILE *archivo;
    archivo=fopen("alumnos.txt","w+");
    if(archivo != NULL){
        do{
            flag=cargar_alumno(estudiante,MAX_ALUMNO,cont_alumnos);
            if(flag==1){
                cont_alumnos++;
            }
        }while(flag==1);

        ordenamiento_bubble(estudiante,cont_alumnos);
        mostrar_alumnos(estudiante,cont_alumnos,NOTAS);

        for(int i=0;i<cont_alumnos;i++){
            fprintf(archivo,"Legajo: %d Nombre: %s Edad: %d",estudiante[i].legajo,estudiante[i].nombre,estudiante[i].edad);
            for(int j=0;j<NOTAS;j++){
                fprintf(archivo," nota <%d> : %d ",j+1,estudiante[i].notas[j]);
            }
            fprintf(archivo,"Promedio: %.2f\n",estudiante[i].promedio);
        }
        fclose(archivo);
    }else{
        printf("Error al abrir el archivo\n");
        return 1;
    }
}

void ordenamiento_bubble(Alumnos arr[],int tam){
    int j;
    Alumnos temp;
    for(int i=0;i<tam-1;i++){
        for(j=0;j<tam-i-1;j++){
            if(arr[j].promedio>arr[j+1].promedio){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
        j++;
    }
}

void mostrar_alumnos(Alumnos arr[],int cont,int cant_notas){
    for(int i=0;i<cont;i++){
        printf("\nLegajo: %d Nombre: %s Edad: %d",arr[i].legajo,arr[i].nombre,arr[i].edad);
        for(int j=0;j<cant_notas;j++){
            printf(" nota <%d> : %d ",j+1,arr[i].notas[j]);
        }
        printf("Promedio: %.2f",arr[i].promedio);
    }
}

int cargar_alumno(Alumnos arr[],int tam,int cont){
    int n,flag=1;
    float acum_prom=0.0;
        printf("%d  Ingrese legajo (0 para salir): ",cont+1);
        scanf("%d",&n);
        if(n==0){
            return flag=0;
        }
        if(tam>cont){
            arr[cont].legajo=n;
            puts("\nIngrese nombre: ");
            getchar();
            scanf("%29[^\n]",arr[cont].nombre);
            printf("\nIngrese edad: ");
            scanf("%d",&arr[cont].edad);
                for(int j=0;j<NOTAS;j++){
                    int nota;
                    do{
                        puts("Ingrese nota entre 1 y 10\n");
                        printf("%d nota: ",j+1);
                        scanf("%d",&nota);
                        if(nota<=0 || nota>10){
                            puts("\nNumero fuera del rango\n");
                        }
                    }while(nota<=0 || nota>10);
                    getchar();
                    arr[cont].notas[j]=nota;
                    acum_prom+=nota;
                }
                arr[cont].promedio=acum_prom/NOTAS;
        } 
        acum_prom=0;
        return flag=1;
}
