#include <stdio.h>
#include <math.h>

int main() {
    int N;	
    int primeiroN;
    int segundoN;
    int terceiroN;
    int sengundoN1;
    int terceiroN1;
    int primeiroN1;
    int decisao;
	
    do {
        printf("Qual numero que vc quer testar se e narcisista?: \n");
        scanf("%d", &N);

        if (N <= 0) {
            printf("Digite um numero maior que 0\n");
        } 
        else if (N >= 999) {
            printf("Digite um numero menor que 1000\n");
        }
        else {
            if(N > 0 && N < 1000) {
                primeiroN = N / 100;
                primeiroN1 = primeiroN * 100;
                segundoN = N - primeiroN1;
                sengundoN1 = segundoN / 10;
                segundoN = sengundoN1 * 10;
                terceiroN1 = primeiroN1 + segundoN;
                terceiroN =  N - terceiroN1;
            
                printf("%d ", primeiroN);
                printf("%d ", sengundoN1);
                printf("%d\n", terceiroN);
                
                printf("Depois de separados vamos ao teste!!!: \n");

                int teste1;
                int teste2; 
                int teste3;
                int resultado_dos_testes;

                teste1 = pow(primeiroN, terceiroN);
                teste2 = pow(sengundoN1, terceiroN);	
                teste3 = pow(terceiroN, terceiroN);
                
                printf("%d + ", teste1);
                printf("%d + ", teste2);
                printf("%d = \n", teste3);
                
                resultado_dos_testes = teste1 + teste2 + teste3;
                
                printf("O resultado foi: %d\n", resultado_dos_testes);

                if (resultado_dos_testes == N) {
                    printf("Seu numero e narcisista!\n");
                }
                else {
                    printf("Seu numero nao e narcisista!\n");
                }	
            }
        }
	
        printf("\nVoce quer refazer o teste com outro numero? Para sim (1), para nao (2): ");
        scanf("%d", &decisao);

    } while (decisao == 1);

    printf("Fim do programa.\n");

    return 0;
}
