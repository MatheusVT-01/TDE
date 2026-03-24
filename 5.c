#include <stdio.h>

int main(){

    int a, b, c;
    double media;

    printf("Digite um valor: ");
    scanf("%d", &a);
    printf("Digite um outro valor: ");
    scanf("%d", &b);
    printf("Digite um outro valor: ");
    scanf("%d", &c);

    media = (a + b + c) / 3.0;
    printf("Esse eh sua media: %.2f", media);


    return 0;
}