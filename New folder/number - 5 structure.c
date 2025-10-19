#include <stdio.h>

struct triangle {
    int triangle_id;
    float base;
    float height;
};

float calculateArea(float base, float height) {
    return 0.5 * base * height;
}

int main() {
    struct triangle t1, t2, t3;

    printf("Enter details for Triangle 1 (ID, Base, Height): ");
    scanf("%d %f %f", &t1.triangle_id, &t1.base, &t1.height);

    printf("Enter details for Triangle 2 (ID, Base, Height): ");
    scanf("%d %f %f", &t2.triangle_id, &t2.base, &t2.height);

    printf("Enter details for Triangle 3 (ID, Base, Height): ");
    scanf("%d %f %f", &t3.triangle_id, &t3.base, &t3.height);

    printf("\nArea of Triangle 1 with ID %d: %.2f\n", t1.triangle_id, calculateArea(t1.base, t1.height));
    printf("Area of Triangle 2 with ID %d: %.2f\n", t2.triangle_id, calculateArea(t2.base, t2.height));
    printf("Area of Triangle 3 with ID %d: %.2f\n", t3.triangle_id, calculateArea(t3.base, t3.height));

    return 0;
}

