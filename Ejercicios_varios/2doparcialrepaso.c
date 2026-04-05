/*
AYAX DANIEL REALINI
LEGAJO: 153776
FECHA: 04/11/2025
PROGRAMACION 1 2do PARCIAL
GESTION DE INSCRIPCIONES PARA UN CURSO
*/

#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

#define MAX_ALUMNOS 50
#define MAX_MATRICULADOS 35
#define ESPERA 30

typedef struct{
    int codigo;
    char nombre[30];
    char apellido[30];
    int dni;
    char email[20];
    bool prioridad;// 1=true, 0=false
}Alumnos;

void mostrar_alumnos(Alumnos *i);//ok
void cargar_alumnos(Alumnos arr[],int tam);//ok
void generar_listas(Alumnos todos[], Alumnos matriculados[], Alumnos espera[],int tam, int *cont_matricula, int *cont_espera,int capacidad);
void mostrar_todos(Alumnos arr[], int tam); //ok
int  randint(int vmin,int vmax); //ok
void mostrar_matriculados(Alumnos arr[], int tam);
void mostrar_espera(Alumnos arr[], int tam);

int main() {
    Alumnos todos[MAX_ALUMNOS],matriculados[MAX_MATRICULADOS],espera[ESPERA];
    FILE *archivo,*matricula,*esperando;
    archivo=fopen("guardarparcial.txt","w");
    matricula=fopen("matriculados.txt","w");
    esperando=fopen("esperando.txt","w");
    int capacidad,cont_matricula,cont_espera;
    srand(time(NULL));
    cargar_alumnos(todos,MAX_ALUMNOS);//CARGAMOS ALUMNOS
    do{//VERIFICAMOS LA CAPACIDAD ENTRE 20 Y 35
        printf("\nINGRESE CAPACIDAD DEL CURSO (20-35): ");
        scanf("%d",&capacidad);
        if(capacidad<20 || capacidad>35){
            puts("ERROR");
        }
    }while(capacidad<20 || capacidad>35);
    int resto=MAX_ALUMNOS-capacidad;
    generar_listas(todos,matriculados,espera,MAX_ALUMNOS,&cont_matricula,&cont_espera,capacidad);
    //GENERAMOS LAS LISTAS Y MOSTRAMOS TODO
    mostrar_todos(todos,MAX_ALUMNOS);
    mostrar_matriculados(matriculados,cont_matricula);
    mostrar_espera(espera,cont_espera);
    if(archivo!=NULL && matricula!=NULL && esperando!=NULL){
        for (int i = 0; i < MAX_ALUMNOS; i++){
            fprintf(archivo,"codigo: %d nombre: %s apellido: %s dni: %d email: %s activo: %d\n",
                todos[i].codigo,todos[i].nombre,todos[i].apellido,todos[i].dni,todos[i].email,todos[i].prioridad);
            
        }
        for (int i = 0; i < capacidad; i++){
            if(matriculados[i].codigo>=1){
                fprintf(matricula,"codigo: %d nombre: %s apellido: %s dni: %d email: %s activo: %d\n",
                    matriculados[i].codigo,matriculados[i].nombre,matriculados[i].apellido,matriculados[i].dni,matriculados[i].email,matriculados[i].prioridad);
            }
        }
        for (int i = 0; i < resto; i++){
            fprintf(esperando,"codigo: %d nombre: %s apellido: %s dni: %d email: %s activo: %d\n",
                espera[i].codigo,espera[i].nombre,espera[i].apellido,espera[i].dni,espera[i].email,espera[i].prioridad);
        }
        fclose(archivo);
        fclose(matricula);
        fclose(esperando);
    }else{
        printf("\nError");
    }

    
}

void cargar_alumnos(Alumnos arr[],int tam){//CARGA A LOS ALUMNOS CON RANDOM
    int cont_prioridad=0,cont_no_prioridad=0,requisitos;
    for(int i=0;i<tam;i++){
        puts("\n=== CARGAR ALUMNO ===\n");
        printf("\nALUMNO <%d> INGRESE CODIGO (1-999) :",i+1);
        arr[i].codigo=randint(100,999);
        printf("%d",arr[i].codigo);

        printf("\nINGRESE SU NOMBRE: ");
        strcpy(arr[i].nombre,"ALUMNO");
        printf(" %s",arr[i].nombre);

        printf("\nINGRESE SU APELLIDO: ");
        strcpy(arr[i].apellido,"APELLIDO");
        printf(" %s",arr[i].apellido);

        printf("\nINGRESE SU DNI: ");
        arr[i].dni=randint(3000000,60000000);
        printf(" %d",arr[i].dni);

        puts("\nINGRESE EMAIL: ");
        strcpy(arr[i].email,"email@gmail.com");
        printf(" %s",arr[i].email);

        printf("\n0.REGULAR\n1. PRIORIDAD: ");
        requisitos=randint(0,1);
        if(requisitos==1){
            arr[i].prioridad=true;
        }else{
            arr[i].prioridad=false;
        }
        printf("%d",arr[i].prioridad);
        if(arr[i].prioridad==true){
            cont_prioridad++;
        }else{
            cont_no_prioridad++;
        }
    }
    printf("\nPRIORIDAD: %d\nNO PRIORIDAD: %d\n",cont_prioridad,cont_no_prioridad);
}

void mostrar_alumnos(Alumnos *i) {//MUESTRA A LOS ALUMNOS
    printf("Codigo: %d - Nombre: %s - Apellido: %s - Dni: %d - Email: %s - Prioridad: %d\n", //
         i->codigo, i->nombre, i->apellido, i->dni, i->email, i->prioridad);
}

void generar_listas(Alumnos todos[], Alumnos matriculados[], Alumnos espera[],int tam, int *cont_matricula, int *cont_espera,int capacidad){
    *cont_espera=0, *cont_matricula=0;//DIVIDE A LOS ALUMNOS EN 2 LISTAS
    for (int i = 0; i < tam; i++) {
        if (todos[i].prioridad == true){//PRIMERO LLENAMOS LOS MATRICULADOS CON LOS REQUISITOS CUMPLIDOS
            if (*cont_matricula < capacidad) {
                matriculados[*cont_matricula] = todos[i];
                (*cont_matricula)++;
            } else {
                espera[*cont_espera] = todos[i];
                (*cont_espera)++;
            }
        }
    }

    for (int i = 0; i < tam; i++) {
        if (todos[i].prioridad == false) {// ACA DESCARTAMOS A LOS TRUE, Y LLENAMOS
            if (*cont_matricula < capacidad) {//POR ORDEN DE LLEGADA
                matriculados[*cont_matricula] = todos[i];
                (*cont_matricula)++;
            } else {//EL RESTO VA A LA LISTA DE ESPERA
                espera[*cont_espera] = todos[i];
                (*cont_espera)++;
            }
        }
    }
}

void mostrar_matriculados(Alumnos arr[], int tam){//MOSTRAMOS A LOS MATRICULADOS
    puts("\n**********ALUMNOS MATRICULADOS**********\n");
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_alumnos(&arr[i]);
    }
}

void mostrar_espera(Alumnos arr[], int tam){//MOSTRAMOS LISTA DE ESPERA
    puts("\n**********ALUMNOS EN ESPERA**********\n");
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_alumnos(&arr[i]);
    }
}

void mostrar_todos(Alumnos arr[], int tam){//MOSTRAMOS A TODOS LOS ALUMNOS
    puts("\n**********LISTA DE MATRICULADOS**********\n");
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_alumnos(&arr[i]);
    }
}
 
int randint(int vmin,int vmax){// random para cargar los vectores
    if(vmin>vmax){//correjimos el error de carga de minimo y maximo
        int temp=vmax;
        vmax=vmin;
        vmin=temp;
    }
    return rand()%(vmax-vmin+1)+vmin;
}
