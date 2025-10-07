#include <stdio.h>

int main () {



    int decisao;
    
    int i;
    float Soma = 0;
    float media;


    printf("digite a quantidade de numeros desejada\n");
    scanf("%d", &decisao);

    float numeros[decisao];

    for ( i = 0; i < decisao; i++)
    {
        printf("digite um numero:\n");
        scanf("%f", &numeros[i]);
    }
    printf("VALORES =");
    for ( i = 0; i < decisao ; i++)
    {
        printf(" %.2f ", numeros[i]);
        Soma += numeros[i];
    }
    printf("\n");
    printf("SOMA = %.2f\n", Soma);

    media = Soma / decisao;

    printf("MEDIA = %.2f", media);

}