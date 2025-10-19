#include<stdio.h>

struct books {
    char title[20];
    char isbn[20];
    char authors_name[20];
    char date[20];
    int price;
    int copies;
};

int value(int a, int b){
    int Value = a * b;
    return Value;
}

int main() {
    int p;

    printf("How many books do you want to store?\n");
    scanf("%d", &p);
    struct books book[p];

    while (getchar() != '\n');

    for(int r = 0; r < p; r++) {
        printf("Enter %dth Book Title:", r + 1);
        fgets(book[r].title, 20, stdin);

        printf("Enter ISBN:");
        fgets(book[r].isbn, 20, stdin);

        printf("Enter Author's Name:");
        fgets(book[r].authors_name, 20, stdin);

        printf("Enter Date of entry:");
        fgets(book[r].date, 20, stdin);

        printf("Enter Acquisition price per unit:");
        scanf("%d", &book[r].price);

        printf("Enter Number of copies:");
        scanf("%d", &book[r].copies);

        while (getchar() != '\n');
    }

    int total_value = 0;
    int max_price = book[0].price;

    for(int r = 0; r < p; r++){
        total_value = total_value + value(book[r].price, book[r].copies);
        if (max_price < book[r].price){
            max_price = book[r].price;
        }
    }

    printf("======================\n");
    printf("Total Values is = %d\n", total_value);

    for(int r = 0; r < p; r++){
        if (book[r].price == max_price){
            printf("Priciest book is = %s\n", book[r].title);
            printf("ISBN= %s\n", book[r].isbn);
            printf("Author's Name = %s\n", book[r].authors_name);
            break;
        }
    }
    return 0;
}

