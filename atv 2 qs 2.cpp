#include <stdio.h>

int main() {
    const int primeiro = 1;
    int N;	
	int centena;
	int dezena;
	int unidade;
	int dezena1;
	int unidade1;
	int centena1;
    do {
       	printf("Qual numero que deseja decompor?: \n");
    	scanf("%d", &N);

        if (N <= 0) {
            printf("Digite um numero maior que 0\n");
        }
    } while (N <= 0);
		centena = N / 100;
		centena1 = centena * 100;
		printf("A centena e:%d\n", centena);
		dezena = N - centena1;
		dezena1 = dezena / 10;
		dezena = dezena1 * 10;
		printf("A dezena e: %d\n", dezena1);
		unidade1 = centena1 + dezena;
		unidade =  N - unidade1;
		printf("A unidade e:%d\n", unidade);
	
	return 0;
		
    }


