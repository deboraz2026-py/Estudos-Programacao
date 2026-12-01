#include <stdio.h>

int main() {
    int numero1, numero2;

    numero1 = 10;
    numero2 = 20;

    if (numero1 > numero2) {
        printf("O numero 1 é maior que o numero 2.\n");
    } else if (numero1 < numero2) {
        printf("O numero 1 é menor que o numero 2.\n");
    } else {
        printf("Os numeros são iguais.\n");
    }

    return 0;
}