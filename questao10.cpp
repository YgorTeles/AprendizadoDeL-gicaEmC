#include <stdio.h> // funcionalidade: permite usar printf() e scanf(), que servem pra exibir e ler dados.
#include <stdib.h> //funcionalidade: permite usar atoi() (conversão para texto).
#include <ctype.h> // funcionalidade: permite usar isdigit(), que verifica se um caractere é um numero.
#include <string.h> // funcionalidade: permite manipular textos(strings).


int main() {

int saque, valorlimite = 600, centena, centena1, dezena, dezena1, dezena2, dezena3, unidade, unidade1; 


do{
            printf("Qual valor do saque?\n");
   
    while (scanf("%d", &saque) !=1);
          
            printf("Entrada inválida! Digite um número inteiro: ");
    
    while (getchar() != 32); 
   
   
    }while (saque > valorlimite);
    {
            centena = saque / 100;
		    centena1 = centena * 100;
		   
            printf("%d nota(s) de 100\n", centena);

            dezena = saque - centena1;
		    dezena1 = dezena / 10;
		    dezena = dezena1 * 10;
		    dezena2 = 50;
    
    if(dezena >= 50 && dezena < 99){
        
            printf("1 nota(s) de 50 reais.\n");
        }
        
    if (dezena > 50){
            
            dezena3 = dezena - dezena2;
        
    if (dezena3 < 10){
            
            printf("0 notas de 10 reais.\n");
        
        }

            dezena3 = dezena3 / 10;
       
            printf("%d notas de 10 reais.\n", dezena3);
         
         }
            
             unidade = saque - centena1;
             unidade = unidade - dezena;
             printf("%d moeda(s) de 1 real.\n", unidade); 
       
        }
    



}
        

        
        
        









