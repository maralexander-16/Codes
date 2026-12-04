#include <stdio.h>

int main(void) {
    int n = 0, cd = 0, sd = 0, may = 0;
    int cp = 0, ci = 0, P = 1, dig = 0;

    while (1) {
        printf("Ingrese un numero (negativo para terminar): ");
        scanf("%d", &n);

        if (n < 0) {
            break;
        }

        if (n > 0) {
            cd++;
            sd += n;

            if (n % 2 == 0) {
                cp++;
            } else {
                ci++;
            }

            dig = P * n + dig;
            P *= 10;

            if (may < n) {
                may = n;
            }
        }
    }

    printf("\\nResultados:\\n");
    printf("Cantidad de numeros positivos: %d\\n", cd);
    printf("Suma de los numeros: %d\\n", sd);
    printf("Cantidad de pares: %d\\n", cp);
    printf("Cantidad de impares: %d\\n", ci);
    printf("Numero mayor: %d\\n", may);
    printf("Numero formado en orden inverso: %d\\n", dig);

    return 0;
}
