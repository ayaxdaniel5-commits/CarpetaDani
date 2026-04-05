#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
/*
int main() {
    char s1[20]="HOLA ",s2[20]="MUNDO ",s3[20]="cruel ";
    scanf("%s",& s1);//ingresamos string
    printf("%s",s1);
    //strcpy(s2,s1); //cambia el contenido
    //printf("%s",s2);
    strcat(s1,s2);
    strcat(s1,s3);//concatena vectores
    printf("\n%s",s1);
    int len;
    len=strlen(s1);//tamaño del string
    printf("\n%d",len);
    len=strcmp(s1,s2);//compara en valor los strings
    printf("\n%d",len);
}*/

/* isspace example */

int main() {
    char texto[] = "   \t hola    ";
    char resultado[100];
    int i = 0, j = 0;

    while (texto[i] != '\0') {
        if (!isspace((unsigned char)texto[i])) {
            resultado[j] = texto[i];
            j++;
        }
        i++;
    }

    resultado[j] = '\0'; // No olvides terminar la cadena

    printf("Texto original: \"%s\"\n", texto);
    printf("Sin espacios: \"%s\"\n", resultado);

    return 0;
}