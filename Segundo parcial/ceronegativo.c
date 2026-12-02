#include <stdio.h>

int main(void) {

    int numero;

    printf("Ingrese un numero: ");
    scanf("%d", &numero);

    while (numero != 0) {

        if (numero < 0) {
            printf("No se permiten numeros negativos\n");
        }

        printf("Ingrese otro numero: ");
        scanf("%d", &numero);
    }

    printf("Programa terminado");

    return 0;
}
