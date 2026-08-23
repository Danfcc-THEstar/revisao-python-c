#include <stdio.h>

int main() {
    printf("Questão 10\n\n");

    int num;
    int quantidade = 0;

    for (int i = 0; i < 5; i++) {
        printf("Diga um numero: ");
        scanf("%d", &num);

        if (num > 0) {
            quantidade++;
        }
    }

    printf("\nA quantidade de numeros inteiros positivos e: %d\n", quantidade);

    return 0;
}