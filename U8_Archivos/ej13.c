#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 10
/*
13. Cada grupo de datos para el archivo clientes.txt contiene el nombre del cliente, 
dirección, género y saldo de la cuenta en un supermercado. Escribe un programa que: 
• Cree dos archivos separados, mujer.txt y varon.txt con todos los datos de los 
clientes almacenados en el archivo correcto. 
• Muestre en pantalla la siguiente información: 
i. Número total de clientes 
ii. Número total de varones 
iii. Número total de mujeres 
iv. Promedio de saldos para hombres 
v. Promedio de saldos para mujeres 
*/

typedef struct{
    char nombre[30];
    char direccion[30];
    int genero;//1 hombre 2 mujer
    float saldo;
}Clientes;

void promedio_saldos(Clientes arr[],int *contM,int *contF);
void ingresar_cliente(Clientes arr[],int tam,int *contM,int *contF);
void generar_listas(Clientes arr[],Clientes hombres[],Clientes mujeres[]);

int main(){
    Clientes cliente[MAX], mujeres[MAX],hombres[MAX];
    int contadorM=0,contadorF=0;
    FILE *archivo1, *archivo2;
    archivo1=fopen("varon.txt","w");
    archivo2=fopen("mujer.txt","w");

    ingresar_cliente(cliente,MAX,&contadorM,&contadorF);
    promedio_saldos(cliente,&contadorM,&contadorF);
    generar_listas(cliente,hombres,mujeres);
    if(archivo1!=NULL){
        for(int i=0;i<contadorM;i++){
            fprintf(archivo1,"%s %s %d %f",
                hombres->nombre,hombres->direccion,hombres->genero,hombres->saldo);
        }
        fclose(archivo1);
    }else{
        puts("close");
    }
    if(archivo2!=NULL){
        for(int i=0;i<contadorF;i++){
            fprintf(archivo2,"%s %s %d %f",
                mujeres->nombre,mujeres->direccion,mujeres->genero,mujeres->saldo);
        }
        fclose(archivo2);
    }else{
        puts("Error");
    }
}

void generar_listas(Clientes arr[],Clientes hombres[],Clientes mujeres[]){
    for(int i=0;i<MAX;i++){
        if(arr[i].genero==1){
            hombres[i]=arr[i];
        }else{
            mujeres[i]=arr[i];
        }
    }
}

void ingresar_cliente(Clientes arr[],int tam,int *contM,int *contF){
    int flag=1,i=0,cargar;
    do{
        printf("<%d> Ingrese nombre: ",i+1);
        scanf("%29[^\n]",arr[i].nombre);
        getchar();
        printf("\nIngrese direccion: ");
        scanf("%29[^\n]",arr[i].direccion);
        getchar();
        printf("\nIngrese genero\n"
            "1 Hombre // 2 Mujer :");
        scanf("%d",&arr[i].genero);
        if(arr[i].genero==1){
            (*contM)++;
        }else{
            (*contF)++;
        }
        printf("\nIngrese saldo: ");
        scanf("%f",&arr[i].saldo);
        
        printf("\nIngrese 0 para dejar de cargar clientes: ");
        scanf("%d",&cargar);
        if(cargar==0){
            flag=0;
        }
        i++;
        }while(flag==1 && tam<=MAX);
        printf("\nTotal Clientes: %d",i);
        printf("\nTotal Hombres: %d",*contM);
        printf("\nTotal Mujeres: %d",*contF);
}

void promedio_saldos(Clientes arr[],int *contM,int *contF){
    float promedio=0;
    for(int i=0;i<*contM;i++){
        promedio+=arr[i].saldo;
    }
    promedio=promedio/(*contM);
    printf("\nsaldo hombres: %.2f",promedio);
    promedio=0;

    for(int i=0;i<*contF;i++){
        promedio+=arr[i].saldo;
    }
    promedio=promedio/(*contF);
    printf("\nsaldo mujeres: %.2f",promedio);
}