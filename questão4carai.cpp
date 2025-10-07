#include <stdio.h>
int expressao(int a, int b){

int contador;
int soma = 0;
printf("%d", a);
for(contador = 1; contador <= b - 1; contador++) {
	
	soma = soma + a;
	
    printf(" + %d", a);
	
}
    return soma + a;
}

int main() {

int Num1;
int Num2;
int resultado;
int exibir_expressao;

printf("Operador de Multiplicacoes:\n");

printf("digite do valor do numero 1\n");
scanf("%d", &Num1);

printf("digite o valor do numero 2\n");
scanf("%d", &Num2);

exibir_expressao = expressao(Num1, Num2);
printf(" = %d", exibir_expressao);
}