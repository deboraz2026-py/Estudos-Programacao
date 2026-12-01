#include <stdio.h>

int main() {
    
    int idade = 19;
    int quantidade = 1;
    float altura = 1.60;
    char sexo = 'F';
    char nome[20] = "Débora";
    double peso = 55.5;

    printf("Idade: %d\n", idade);
    printf("Quantidade: %d\n", quantidade);
    printf("Altura: %.2f\n", altura);
    printf("Sexo: %c\n", sexo);
    printf("Nome: %s\n", nome);
    printf("Peso: %.2lf\n", peso);

    return 0;
}