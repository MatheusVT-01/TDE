#include <stdio.h>

int main(){

    double a, b;

    printf("Digite um numero: ");
    scanf("%lf", &a);
    printf("Digite um outro numero: ");
    scanf("%lf", &b);

    if(a > b){
        printf("O maior eh %f", a);
    } else if(a < b){
        printf("O maior eh %f", b);
    } else{
        printf("Eles sao iguais");
    }

    return 0;
}