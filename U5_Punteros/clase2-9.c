//punteros
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>

/*
int n=10;
int *ptr=NULL;
ptr=&n;
*ptr++;
*/

/*
int vec[10]={};
int *pv=vec;
pv++; direccion de memoria a enteros, avanza un espacio del vector
*pv++; +1 a esa direccion
|||||||||||||||||||||||
int vec[10]={};
int *pv=vec;
*(pv+5)++; elemento 5 del vector +1
*/

/*
a travez de un puntero mostrar las 10 direcciones del vector
*/
/*
int main(){
    int vec[10]={};
    int *pv=vec;
    for(int i=0;i<10;i++){
        printf("%p\n",pv+i);
    }
}

void invertir(char *str){
    char *fin=str+(strlen(str)-1); //fin copia al ultimo caracter del string que es el largo -1 x el \0
    while(str<fin){// el +  es un desplazamiento en punteros
        char aux=*str;
        *str=*fin;
        *fin=aux;
        str++;fin--;
    }
}


void mistrcpy(char *dest,char *org){ copia
    while((*(dest++)=*(org++)));
}
*/


/*
ej1 invertir de forma parcial una parte del string
*/
/*
void invertir(char *str,int izq,int der);

int main(){
    char buf[]="hola, como estas?";
    int izq=0,der=0;
    invertir(buf,izq,der);
    printf("%s",buf);
}

void invertir(char *str,int izq,int der){
    printf("ingresa izquierda y luego derecha: ");
    scanf("%d",&izq);
    scanf("%d",&der);
    str+=izq;
    char *fin=str+(der-1); //fin copia al ultimo caracter del string que es el largo -1 x el \0
    while(str<fin){// el +  es un desplazamiento en punteros
        char aux=*str;
        *str=*fin;
        *fin=aux;
        str++;fin--;
    }
}
*/

//ej2 invertir_palabras "hola como estas?" --> estas? como hola,
/*
void cuantas_palabras(char *str);

int main(){
    char buf[]="hola, como estas?";
    printf("%s",buf);
    cuantas_palabras(buf);
}

void cuantas_palabras(char *str){
    int cont=1;
    char aux[10];
    for(int i=0;i<strlen(str);i++){
        if(isspace(str[i])){
        cont++;

        }
    }
}
*/
/*
void mistrcpy(char *dest,char *org){ copia
    while((*(dest++)=*(org++)));
}
*/

void invertir_palabras(char *frase) {
    char *palabras[100];  // arreglo de punteros a palabras
    int contador = 0;

    // Usamos strtok para separar la frase por espacios
    char *token = strtok(frase, " ");
    while (token != NULL) {
        palabras[contador++] = token;
        token = strtok(NULL, " ");
    }

    // Imprimir las palabras en orden inverso
    for (int i = contador - 1; i >= 0; i--) {
        printf("%s", palabras[i]);
        if (i > 0) {
            printf(" ");
        }
    }
    printf("\n");
}

int main() {
    char frase[] = "Hola, como estas?";

    printf("Original: %s\n", frase);
    printf("Invertida: ");
    invertir_palabras(frase);

    return 0;
}