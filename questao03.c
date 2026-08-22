# include <stdio.h>

int main(){
    printf("Questão 3\n\n");
    float celsius;
    float fahrenheit;

    printf("================================\n");

    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;

    printf("Temperatura em Fahrenheit: %.2f\n", fahrenheit);

    printf("=====================================\n");

    return 0;
}