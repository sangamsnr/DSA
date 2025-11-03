#include <stdio.h>
#include <stdlib.h>

#define MAX 100 // Maximum size of the stack

typedef struct {
    int top;
    int stack[MAX];
} Stack;

// Function to initialize the stack
void initStack(Stack* s) {
    s->top = -1; // Initialize the top pointer to -1
}

// Function to check if the stack is empty
int isEmpty(Stack* s) {
    return s->top == -1;
}

// Function to check if the stack is full
int isFull(Stack* s) {
    return s->top == MAX - 1;
}

// Function to push an element onto the stack
void push(Stack* s, int value) {
    if (isFull(s)) {
        printf("Stack Overflow! Cannot push %d\n", value);
        return;
    }
    s->stack[++s->top] = value; // Increment top and add the value
    printf("Pushed %d onto the stack.\n", value);
}

// Function to pop an element from the stack
int pop(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack Underflow! Cannot pop.\n");
        return -1; // Return -1 to indicate an error
    }
    int value = s->stack[s->top--]; // Retrieve and decrement the top
    printf("Popped %d from the stack.\n", value);
    return value;
}

// Function to peek the top element of the stack
int peek(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty. Nothing to peek.\n");
        return -1;
    }
    return s->stack[s->top];
}

// Function to display the elements of the stack
void display(Stack* s) {
    if (isEmpty(s)) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements: ");
    for (int i = 0; i <= s->top; i++) {
        printf("%d ", s->stack[i]);
    }
    printf("\n");
}

// Main function for demonstration
int main() {
    Stack s;
    initStack(&s);

    push(&s, 55);
    push(&s, 66);
    push(&s, 77);
    display(&s);

    printf("Peek: %d\n", peek(&s));
    printf("Popped: %d\n", pop(&s));
    display(&s);

    pop(&s);
    pop(&s);
    pop(&s); // Attempting to pop from an empty stack

    return 0;
} 