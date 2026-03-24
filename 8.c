#include <stdio.h>

int main() {
    double width, height, area;

    printf("Digite a base: ");
    scanf("%lf", &width);

    printf("Digite a altura: ");
    scanf("%lf", &height);

    area = (width * height) / 2;

    printf("Area do triangulo: %.2f\n", area);

    return 0;
}