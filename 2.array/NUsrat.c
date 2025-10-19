#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct node {
    char name[50];
    struct node *next;
};

struct node* addStop(struct node *head, char newStop[]) {

    if(head == NULL) {
        struct node *newBusStop = malloc(sizeof(struct node));
        strcpy(newBusStop->name, newStop);
        newBusStop->next = NULL;
        head = newBusStop;
        return head;
    }

    struct node *temp = head;
    while(temp->next != NULL) {
        temp = temp->next;
    }
    struct node *newBusStop = malloc(sizeof(struct node));
    strcpy(newBusStop->name, newStop);
    newBusStop->next = NULL;
    temp->next = newBusStop;

    return head;
}

struct node* addStopAtStart(struct node *head, char newStop[]) {
    struct node *newBusStop = malloc(sizeof(struct node));
    strcpy(newBusStop->name, newStop);
    newBusStop->next = head;

    return newBusStop;
}


struct node* deleteStop(struct node *head, char stopName[]) {
    if(head == NULL) {
        printf("No stop to delete\n");
        return head;
    }
    struct node *temp = head;
    struct node *prev = head;
    int isInRoute = 0;

    if(strcmp(head->name, stopName) == 0) {
        head = head->next;

        free(temp);
        return head;
    }

    while(temp != NULL) {
        if(strcmp(temp->name, stopName) == 0) {
            isInRoute = 1;
            break;
        }
        prev = temp;
        temp = temp->next;
    }

    if(isInRoute) {
        struct node *toBeDeleted = temp;
        prev->next = temp->next;
        free(temp);
    } else {
        printf("Stop %s not found in current route.", stopName);
    }

    return head;
}



void displayStops(struct node *head) {
    struct node *temp = head;
    while(temp != NULL) {
        printf("%s\n", temp->name);
        temp = temp->next;
    }
}

int main() {
    struct node *head = NULL;

    head = addStop(head, "Newmarket");
    head = addStop(head, "Kalabagan");
    head = addStop(head, "Farmgate");
    head = addStop(head, "Mohakhali");
    head = addStop(head, "Banani");
    head = addStop(head, "Airport");

    head = addStopAtStart(head, "Azimpur");

    head = deleteStop(head, "Mohakhali");


    int choice;
    do {
        printf("\n-------------Bus Route Menu-------------\n");
        printf("1. Display all stops\n");
        printf("2. Add a new stop at the beginning of the route\n");
        printf("3. Add a new stop at the end of the route\n");
        printf("4. Delete a stop from the route\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar();

        char newStopName[50];
        char deletedStop[50];

        switch(choice) {
            case 1:
                displayStops(head);
                break;
            case 2:
                printf("\nEnter the name of the new stop: ");
                gets(newStopName);

                head = addStopAtStart(head, newStopName);
                printf("%s added as the first stop.\n", newStopName);
                break;
            case 3:
                printf("\nEnter the name of the new stop: ");
                gets(newStopName);

                head = addStop(head, newStopName);
                printf("%s added to the route.\n", newStopName);
                break;
            case 4:
                printf("\nEnter the name of the stop you want to delete: ");
                gets(deletedStop);

                head = deleteStop(head, deletedStop);
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
                break;
        }
} while(choice != 5);

    return 0;
}

