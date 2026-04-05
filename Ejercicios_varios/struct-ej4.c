#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define MAX 1

/*
Ejercicio 4: Sistema de Venta de Pasajes para un Vuelo
Una aerolínea necesita un sistema en C para gestionar la venta de
pasajes de un vuelo.
El avión tiene una capacidad máxima de 20 pasajeros.
Se pide implementar un programa que permita registrar, modificar,
cancelar y listar pasajeros utilizando una estructura en C con el
siguiente diseño:
*/

typedef struct{
    int dni;
    char nombre[30];
    char destino[30];
    int asiento;
    int activo; // 1 = pasajero confirmado, 0 = canceló el vuelo
} alumnos;

void mostrar_menu();
void cargar_pasajero(Pasajero vec[],int *acum);
void cancelar_pasaje(Pasajero vec[], int *acum);
void alta_pasaje(Pasajero vec[], int *acum);
void modificar_datos(Pasajero vec[],int *acum);
void menu_ABM(Pasajero vec[],int *acum);
void mostrar_activos(Pasajero vec[],int *acum);
void mostrar_pasajeros(Pasajero vec[],int *acum);
void mostrar_destino(Pasajero vec[],int *acum);

int main(){
    Pasajero pasajeros[20];
    int flag=1, acum=0;
    cargar_pasajero(pasajeros,&acum);
    do{
        mostrar_menu();
        menu_ABM(pasajeros,&acum);
        printf("\n1 para seguir\n(0 para salir) :");
        scanf("%d",&flag);
    }while(flag==1);
}

void menu_ABM(Pasajero vec[],int *acum){
    int opcion;
    printf("\nIngrese Opcion (1 - 6): ");
    scanf("%d",&opcion);
    switch(opcion){
        case 1://ALTA
            alta_pasaje(vec,acum);
            break;
        case 2://BAJA
            cancelar_pasaje(vec,acum);
            break;
        case 3://MODIFICAR DATOS
            modificar_datos(vec,acum);
            break;
        case 4://MUESTRA SOLO ACTIVOS
            mostrar_activos(vec,acum);
            break;
        case 5://BUSQUEDA POR DESTINO
            mostrar_destino(vec,acum);
            break;
        case 6://MUESTRA TODOS LOS PASAJEROS (ACTIVOS E INACTIVOS)
            mostrar_pasajeros(vec,acum);
            break;
    }
}

void mostrar_pasajeros(Pasajero vec[],int *acum){
    for(int i=0;i<*acum;i++){
        printf("\nDNI :%d",vec[i].dni);
        printf("\nNOMBRE :%s",vec[i].nombre);
        printf("\nDESTINO :%s",vec[i].destino);
        printf("\nASIENTO :%d",vec[i].asiento);
        printf("\nACTIVO :%d",vec[i].activo);
    }
}

void mostrar_destino(Pasajero vec[],int *acum){
    char dest[30];
    printf("\nIngrese destino: ");
    scanf("%29[^\n]",dest);
    for(int i=0;i<(*acum);i++){
        if(strcmp(vec[i].destino,dest)==0){
            printf("\n%s",vec[i].destino);
        }
    }
    
    
}

void mostrar_activos(Pasajero vec[],int *acum){
    for(int i=0;i<*acum;i++){
        if(vec[i].activo==1){
            printf("\nDNI :%d",vec[i].dni);
            printf("\nNOMBRE :%s",vec[i].nombre);
            printf("\nDESTINO :%s",vec[i].destino);
            printf("\nASIENTO :%d",vec[i].asiento);
            printf("\nACTIVO :%d",vec[i].activo);
        }
    }
}

void modificar_datos(Pasajero vec[],int *acum){
    int dni,asient,aux;
    char dest[30];
    printf("\nIngrese DNI: ");
    scanf("%d",&dni);
    getchar();
    printf("\nIngrese Asiento deseado: ");
    scanf("%d",&asient);
    getchar();
    printf("\nIngrese Destino deseado: ");
    scanf("%29[^\n]",dest);
    getchar();

    for(int i=0;i<(*acum);i++){
        if(vec[i].dni==dni){
            aux=i;
        }
    }
    for(int i=0;i<(*acum);i++){
        if(vec[i].asiento==asient){
            printf("esta ocupado");
        }else{
            vec[aux].asiento=asient;
        }
    }
    for(int i=0;i<(*acum);i++){
        if (strcmp(vec[i].destino, vec[aux].destino) == 0){
            printf("esta ocupado");
        }else{
            strcpy(vec[aux].destino, dest);
        }
    }
}

void alta_pasaje(Pasajero vec[], int *acum){
    (*acum)++;
    printf("\n||||||||||||||||||||||||||||||||\n");
    printf("\n%d Ingrese DNI: ",*acum+1);
    scanf("%d",&vec[*acum].dni);
    getchar();
    printf("\nIngrese Nombre Completo: ");
    scanf("%29[^\n]",vec[*acum].nombre);
    getchar();
    printf("\nIngrese Destino: ");
    scanf("%29[^\n]",vec[*acum].destino);
    getchar();
    printf("\nIngrese ingrese asiento: ");
    scanf("%d",&vec[*acum].asiento);
    getchar();
    do{
        printf("\nIngrese Activo (1 Vuelo Confirmado - 0 Vuelo cancelado): ");
        scanf("%d",&vec[*acum].activo);
        getchar();
        
    }
    while(vec[*acum].activo>1 && vec[*acum].activo<0);

    for(int i=0;i<(*acum);i++){
        if(vec[*acum].asiento==vec[i].asiento && *acum<=20){
            printf("\nEl asiento esta ocupado");
        }else{
            printf("\nLugar Libre!");
            i=(*acum);
        }
    }
}

void cancelar_pasaje(Pasajero vec[], int *acum){
    int dni;
    printf("\nIngrese DNI: ");
    scanf("%d",& dni);
    for(int i=0;i<(*acum);i++){
        if(vec[i].dni==dni){
            vec[i].activo=0;
        }
    }
}

void cargar_pasajero(Pasajero vec[],int *acum){
    for(int i=0;i<MAX;i++){
        printf("\n||||||||||||||||||||||||||||||||\n");
        printf("\nIngrese DNI: ");
        scanf("%d",&vec[i].dni);
        getchar();
        printf("\nIngrese Nombre Completo: ");
        scanf("%29[^\n]",vec[i].nombre);
        getchar();
        printf("\nIngrese Destino: ");
        scanf("%29[^\n]",vec[i].destino);
        getchar();
        printf("\nIngrese ingrese asiento: ");
        scanf("%d",&vec[i].asiento);
        getchar();
        do{
            printf("\nIngrese Activo (1 Vuelo Confirmado - 0 Vuelo cancelado): ");
            scanf("%d",&vec[i].activo);
            getchar();
        }
        while(vec[i].activo>1 || vec[i].activo<0);
        (*acum)++;
    }
}

void mostrar_menu(){
    printf ("\n1 - Dar de Alta: "
            "\n2 - Dar de Baja: "
            "\n3 - Modificacion de Datos: "
            "\n4 - Listado de pasajeros activos (vuelo confirmado): "
            "\n5 - Listado por destino: "
            "\n6 - Listado general: ");
}