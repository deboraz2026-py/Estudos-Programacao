#include <stdio.h>

int main() {
//Declarar variáveis Produtos, u i estoque, double valor unitario.
// u i quantidade minima.

char produtoA[30] = "Produto A";
char produtoB[30] = "Produto B";

unsigned int estoqueA = 1000;
unsigned int estoqueB = 2000;

float valorA = 10.50;
float valorB = 20.40;

unsigned int estoqueMinimoA = 500;
unsigned int estoqueMinimoB = 2500;

double valorTotalA;
double valorTotalB;

int resultadoA, resultadoB;

//Exibir informações do produto
printf("Produto: %s tem estoque de %u e o valor unitario de %.2f\n", produtoA, estoqueA, valorA);
printf("Produto: %s tem estoque de %u e o valor unitario de %.2f\n", produtoB, estoqueB, valorB);
// Comparacao com o valor minimo de estoque
resultadoA = estoqueA < estoqueMinimoA;
resultadoB = estoqueB < estoqueMinimoB;

printf("O produto %s tem estoque minimo %d", produtoA, resultadoA);
printf("O produto %s tem estoque minimo %d", produtoB, resultadoB);

//Comparacao entre os valores totais dos produtos
printf("O valor total A (R$ %.2f) é maior que o valor total de B (R$ %.2f): %d\n", estoqueA * valorA, estoqueB * valorB, (estoqueA * valorA) > (estoqueB * valorB));

return 0;
}