#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#define TAMANIO_VECTOR 30
#define ALUMNOS 10
#define VMIN 1
#define VMAX 10


/*
6. Promedios de notas y cantidad de aprobados
Enunciado:
Cargar un arreglo de 30 posiciones, donde cada 3 posiciones representa a un alumno y
contiene 3 notas (valores entre 1 y 10). OK
Calcular el promedio de las 3 notas de cada alumno y guardar esos promedios
en un nuevo vector llamado resumen. OK
Finalmente, informar cuántos alumnos aprobaron, considerando que la nota mínima de aprobación
es 6 inclusive.
*/

int randint(int vmin, int vmax);
void alumnos_aprobaron(int resumen[]);
// SACO UN PROMEDIO DE UN VECTOR CADA 3 VALORES AL AZAR Y VERIFICO CON OTRO VECTOR SU VALOR
int main(){
    int vec[TAMANIO_VECTOR],i, resumen[ALUMNOS]={0},acum=0,j=0;
    srand(time(NULL));
    for(i=0;i<TAMANIO_VECTOR;i++){
        vec[i]=randint(VMIN,VMAX);
        acum+=vec[i];
        if(i%3==0){
            resumen[j]=acum/3;
            j++;
            acum=0;
        }
    }
    for(i=0;i<ALUMNOS;i++){
        printf("Alumno <%d> promedio: <%d>\n",i+1,resumen[i]);
    }
    alumnos_aprobaron(resumen);
}

void alumnos_aprobaron(int resumen[]){
    int i, acum_aprobados=0, acum_reprobados=0;
    for(i=0;i<ALUMNOS;i++){
        if(resumen[i]>=6){
            acum_aprobados++;
        }else{
            acum_reprobados++;
        }
    }
    printf("\nAprobaron <%d> alumnos",acum_aprobados);
    printf("\nReprobaron <%d> alumnos",acum_reprobados);
}

int randint(int vmin, int vmax){
    if(vmin>vmax){
        int temp=vmax;
        vmax=vmin;
        vmin=temp;
    }
    return rand()%(vmax-vmin+1)+vmin;
}
