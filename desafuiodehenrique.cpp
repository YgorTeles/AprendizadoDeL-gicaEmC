#include <stdio.h>

int opcao1(int a) {
    
    int decisao1;
    float celsius, fcelsius1;
    int fahrenheit;
    float multiplicador = 1.8;
    int divisor = 32;
    int refazer = 0;


    
    while (refazer != 2)
    {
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
         }

        if (decisao1 == 2) {
            printf("Digite o valor em Fahrenheit: ");
            while (scanf("%d", &fahrenheit) != 1) {
                printf("Entrada invalida! Digite um numero: ");
                while (getchar() != '\n'); 
        }
            fcelsius1 = (fahrenheit - divisor) * 5 / 9;
            printf("Celsius: %.2f\n", fcelsius1);
    }
        printf("Para refazer o conversor tecle (1), para voltar para o menu tecle (2)\n");
        while (scanf("%d", &refazer) != 1 || (refazer != 1 && refazer != 2)) {
            printf("Entrada invalida! Digite 1 ou 2:\n");
            while (getchar() != '\n');         
                }
  
    
        }
        
    }
int opcao2(int b) {
    
    
    int vetor[5];
    int valor1, valor2, valor3, valor4, valor5;
    int media = 0, media2, divisor = 5;

    printf("Digite 5 valores:\n");
   
    printf("Valor 1: ");
    while (scanf("%d", &valor1) != 1) {
        printf("Entrada invalida! Digite um numero: ");
        while (getchar() != '\n'); 
    }

    printf("Valor 2: ");
    while (scanf("%d", &valor2) != 1) {
        printf("Entrada invalida! Digite um numero: ");
        while (getchar() != '\n'); 
    }

    printf("Valor 3: ");
    while (scanf("%d", &valor3) != 1) {
        printf("Entrada invalida! Digite um numero: ");
        while (getchar() != '\n'); 
    }

    printf("Valor 4: ");
    while (scanf("%d", &valor4) != 1) {
        printf("Entrada invalida! Digite um numero: ");
        while (getchar() != '\n'); 
    }

    printf("Valor 5: ");
    while (scanf("%d", &valor5) != 1) {
        printf("Entrada invalida! Digite um numero: ");
        while (getchar() != '\n'); 
    }

    vetor[0] = valor1;
    vetor[1] = valor2;
    vetor[2] = valor3;
    vetor[3] = valor4;
    vetor[4] = valor5;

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

    for (int i = 0; i < 5; i++) {
        media += vetor[i];
    }
    media2 = media / divisor;
    printf("A media entre eles e: %d\n", media2);

    
}

int opcao3(int c) {
    
    int inserir;
    int i, i2;

    printf("| Voce acaba de selecionar a solucao 3: (tabela NxN) |\n\n");
    printf("Para prosseguir, nos informe:\n\n");
    printf("O valor que voce deseja para o tamanho da tabela?\n");

    while (scanf("%d", &inserir) != 1 || inserir < 1) {
        printf("Entrada invalida! Digite um numero positivo: ");
        while (getchar() != '\n'); 
    }

    printf("\n  |");
    for (i = 1; i < inserir + 1; i++) {
        printf("  %d ", i);
    }
    printf("\n");

    for (i = 0; i < inserir + 1; i++) {
        printf("-----");
    }

    for (i = 1; i < inserir + 1; i++) {
        printf("\n%d | ", i);
        for (i2 = 1; i2 < inserir + 1; i2++) {
            printf(" %2d ", i * i2);
        }
    }
    printf("\n");

}

int main() {
    
    int decisao;
    int escolha;
    int decisao2;

    do{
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

        switch ( decisao ){
            
            case 1 :
           
                opcao1(decisao);
                break;
           
            case 2 :
            
                opcao2(decisao);
                break;

            case 3 :

                opcao3(decisao);
                break;
                
            default :
                
                printf("Encerrando o programa...\n");
                break;
           }

        printf("\nDeseja fazer outra operacao? (1) para sim, (2) para nao: ");
        while (scanf("%d", &decisao2) != 1 || (decisao2 != 1 && decisao2 != 2)) {
            printf("Entrada invalida! Digite 1 ou 2: ");
            while (getchar() != '\n'); 
            }

      } while (decisao2 == 1);
        
        
        }
        
          
        
        
    
    
        
