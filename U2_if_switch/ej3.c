#include <math.h>
#include <stdio.h>
#include <stdlib.h>
/*
Validar fecha (con año bisiesto)
Solicitar al usuario que ingrese una fecha: día, mes y año. Validar:
• El día es válido según el mes (ej: febrero tiene como máximo 28).
• El año es mayor a 1500.
Considerar años bisiestos.
*/

int main(){
    int anio, mes, dia, maxdia;
    printf("ingrese anio mes y dia en este orden: ");
    scanf("%d %d %d",&anio, &mes, &dia);
    maxdia=(mes==1 || mes==3 || mes==5 || mes==7 || mes==8 || mes==10 || mes==12)? 31:30;
    if(anio>=1500){
        if(mes>0 && mes<13 && mes!=2){
            if(dia<=maxdia && dia>0){
                printf("Fecha: %d/%d/%d",dia,mes,anio);
            }else
                puts("escribio mal la fecha");
        }else if(mes==2){
            maxdia=(anio%4==0 && anio%100!=0) || (anio%400==0)? 29:28;
            if(dia<=maxdia && dia>0){
                printf("Fecha: %d/%d/%d",dia,mes,anio);
            }else
                puts("escribio mal la fecha");
        }else
            puts("escribio mal la fecha");
    }else
        puts("escribio mal la fecha");
}