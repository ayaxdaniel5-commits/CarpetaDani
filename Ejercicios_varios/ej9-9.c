#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define MAX 3

/*
Ejercicio 1: Registro de Estudiantes
Definir una estructura llamada Alumno que contenga:
• Nombre (cadena de 30 caracteres)
• Legajo (entero)
• Nota promedio (float)
Escribir un programa que:
1. Permita cargar los datos de 5 alumnos.
2. Liste en pantalla todos los alumnos con sus datos.
3. Muestre el alumno con el mejor promedio.
*/



typedef struct{
    char nombre[30];
    int legajo;
    float promedio;
}Alumno;

void cargar_alumnos(Alumno alu[]);
void mostrar_alumnos(Alumno alu[]);
void mejor_promedio(Alumno alu[]);

int main(){
    Alumno alumnos[MAX];
    cargar_alumnos(alumnos);
    mostrar_alumnos(alumnos);
    mejor_promedio(alumnos);
}

void cargar_alumnos(Alumno alu[]){
    for(int i=0;i<MAX;i++){
        printf("\nALUMNO %d :: INGRESE NOMBRE : ",i+1);
        scanf("%29[^\n]",alu[i].nombre);
        printf("\nINGRESE NUMERO DE LEGAJO: ");
        scanf("%d",&alu[i].legajo);
        printf("\nINGRESE PROMEDIO: ");
        scanf("%f",&alu[i].promedio);
        getchar();
    }
    
}

void mejor_promedio(Alumno alu[]){
    float mejor_prom=0;
    for(int i=0;i<MAX;i++){
        if(alu[i].promedio>mejor_prom){
            mejor_prom=alu[i].promedio;
        }
    }
    printf("MEJOR PROMEDIO:%.2f",mejor_prom);
}

void mostrar_alumnos(Alumno alu[]){
    for(int i=0;i<MAX;i++){
        printf("|||||||||||||||||||||||||||||||||||\n");
        printf("\n");
        printf("NOMBRE ALUMNO: %s\n",alu[i].nombre);
        printf("NUMERO LEGAJO: %d\n",alu[i].legajo);
        printf("PROMEDIO: %.2f\n",alu[i].promedio);
        printf("\n");
    }
}