#include <stdio.h>

struct triangle {
    int triangle_id;
    float base;
    float height;
};

float calculate_area(struct triangle t) {
    return 0.5 * t.base * t.height;
}

int main() {
    struct triangle t1, t2, t3;

    printf("Enter Triangle 1 ID, Base, and Height: ");
    scanf("%d %f %f", &t1.triangle_id, &t1.base, &t1.height);

    printf("Enter Triangle 2 ID, Base, and Height: ");
    scanf("%d %f %f", &t2.triangle_id, &t2.base, &t2.height);

    printf("Enter Triangle 3 ID, Base, and Height: ");
    scanf("%d %f %f", &t3.triangle_id, &t3.base, &t3.height);

    float area1 = calculate_area(t1);
    float area2 = calculate_area(t2);
    float area3 = calculate_area(t3);

    if (area1 > area2 && area1 > area3) {
        printf("Triangle %d has the maximum area.\n", t1.triangle_id);
    } else if (area2 > area1 && area2 > area3) {
        printf("Triangle %d has the maximum area.\n", t2.triangle_id);
    } else {
        printf("Triangle %d has the maximum area.\n", t3.triangle_id);
    }

    return 0;
}

