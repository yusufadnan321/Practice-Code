#include <stdio.h>

int main() {
    int n, sum = 0, totalSum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += i;
        totalSum += sum;
        printf("(");
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i) {
                printf("+");
            }
        }
        printf(")");
        if (i < n) {
            printf("+");
        }
    }

    printf("\nTotal Sum: %d", totalSum);

    return 0;
}

