#include <stdio.h>


int main(){
    printf("Questão 4\n\n");
    int numero;
    printf("SEU NUMERO é PAR ou IMPAR?????????????\n");
    printf("Digite um numero: ");
    scanf("%d", &numero);
        if(numero % 2 == 0){
            printf("O numero %d é PAR\nparabens... *em tom passivo agressivo*", numero);
        } else {
            printf("O numero %d é Impar\nparabens marcos, você é fera.\n", numero);
        }
    return 0;
}

