#include <stdio.h>

int main () {

int numeros[6];
int i;



printf("digite 6 numeros\n");

for ( i = 0; i < 6; i++)
{
    printf("digite um numero:\n");
    scanf("%d", &numeros[i]);
}



for ( i = 0; i < 6 ; i++)
{
    
    if (numeros[i] < 0)
    {
        printf("Numeros Negativos: %d\n ", numeros[i]);
    }
    
   
}





}