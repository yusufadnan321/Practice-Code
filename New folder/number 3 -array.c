#include <stdio.h>

int main() {
    int arr[5][5];
    int sum = 0;

    printf("Enter elements for a 5x5 array:\n");

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            if (i == j || i + j == 4) {
                sum += arr[i][j];
            }
        }
    }

    printf("Sum of diagonal elements (including the middle element): %d\n", sum);

    return 0;
}
