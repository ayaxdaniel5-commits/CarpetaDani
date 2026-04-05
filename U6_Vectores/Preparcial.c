#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <time.h>
#define MAX 5

/*
PROGRAMACION 1
1. SE DEBE CARGAR UN VECTOR DE 5 POSICIONES CON NUMEROS AL AZAR ENTRE 1 Y 10 SIN QUE SE REPITAN OK
2. EL PROCESO DE GENERACION DEBE REALIZARSE AUTOMATICAMENTE USANDO LA FUNCION RAND(),
HASTA QUE EL VECTOR SE LLENE CON 5 VALORES UNICOS. OK
EL INGRESO DEBE CORTARSE AUTOMATICAMENTE AL CUMPLIR ESTA CONDICION.
3. EXISTE UN SEGUNDO VECTOR DE 5 POSICIONES, EN EL CUAL DEBERAN CONTABILIZAR LA CANTIDAD
DE VECES QUE SALIERON LOS NUMEROS GENERADOS HASTA LLEGAR A COMPLETAR EL PRIMER VECTOR.
4. AL FINALIZAR LA CARGA, EL PROGRAMA DEBE:
    * MOSTRAR EL CONTENIDO DEL VECTOR DE 5 ELEMENTOS SIN REPETICIONES
    * MOSTRAR EL SEGUNDO VECTOR EN PARALELO CON EL PRIMERO, DONDE CADA POSICION INDIQUE
      CUANTAS VECES FUE GENERADO CADA NUMERO QUE SE ENCUENTRA EN EL VECTOR 1
*/

int randint();

int main(){
    int vec[MAX]={0,0,0,0,0},cont[MAX]={0,0,0,0,0},i,valor=0,flag=0, j;
    srand(time(NULL));
    for(i=0;i<MAX;i++){
        valor=randint();
        for(j=0;j<MAX;j++){
            if(valor==vec[j]){
                flag=1;
            }
        }
        if(flag==1){
            cont[i]++;
            i--;
        }else{
            cont[i]++;
            vec[i]=valor;
        }
    }

    for(int i=0;i<MAX;i++){
        printf("\nValor <%d> salio <%d> veces",vec[i],cont[i]);
    }
}

int randint(){
    int i=rand()%(10-1+1)+1;;
    return i;
}
