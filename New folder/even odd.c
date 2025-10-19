#include <stdio.h>

int isEven(int num) {
    return num % 2 == 0;
}

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    if (isEven(number)) {
        printf("%d is even.", number);
    } else {
        printf("%d is odd.", number);
    }

    return 0;
}

