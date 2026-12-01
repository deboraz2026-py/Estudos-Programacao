#include <stdio.h>

int main() {
    
    int idade, matricula;
    float altura;
    char nome[20];

    printf("Digite a idade: \n");
    scanf("%d", &idade);

    printf("Digite a altura: \n");
    scanf("%f", &altura);

    printf("Digite o nome: \n");
    scanf("%s", nome);

    printf("Digite a matricula: \n");
    scanf("%d", &matricula);

    printf("Nome do aluno: %s - Matricula: %d\n", nome, matricula);
    printf("Idade: %d - Altura: %f\n", idade, altura);

    return 0;
}