#include <stdio.h>

int main (void){

    int personas;
    float precio, total;

    printf("Ingrese el numero de personas: \n");
    scanf("%d",&personas);

    if(personas <= 200){

        precio = 95;

    }else if (personas <= 300){

        precio = 85;

    }else{

        precio = 75;
    }

    total = personas * precio;
    
    printf("El precio por platillo es: $%.2f\n",precio);
    printf("El precio total es de: $%.2f\n",total);

    return 0;
}