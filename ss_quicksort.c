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
    return -1; // Stack underflow case
}

// Function to check if the stack is empty
int is_empty(int top) {
    return top == -1;
}

// Function to get the top element of the stack without popping it
int peek(int stack[], int top) {
    return stack[top];
}

// Function to partition the stack using a pivot
void partition(int stack[], int *top, int pivot, int lower[], int *top_lower, int greater[], int *top_greater) {
    while (!is_empty(*top)) {
        int temp = pop(stack, top);
        if (temp <= pivot) {
            push(lower, top_lower, temp);
        } else {
            push(greater, top_greater, temp);
        }
    }
}

// Recursive Quicksort-like function to sort the stack
void quicksort_stack(int stack[], int *top) {
    if (*top <= 0) {
        return; // Base case: If stack has 0 or 1 element, it is already sorted
    }

    int pivot = pop(stack, top); // Pick the top element as the pivot
    int lower[MAX], greater[MAX];
    int top_lower = -1, top_greater = -1;

    // Partition the stack into two auxiliary stacks: lower and greater
    partition(stack, top, pivot, lower, &top_lower, greater, &top_greater);

    // Recursively sort the two partitions
    quicksort_stack(lower, &top_lower);
    quicksort_stack(greater, &top_greater);

    // Combine the sorted stacks
    while (!is_empty(top_greater)) {
        push(stack, top, pop(greater, &top_greater));
    }
    push(stack, top, pivot); // Add pivot back to the stack
    while (!is_empty(top_lower)) {
        push(stack, top, pop(lower, &top_lower));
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
    push(stack, &top, 3);
    push(stack, &top, 5);
    push(stack, &top, 1);
    push(stack, &top, 8);
    push(stack, &top, 2);

    printf("Original Stack: ");
    print_stack(stack, top);

    // Sort the stack using Quicksort-like approach
    quicksort_stack(stack, &top);

    printf("Sorted Stack: ");
    print_stack(stack, top);

    return 0;
}