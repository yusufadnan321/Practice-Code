#include <stdio.h>

int main() {
    float basicSalary, houseRent, totalSalary;

    printf("Enter the basic salary: ");
    scanf("%f", &basicSalary);

    printf("Enter the percentage of basic salary for house rent: ");
    scanf("%f", &houseRent);

    totalSalary = basicSalary + (basicSalary * houseRent / 100);

    printf("Total salary: %.2f\n", totalSalary);

    return 0;
}

