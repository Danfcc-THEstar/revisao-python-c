# include <stdio.h>

int main() {
    printf("Questão 1\n\n");
    int num1;
    int num2;
    int soma;
    printf("Primeiro numero: ");
    scanf("%d", &num1);
    printf("Segundo numero: ");
    scanf("%d", &num2);
    soma =num1 + num2;
    printf("Resultado da soma de professor Marcos foi: %d\n", soma);
    return 0;
}