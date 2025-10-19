#include <stdio.h>
#include <string.h>

struct Person {
    char name[50];
    int age;
    char gender;
};

int main() {
    struct Person people[4];

    for (int i = 0; i < 4; i++) {
        printf("Enter name for person %d: ", i + 1);
        scanf("%s", people[i].name);
        printf("Enter age for person %d: ", i + 1);
        scanf("%d", &people[i].age);
        printf("Enter gender for person %d (M/F): ", i + 1);
        scanf(" %c", &people[i].gender);
    }

    // Sorting by age
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (people[i].age > people[j].age) {
                struct Person temp = people[i];
                people[i] = people[j];
                people[j] = temp;
            }
        }
    }

    printf("\nSorted List by Age:\n");
    for (int i = 0; i < 4; i++) {
        printf("Name: %s, Age: %d, Gender: %c\n", people[i].name, people[i].age, people[i].gender);
    }

    return 0;
}

