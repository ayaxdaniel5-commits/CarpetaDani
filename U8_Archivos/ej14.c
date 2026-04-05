#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 50

/*
Desarrolle un programa que pida por teclado un legajo, nombre, edad guarde la 
información en un archivo de texto con la siguiente forma: 
Registro #unNum 
Legajo: unLegajo 
Nombre: unNombre 
Edad: unaEdad 
Línea vacía 
El ingreso de datos se finaliza con un legajo igual a cero. Los datos ingresados se guardan 
en el archivo datos.txt.

Luego desarrollar otra función que lea dicho archivo y lo muestre por pantalla con el 
formato unNum-unLegajo|unNombre|unaEdad. Implementar la función al final del 
programa para que muestre el contenido del archivo.
*/

typedef struct{
    int registro;
    int legajo;
    char nombre[30];
    int edad;
}Informacion;

void cargar_informacion(Informacion arr[],int *cont,int tam);
void mostrar_informacion(FILE *archivo,FILE *temporal,int tam);

int main(){
    FILE *archivo,*temporal;
    Informacion trabajador[MAX];
    int contador=0,i;
    //char buff[MAX];
    archivo=fopen("datos.txt","w");
    if(archivo!=NULL){
        cargar_informacion(trabajador,&contador,MAX);
        for(i=0;i<contador;i++){
            fprintf(archivo,"%d %d %s %d\n",
            trabajador[i].registro,trabajador[i].legajo,trabajador[i].nombre,trabajador[i].edad);
        }
        fclose(archivo);
    }else{
        puts("Error");
    }

    rewind(archivo);

    archivo=fopen("datos.txt","r");
    temporal=fopen("temporal.txt","w");
    if(archivo!=NULL && temporal!=NULL){
        mostrar_informacion(archivo,temporal,MAX);
    }else{
        puts("Error");
    }

    fclose(archivo);
    fclose(temporal);

    remove("temporal.txt");
}

void mostrar_informacion(FILE *archivo,FILE *temporal,int tam){
    char buff[tam],nombre[tam];
    int n1,n2,n3;
    
    while (fgets(buff, sizeof(buff), archivo) != NULL) {
        sscanf(buff, "%d %d %d %29[^\n]", &n1, &n2, &n3,nombre);
        fprintf(temporal,"Registro: %d Legajo: %d Nombre: %s Edad: %d \n",n1,n2,nombre,n3);
    }

    rewind(temporal);

    while (fgets(buff, sizeof(buff), temporal) != NULL) {
        fputs(buff,archivo);
    }
    rewind(archivo);

    while(fgets(buff,sizeof(buff),archivo)!=NULL){
        printf("%s",buff);
    }
}

void cargar_informacion(Informacion arr[],int *cont,int tam){
    int i=48,flag=1,legajo;
    
    do{
        if(i>=tam){
            printf("Llego al limite");
            flag=0;
        }else{
            printf("\n%d) Ingresar Legajo: ",i+1);
            scanf("%d",&legajo);
            if(legajo!=0){
                arr[i].legajo=legajo;
                printf("\nIngrese Registro: ");
                scanf("%d",&arr[i].registro);
                printf("\nIngrese Nombre: ");
                fflush(stdin);
                scanf("%29[^\n]",arr[i].nombre);
                printf("\nIngrese Edad: ");
                scanf("%d",&arr[i].edad);
                i++;
                (*cont)++;
            }else{
                puts("\nFin del programa");
                flag=0;
            }
        }
    }while(flag==1);
}