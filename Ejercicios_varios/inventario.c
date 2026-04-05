#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

#define MAX_NOMBRE 50
#define MAX_TIPO 30
#define MAX_ITEMS 100
#define PESO_MAXIMO 50.f

/*
Desarrollar un sistema en C para gestionar el inventario de un aventurero. El sistema debe
administrar una coleccion de items, cada uno con sus caracteristicas, y permitir diversas
operaciones sobre ellos. El inventario tiene limitaciones tanto de capacidad como de peso,
representadas por:
CANTIDAD MAXIMA 100 items y maximo 50kg

Declarar y utilizar estructuras (struct) para modelar entidades.
 Gestionar colecciones de datos mediante arreglos de estructuras.
 Implementar un sistema completo con men´u de opciones (ABM y consultas).
 Aplicar validaciones sobre los datos ingresados.
 Implementar baja l´ogica de elementos utilizando el tipo bool de la biblioteca
 <stdbool.h>.

nombre (cadena de caracteres)
tipo (cadena: “Armadura”, “Poci´on”, “Arma”, “Libro”)
valor (entero, precio en monedas de oro)
peso (flotante, en kilogramos)
rareza (entero, 1-5 donde 5 es legendario)
activo (booleano, para implementar la baja l´ogica [borrado del item]

MENU:
1. Agregar nuevo item: Solicitar los datos y agregarlo al arreglo, validando que haya
 espacio disponible y que no se exceda el peso maximo.
 2. Listar todos los items activos: Mostrar de forma clara todos los items que se
 encuentran en estado activo.
 3. Buscar item por nombre: Buscar y mostrar la informaci´on de un´ıtem espec´ıfico
 por su nombre (utilizando coincidencia exacta con strcmp()).
 4. Listar items por tipo: Mostrar todos los items activos de un tipo especifico.
 5. Calcular valor total: Calcular y mostrar el valor total de todos los items activos
 en el inventario.
 6. Dar de baja un item: Implementar baja logica cambiando el estado del campo
 activo a false.
 7. Ordenar inventario: Ordenar el arreglo por dos criterios posibles:
 a) tipo: ascendente y b) rareza: descendente
 8. Salir del programa.
*/

typedef struct {
    char nombre[MAX_NOMBRE];
    char tipo[MAX_TIPO];//tipo (cadena: “Armadura”, “Poci´on”, “Arma”, “Libro”)
    int valor;//valor (entero, precio en monedas de oro)
    float peso;//peso (flotante, en kilogramos)
    int rareza;//rareza 1 comun, 2 raro, 3 epico, 4 inusual, 5 legendario.
    bool activo;//activo (booleano, para implementar la baja l´ogica [borrado del item]
}item_t;

void mostrar_menu();
void cargar_item(item_t vec[],int *acum,float *peso_total);
void lista_activos(item_t vec[],int *acum);
int  menu_ABM(item_t vec[],int *acum,int fin,float *acum_peso);
void buscar_item_por_nombre(item_t vec[],int *acum);
void buscar_item_por_tipo(item_t vec[],int *acum);
void baja_logica(item_t vec[],int *acum,float *peso_total);
void ripple_sort_descendente(item_t vec[], int *acum);
void ripple_sort_ascendente(item_t vec[], int *acum);
void valor_total_items(item_t vec[],int *acum);

int main() {
    item_t item[MAX_ITEMS];
    int flag=1, acum=0, fin=1;
    float acum_peso=0;
    do{
        cargar_item(item,&acum,&acum_peso);
        printf("\ndesea seguir cargando? (0 para salir): ");
        scanf("%d",&flag);
        getchar();
    }while(flag!=0);
    flag=1;
    do{
        mostrar_menu();
        fin=menu_ABM(item,&acum,fin,&acum_peso);
    }while(fin!=0);
}

void ripple_sort_ascendente(item_t vec[], int *acum) {
    char temp[MAX_TIPO];
    for (int pivot = 0; pivot < *acum - 1; pivot++) {
        for (int i = pivot + 1; i < *acum; i++) {
            if (strcmp(vec[i].tipo,vec[pivot].tipo)<0){
                strcpy(temp, vec[pivot].tipo);
                strcpy(vec[pivot].tipo, vec[pivot + 1].tipo);
                strcpy(vec[pivot + 1].tipo, temp);
            }
        }
    }
    lista_activos(vec,acum);
}

void ripple_sort_descendente(item_t vec[], int *acum) {
    item_t aux;
    for (int pivot = 0; pivot < *acum - 1; pivot++) {
        for (int i = pivot + 1; i < *acum; i++) {
            if (vec[pivot].rareza < vec[i].rareza){
                aux = vec[pivot];
                vec[pivot] = vec[i];
                vec[i] = aux;
            }
        }
    }
    lista_activos(vec,acum);
}

void baja_logica(item_t vec[],int *acum,float *peso_total){//muere despues de ingresar el nombre del item
    char str[MAX_NOMBRE];
    printf("\nIngrese nombre del item: ");
    fflush(stdin);
    scanf("%[^\n]", str);
    getchar();
    for(int i=0;i<*acum;i++){
        if(strcmp(vec[i].nombre,str)==0){
            vec[i].activo=false;
            *peso_total-=vec[i].peso;
        }
    }
}

void valor_total_items(item_t vec[],int *acum){
    int acum_total=0;
    for(int i=0;i<*acum;i++){
        acum_total+=vec[i].valor;
    }
    printf("\nValor total de items: %d",acum_total);
}

void buscar_item_por_tipo(item_t vec[],int *acum){
    char str[MAX_NOMBRE];
    int j=0;
    printf("\nIngrese tipo del item: ");
    fflush(stdin);
    scanf("%[^\n]", str);
    for(int i=0;i<*acum;i++){
        if(strcmp(vec[i].tipo,str)==0){
            if(vec[j].activo==true){
                printf("\nINVENTARIO (item %d/%d - peso %.2f/%.2f",j+1,*acum,vec[j].peso,PESO_MAXIMO);
                printf("\nNombre: %s ",vec[j].nombre);
                printf(" Tipo: [%s] ",vec[j].tipo);
                printf(" Valor: $%d",vec[j].valor);
                printf(" Peso: %.2f ",vec[j].peso);
                printf(" Rareza: %d ",vec[j].rareza);
            }
        }
        j++;
    }
}

void buscar_item_por_nombre(item_t vec[],int *acum){
    char str[MAX_NOMBRE];
    printf("\nIngrese nombre del item: ");
    fflush(stdin);
    scanf("%[^\n]", str);
    for(int i=0;i<*acum;i++){
        if(strcmp(vec[i].nombre,str)==0){
            printf("\nINVENTARIO (item %d/%d - peso %.2f/%.2f)",i+1,*acum,vec[i].peso,PESO_MAXIMO);
            printf("\nNombre: %s ",vec[i].nombre);
            printf(" Tipo: [%s] ",vec[i].tipo);
            printf(" Valor: $%d",vec[i].valor);
            printf(" Peso: %.2f ",vec[i].peso);
            printf(" Rareza: %d ",vec[i].rareza);
            if(vec[i].activo==true){
                printf(" Estado: Activo");
            }else{
                printf(" Estado: Inactivo");
            }
        }
    }
    printf("\n");
}

void lista_activos(item_t vec[],int *acum){
    for(int i=0;i<*acum;i++){
        if(vec[i].activo==true){
            printf("\n||||||||||||||||||||||||||||||||||||||");
            printf("\nINVENTARIO (item %d/%d - peso %.2f/%.2f",i+1,*acum,vec[i].peso,PESO_MAXIMO);
            printf("\nNombre: %s ",vec[i].nombre);
            printf(" Tipo: [%s] ",vec[i].tipo);
            printf(" Valor: $%d",vec[i].valor);
            printf(" Peso: %.2f ",vec[i].peso);
            printf(" Rareza: %d ",vec[i].rareza);
            if(vec[i].activo==true){
                printf(" Estado: Activo");
            }else{
                printf(" Estado: Inactivo");
            }
        }
        printf("\n||||||||||||||||||||||||||||||||||||||");
    }
}

void cargar_item(item_t vec[],int *acum,float *peso_total){
    int estadobool;
    float aux_peso = *peso_total;
    printf("INVENTARIO (item %d/%d - peso %.2f/%.2f",*acum+1,MAX_ITEMS,*peso_total,PESO_MAXIMO);
    printf("\nIngrese Nombre de un item: ");
    fflush(stdin);
    scanf("%[^\n]", vec[*acum].nombre);
    getchar();
    printf("\nIngrese Tipo de item: ");
    fflush(stdin);
    scanf("%[^\n]", vec[*acum].tipo);
    getchar();
    printf("\nIngrese Valor del item: ");
    scanf("%d",& vec[*acum].valor);
    getchar();
    do{
        printf("\nIngrese Peso del item: ");
        fflush(stdin);
        scanf("%f",& vec[*acum].peso);
        if(((aux_peso + vec[*acum].peso)>PESO_MAXIMO) || (vec[*acum].peso<0)){
            printf("\nEl peso supera el permitido!!");
            printf("\nPESO TOTAL: %.2f", *peso_total);
        }else{
            *peso_total+=vec[*acum].peso;
        }
    }while((aux_peso + vec[*acum].peso)>PESO_MAXIMO || (vec[*acum].peso<0));
    printf("\nIngrese rareza del item (rareza 1 comun, 2 raro, 3 epico, 4 inusual, 5 legendario): ");
    scanf("%d",& vec[*acum].rareza);
    getchar();
    printf("\nIngrese estado del item (1 activo - 0 inactivo): ");
    scanf("%d",& estadobool);
    getchar();
    if(estadobool!=0){
        vec[*acum].activo=true;
    }else{
        vec[*acum].activo=false;
    }
    (*acum)++;
}

int menu_ABM(item_t vec[],int *acum,int fin,float *peso_total){
    int opcion;
    int opt;
    printf("Ingrese una opcion: ");
    scanf("%d",& opcion);
    switch (opcion){
    case 1:
        cargar_item(vec,acum,peso_total);//OK
        break;
    case 2:
        lista_activos(vec,acum);//OK
        break;
    case 3:
        buscar_item_por_nombre(vec,acum);//OK
        break;
    case 4:
        buscar_item_por_tipo(vec,acum);
        break;
    case 5:
        valor_total_items(vec,acum);//OK
        break;
    case 6:
        baja_logica(vec,acum,peso_total);
        break;
    case 7:
        printf("\nOPCION <1> ASCENDENTE POR TIPO (CARACTERES): \nOPCION <2> DESCENDENTE POR RAREZA (CARACTERES): \n");
        scanf("%d",&opt);
        if(opt==1){
            ripple_sort_ascendente(vec,acum);
        }else{
            ripple_sort_descendente(vec,acum);
        }
        break;
    case 8:
        printf("\n Hasta Luego!!");//OK
        break;
    }
    if(opcion==8){
        return fin=0;
    }else{
        return fin=1;
    }
}

void mostrar_menu(){
    printf ("\n1. Agregar nuevo item: " //Solicitar los datos y agregarlo al arreglo,
        //validando que haya espacio disponible y que no se exceda el peso maximo.
        "\n2. Listar todos los items activos: "//Mostrar de forma clara todos los items que se
        //encuentran en estado activo.
        "\n3. Buscar item por nombre: "//Buscar y mostrar la informacion de unitem especifico
        //por su nombre (utilizando coincidencia exacta con strcmp()).
        "\n4. Listar items por tipo: "/*Mostrar todos los items activos de un tipo especifico.
        Calcular valor total: Calcular y mostrar el valor total de todos los items activos
        en el inventario.*/
        "\n5. Calcular valor total: "//Calcular y mostrar el valor total de todos los items activos en el inventario.
        "\n6. Dar de baja un item: "//Implementar baja logica cambiando el estado del campo activo a false.
        "\n7. Ordenar inventario: (1 - ascendente o 2 descendente )"//Ordenar el arreglo por dos criterios posibles: 
        "\n8. Salir del programa\n");//
}