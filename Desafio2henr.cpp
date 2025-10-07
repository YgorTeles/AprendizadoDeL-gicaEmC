#include <stdio.h>

void tratamento_de_excecao1(int *NumeroAluno) {
    while (scanf("%d", NumeroAluno) != 1 || *NumeroAluno < 1 || *NumeroAluno > 1000) {
        printf("Entrada invalida! Digite um numero positivo e menor que 1000: ");
        while (getchar() != '\n'); 
    }
}

void tratamento_de_excecao2(int *NumeroAluno) {
    while (scanf("%d", NumeroAluno) != 1 || *NumeroAluno < 1 || *NumeroAluno > 1000) {
        printf("Entrada invalida! Digite um numero positivo e menor que 1000: ");
        while (getchar() != '\n'); 
    }
}

int main() {
     NumeroAluno;

    printf("Qual a quantidade de alunos na sala? ");
    tratamento_de_excecao2(&NumeroAluno); 

    printf("Numero de alunos valido: %d\n", NumeroAluno);

    printf

    return 0;
}