#include <stdio.h>
int fibonacci(int a, int b) {
  
   const int primeiro = 1;
    int N;
    int anterior = 1;
    int atual = 0;
    int segundo = primeiro + anterior;
    
for (int i = 3; i <= N; i++) {
    
    atual = anterior + segundo;
    
    printf("%d\n", atual);
    
    anterior = segundo;
    
    segundo = atual;
}


int main() {
  
  const int primeiro = 1;
    int i = 0;
    int N;
    int anterior = 1;
    int atual = 0;
    int segundo = primeiro + anterior;
    int exibir_fibonacci;

    do {
       	printf("Digite a quantidade de numeros desejados: \n");
    	scanf("%d", &N);

        if (N <= 0) {
            printf("Digite um numero maior que 0\n");
        }
    } while (N <= 0);

    printf("Numero valido digitado: %d\n", N);


    printf("%d\n", primeiro);
    printf("%d\n", primeiro);
    if (N > 1) {
        printf("%d\n", segundo);
    }
    
    exibir_fibonacci = fibonacci(N)
    
    }
















}