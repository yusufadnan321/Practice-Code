#include <stdio.h>
#include <string.h>

#define MAX_STOPS 6
#define MAX_NAME_LENGTH 20

char busStops[MAX_STOPS][MAX_NAME_LENGTH] = {"Azimpur", "Newmarket", "Kalabagan", "Farmgate", "Banani", "Airport"};
int numStops = MAX_STOPS;

void displayStops() {
    printf("Bus Stops:\n");
    for (int i = 0; i < numStops; i++) {
        printf("%d. %s\n", i + 1, busStops[i]);
    }
}

void addStop(char stopName[]) {
    if (numStops < MAX_STOPS) {
        for (int i = numStops; i > 0; i--) {
            strcpy(busStops[i], busStops[i - 1]);
        }
        strcpy(busStops[0], stopName);
        numStops++;
        printf("Stop %s added successfully.\n", stopName);
    } else {
        printf("Cannot add more stops. Maximum limit reached.\n");
    }
}

void removeStop(char stopName[]) {
    int found = 0;
    for (int i = 0; i < numStops; i++) {
        if (strcmp(busStops[i], stopName) == 0) {
            found = 1;
            for (int j = i; j < numStops - 1; j++) {
                strcpy(busStops[j], busStops[j + 1]);
            }
            numStops--;
            printf("Stop %s removed successfully.\n", stopName);
            break;
        }
    }
    if (!found) {
        printf("Stop %s not found.\n", stopName);
    }
}

int main() {
    int choice;
    char stopName[MAX_NAME_LENGTH];

    do {
        printf("\nMenu:\n");
        printf("1. Display Bus Stops\n");
        printf("2. Add a Stop\n");
        printf("3. Remove a Stop\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayStops();
                break;
            case 2:
                printf("Enter the name of the stop to add: ");
                scanf("%s", stopName);
                addStop(stopName);
                break;
            case 3:
                printf("Enter the name of the stop to remove: ");
                scanf("%s", stopName);
                removeStop(stopName);
                break;
            case 4:
                printf("Exiting... Thank you \n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

