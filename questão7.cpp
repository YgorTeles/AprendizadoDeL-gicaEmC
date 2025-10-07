#include <stdio.h>


int main() {

    float descontos;
    float salario_liquido, salario_bruto, ganho_por_hora; 
    float imposto_de_renda, inss, sindicato;
    float horas_trabalhadas_dia, horas_total;
    int dias_trabalhados;
    int decisao;

      do
      {
         printf("quanto voce ganha por mes?\n");
            scanf("%f", &salario_bruto);
        
        if (salario_bruto <= 0) {
            printf("Digite um NUMERO e que esse NUMERO seja maior que 0\n");
        } 
        else if (salario_bruto >= 100000) {
            printf("Digite um numero menor que 1000000\n");
        }
        
        printf("quantas horas vc trabalha por dia?\n");
            scanf("%f", &horas_trabalhadas_dia);
        
        if (horas_trabalhadas_dia <= 0) {
            printf("Digite um NUMERO e que esse NUMERO seja maior que 0\n");
        } 
        else if (horas_trabalhadas_dia >= 100000) {
            printf("Digite um numero menor que 1000000\n");
        }
        printf("quantas dias voce trabalha por mes?\n\n");
            scanf("%d", &dias_trabalhados);

          if (dias_trabalhados <= 0) {
            printf("Digite um NUMERO e que esse NUMERO seja maior que 0\n");
        } 
        else if (dias_trabalhados >= 100000) {
            printf("Digite um numero menor que 1000000\n");
        }

                horas_total = horas_trabalhadas_dia * dias_trabalhados;
                ganho_por_hora = salario_bruto / horas_total;

       
        printf("voce trabalha %.2f horas por mes e ganha %2.f por hora(valor bruto), dito isso vamos aos calculos:\n\n", horas_total, ganho_por_hora);


                 inss = (salario_bruto * 8) / 100;
        
        printf("De inss voce paga:%.2f\n\n", inss);
                
                imposto_de_renda = (salario_bruto * 11) / 100;
        
        printf("De imposto de renda voce paga: %.2f\n\n", imposto_de_renda);

                sindicato = (salario_bruto * 5) / 100;

        printf("De sindicato voce paga: %.2f\n\n", sindicato);

            descontos = inss + imposto_de_renda + sindicato;

            salario_liquido = salario_bruto - descontos;

        printf("Seu salario liquido é de: %.2f\n\n", salario_liquido);
      
        printf("\nVoce quer refazer o teste com outro numero? Para sim (1), para nao (2): ");
    	scanf("%d", &decisao);
      
      
      } while (decisao == 1);
      
       
      printf("fim do programa.");  


}