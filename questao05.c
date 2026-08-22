#include <stdio.h>

int main(){
    printf("questão 5\n\n");
    int numero;
    int numero2;
    printf("digite um numero: ");
    scanf("%d", &numero);
    printf("digite um numero maior que o anterior:");
    scanf("%d", &numero2);
    

        if(numero > numero2){
            printf("você não sabe contar??\n o numero %d é claramente menor que %d (não sabia dessa sua incompetencia professor)", numero, numero2);
        } else {
            printf("Bom garoto, %d é menor que %d",  numero, numero2);


    }
}