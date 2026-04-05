#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

#define MAX_PASAJEROS 50

typedef struct{
    int codigo;
    char nombre[30];
    char apellido[30];
    int dni;
    char email[20];
    int prioridad;// 1=preferencial, 0=regular
}Pasajero;

const char *TIPOS[] = {"Bariloche"};
const int CANT_TIPOS = sizeof(TIPOS) / sizeof(*TIPOS);

void mostrar_pasajeros(Pasajero *i);//ok
void cargar_pasajeros(Pasajero arr[],int tam);//ok
void mostrar_destinos();//ok
void generar_listas(Pasajero todos[], Pasajero embarque[], Pasajero espera[],int tam, int *cont_embarque, int *cont_espera,int capacidad);
void mostrar_todos(Pasajero arr[], int tam); //ok
int randint(int vmin,int vmax); //ok
void mostrar_embarque(Pasajero arr[], int tam);
void mostrar_espera(Pasajero arr[], int tam);

int main() {
    Pasajero todos[MAX_ALUMNOS],embarque[40],espera[50];
    int capacidad,cont_embarque,cont_espera;
    srand(time(NULL));
    cargar_pasajeros(todos,MAX_ALUMNOS);
    printf("\nINGRESE CAPACIDAD DE LA AERONAVE: ");
    scanf("%d",&capacidad);
    generar_listas(todos,embarque,espera,MAX_ALUMNOS,&cont_embarque,&cont_espera,capacidad);
    mostrar_todos(todos,MAX_ALUMNOS);
    mostrar_embarque(embarque,cont_embarque);
    mostrar_espera(espera,cont_espera);
}

void cargar_pasajeros(Pasajero arr[],int tam){
    int cont_prioridad=0,cont_no_prioridad=0;
    for(int i=0;i<tam;i++){
        puts("\n=== CARGAR PASAJERO ===\n");
        printf("\nPasajero <%d> INGRESE CODIGO (1-999) :",i+1);
        arr[i].codigo=randint(100,999);
        printf("%d",arr[i].codigo);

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
        
        printf("\nINGRESE SU DNI: ");
        arr[i].dni=randint(3000000,60000000);
        printf("%d",arr[i].dni);
        mostrar_destinos();
        fflush(stdin);
        strcpy(arr[i].destino,"Bariloche");
        printf("\n0.REGULAR\n1. PRIORIDAD: ");
        arr[i].prioridad=randint(0,1);
        printf("%d",arr[i].prioridad);
        if(arr[i].prioridad==1){
            cont_prioridad++;
        }else{
            cont_no_prioridad++;
        }
    }
    printf("\nPRIORIDAD: %d\nNO PRIORIDAD: %d\n",cont_prioridad,cont_no_prioridad);
}

void mostrar_destinos() {
  puts("\n== Destinos Disponibles ==");
  for (int i = 0; i < CANT_TIPOS; ++i) {
    printf("%2d. %s\n", i + 1, TIPOS[i]);
  }
  putchar('\n');
}

void mostrar_pasajeros(Pasajero *i) {
    printf("Codigo: %d - Nombre: %s - Apellido: %s - Dni: %d - Destino: %s - Prioridad: %d\n", //
         i->codigo, i->nombre, i->apellido, i->dni, i->destino, i->prioridad);
}

void generar_listas(Pasajero todos[], Pasajero embarque[], Pasajero espera[],int tam, int *cont_embarque, int *cont_espera,int capacidad){
    *cont_espera=0, *cont_embarque=0;
    for (int i = 0; i < tam; i++) {
        if (todos[i].prioridad == 1) {
            if (*cont_embarque < capacidad) {
                embarque[*cont_embarque] = todos[i];
                (*cont_embarque)++;
            } else {
                espera[*cont_espera] = todos[i];
                (*cont_espera)++;
            }
        }
    }

    for (int i = 0; i < tam; i++) {
        if (todos[i].prioridad == 0) {
            if (*cont_embarque < capacidad) {
                embarque[*cont_embarque] = todos[i];
                (*cont_embarque)++;
            } else {
                espera[*cont_espera] = todos[i];
                (*cont_espera)++;
            }
        }
    }
}

void mostrar_embarque(Pasajero arr[], int tam){
    puts("\n**********PASAJEROS QUE EMBARCAN**********\n");
    
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_pasajeros(&arr[i]);
    }
}

void mostrar_espera(Pasajero arr[], int tam){
    puts("\n**********PASAJEROS EN ESPERA**********\n");
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_pasajeros(&arr[i]);
    }
}

void mostrar_todos(Pasajero arr[], int tam){//ok
    puts("\n**********LISTA DE PASAJEROS**********\n");
    for (int i = 0; i < tam; ++i) {
        printf("<%d> ",i+1);
        mostrar_pasajeros(&arr[i]);
    }
}

int randint(int vmin,int vmax){
    return rand()%(vmax-vmin+1)+vmin;
}
