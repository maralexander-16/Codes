#include <stdio.h>

int main (void){

    float cal1,cal2,cal3,cal4,cal5,cal6,cal7;
    float promedio;

    printf("Ingrese sus calificaciones\n");
    printf("Calificacion 1: ");
    scanf("%f",&cal1);

    printf("Calificacion 2: ");
    scanf("%f",&cal2);

    printf("Calificacion 3: ");
    scanf("%f",&cal3);

    printf("Calificacion 4: ");
    scanf("%f",&cal4);

    printf("Calificacion 5: ");
    scanf("%f",&cal5);

    printf("Calificacion 6 :");
    scanf("%f",&cal6);

    printf("Calificacion 7: ");
    scanf("%f",&cal7);


    promedio = (cal1 + cal2 + cal3 +cal4 + cal5+ cal6 + cal7) / (7);


    printf("Su promedio es: %.2f",promedio);


    return 0;
}