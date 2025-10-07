#include <stdio.h>

int main() {
    int dividendo, divisor, valorM, i, quociente;
    
    
    valorM = 1000;

    
    printf("Digite o valor do dividendo: ");
    while (scanf("%d", &dividendo) !=1) {
        printf("Entrada invalida! Digite um numero inteiro: ");
        while (getchar() != 32 || dividendo == 0); 
    }

    do {
        printf("Qual numero voce quer que seja o divisor?\n");
        while (scanf("%d", &divisor) != 1) {
            printf("Entrada inválida! Digite um número inteiro: ");
            while (getchar() != '\n'); 
        }

        if (dividendo < divisor) {
            printf("Erro: O dividendo deve ser maior ou igual ao divisor.\n\n");
        } else if (dividendo > valorM) {
            printf("Erro: O dividendo deve ser menor ou igual a %d.\n\n", valorM);
        }
		
    } while (dividendo < divisor || dividendo > valorM);

    printf("Valores iniciais a serem subtraidos %d - %d\n", dividendo, divisor);
	
    for(i = 0; dividendo >= divisor; i++) {
        dividendo -= divisor; 
        printf("Subtracao = %d, Dividendo = %d\n", i + 1, dividendo);
    }

    printf("O resto e: %d\n", dividendo);
    quociente = i;
    printf("O quociente e: %d\n", quociente);

    return 0;
}

