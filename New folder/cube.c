#include <stdio.h>

int cube(int num) {
    return num * num * num;
}

int main() {
    int number ;

      printf("Enter the number:");
        scanf("%d",&number);
    int result = cube(number);
    printf("The cube of %d is: %d", number, result);
    return 0;
}

