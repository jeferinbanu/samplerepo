#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 5

typedef struct {
    int arr[MAX_SIZE];
    int top;
} Stack;

void initialize(Stack *s) {
    s->top = -1;
}

int isEmpty(Stack *s) {
    return s->top == -1;
}

int isFull(Stack *s) {
    return s->top == MAX_SIZE - 1;
}

void push(Stack *s, int value) {
    if (isFull(s)) {
        printf("Error: Stack Overflow\n");
        return;
    }
    s->top++;
    s->arr[s->top] = value;
}

int pop(Stack *s) {
    if (isEmpty(s)) {
        printf("Error: Stack Underflow\n");
        exit(EXIT_FAILURE); 
    }
    int value = s->arr[s->top];
    s->top--;
    return value;
}

int peek(Stack *s) {
    if (isEmpty(s)) {
        printf("Error: Stack is empty\n");
        exit(EXIT_FAILURE);
    }
    return s->arr[s->top];
}

int main() {
    Stack myStack;
    initialize(&myStack);

    push(&myStack, 10);
    push(&myStack, 20);
    push(&myStack, 30);

    printf("Top element is: %d\n", peek(&myStack));
    printf("Popped element: %d\n", pop(&myStack));
    printf("Top element after pop: %d\n", peek(&myStack));

    return 0;
}
