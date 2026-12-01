#include <time.h>
#include <stdlib.h>
#include <stdio.h>

int main() {
    int numeroJogador, numeroComputador, resultado;
    char tipoComparacao;

    //gerar um número aleatório
    srand(time(0));
    numeroComputador = rand() % 100 + 1; // número aleatório entre 1 e 100

    //inicio do jogo
    printf("Bem-vindo ao jogo Maior e Menor ou Igual!\n");
    printf("Escolha um número o tipo e comparacao.\n");
    printf("M. Maior\n");
    printf("N. Menor\n");
    printf("I. Igual\n");

    printf("Escolha o tipo de comparação (M, N ou I): ");
    scanf(" %c", &tipoComparacao);

    printf("Digite o seu número entre 1 e 100: ");
    scanf("%d", &numeroJogador);

    //Exibir o número do computador
    resultado = numeroJogador < numeroComputador ? -1 : 0;

    switch (tipoComparacao) {
        case 'M':
        case 'm':
           printf("Você escolheu a opção Maior.\n");
           resultado = numeroJogador > numeroComputador ? 1 : -1;
           break;
        case 'N':
        case 'n':
           printf("Você escolheu a opção Menor.\n");
           resultado = numeroJogador < numeroComputador ? 1 : -1;
           break;
        case 'I':
        case 'i':
           printf("Você escolheu a opção Igual.\n");
           resultado = numeroJogador == numeroComputador ? 1 : -1;
           break;
        default:
           printf("Opção inválida!\n");
           break;
    }
    printf("O numero do computador é: %d\n", numeroComputador);

    if (resultado == -1) {
        printf("Parabéns! Você venceu!\n");
        } else {
            printf("Infelizmente, você perdeu! \n");
        }


return 0;
}