#include <stdio.h>


void opcao1() {  
    
    int decisao1;
    float celsius, fcelsius1;
    int fahrenheit;
    float multiplicador = 1.8;
    int divisor = 32;
    
        
        printf("\n\n| Voce selecionou a solucao 1: (Conversor) |\n\n");
        printf("Para prosseguir, nos informe:\n");
        printf("\n| O conversor 1 transforma de Celsius para Fahrenheit. |\n");
        printf("| O conversor 2 transforma de Fahrenheit para Celsius. |\n");
        printf("\nQual conversor voce quer utilizar?\n");
        printf("Digite (1) para selecionar conversor para Fahrenheit.\n");
        printf("Digite (2) para selecionar conversor para Celsius.\n\n");

        while (scanf("%d", &decisao1) != 1 || (decisao1 != 1 && decisao1 != 2)) {
            printf("Entrada invalida! Digite 1 ou 2: ");
            while (getchar() != '\n'); 
        }

        if (decisao1 == 1) {
            
            printf("Digite o valor em Celsius: ");
            while (scanf("%f", &celsius) != 1) {
                printf("Entrada invalida! Digite um numero: ");
                while (getchar() != '\n'); 
            }
            
            fahrenheit = celsius * multiplicador + divisor;
            fcelsius1 = fahrenheit;
            printf("Fahrenheit: %.2f\n", fcelsius1);
        
        } else {
            
            printf("Digite o valor em Fahrenheit: ");
            while (scanf("%d", &fahrenheit) != 1) {
                printf("Entrada invalida! Digite um numero: ");
                while (getchar() != '\n'); 
            
            }
            
            fcelsius1 = (fahrenheit - divisor) * 5 / 9;
            printf("Celsius: %.2f\n", fcelsius1);
        
            return; 
        }

         
}

void opcao2() {
    
    int vetor[5];
    int soma = 0;
    float media;

    printf("Digite 5 valores:\n");

    for (int i = 0; i < 5; i++) {
        printf("Valor %d: ", i + 1);
        while (scanf("%d", &vetor[i]) != 1) {
            printf("Entrada invalida! Digite um numero: ");
            while (getchar() != '\n'); 
        }
        
        soma += vetor[i];
    }

    printf("Vetor: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", vetor[i]);
    }
    
    printf("\n");

    int maior = vetor[0];
    for (int i = 1; i < 5; i++) {
        if (vetor[i] > maior) {
            maior = vetor[i];
        }
    }
    
    printf("O maior valor do vetor e: %d\n\n", maior);

    media = (float)soma / 5;
    printf("A media entre eles e: %.4f\n", media);

    return;
}


void opcao3() {
    
    int tamanho;

    printf("| Voce acaba de selecionar a solucao 3: (tabela NxN) |\n\n");
    printf("Digite o tamanho da tabela: 1 a 15 ");

    while (scanf("%d", &tamanho) != 1 || tamanho < 1 || tamanho > 15) {
        printf("Entrada invalida! Digite um numero positivo E menor que 15: ");
        while (getchar() != '\n'); 
    }

    printf("\n  |");
    for (int i = 1; i <= tamanho; i++) {
        printf(" %2d ", i);
    }
    printf("\n");

    for (int i = 0; i <= tamanho; i++) {
        printf("----");
    }

    for (int i = 1; i <= tamanho; i++) {
        printf("\n%2d |", i);
        for (int j = 1; j <= tamanho; j++) {
            printf(" %2d ", i * j);
        }
    }
    printf("\n");

    return;
}


int main() {
    
    int decisao;
    int continuar;

    do {
        
        printf("\n\n    >>>>>>>> MENU <<<<<<<<\n\n");
        printf("1. | Conversor de temperatura |\n");
        printf("2. | Maior e media do vetor |\n");
        printf("3. | Tabela NxN |\n");
        printf("4. | Sair |\n\n");
        printf("Qual opcao desejada?\n");

        while (scanf("%d", &decisao) != 1 || decisao < 1 || decisao > 4) {
            printf("Entrada invalida! Digite um numero entre 1 e 4: ");
            while (getchar() != '\n'); 
        }

        switch (decisao) {
            case 1:
                opcao1();
                break;
            case 2:
                opcao2();
                break;
            case 3:
                opcao3();
                break;
            case 4:
                printf("Encerrando o programa...\n");
                return 0;
        }

        printf("\n           Quer retornar ao menu?\n | Para sim tecle (1) , Para nao tecle (2) | ");
        while (scanf("%d", &continuar) != 1 || (continuar != 1 && continuar != 2)) {
            printf("Entrada invalida! Digite 1 ou 2: ");
            while (getchar() != '\n'); 
        }

    } while (continuar == 1);

    printf("Programa encerrado.\n");
    return 0;
}
