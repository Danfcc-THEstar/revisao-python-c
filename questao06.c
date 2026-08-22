#include <stdio.h>

int main(){
    printf("QUESTÂO 6\n\n======================================");
    double media;
    printf("\nDigite a media do aluno: ");
    scanf("%lf", &media);
    if (media >= 7){
        printf("Aluno aprovado com media %.2lf", media);
    } else if (media >= 4 && media < 7){
        printf("Aluno em recuperação com media %.2lf, achou que era possivel escapar de Marcos?!", media);
    } else {
        printf("Aluno reprovado com media %.2lf, Não foi dessa vez...", media);
    }
    return 0;
}