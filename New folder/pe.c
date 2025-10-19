#include <stdio.h>

int main() {
    int i, num, sum, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (i = 1; i <= num; i++) {
        if (num % i == 0) {
            count += i;
        }
    }

    sum = count - num; // Exclude the number itself from the sum of divisors

    if (sum == num) {
        printf("%d is a perfect number", num);
    } else {
        printf("%d is not a perfect number", num);
    }

    return 0;
}
