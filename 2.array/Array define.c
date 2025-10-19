#include <stdio.h>

int plus(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum = sum + arr[i];
    }
    return sum;
}

int main() {
    int n;
    printf("Enter the value of array :");
    scanf("%d",&n);
    int arr[n];
    int i;
    for (i = 0; i <=n-1; i++) {
        printf("Enter the number %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int sum = plus(arr, n);
    printf("Sum of the array is %d", sum);

    return 0;
}
