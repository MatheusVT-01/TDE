#include <stdio.h>
#include <math.h>

int main(){

    double a, b, c, delta;

    printf("Digite o valor de a: ");
    scanf("%lf", &a);
    printf("Digite o valor de b: ");
    scanf("%lf", &b);
    printf("Digite o valor de c: ");
    scanf("%lf", &c);

    delta = (b * b) - 4 * a * c;

    if (delta < 0){
        printf("Nao possui raizes reais");
    } else if (delta == 0){
        double x = -b / (2 * a);
        printf("%.2f", x);
    } else {
        double x1 = (-b + sqrt(delta)) / (2 * a);
        double x2 = (-b - sqrt(delta)) / (2 * a);
        printf("%.2f %.2f", x1, x2);
    }

    return 0;
}