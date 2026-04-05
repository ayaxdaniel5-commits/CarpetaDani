#include <stdlib.h>
#include <stdio.h>



int main(){
    FILE *archivo;
    char c;
    archivo=fopen("datos.txt","r");
    if(archivo!=NULL){
        while((c= fgetc(archivo))!=EOF){
            printf("%c\n",c);
        }
        fclose(archivo);
    }else{
        printf("Error al abrirse el archivo");
    }
}
