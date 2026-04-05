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

void inicializar_inventario(item_t inv[], int tam);
void mostrar_item(item_t *i);
void mostrar_menu();
void cargar_item(item_t vec[],int tam,float *peso_total);
int lista_activos(item_t vec[],int tam);
int  menu_ABM(item_t vec[],int tam,int fin,float *acum_peso);
void buscar_item_por_nombre(item_t vec[],int tam);
void buscar_item_por_tipo(item_t vec[],int tam);
void baja_logica(item_t vec[],int tam,float *peso_total);
void ripple_sort_descendente(item_t vec[], int tam);
void ripple_sort_ascendente(item_t vec[], int tam);
void valor_total_items(item_t vec[],int tam);

int main() {
    item_t item[MAX_ITEMS];
    inicializar_inventario(item,MAX_ITEMS);
    int flag=1, tam=0, fin=1;
    float acum_peso=0;
    do{
        cargar_item(item,tam,&acum_peso);
        printf("\ndesea seguir cargando? (0 para salir): ");
        scanf("%d",&flag);
        getchar();
    }while(flag!=0);
    flag=1;
    do{
        mostrar_menu();
        fin=menu_ABM(item,tam,fin,&acum_peso);
    }while(fin!=0);
}

void inicializar_inventario(item_t inv[], int tam) {
  for (int i = 0; i < tam; ++i) {
    inv[i].activo = false;
  }
}

void ripple_sort_ascendente(item_t vec[], int tam) {
    char temp[MAX_TIPO];
    for (int pivot = 0; pivot < tam - 1; pivot++) {
        for (int i = pivot + 1; i < tam; i++) {
            if (strcmp(vec[i].tipo,vec[pivot].tipo)<0){
                strcpy(temp, vec[pivot].tipo);
                strcpy(vec[pivot].tipo, vec[pivot + 1].tipo);
                strcpy(vec[pivot + 1].tipo, temp);
            }
        }
    }
    lista_activos(vec,tam);
}

void ripple_sort_descendente(item_t vec[], int tam) {
    item_t aux;
    for (int pivot = 0; pivot < tam - 1; pivot++) {
        for (int i = pivot + 1; i < tam; i++) {
            if (vec[pivot].rareza < vec[i].rareza){
                aux = vec[pivot];
                vec[pivot] = vec[i];
                vec[i] = aux;
            }
        }
    }
    lista_activos(vec,tam);
}

void baja_logica(item_t vec[],int tam,float *peso_total){
    char str[MAX_NOMBRE];
    printf("\nIngrese nombre del item: ");
    fflush(stdin);
    scanf("%[^\n]", str);
    getchar();
    for(int i=0;i<tam;i++){
        if(strcmp(vec[i].nombre,str)==0){
            vec[i].activo=false;
            *peso_total-=vec[i].peso;
        }
    }
}

void valor_total_items(item_t vec[],int tam){
    int acum_total=0;
    for(int i=0;i<tam;i++){
        acum_total+=vec[i].valor;
    }
    printf("\nValor total de items: %d",acum_total);
}

void buscar_item_por_tipo(item_t vec[],int tam){
    char str[MAX_NOMBRE];
    int j=0;
    printf("\nIngrese tipo del item: ");
    fflush(stdin);
    scanf("%[^\n]", str);
    for(int i=0;i<tam;i++){
        if(strcmp(vec[i].tipo,str)==0){
            if(vec[j].activo==true){
                printf("\nINVENTARIO (item %d/%d - peso %.2f/%.2f",j+1,tam,vec[j].peso,PESO_MAXIMO);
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

void buscar_item_por_nombre(item_t vec[],int tam){
    char str[MAX_NOMBRE];
    printf("\nIngrese nombre del item: ");
    fflush(stdin);
    scanf("%[^\n]", str);
    for(int i=0;i<tam;i++){
        if(strcmp(vec[i].nombre,str)==0){
            printf("\nINVENTARIO (item %d/%d - peso %.2f/%.2f)",i+1,tam,vec[i].peso,PESO_MAXIMO);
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

int lista_activos(item_t vec[],int tam){
    int l=1;
    for(int i=0;i<tam;++i){
        if(vec[i].activo){
            printf("\n||||||||||||||||||||||||||||||||||||||");
            printf("\nINVENTARIO (item %d/%d - peso %.2f/%.2f",i+1,tam,vec[i].peso,PESO_MAXIMO);
            printf("\nNombre: %s ",vec[i].nombre);
            printf(" Tipo: [%s] ",vec[i].tipo);
            printf(" Valor: $%d",vec[i].valor);
            printf(" Peso: %.2f ",vec[i].peso);
            printf(" Rareza: %d ",vec[i].rareza);
            l++;
        }
    }
    return l;
}

void mostrar_item(item_t *i) {
  printf("%s [%s] - Valor: %d - Peso: %.1f - Rareza: %d/5\n", //
         i->nombre, i->tipo, i->valor, i->peso, i->rareza);
}

// aca estaba el motivo del puntero, no se reinicia el contador.
// como no valido la cantidad maxima de items sigue cargando.
// el motivo es que cuando uso la opcion 2, lista_activos L183, usa hasta el tope y no se reinicia al final.
// dejanlodo en 0 pierdo la cuenta de la cantidad de datos cargados en el vector
// en su programa veo que usa la 'l' como segundo contador, mientras muestra i cuenta con l.
// el puntero me servia para no perder esa cuenta.
// tambien faltaba inicializar en false todo el vector
void cargar_item(item_t vec[],int tam,float *peso_total){
    int estadobool;
    float aux_peso = *peso_total;
    printf("INVENTARIO (item %d/%d - peso %.2f/%.2f",tam+1,MAX_ITEMS,*peso_total,PESO_MAXIMO);
    printf("\nIngrese Nombre de un item: ");
    fflush(stdin);
    scanf("%[^\n]", vec[tam].nombre);
    getchar();
    printf("\nIngrese Tipo de item: ");
    fflush(stdin);
    scanf("%[^\n]", vec[tam].tipo);
    getchar();
    printf("\nIngrese Valor del item: ");
    scanf("%d",& vec[tam].valor);
    getchar();
    do{
        printf("\nIngrese Peso del item: ");
        fflush(stdin);
        scanf("%f",& vec[tam].peso);
        if(((aux_peso + vec[tam].peso)>PESO_MAXIMO) || (vec[tam].peso<0)){
            printf("\nEl peso supera el permitido!!");
            printf("\nPESO TOTAL: %.2f", *peso_total);
        }else{
            *peso_total+=vec[tam].peso;
        }
    }while((aux_peso + vec[tam].peso)>PESO_MAXIMO || (vec[tam].peso<0));
    printf("\nIngrese rareza del item (rareza 1 comun, 2 raro, 3 epico, 4 inusual, 5 legendario): ");
    scanf("%d",& vec[tam].rareza);
    getchar();
    printf("\nIngrese estado del item (1 activo - 0 inactivo): ");
    scanf("%d",& estadobool);
    getchar();
    if(estadobool!=0){
        vec[tam].activo=true;
    }else{
        vec[tam].activo=false;
    }
    (tam)++;
}

int menu_ABM(item_t vec[],int tam,int fin,float *peso_total){
    int opcion;
    int opt;
    printf("Ingrese una opcion: ");
    scanf("%d",& opcion);
    switch (opcion){
    case 1:
        cargar_item(vec,MAX_ITEMS,peso_total);//OK
        break;
    case 2:
        lista_activos(vec,MAX_ITEMS);//OK
        break;
    case 3:
        buscar_item_por_nombre(vec,MAX_ITEMS);//OK
        break;
    case 4:
        buscar_item_por_tipo(vec,MAX_ITEMS);
        break;
    case 5:
        valor_total_items(vec,MAX_ITEMS);//OK
        break;
    case 6:
        baja_logica(vec,MAX_ITEMS,peso_total);
        break;
    case 7:
        printf("\nOPCION <1> ASCENDENTE POR TIPO (CARACTERES): \nOPCION <2> DESCENDENTE POR RAREZA (CARACTERES): \n");
        scanf("%d",&opt);
        if(opt==1){
            ripple_sort_ascendente(vec,MAX_ITEMS);
        }else{
            ripple_sort_descendente(vec,MAX_ITEMS);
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