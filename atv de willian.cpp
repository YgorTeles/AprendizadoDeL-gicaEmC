#include <stdio.h>
int main(){

	int valorA, valorB, valorC;
	char refazer_calculo;
	
	
	do {
		
		printf("Digite um valor A: ");
		scanf("%d", &valorA);
	
		printf("Digite um valor B: ");
		scanf("%d", &valorB);
		
		printf("Digite um valor C: ");
		scanf("%d", &valorC);
			
		int soma = valorA+valorB;
		
		if (soma < valorC){
		printf("O resultado da soma de A e B e menor do que C: %d\n", soma);
			
		}else if (soma == valorC){
		printf("O resultado da soma de A e B e igual do que C: %d\n", soma);
			
		}else {
		printf("O resultado da soma de A e B e maior do que C: %d\n", soma);
		}	
		
		printf("Valor de refazer_calculo: %c\n", refazer_calculo);
		
		printf("Deseja refazer o calculo? S para sim, N para nao: ");
		scanf("%c", &refazer_calculo);
		
	} while (refazer_calculo == "S");
	
	printf("Programa encerrado.");
}
