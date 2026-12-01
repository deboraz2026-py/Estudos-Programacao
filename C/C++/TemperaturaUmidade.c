#include <stdio.h>

int main() {
    
    float temperatura, umidade;

    printf("Digite a temperatura: \n");
    scanf("%f", &temperatura);

    printf("Digite a umidade: \n");
    scanf("%f", &umidade);

    if (temperatura > 30.0) {
        printf("A temperatura esta alta: \n");
    } else {
        printf("A temperatura esta normal: \n");
    }
    if (umidade > 40.0) {
        printf("A umidade esta alta: \n");
    } else {
        printf("Temperatura esta normal: \n");
    }

    return 0;
}