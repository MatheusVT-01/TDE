#include <stdio.h>

int main(){

    printf("Digite o raio: ");
    float raio;
    scanf("%f", &raio);

    double area = 3.14 * (raio * raio);
    printf("Essa eh sua area: %.2f", area);


    return 0;
}