#include <stdio.h>

int main(){
    printf("Questão 9\n\n");
    double num1;
    double num2;
    double media;

    printf("================================\n");

    printf("primeiro numero: ");
    scanf("%lf", &num1);

    printf("segundo numero: ");
    scanf("%lf", &num2);

    media = (num1 + num2) / 2;

    printf("Média de professor Marcos: %.2f\n", media);
    return 0;
}