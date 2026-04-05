#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Validar horario laboral
Solicitar al usuario que ingrese una hora y minutos (por separado). Validar que:
• La hora esté entre 0 y 23.
• El minuto esté entre 0 y 59.
• Además, informar si el horario ingresado está dentro del horario laboral (de
9:00 a 17:59).
Usar operadores relacionales y lógicos.
*/

int main(){
    int hora, minuto;
    printf("ingrese hora: ");
    scanf("%d",&hora);
    printf("ingrese minutos: ");
    scanf("%d",&minuto);
    if((hora>0 && hora<24) && (minuto>=0 && minuto<60)){
        printf("son las %d:%d",hora,minuto);
        if(hora>=9 && hora<17)
            printf("\nes horario laboral");
    }else
        printf("escribio mal la hora");
}