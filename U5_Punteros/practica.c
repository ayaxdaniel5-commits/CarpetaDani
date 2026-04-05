#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(){
    char str[20];
    printf("escribe: ");
    scanf("%19[^\n]", str);
    printf("%s",str);
    fflush(stdin);
    printf("\nescribe 2: ");
    scanf("%19[^\n]", str);
    printf("%s",str);
}


void titulo(char *buff[]){
    
}

/*
int main() {
    char nombre[20];
    char letra;
    int c;

    printf("Ingrese su nombre: ");
    scanf("%s", nombre);

    // Limpiar el buffer de entrada correctamente
    while ((c = getchar()) != '\n' && c != EOF);

    printf("Ingrese su inicial favorita: ");
    letra = getchar();

    printf("Hola %s, tu letra favorita es %c\n", nombre, letra);

    return 0;
}
*/