#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

/*
1 Desarrolle una función que reciba una cadena por parámetro y devuelva su tamaño. No puede 
usar funciones de cadenas en el desarrollo. 


int main() {
    char str[20];
    scanf("%19[^\n]",str);
    int len=strlen(str);
    printf("\n%d",len);
}
*/

/*
2 Desarrolle una función que reciba una cadena por parámetro y devuelva la cantidad de vocales 
que contiene. No puede usar funciones de cadenas en el desarrollo.


int main() {
    char str[]="hola como estas?";
    int len=0;
    for(size_t i=0;i<strlen(str);i++){
        putchar (tolower(str[i]));
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
            len++;
        }
    }
    printf("\n%d",len);
}
*/

/*
3 Desarrolle una función que reciba una cadena por parametro y devuelva la cantidad de 
consonantes. No puede usar funciones de cadenas en el desarrollo
*/
/*
int main() {
    char str[]="hola como estas?";
    char str2[30];
    int consonantes=0,j=0;
    for(size_t i=0;i<strlen(str);i++){
        if(!isspace(str[i])){
            str2[j]=str[i];
            j++;
        }
    }
    printf("%s",str2);
    for(size_t i=0;i<strlen(str2);i++){
        if(str2[i]!='a' && str2[i]!='e' && str2[i]!='i' && str2[i]!='o' && str2[i]!='u'){
            consonantes++;
        }
    }
    printf("\n%d",consonantes);
}*/

/*
4 Desarrolle una función que reciba una cadena por parámetro y un carácter, y que reemplace 
todas las ocurrencias de ese carácter por X. 

int main() {
    char str[]="123hola 1 como3 4estas?5";
    char str2[30];
    int j=0;
    //char x=x;
    for(size_t i=0;i<strlen(str);i++){
        if(!isspace(str[i])){
            str2[j]=str[i];
            j++;
        }
    }
    str2[j] = '\0';
    printf("%s\n",str2);
    for(size_t i=0;i<strlen(str2);i++){
        if(isalnum(str2[i]) && !isalpha(str2[i])){
            str2[i]='x';
        }
    }
    printf("%s\n",str2);
}*/

/*
5. Desarrolle una función que reciba dos cadena por parámetro y devuelva: 1 si la primer cadena
es mayor, 0 si ambas son iguales o -1 si la primera es menor. No puede usar funciones de cadenas
en el desarrollo.

int main() {
    char str[]="hola como estas?";
    char str2[]="hola como estas?";
    if(!strcmp(str,str2)){//devuelve un 0, que seria falso
        printf("son iguales");
    }else{
        printf("no son iguales");
    }
}*/


/*
Mc Donald necesita registrar los ingresos de sus 5 sucursales de Mar Del Plata por semana. Para 
ello necesita un programa que pueda cargar, en forma aleatoria, los ingresos por día de cada 
sucursal. Una vez cargados los datos, se pide: 
a) Calcular qué sucursal tuvo más ingresos en un día y cual fue ese día 
b) Calcular qué sucursal tuvo más ingresos en la semana 
c) Calcular el promedio de ventas por día en Mar Del Plata 
d) Calcular el promedio de ventas de Mc Donald en toda la semana laboral 
*/

int main() {
    
}