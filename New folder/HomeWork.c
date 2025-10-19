#include <stdio.h>
#include <stdlib.h>

#define MAX 10

struct Stack {
    int items[MAX];
    int top;
};

void initStack(struct Stack* s) {
    s->top = -1;
}

int isFull(struct Stack* s) {
    return s->top == MAX - 1;
}

int isEmpty(struct Stack* s) {
    return s->top == -1;
}

void push(struct Stack* s, int item) {
    if (isFull(s)) {
        printf("Stack is full!\n");
    } else {
        s->items[++s->top] = item;
        printf("%d pushed to stack\n", item);
    }
}

int pop(struct Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty!\n");
        return -1;
    } else {
        return s->items[s->top--];
    }
}

int main() {
    struct Stack s;
    initStack(&s);
    int value;

    printf("Enter 10 elements to push into the stack:\n");
    for (int i = 0; i < MAX; i++) {
        scanf("%d", &value);
        push(&s, value);
    }

    printf("Popping elements from stack:\n");
    for (int i = 0; i < MAX; i++) {
        int poppedValue = pop(&s);
        if (poppedValue != -1) {
            printf("%d popped from stack\n", poppedValue);
        }
    }

    return 0;
}

