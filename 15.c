#include <stdio.h>

int main(){

    double p1, p2, p3, p4, t1, t2, t3, t4;

    printf("Digite a nota da prova: ");
    scanf("%lf", &p1);
    printf("Digite a nota da prova: ");
    scanf("%lf", &p2);
    printf("Digite a nota da prova: ");
    scanf("%lf", &p3);
    printf("Digite a nota da prova: ");
    scanf("%lf", &p4);

    double mediaProva = (p1+p2+p3+p4)/4;

    printf("Digite a nota do trabalho: ");
    scanf("%lf", &t1);
    printf("Digite a nota do trabalho: ");
    scanf("%lf", &t2);
    printf("Digite a nota do trabalho: ");
    scanf("%lf", &t3);
    printf("Digite a nota do trabalho: ");
    scanf("%lf", &t4);

    double mediaTrabalho = (t1+t2+t3+t4)/4;

    double mediaFinal = 0.8 * mediaProva + 0.2 * mediaTrabalho;

    if(mediaFinal >= 6.0){
        printf("Aprovado");
    } else{
        printf("Reprovado");
    }



    return 0;
}