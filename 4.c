#include <stdio.h>

int main(){

    double timeWorked, salary, salaryPerHour;

    printf("Digite suas horas trabalhas: ");
    scanf("%lf", &timeWorked);
    printf("Digite seu salario por hora: ");
    scanf("%lf", &salaryPerHour);

    salary = timeWorked * salaryPerHour;

    printf("Esse eh seu salario: %.2f", salary);

    return 0;
}