#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
/*
Ejercicio 3: ABM de Biblioteca
Una biblioteca necesita llevar un registro de los libros disponibles para
préstamo.
typedef struct {
 int codigo;
 char titulo[40];
 char autor[30];
 int anio;
 int activo; // 1 = disponible, 0 = dado de baja (ej: libro perdido o
en reparación)
} Libro;
El programa debe implementar un menú ABM que permita:
1. Alta: Registrar un nuevo libro (activo = 1).
2. Baja lógica: Dar de baja un libro por código (activo = 0).
3. Modificación: Cambiar el título o el autor de un libro.
4. Listado de libros activos: Mostrar solo los disponibles.
5. Listado general: Mostrar todos los libros (incluidos inactivos).
6. Buscar por autor: Mostrar todos los libros activos de un autor
dado.
*/

typedef struct {
    int codigo;
    char titulo[40];
    char autor[30];
    int anio;
    int activo; // 1 = disponible, 0 = dado de baja (ej: libro perdido o en reparación)
} Libro;

int cargar_libro(Libro vec[],int n);
void menu_ABM();
void opciones_ABM(Libro vec[],int n);

int main(){
    int n,flag=1;
    Libro libros[n];
    cargar_libro(libros,n);
    do{
        menu_ABM();
        opciones_ABM(libros,n);
    }while(flag!=0);
    
    
}

int cargar_libro(Libro vec[],int n){
    int flag=1;
    n=0;
    do{
        printf("|||||||||||||||||||||||||||||||||||||||");
        printf("\n");
        printf("Ingrese codigo: ");
        scanf("%d",&vec[n].codigo);
        getchar();
        printf("\nIngrese titulo: ");
        scanf("%39[^\n]",&vec[n].titulo);
        getchar();
        printf("\nIngrese autor: ");
        scanf("%29[^\n]",&vec[n].autor);
        getchar();
        printf("\nIngrese anio: ");
        scanf("%d",&vec[n].anio);
        getchar();
        printf("\nIngrese activo: 1 para si, 0 para no -->");
        scanf("%d",&vec[n].activo);
        getchar();
        printf("|||||||||||||||||||||||||||||||||||||||");
        printf("\n-1 para continuar\n-0 para salir");
        scanf("%d",&flag);
        if(flag!=0){
            n++;
        }
    }while(flag!=0);
    return flag;
}

void menu_ABM(){
    printf("\n1- Alta: Registrar un nuevo libro");//activo 1
    printf("\n2- Baja lógica: Dar de baja un libro por código");//activo 0
    printf("\n3- Modificación: Cambiar el título o el autor de un libro.");
    printf("\n4- Listado de libros activos: Mostrar solo los disponibles");
    printf("\n5- Listado general: Mostrar todos los libros (incluidos inactivos)");
    printf("\n6- Buscar por autor: Mostrar todos los libros activos de un autor dado");
}

void opciones_ABM(Libro vec[],int n){
    int flag=1,opcion,cod;
    do{
        printf("\nElija opcion: ");
        scanf("%d",&opcion);
        switch (opcion){
            case 1:
                cargar_libro(vec,n);
                break;
            case 2:
                printf("\ningrese codigo: ");
                scanf("%d",&cod);
                for(size_t i=0;i<n;i++){
                    if(cod==vec[i].codigo){
                        vec[i].codigo=0;
                    }
                }
                break;
            case 3:
                printf("\ningrese codigo: ");
                scanf("%d",&cod);
                for(size_t i=0;i<n;i++){
                    int elegir;
                    if(cod==vec[i].codigo){
                        printf("\n1 para titulo - 2 para autor ");
                        scanf("%d",&elegir);
                        if(elegir==1){
                            printf("\nelija titulo");
                            scanf("%39[^\n]",&vec[i].titulo);
                        }else{
                            printf("\nelija autor");
                            scanf("%29[^\n]",&vec[i].autor);
                        }
                    }
                }
                break;
            case 4:
                for(size_t i=0;i<n;i++){
                    if(vec[i].activo==1){
                        printf("\ncodigo %d ",vec[i].codigo);
                        printf("\ntitulo: %s",vec[i].titulo);
                        printf("\nautor: %s",vec[i].autor);
                        printf("\nanio: %d",vec[i].anio);
                        printf("\nactivo: %d",vec[i].activo);
                    }
                }
                break;
            case 5:
                for(size_t i=0;i<n;i++){
                    printf("\ncodigo %d ",vec[i].codigo);
                    printf("\ntitulo: %s",vec[i].titulo);
                    printf("\nautor: %s",vec[i].autor);
                    printf("\nanio: %d",vec[i].anio);
                    printf("\nactivo: %d",vec[i].activo);
                }
                break;
            case 6:
                
                break;
            }
    }while(flag!=0);
}
