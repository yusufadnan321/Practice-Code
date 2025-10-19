#include <stdio.h>

#define ROWS 4
#define COLS 4

int main() {
    // Declare and initialize the array
    int array[ROWS][COLS] = {0};

    // Store the number five in the 2nd row, 3rd column
    array[1][2] = 5;

    // Store numbers 1-4 in the first row, 5-8 in the second row, 9-12 in the third row, and so on
    int num = 1;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            array[i][j] = num++;
        }
    }

    // Print the array
    printf("Array:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d\t", array[i][j]);
        }
        printf("\n");
    }

    // Calculate the multiplication of each element from every row
    printf("\nMultiplication of elements in each row:\n");
    for (int i = 0; i < ROWS; i++) {
        int row_product = 1;
        for (int j = 0; j < COLS; j++) {
            row_product *= array[i][j];
        }
        printf("Row %d: %d\n", i + 1, row_product);
    }

    // Calculate the multiplication of each element from every column
    printf("\nMultiplication of elements in each column:\n");
    for (int j = 0; j < COLS; j++) {
        int col_product = 1;
        for (int i = 0; i < ROWS; i++) {
            col_product *= array[i][j];
        }
        printf("Column %d: %d\n", j + 1, col_product);
    }

    return 0;
}
