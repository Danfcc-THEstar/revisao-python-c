#include <stdio.h>

int main(){
    printf("Questão 10\n\n");

    //a ultima graças a Deus!!!
    printf("Quantos são inteiros??\n\n");
    int num;
    int quantidade = 0;
    for (int i = 0;i < 5; i++){
        printf("Diga um numero: ");
        scanf("%d", &num);
        if(num > 0 ){
            
            quantidade++;

        }
    }
    printf("A quantidade de numeros inteiros positivos é: %d\n", quantidade);



}