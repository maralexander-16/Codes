#include <stdio.h>

int main (void){

    int a,b,i,n, resultado = 0;

    printf("Ingrese el valor de n de la tabla de multiplicar: ");
    scanf("%d",&n);

    printf("Ingrese el valor de a para la multiplicacion ");
    scanf("%d",&a);

    printf("Ingrese el valor de b: ");
    scanf("%d",&b);

    for (i = a; i <= b; i++){

        resultado = i * n;

            if (resultado % 2 == 0){
            
                printf("%d x %d = %d (par)\n",n,i,resultado);

            }else 

                printf("%d x %d = %d (impar)\n",n,i,resultado);

    }
    
    return 0;
}