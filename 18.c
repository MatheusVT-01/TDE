#include <stdio.h>
#include <math.h>

int main(){

    double x1, x2, y1, y2;

    printf("Digite as coordenadas x1 e y1\n: ");
    scanf("%lf %lf", &x1, &y1);
    printf("Digite as coordenadas x2 e y2\n: ");
    scanf("%lf %lf", &x2, &y2);

    double distancia = sqrt(pow((x2 - x1), 2) + pow((y2 - y1), 2));

    printf("Essa eh a distancia: %.2f", distancia);


    return 0;
}