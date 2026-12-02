#include <stdio.h>

int main (void){

    int i,j,n;

    printf("Ingrese el valor de n: ");
    scanf("%d",&n);

    for (i = 1; i <= n; i++){
    
        for (j = 1; j <= n - i; j++){
        
            printf(" ");
        }

        for (j = 1; j <= 2 * i - 1; i++){
            
            if (j == 1)

                printf("*");

            else if (j == 2 * i - 1)
            
                printf("*");
            else

                printf(" ");
            
        }
        
        printf("\n");
    }

    for (i = n; i >= 1; i--){
    
        for (j = 1; j <= n - i; j++){
        
            printf(" ");
        }
        
        for (j = 1; j <= 2 * i - 1; j++){
        
            if (j == 1)
            
                printf("*");

            else if (j == 2 * i - 1)
            
                printf("*");
            else 
                printf(" ");
            
            
        }
        printf("\n");
    }

    return 0;
}