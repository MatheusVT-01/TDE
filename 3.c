#include <stdio.h>

int main(){

    double notaProva, notaTrabalho;

    printf("Digite sua nota da prova: ");
    scanf("%lf", &notaProva);
    printf("Digite sua nota do trabalho: ");
    scanf("%lf", &notaTrabalho);

    double media = (6.0 / 10 * notaProva) + (4.0 / 10 * notaTrabalho);
    printf("Esse eh sua media: %.2f", media);


    return 0;
}