#include <stdio.h>

int main() {
    int idade;
    float altura;
    char nome[20];

    // sintaxe scanf
    // scanf("%formato1 %formato2 ..., variavel1, variavel2, ...");

    printf("Digite a idade: \n");
    scanf("%d", &idade);

    printf("Digite a altura: \n");
    scanf("%f", &altura);

    printf("Digite o nome: \n");
    scanf("%s", nome);

    /*
    printf("%formato1 %formato2 %formato3", variavel1, variavel2, variavel3)

    %d: Imprime um número inteiro no formato decimal.
    %i: Equivalente a %d.
    %f: Imprime um número de ponto flutuante no formato padrão.
    %e: Imprime um número de ponto flutuante no formato de notação científica.
    %c: Imprime um único caractere.
    %s: Imprime uma cadeia (string) de caracteres.
    */