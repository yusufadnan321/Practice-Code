#include <stdio.h>

int checkPrimeNumber(int n);

int main() {
    int n, flag,i;
    for (i=0;i<10;i++){

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Check prime number
    flag = checkPrimeNumber(n);

    if (flag == 1)
        printf("%d is a prime number.\n",n);
    else
        printf("%d is not a prime number.\n",n);
}
    return 0;
}

int checkPrimeNumber(int n) {
    int i;

    for (i = 2; i <= n / 2; ++i) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

