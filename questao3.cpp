#include <stdio.h>

void flush_in(){ 
    int ch;
    while( (ch = fgetc(stdin)) != EOF && ch != '\n' ){} 
}

int main () {

    float Media_Altura = 0, Soma_das_alturas = 0;
    int Soma_Idade_Maior18, idade = 0, i = 0, decisao, porcentagem, Soma_Idade_Menor18;
    
    printf("Quantas pessoas serao digitadas?\n");
    scanf("%d", &decisao);

    float numeros[decisao];
    int Idade[decisao];
    float Altura[decisao];
    char nome[decisao][200];

    for (i = 0; i < decisao; i++)
    {
        printf("Dados da %d a pessoa:", i + 1);
        printf("\nNome:");
        scanf("%c", &nome[i]);
        flush_in();
        
        printf("Idade: ");
        scanf("%d", &Idade[i]);
        
        printf("Altura: ");
        scanf("%f", &Altura[i]);
        
        for (i = 0; i < decisao; i++)
        {
            Soma_das_alturas += Altura[i];
          
        }
        
        Media_Altura = Soma_das_alturas / decisao;
        printf("Altura media:%.2f", Media_Altura);
        
        if (Idade[i]> 16)
        {
            printf("%s tem mais de 16 anos. Idade: %d, Altura: %.2f m\n", nome[i], Idade[i], Altura[i]);
        } 
    }
    
    Media_Altura = Soma_das_alturas / decisao;


    printf("Altura media: %.2f", Media_Altura);




}