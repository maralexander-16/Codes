#include <stdio.h>

int main (void){

    int n;
    int a = 0,b = 1,suma;

    printf("Ingrese cuantos numeros de la serie quieres ver: ");
    scanf("%d",&n);

    for (int i = 0; i <= n; i++){

        suma = a + b;
        a = b;
        b = suma;

    }
    printf("%d",suma);

    return 0;
}