#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Function to push an element onto the stack
void push(int stack[], int *top, int value) {
    if (*top < MAX - 1) {
        stack[++(*top)] = value;
    }
}

// Function to pop an element from the stack
int pop(int stack[], int *top) {
    if (*top >= 0) {
        return stack[(*top)--];
    }
    return -1; // Stack underflow case (not handled here for simplicity)
}

// Function to check if the stack is empty
int is_empty(int top) {
    return top == -1;
}

// Recursive function to insert an element into the sorted stack
void sorted_insert(int stack[], int *top, int value) {
    if (is_empty(*top) || value > stack[*top]) {
        push(stack, top, value);
    } else {
        int temp = pop(stack, top);
        sorted_insert(stack, top, value);
        push(stack, top, temp);
    }
}

// Recursive function to sort the stack
void sort_stack(int stack[], int *top) {
    if (!is_empty(*top)) {
        int temp = pop(stack, top);
        sort_stack(stack, top);
        sorted_insert(stack, top, temp);
    }
}

// Function to print the stack
void print_stack(int stack[], int top) {
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

int main() {
    int stack[MAX];
    int top = -1;

    // Push elements onto the stack
    push(stack, &top, 4);
    push(stack, &top, 3);
    push(stack, &top, 1);
    push(stack, &top, 2);

    printf("Original Stack: ");
    print_stack(stack, top);

    // Sort the stack
    sort_stack(stack, &top);

    printf("Sorted Stack: ");
    print_stack(stack, top);

    return 0;
}