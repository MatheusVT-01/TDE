#include <stdio.h>

int main(){

    printf("Digite um valor: ");
    int a;
    scanf("%d", &a);
    printf("Digite um outro valor: ");
    int b;
    scanf("%d", &b);

    double prod = a * b;
    printf("Esse eh seu produto: %.2f", prod);


    return 0;
}