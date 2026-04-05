#include <stdlib.h>
#include <stdio.h>



int main(){
    FILE *archivo;
    int arr[100],total,valor=0;
    int a_acum=0,b_acum=0,c_acum=0;
    archivo=fopen("a.txt","r");
    if(archivo!=NULL){
        fscanf(archivo,"%d",&total);
        for(int i=0;i<total;i++){
            fscanf(archivo,"%d",&arr[i]);
            a_acum++;
        }
        fclose(archivo);

        archivo=fopen("b.txt","r");
        if(archivo!=NULL){
            fscanf(archivo,"%d",&total);
            for(int i=0;i<total;i++){
                fscanf(archivo,"%d",&valor);
                arr[i]+=valor;
                b_acum++;
            }
            fclose(archivo);
        }

        archivo=fopen("c.txt","r");
        if(archivo!=NULL){
            fscanf(archivo,"%d",&total);
            for(int i=0;i<total;i++){
                fscanf(archivo,"%d",&valor);
                arr[i]+=valor;
                c_acum++;
            }
            fclose(archivo);
        }


        if(a_acum>=b_acum && a_acum>=c_acum){
            printf("es a");
            total=a_acum;
        }else if(b_acum>=a_acum && b_acum>=c_acum){
            printf("es b");
            total=b_acum;
        }else{
            printf("es c");
            total=c_acum;
        }
        
        archivo=fopen("d.txt","w");
        if(archivo!=NULL){
            fscanf(archivo,"%d",&total);
            fprintf(archivo,"%d\n",total);
            for(int i=0;i<total;i++){
                fprintf(archivo,"%d\n",arr[i]);
            }
            fclose(archivo);
        }
    }
}
