#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <vector>


int main() {

int numeromax;
int i;
int j;


    do{

            printf("digite o numero maximo desejado e que esse numero seja impar\n");
            scanf("%d", &numeromax);


    }while (numeromax % 2 == 0);



for ( i = 1; i <= numeromax / 2 + 1; i++)
{
    for (j = i; j <= numeromax - i + 1; j++)
    {
        printf("%d  ", j);
    }
    printf("\n");
}
    }




  

    






    
