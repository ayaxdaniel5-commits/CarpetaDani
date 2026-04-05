#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 80

/*
Desarrolle un programa que abra el archivo cuento.txt y lo muestre por pantalla.
*/
int main(){
    FILE *archivo;
    char buff[MAX];
    archivo=fopen("cuento.txt","r");
    if(archivo!=NULL){
        while(!feof(archivo)){
            fgets(buff,sizeof(buff),archivo);
            printf("%s",buff);
        }
    }else{
        puts("Error");
    }
    fclose(archivo);
}