#include <stdio.h>
int main(void)
{
   char cLetra;
 
   cLetra = getchar(); /* embora a função retorne um int, pode-se atribuir para um char devido a conversão automática da linguagem */
 
   printf("Letra digitada %c\n", cLetra);
   printf("Na tabela ASCII %d\n", cLetra);
   return 0;
}
