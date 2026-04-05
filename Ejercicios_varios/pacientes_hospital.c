#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

#define MAX_PACIENTES 50
#define ATENCION 30
/*
1. Generar aleatoriamente una lista de N pacientes (por ejemplo, 50).
id: número aleatorio entre 1000 y 9999
nombre y apellido: se pueden generar con números como hiciste
edad: entre 1 y 90
especialidad: una entre {"Clínica", "Pediatría", "Traumatología"}
urgencia: 0 o 1 aleatorio

2. Solicitar al usuario la capacidad máxima del hospital. MAX 50

3. Separar los pacientes en dos listas:
atencion[]: los que entran en el hospital según la capacidad.
espera[]: los que no entran.
Los urgentes deben tener prioridad en atencion[].

4. Mostrar:
Lista total de pacientes.
Lista de pacientes en atención.
Lista de pacientes en espera.
*/


typedef struct {
    int id;
    char nombre[30];
    char apellido[30];
    int edad;
    char especialidad[20];
    int urgencia; // 1 = urgente, 0 = común
} Pacientes;

const char *TIPOS[] = {"Clinica", "Otorrinolaringologo", "Traumatologia"};
const int CANT_TIPOS = sizeof(TIPOS) / sizeof(*TIPOS);

void cargar_pasajeros(Pacientes arr[],int tam);
int randint(int vmin,int vmax);
void mostrar_destinos();
void generar_listas(Pacientes paciente[],int tam,Pacientes atencion[],Pacientes espera[],int *cont_atencion,int *cont_espera);
void mostrar_todos(Pacientes arr[], int tam);
void mostrar_espera(Pacientes arr[], int tam);
void mostrar_atencion(Pacientes arr[], int tam);
void mostrar_pacientes(Pacientes *i);

int main(){
    Pacientes paciente[MAX_PACIENTES], atencion[ATENCION], espera[50];
    int cont_atencion,cont_espera;
    srand(time(NULL));
    cargar_pasajeros(paciente,MAX_PACIENTES);
    generar_listas(paciente,MAX_PACIENTES,atencion,espera,&cont_atencion,&cont_espera);
    mostrar_todos(paciente,MAX_PACIENTES);
    mostrar_atencion(atencion,cont_atencion);
    mostrar_espera(espera,cont_espera);
}

void mostrar_pacientes(Pacientes *i) {
    printf("id: %d - Nombre: %s - Apellido: %s - Dni: %d - Destino: %s - Prioridad: %d\n", //
         i->id, i->nombre, i->apellido, i->edad, i->especialidad, i->urgencia);
}

void mostrar_atencion(Pacientes arr[], int tam){
    puts("\n**********PACIENTES QUE ATIENDEN**********\n");
    
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_pacientes(&arr[i]);
    }
}

void mostrar_espera(Pacientes arr[], int tam){
    puts("\n**********PACIENTES EN ESPERA**********\n");
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_pacientes(&arr[i]);
    }
}

void mostrar_todos(Pacientes arr[], int tam){
    puts("\n**********LISTA DE PASAJEROS**********\n");
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_pacientes(&arr[i]);
    }
}

void generar_listas(Pacientes paciente[],int tam,Pacientes atencion[],Pacientes espera[],int *cont_atencion,int *cont_espera){
    *cont_atencion=0, *cont_espera=0;
    for(int i=0;i<tam;i++){
        if(paciente[i].urgencia==1){
            if(*cont_atencion < ATENCION){
                atencion[*cont_atencion] = paciente[i];
                (*cont_atencion)++;
            }else{
                espera[*cont_espera] = paciente[i];
                (*cont_espera)++;
            }
        }
    }

    for (int i = 0; i < tam; i++) {
        if (paciente[i].urgencia == 0) {
            if (*cont_atencion < ATENCION) {
                atencion[*cont_atencion] = paciente[i];
                (*cont_atencion)++;
            } else {
                espera[*cont_espera] = paciente[i];
                (*cont_espera)++;
            }
        }
    }
}

void mostrar_destinos() {
  puts("\n== Especialidad ==");
  for (int i = 0; i < CANT_TIPOS; ++i) {
    printf("%2d. %s\n", i + 1, TIPOS[i]);
  }
  putchar('\n');
}

int randint(int vmin,int vmax){
    return rand()%(vmax-vmin+1)+vmin;
}

void cargar_pasajeros(Pacientes arr[],int tam){
    int cont_prioridad=0,cont_no_prioridad=0;
    for(int i=0;i<tam;i++){
        puts("\n=== CARGAR PASAJERO ===\n");
        printf("\nPasajero <%d> INGRESE ID (1-999) :",i+1);
        arr[i].id=randint(1000,9999);
        printf("%d",arr[i].id);

        printf("\nINGRESE SU NOMBRE: ");
        int n=randint(100,999);
        arr[i].nombre[0] = '0' + (n / 100);        // centena
        arr[i].nombre[1] = '0' + ((n / 10) % 10); // decena
        arr[i].nombre[2] = '0' + (n % 10);        // unidad
        arr[i].nombre[3] = '\0';

        printf("\nINGRESE SU APELLIDO: ");
        n=randint(100,999);
        arr[i].apellido[0] = '0' + (n / 100);        // centena
        arr[i].apellido[1] = '0' + ((n / 10) % 10); // decena
        arr[i].apellido[2] = '0' + (n % 10);        // unidad
        arr[i].apellido[3] = '\0';
        
        printf("\nINGRESE SU EDAD: ");
        arr[i].edad=randint(1,90);
        printf("%d",arr[i].edad);

        mostrar_destinos();
        fflush(stdin);
        int numero=randint(1,3);
        if(numero==1){
            strcpy(arr[i].especialidad,"Clinica");
        }if(numero==2){
            strcpy(arr[i].especialidad,"Otorrinolaringologo");
        }else{
            strcpy(arr[i].especialidad,"Traumatologia");
        }
        printf("\n0.REGULAR\n1. PRIORIDAD: ");
        arr[i].urgencia=randint(0,1);
        printf("%d",arr[i].urgencia);
        if(arr[i].urgencia==1){
            cont_prioridad++;
        }else{
            cont_no_prioridad++;
        }
    }
    printf("\nPRIORIDAD: %d\nNO PRIORIDAD: %d\n",cont_prioridad,cont_no_prioridad);
}