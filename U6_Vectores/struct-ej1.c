#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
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
    char Nombre[30];
    int Legajo;
    float Promedio;
}Alumno;

void cargar_alumnos(Alumno vec[]);
void mostrar_alumnos(Alumno vec[]);
void mejor_promedio(Alumno vec[]);

int main(){
    Alumno alumnos[MAX];
    cargar_alumnos(alumnos);
    mostrar_alumnos(alumnos);
    mejor_promedio(alumnos);
}

void cargar_alumnos(Alumno vec[]){
    for(size_t i=0;i<MAX;i++){
        printf("ALUMNO %d",i+1);
        printf("\nIngrese su nombre: ");
        scanf("%[^\n]",&vec[i].Nombre);
        printf("\nIngrese su legajo: ");
        scanf("%d",&vec[i].Legajo);
        printf("\nIngrese su promedio: ");
        scanf("%f",&vec[i].Promedio);
        getchar();
    }
}

void mostrar_alumnos(Alumno vec[]){
    for(size_t i=0;i<MAX;i++){
        printf("\n");
        printf("|||||||||||||||||||||||");
        printf("\n");
        printf("\nAlumno %d",i+1);
        printf("\nNombre: %s",vec[i].Nombre);
        printf("\nLegajo: %d",vec[i].Legajo);
        printf("\nPromedio: %.2f",vec[i].Promedio);
    }
}

void mejor_promedio(Alumno vec[]){
    float prom=0;
    for(size_t i=0;i<MAX;i++){
        if(vec[i].Promedio>prom){
            prom=vec[i].Promedio;
        }
    }
    printf("\n\nMejor promedio: %.2f",prom);
}