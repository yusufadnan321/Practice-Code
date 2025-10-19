#include <stdio.h>

float average(int arr[]) {
    int sum = 0;
    int count = 0;

    for (int i = 0; i < 20; i++) {
        if (arr[i] % 3 == 0) {
            continue;
        }
        sum += arr[i];
        count++;
    }

    return (float)sum / count;
}

int main() {
    int arr[20];

    printf("Enter 20 integers:\n");
    for (int i = 0; i < 20; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Average excluding numbers divisible by 3: %.2f\n", average(arr));

    return 0;
}
