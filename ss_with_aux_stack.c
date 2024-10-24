#include <stdio.h>
#include <limits.h>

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
    return INT_MIN; // Stack underflow case (handled by returning a sentinel value)
}

// Function to check if the stack is empty
int is_empty(int top) {
    return top == -1;
}

// Function to peek at the top element of the stack
int peek(int stack[], int top) {
    return stack[top];
}

// Function to print the stack
void print_stack(int stack[], int top) {
    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

// Function to sort the stack using an auxiliary stack
void sort_stack(int stack[], int *top) {
    int aux_stack[MAX];
    int aux_top = -1;

    // While the original stack is not empty
    while (!is_empty(*top)) {
        // Pop the top element from the original stack
        int temp = pop(stack, top);

        // Move elements from aux_stack to stack if they are greater than temp
        while (!is_empty(aux_top) && peek(aux_stack, aux_top) > temp) {
            push(stack, top, pop(aux_stack, &aux_top));
        }

        // Push the current element into the auxiliary stack
        push(aux_stack, &aux_top, temp);
    }

    // Copy the sorted elements back to the original stack
    while (!is_empty(aux_top)) {
        push(stack, top, pop(aux_stack, &aux_top));
    }
}

int main() {
    int stack[MAX];
    int top = -1;

    // Push elements onto the stack
    push(stack, &top, 34);
    push(stack, &top, 3);
    push(stack, &top, 31);
    push(stack, &top, 98);
    push(stack, &top, 92);
    push(stack, &top, 23);

    printf("Original Stack: ");
    print_stack(stack, top);

    // Sort the stack
    sort_stack(stack, &top);

    printf("Sorted Stack: ");
    print_stack(stack, top);

    return 0;
}