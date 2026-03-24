#include <stdio.h>
int main(){

    double a, b, c;

    printf("Digite um numero ");
    scanf("%lf", &a);
    printf("Digite um outro numero ");
    scanf("%lf", &b);
    printf("Digite um outro numero ");
    scanf("%lf", &c);

    if(a > b && a > c){
        printf("O maior eh %f", a);
    } else if(b > c){
        printf("O maior eh %f", b);
    } else{
        printf("O maior eh %f", c);
    }

    return 0;
}