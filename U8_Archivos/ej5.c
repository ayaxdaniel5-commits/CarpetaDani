#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <time.h>

#define MAX 80

/*
Desarrolle una función fLog() que reciba una cadena y grabe en un archivo de texto 
debug.log el día, la hora y la cadena. La función valida si el archivo existe y
lo crea si es necesario.
*/

void flog(const char *mensaje);

int main(){
    flog("Programa iniciado");
    flog("Cargando datos...");
    flog("Error: archivo de configuracion no encontrado");
    flog("Programa finalizado");
}

void flog(const char *mensaje){
    FILE *archivo;
    archivo=fopen("debug.log","a+");
    if(archivo!=NULL){
        time_t ahora=time(NULL);
        struct tm *t=localtime(&ahora);
        fprintf(archivo,"[%02d:%02d:%02d] %s\n",
            t->tm_hour, t->tm_min, t->tm_sec,mensaje);
    }else{
        puts("Error");
    }
    fclose(archivo);
}