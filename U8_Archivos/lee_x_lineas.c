#include <stdlib.h>
#include <stdio.h>

#define MAX 80

int main(){
    FILE *archivo;
    char buff[MAX];
    int x,y;
    archivo=fopen("datos2.txt","r");
    //archivo=fopen("datos.txt","r");
    if(archivo!=NULL){
        /*while(!feof(archivo)){ //PARA LEER VALORES
            fscanf(archivo,"%d %d",&x,&y);
            printf("X = %d , Y = %d\n",x,y);
        }*/
        while(!feof(archivo)){ //PARA LEER DATOS
            fgets(buff,MAX,archivo);
            printf("%s",buff);
        }
        fclose(archivo);
    }else{
        printf("Error");
    }
}