#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

//toupper cplusplus.com reference string.h o ctype.h

/*
HACER UN PROGRAMA QUE CAPTURE UN TEXTO  POR MEDIO DE UNA FUNCION LLAMADA DIMENSION.
CALCULE EL LARGO DE UNA CADENA Y DEVUELVA AL PROGRAMA PRINCIPAL
*/
/*
int Dimension(char str[]);

int main() {
    int contador=0;
    char str[]="Hola soy pepe";
    contador=Dimension(str);
    printf("largo = %d",contador);
}

int Dimension(char str[]){
    int contador=0;
    for(size_t i=0;i<strlen(str);i++){
        contador=strlen(str);
    }
    return contador;
}
*/
/*
HACER UN PROGRAMA QUE CAPTURE UN TEXTO Y POR MEDIO DE UNA FUNCION LLAMADA PASAMINUSCULA
TRANSFORME EL MISMO A MINSCULA Y LO DEVUELVA AL PROGRAMA PRINCIPAL
*/
/*
void pasaminuscula(char str[]);

int main() {
    char str[100];
    printf("ingrese un texto en mayuscula: ");
    scanf("%99[^\n]", str);
    pasaminuscula(str);
    printf("%s",str);
}

void pasaminuscula(char str[]){
    for(size_t i=0;i<strlen(str);i++){
        str[i]=tolower(str[i]);// cambia a minuscula
    }
}
*/

/*
HACER UN PROGRAMA QUE CAPTURE UN TEXTO Y POR MEDIO DE UNA FUNCION LLAMADA
pasaminuscula() TRANSFORME EL MISMO A MINUSCULA Y LO DEVUELVA AL PROGRAMA
PRINCIPAL, UNA VEZ LOGRADO ESO REALIZAR UNA FUNCION LLAMADA vocales() QUE CUENTE CUANTAS
VOCALES SON
*/
/*
void pasaminuscula(char str[]);
void vocales(char str[]);

int main(){
    char str[30];
    printf("ingrese una oracion: ");
    scanf("%29[^\n]", str);
    pasaminuscula(str);
    printf("%s",str);
    vocales(str);
}

void pasaminuscula(char str[]){
    for(int i=0;i<strlen(str);i++){
        str[i]=tolower(str[i]);
    }
}

void vocales(char str[]){
    int contador_vocales=0;
    for(int i=0;i<strlen(str);i++){
        if(str[i]=='a' || str[i]=='e'|| str[i]=='i'|| str[i]=='o'|| str[i]=='u'){
        contador_vocales++;
        }
    }
    printf("\n son %d vocales",contador_vocales);
}
*/

/*
hacer un programa que capture una cadena y por medio de una funcion llamada invertir(), transforme
el mismo en otra cadena al reves y lo devuelva al programa principal
y cada funcion debe ser creada por ustedes.
*/
/*
void invertir(char str[]);

int main(){
    char str[5];
    printf("ingrese una oracion: ");
    scanf("%4[^\n]",str);
    invertir(str);
    printf("%s",str);
}

void invertir(char str[]){
    int len,mitad;
    char aux;
    len=strlen(str);
    mitad=len/2;
    for(int i=0;i<mitad;i++){
        aux=str[i];
        str[i]=str[len-i-1];
        str[len-i-1]=aux;
    }
}*/


/*
ESCRIBA LA FUNCION trimear() QUE RECIBA STRING Y QUITA ESPACIOS (BLANCOS)
DEL PRINCIPIO Y DEL FINAL DE LA CADENA.
ej. char buf[80]="   \t hola \t ";
trimear(buf);
printf("%s\n",buf);// hola, sin espacios!!
*/
/*
void trimear(char buf[],char resultado[]);

int main(){
    char buf[]="   \thola   ";
    char resultado[10];
    trimear(buf,resultado);
    printf("%s",buf);
}

void trimear(char buf[],char resultado[]){
    int j=0;
    for(int i=0;i<strlen(buf);i++){
        if(!isspace(buf[i])){
            resultado[j]=buf[i];
            j++;
        }
    }
    printf("Sin espacios:\"%s\"\n", resultado);
}*/


/*
REALICE UNA FUNCION LLAMADA cortarpalabras() que reciba un string
y devuelve la cantidad de palabras presentes en el mismo
*/
void cortarpalabras(char buf[],char cortado[]);

int main(){
    char buf[]="hola mundo me llamo daniel";
    char cortado[30];
    cortarpalabras(buf,cortado);
}

void cortarpalabras(char buf[],char cortado[]){
    int contador=0,j=0;
    for(int i=0;i<strlen(buf);i++){
        if(isspace(buf[i])){
            buf[i]='\n';// \n
            contador++;//cantidad de palabras
        }else{
            cortado[j]=buf[i];//holamundomellamodaniel
            j++;
        }
    }
    printf("%d\n",contador+1);
    printf("%s\n",buf);
    printf("%s",cortado);
}