#include <stdio.h>
#include <stdlib.h>
/*
La funcion recibe un parametro entero positivo, muestra los pares positivos hasta
llegar al numero ingresado por parametro. En caso de que el parametro no sea
positivo, se debe mostrar un error.
*/


void mostrar_pares(int n) {
    if (n <=0) {
        printf("Error: El parametro debe ser un entero positivo.\n");
        return;
    }else
        for (int i = 1; i <=n;i++){
            if (i % 2 == 0) {
                printf("%d\n", i);
                }
        }
}
int main() {
    int n;
    printf("Ingrese un entero positivo: ");
    scanf("%d", &n);
    mostrar_pares(n);

    return 0;
}