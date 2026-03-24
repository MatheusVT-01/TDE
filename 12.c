#include <stdio.h>

int main(){

    double value, discount, newValue;

    printf("Digite quanto voce gastou: ");
    scanf("%lf", &value);

    if(value >= 200){
        discount = 0.2 * value;
        newValue = value - discount;
        printf("Voce pagara: %.2f", newValue);
    } else if(value >= 100){
        discount = 0.1 * value;
        newValue = value - discount;
        printf("Voce pagara: %.2f", newValue);
    } else{
        printf("Voce pagara: %.2f", value);
    }

    return 0;
}