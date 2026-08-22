#include <stdio.h>

int main(){
    int numero;
    printf("questão 7\n\n");
    printf("=======================================================================");
    printf("\nDigite um numero dentro do intervalo de 10 a 20 (se conseguir): ");
    scanf("%d", &numero);
    printf("========================================================================");
    if(numero >= 10 && numero <= 20){
        printf("\n\nParabéns Marcos! Você digitou um número dentro do intervalo.");
    } else {
        printf("\n\nVocê não sabe seguir instruções. quer me fazer de troxa Marcos??!");
    }
    return 0;
}