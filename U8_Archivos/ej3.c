#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 80

/*
Desarrolle una función contarVocales que reciba un archivo de texto ya abierto y 
devuelva la cantidad de vocales que hay en el archivo. 
*/
void contar_vocales(char arr[]);

int main(){
    FILE *archivo;
    char buff[MAX];
    archivo=fopen("ejercicio3.txt","r");
    if(archivo!=NULL){
        while(!feof(archivo)){
            fgets(buff,sizeof(buff),archivo);
            printf("%s",buff);
            contar_vocales(buff);
        }
    }else{
        puts("Error");
    }
    fclose(archivo);
}

void contar_vocales(char arr[]){
    int i=0,contador=0;
    char c;
    while(arr[i]!='\0'){
        c=tolower(arr[i]);
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
            contador++;
        }
        i++;
    }
    printf("\ncantidad de vocales -> %d",contador);
}