#include <stdio.h>

int main(){
    printf("Quertão 8\n\n");
    int num;
    int marcos_contou = 1;
    int o_print;
    printf("Contagem regressiva!!!\n\n");

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &num);
    while(num >=0){
        o_print = num - marcos_contou;
        marcos_contou++;
        printf("%d\n", o_print); 
        if(o_print == 0){
            printf("FIM\n");
            break;
        }
    }
    return 0;
}
