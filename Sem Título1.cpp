#include <stdio.h>


int main() {
   
   const int permitido = 50;
   int peso;
   int peso_a_mais;
   int decisao;
   int multa_por_kg = 4;
   int multa_total;
   	
	
	   printf("quantidade de quilos pescados?\n");
   		scanf("%d", &peso);
   
   	if (peso <= permitido) {
   	
   		printf("A quantidade esta dentro do regulamento\n\n");
   	
   }
   

   	else if (peso > permitido){
   	
	   printf("voce excedeu a quantidade maxima e tera que pagar uma multa por cada quilo a mis do regulamento.\n\n");
   		
		peso_a_mais = peso - permitido;
		multa_total = peso_a_mais * multa_por_kg;
		 
		printf("total da multa a ser paga : %d\n\n", multa_total);
   	}
	
		printf("fim");

		return 0;
		
}	
		


