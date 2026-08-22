#include <stdio.h>

int main(){
    printf("Questao 9\n\n");
    int num;
    printf("Digite um numero para ser contado: ");
    scanf("%d", &num);

    //o i é definido dentro do for, Não estou usando IA viu marcos
    for(int i = 0; i <= num; i++){
        printf("%d\n", i);
    }
    return 0;

}