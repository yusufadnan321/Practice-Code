#include <stdio.h>

int isPerfect(int num) {
    int sum = 0;
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }
    return sum == num;
}

void findPerfectNumbersInRange(int start, int end) {
    for (int i = start; i <= end; i++) {
        if (isPerfect(i)) {
            printf("%d is a perfect number.\n", i);
        }
    }
}

int main() {
    int startRange, endRange;

    printf("Enter the start of the range: ");
    scanf("%d", &startRange);

    printf("Enter the end of the range: ");
    scanf("%d", &endRange);

    printf("Perfect numbers within the range %d to %d are:\n", startRange, endRange);
    findPerfectNumbersInRange(startRange, endRange);

    return 0;
}

