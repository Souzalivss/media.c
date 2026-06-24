#include <stdio.h>

int main() {
    int opcao;
    float nota1, nota2, media;

    printf("Menu de Gerencimento de estudantes\n");
    printf("1. Calcular media\n");
    printf("2. Determinar status\n");
    printf("3. Sair\n");
    printf("Escolha uma opção: ");
    scanf("%d", &opcao);

    switch (opcao)
    {
    case 1:
        printf("Calcular media\n");
        printf("digite a primeira nota:\n");
        scanf("%f", &nota1);
        printf("digite a segunda nota:\n");
        scanf("%f", &nota2);

        if ((nota1 >= 0 && nota1 <= 10) && (nota2 >= 0 && nota2 <= 10))
        {
          media = (nota1 + nota2) / 2;
          printf("A média é %.2f", media);
        } else {
            printf("entrada com valores errados");
        }
        break;
    
    case 2: 
        printf("Determinar Status\n"); //operador ternário;
        printf("Entrar com a média: ");
        scanf("%f", &media);
        //media >= 5 ? printf("Aprovado!\n") : printf("Reprovado!\n");

        if (media >= 7)
        {
            printf("Aprovado!!");
        } else {
            printf("Reprovado!!");
        }
        
        break;

    case 3:
        printf("Saindo do jogo.");
        break;
    default:
        printf("Opção inválida!! ");
        break;
    }

   return 0;
   
}