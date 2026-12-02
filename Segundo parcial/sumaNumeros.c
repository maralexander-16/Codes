#include <stdio.h>

int main (void){

    int a,i = 0;
    int suma = 0;

    printf("Ingrese el rango de a:\n");
    scanf("%d",&a);
    
        while (i <= a)
        {
            suma = suma + i;

            i++;
        }

            printf("La suma de total es de: %d\n",suma);
    

    return 0;
}