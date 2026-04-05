#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
/*
Ejercicio 2: Inventario de Productos
Definir una estructura llamada Producto con los campos:
• Código (entero)
• Descripción (cadena de 30 caracteres)
• Precio (float)
El programa debe:
1. Cargar un arreglo de N productos (ingresado por teclado).
2. Mostrar la lista de productos.
3. Permitir buscar un producto por código y mostrar su información.
*/

typedef struct{
    int codigo;
    char descripcion[30];
    float precio;
}Producto;

void cargar_lista(Producto vec[],int n);
void lista_productos(Producto vec[],int n);
void buscar_lista(Producto vec[],int n);

int main(){
    int n;
    Producto productos[n];
    printf("ingrese cantidad de productos a cargar: ");
    scanf("%d",&n);
    cargar_lista(productos,n);
    lista_productos(productos,n);
    buscar_lista(productos,n);
}

void cargar_lista(Producto vec[],int n){
    for(size_t i=0;i<n;i++){
        printf("\nProducto %d ",i+1);
        printf("\nIngrese codigo: ");
        scanf("%d",&vec[i].codigo);
        getchar();
        printf("\nIngrese descripcion de producto: ");
        scanf("%29[^\n]",&vec[i].descripcion);
        getchar();
        printf("\nIngrese precio: ");
        scanf("%f",&vec[i].precio);
        getchar();
    }
}

void lista_productos(Producto vec[],int n){
    for(size_t i=0;i<n;i++){
        printf("\n||||||||||||||||||");
        printf("\n");
        printf("\nProducto %d ",i+1);
        printf("\nCodigo: %d",vec[i].codigo);
        printf("\nDescripcion: %s",vec[i].descripcion);
        printf("\nPrecio: %.2f",vec[i].precio);
    }
}

void buscar_lista(Producto vec[],int n){
    int flag=1;
    while(flag==1){
        int cod;
        printf("\n(0 para salir)");
        printf(" ingrese codigo de busqueda: ");
        scanf("%d",&cod);
        if(cod!=0){
            for(size_t i=0;i<n;i++){
                if(cod==vec[i].codigo){
                    printf("\n||||||||||||||||||");
                    printf("\n");
                    printf("\nProducto %d ",i+1);
                    printf("\nCodigo: %d",vec[i].codigo);
                    printf("\nDescripcion: %s",vec[i].descripcion);
                    printf("\nPrecio: %.2f",vec[i].precio);
                    }
                }
        }else{
            flag=0;
        }
    }
}

