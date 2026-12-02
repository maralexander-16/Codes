#include <stdio.h>

int main (void){

    int c,f; 

    printf("Ingrese el numero de columnas: ");
    scanf("%d",&c);

    printf("Ingrese el numero de filas: ");
    scanf("%d",&f);

    for(int j = 0; j < c; j++){

        for (int i = 0; i < f; i++){

            printf("*");

        }

        printf("\n");
    }

    return 0;
}