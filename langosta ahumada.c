#include <stdio.h>
int main (void){
    int n;
    float costo, total;
    printf("ingrese el numero de personas para el evento:\n");
    scanf("%i", &n);

    if (n <= 0){
        printf("numero de personas invalido\n");
    }
    else{
        if (n > 300){
        printf("costo del platillo: $75\n");
        }
    else{
        if (n >200){
        printf("costo del platillo: $85\n");
        }
        else{
            if (n > 100){
                printf("costo del platillo: $95\n");
            }
        }
    



        }
    }
    total = n*costo;
    printf("numero de personas: %i\n", n);
    printf("costo del platillo: $%.2f\n", costo);
    printf("costo total: $%.2f\n", total);
    return 0;
}