#include <stdio.h>

int stack[5];
int top = -1;

void push() {
    int x;
    printf("\nInsert data in stack: ");
    scanf("%d", &x);
    if (top == 4) {
        printf("\nStack Overflow");
    } else {
        top = top + 1;
        stack[top] = x;
    }
}

void pop() {
    int item;
    if (top == -1) {
        printf("\nStack Underflow");
    } else {
        item = stack[top];
        top--;
        printf("\nDeleted item is: %d", item);
    }
}

void display() {
    if (top == -1) {
        printf("\nStack is empty");
        return;
    }
    for (int i = top; i >= 0; i--) {
        printf("\nItems in stack[%d]: %d", i, stack[i]);
    }
}

int main() {
    int ch;
    do {
        printf("\nEnter choice no. 1 - Push, 2 - Pop, 3 - Display, 0 - Exit: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 0:
                printf("\nExiting...");
                break;
            default:
                printf("\nInvalid Choice");
        }
    } while (ch != 0);

    return 0;
}
