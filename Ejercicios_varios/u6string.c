#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
/*
strlen(str) largo de la cadena
strcmp =>0 si son iguales y 0 en C es falso compara cadenas
entonces !strcmp (s1,s2) -> s1==s2 ,, se usa con un if
getchar(); lee un caracter
fflush(); depura
*/
const int TAMANIO_VECTOR = 50;

int main() {
    char str[]= "hola"; // string
    //char str[]= {'H','o','l','a'};//arreglo de caracteres
    for(int i=0;i<strlen(str);i++){
        printf("-> %c\n",str[i]);
    }
    scanf("%s",str);//termine en el \0
    scanf("%49[^\n]",str);//no termina en el \0
} 