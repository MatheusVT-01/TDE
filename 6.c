#include <stdio.h>

int main(){

    double value, discount, discountPercetage,newValue;

    printf("Digite o valor do produto: ");
    scanf("%lf", &value);
    printf("Digite o valor do desconto em porcentagem: ");
    scanf("%lf", &discountPercetage);

    discount = value * discountPercetage / 100;
    newValue = value - discount;
    printf("Desconto dado: %.2f", discount);
    printf("\nTotal a pagar: %.2f", newValue);


    return 0;
}