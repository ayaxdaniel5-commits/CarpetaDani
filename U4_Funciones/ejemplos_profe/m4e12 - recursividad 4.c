#include <stdio.h>
#include <stdlib.h>

// recursividad con varios casos recurcivos (calculo del Maximo Comun Divisor)
int mcd (int a, int b){
    //printf("a=%d b=%d\n",a,b);
    if (b==0){
        return a;
    } else {
        if (a==0){
            return b;
        } else {
            if (a>=b){
                return mcd(a-b, b);
            } else {
                return mcd(a, b-a);
            }
        }
    }
}

// recursividad indirecta (cuando una funcion llama a otra y aquella a la primera)
int par(int n) {
    //printf("par: %d\n",n);
    if (n == 0)
        return 1;
    return impar(n-1);
}

int impar(int n) {
    //printf("impar: %d\n",n);
    if (n == 0)
        return 0;
    return par(n-1);
}

int main() {
    int x,y;

    // calculo del MCD
    x=mcd(2,3);
    printf("MCD=%d\n",x);
    x=mcd(5,50);
    printf("MCD=%d\n",x);

    // test recursividad indirecta
    printf("Par(2)=%d\n",par(2));
    printf("Par(3)=%d\n",par(3));

    return 0;
}
