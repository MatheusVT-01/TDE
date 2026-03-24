#include <stdio.h>

int main(){

    int age;

    printf("Digite sua idade: ");
    scanf("%d", &age);

    if(age < 18 || age > 95){
        printf("Voce nao pode tirar carteira");
    } else{
        printf("Voce pode tirar carteira");
    }


    return 0;
}