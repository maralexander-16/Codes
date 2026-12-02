#include <stdio.h>

int main (void){

    int a,b, c = 0;

    printf("Ingresa el valor a: ");
    scanf("%d",&a);

    printf("Ingrese el valor b: ");
    scanf("%d",&b);

    for (int i = a; i <= b; i+=2){
    
        printf("%d\n",i);
        c++;
    }

    printf("La cantidad de numeros son %d",c);

    return 0;
}