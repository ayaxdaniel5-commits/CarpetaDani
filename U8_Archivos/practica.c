#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

//#define MAX 80


int main(){
    FILE *archivo;
    char ch;
    char *nombre="texto99.txt";// nombre fisico del archivo​
    
    if((archivo=fopen(nombre,"w"))==NULL){
        printf("\n\n***El archivo %s no pudo abrirse ***\n",nombre);
        while((ch=getchar())!='\n'){
            printf("\n\n Ingrese caracteres hasta [Enter]  ");
            putc(ch,archivo); // almacena en el archivo hasta [ENTER]​
            
        }
    }
    fclose(archivo);
}


/*int main(){
    FILE *archivo,*temporal;
    char buff[MAX],aux[MAX];
    int i=1;
    archivo=fopen("practica.txt","a");//archivo fijo leemos y escribimos
    temporal=fopen("temporal.tmp","w+");//archivo temporal escribimos y leemos
    if(archivo!=NULL && temporal!=NULL){
        while(!feof(archivo)){
            fgets(buff,MAX,archivo);
            sprintf(aux,"%d. ",i);
            strcat(aux,buff);
            fputs(aux,temporal);
            i++;
        }

        rewind(archivo);
        rewind(temporal);

        while(!feof(temporal)){
            fgets(aux,MAX,temporal);
            fputs(aux,archivo);
        }

        remove("temporal.tmp");
        fclose(archivo);
        fclose(temporal);
    }else{
        puts("\nError");
    }
    if(archivo!=NULL){//agregamos texto
        fprintf(archivo,"agregamos algo x=%d",5);
    }else{
        puts("\nError");
    }
}*/