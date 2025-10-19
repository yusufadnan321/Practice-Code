#include <stdio.h>

// Function to calculate the area of a triangle
float calculateTriangleArea(float base, float height) {
    return 0.5 * base * height;
}

// Function to calculate the area of a rectangle
float calculateRectangleArea(float length, float width) {
    return length * width;
}

// Function to calculate the area of a square
float calculateSquareArea(float side) {
    return side * side;
}

// Function to calculate the area of a circle
float calculateCircleArea(float radius) {
    return 3.14159 * radius * radius;
}

int main() {
    float base, height, length, width, side, radius;

    printf("Enter the base and height of the triangle: ");
    scanf("%f %f", &base, &height);
    printf("Area of the triangle: %f\n", calculateTriangleArea(base, height));

    printf("Enter the length and width of the rectangle: ");
    scanf("%f %f", &length, &width);
    printf("Area of the rectangle: %f\n", calculateRectangleArea(length, width));

    printf("Enter the side length of the square: ");
    scanf("%f", &side);
    printf("Area of the square: %f\n", calculateSquareArea(side));

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);
    printf("Area of the circle: %f\n", calculateCircleArea(radius));

    return 0;
}

