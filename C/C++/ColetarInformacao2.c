#include <stdio.h>

int main() {
    int idade = 19;
    float altura = 1.60;
    char nome[20] = "Débora";

    //ptintf("A idade de %s é: %d\n", nome, idade);

    printf("A idade: %d\n", idade);
    printf("A altura: %.2f\n", altura);
    printf("O nome: %s\n", nome);
    
    /*
    printf("%formato1 %formato2 %formato3", variavel1, variavel2, variavel3)

    %d: Imprime um número inteiro no formato decimal.
    %i: Equivalente a %d.
    %f: Imprime um número de ponto flutuante no formato padrão.
    %e: Imprime um número de ponto flutuante no formato de notação científica.
    %c: Imprime um único caractere.
    %s: Imprime uma cadeia (string) de caracteres.
    */
    return 0;
}